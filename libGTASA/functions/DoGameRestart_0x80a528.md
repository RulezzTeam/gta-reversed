# Function: `DoGameRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a528` |
| **Signature** | `bool DoGameRestart(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x80a528` .. `0x80a617` |

## Function Metadata

**Comment:**

GameState.cpp:402
DWARF DIE: 134b330
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a528
 * Signature: bool DoGameRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UnloadTextures @ 0x3297f0 | CMenuManager
 * CALLEE: ResetCheats @ 0x3231c0 | CCheat
 * CALLEE: StopPadsShaking @ 0x329c20 | CPad
 * CALLEE: Stop @ 0x31f1d0 | CTimer
 * CALLEE: ShutDownForRestart @ 0x328790 | CGame
 * CALLEE: InitialiseWhenRestarting @ 0x324ec0 | CGame
 * CALLEE: Shutdown @ 0x3269c0 | CGame
 * CALLEE: NeedsAmazonDownload @ 0x328780 | (global)
 * CALLEE: Shutdown @ 0x321ef0 | CAudioEngine
 * CALLEE: Shutdown @ 0x325f10 | CLoadingScreen
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* GameState.cpp:402
   DWARF DIE: 134b330
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool DoGameRestart(void)

{
  bool bVar1;
  
  RwInitialized = 0;
  CMenuManager::UnloadTextures(&FrontEndMenuManager);
  if (gMobileMenu.m_WantsToRestartGame == '\0') {
    if (gGameState == 9) {
      CGame::Shutdown();
    }
    bVar1 = NeedsAmazonDownload();
    if (!bVar1) {
      CAudioEngine::Shutdown(&AudioEngine);
    }
    bVar1 = false;
  }
  else {
    CCheat::ResetCheats();
    CPad::StopPadsShaking();
    CTimer::Stop();
    if (gMobileMenu.WantsToLoad == false) {
      if (bFirstTime == false) {
        CCheat::ResetCheats();
        CGame::ShutDownForRestart();
        CTimer::Stop();
        CGame::InitialiseWhenRestarting();
      }
      else {
        CTimer::Stop();
        gGameState = 8;
      }
    }
    else {
      CGame::ShutDownForRestart();
      CGame::InitialiseWhenRestarting();
      gMobileMenu.WantsToLoad = false;
    }
    gMobileMenu.m_WantsToRestartGame = '\0';
    bFirstTime = false;
    CLoadingScreen::Shutdown(false);
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a540` | **COPY** | `(ram, 0xe3d668, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x80a548` | **CALL** | `` | `(ram, 0x3297f0, 8), (unique, 0x10000095, 8)` | Direct function call |
| 2 | `0x80a548` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x80a548` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x80a548` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x80a548` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x80a548` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x80a548` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x80a558` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7ec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x80a558` | **CBRANCH** | `` | `(ram, 0x80a580, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x80a55c` | **CALL** | `` | `(ram, 0x3231c0, 8)` | Direct function call |
| 11 | `0x80a55c` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x80a55c` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x80a55c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x80a55c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x80a55c` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x80a560` | **CALL** | `` | `(ram, 0x329c20, 8)` | Direct function call |
| 17 | `0x80a560` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x80a560` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x80a560` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x80a560` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x80a560` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x80a564` | **CALL** | `` | `(ram, 0x31f1d0, 8)` | Direct function call |
| 23 | `0x80a564` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x80a564` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x80a564` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x80a564` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x80a564` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x80a56c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7ed, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x80a56c` | **CBRANCH** | `` | `(ram, 0x80a5b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x80a570` | **CALL** | `` | `(ram, 0x328790, 8)` | Direct function call |
| 31 | `0x80a570` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x80a570` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x80a570` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x80a570` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x80a570` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x80a574` | **CALL** | `` | `(ram, 0x324ec0, 8)` | Direct function call |
| 37 | `0x80a574` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x80a574` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x80a574` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x80a574` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x80a574` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x80a578` | **COPY** | `(ram, 0x9be7ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x80a57c` | **BRANCH** | `` | `(ram, 0x80a5f0, 1)` | Unconditional jump to target address |
| 44 | `0x80a58c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe3d640, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 45 | `0x80a590` | **CBRANCH** | `` | `(ram, 0x80a598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x80a594` | **CALL** | `` | `(ram, 0x3269c0, 8)` | Direct function call |
| 47 | `0x80a594` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x80a594` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x80a594` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x80a594` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x80a594` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x80a598` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 53 | `0x80a598` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x80a598` | **MULTIEQUAL** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (ram, 0x98f890, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x80a598` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x80a598` | **MULTIEQUAL** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x80a598` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x80a598` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x80a598` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x80a598` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x80a598` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x80a598` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x80a59c` | **CBRANCH** | `` | `(ram, 0x80a5ac, 1), (unique, 0x1000008c, 1)` | Conditional branch based on boolean condition |
| 64 | `0x80a59c` | **BOOL_NEGATE** | `(unique, 0x1000008c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 65 | `0x80a5a8` | **CALL** | `` | `(ram, 0x321ef0, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 66 | `0x80a5a8` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x80a5a8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x80a5a8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x80a5a8` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x80a5a8` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x80a5a8` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x80a5ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x80a5ac` | **MULTIEQUAL** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (ram, 0x98f890, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x80a5ac` | **MULTIEQUAL** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x80a5ac` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x80a5ac` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x80a5ac` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x80a5b0` | **BRANCH** | `` | `(ram, 0x80a60c, 1)` | Unconditional jump to target address |
| 79 | `0x80a5c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x98f890, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 80 | `0x80a5c0` | **CBRANCH** | `` | `(ram, 0x80a5dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x80a5c4` | **CALL** | `` | `(ram, 0x31f1d0, 8)` | Direct function call |
| 82 | `0x80a5c4` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x80a5c4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x80a5c4` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x80a5c4` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x80a5c4` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x80a5d4` | **COPY** | `(ram, 0xe3d640, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 88 | `0x80a5d8` | **BRANCH** | `` | `(ram, 0x80a5f0, 1)` | Unconditional jump to target address |
| 89 | `0x80a5dc` | **CALL** | `` | `(ram, 0x3231c0, 8)` | Direct function call |
| 90 | `0x80a5dc` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x80a5dc` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x80a5dc` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x80a5dc` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x80a5dc` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x80a5e0` | **CALL** | `` | `(ram, 0x328790, 8)` | Direct function call |
| 96 | `0x80a5e0` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x80a5e0` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x80a5e0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x80a5e0` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x80a5e0` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x80a5e4` | **CALL** | `` | `(ram, 0x31f1d0, 8)` | Direct function call |
| 102 | `0x80a5e4` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x80a5e4` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x80a5e4` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x80a5e4` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x80a5e4` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x80a5e8` | **CALL** | `` | `(ram, 0x324ec0, 8)` | Direct function call |
| 108 | `0x80a5e8` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x80a5e8` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x80a5e8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x80a5e8` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x80a5e8` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x80a5f0` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x80a5f0` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x80a5f0` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x80a5fc` | **COPY** | `(ram, 0x9be7ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 117 | `0x80a600` | **COPY** | `(ram, 0x98f890, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x80a604` | **CALL** | `` | `(ram, 0x325f10, 8), (const, 0x0, 1)` | Direct function call |
| 119 | `0x80a604` | **INDIRECT** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x80a604` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x80a604` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x80a604` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x80a604` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x80a608` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 125 | `0x80a60c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x80a60c` | **MULTIEQUAL** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1), (ram, 0x98f890, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x80a60c` | **MULTIEQUAL** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x80a60c` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x80a60c` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x80a60c` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x80a614` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 132 | `0x80a614` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 133 | `0x80a614` | **COPY** | `(ram, 0x98f890, 1)` | `(ram, 0x98f890, 1)` | Direct copy/assignment of a value |
| 134 | `0x80a614` | **COPY** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1)` | Direct copy/assignment of a value |
| 135 | `0x80a614` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 136 | `0x80a614` | **COPY** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4)` | Direct copy/assignment of a value |
| 137 | `0x80a614` | **COPY** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 132 | 520 | 388 |
| bVar1 | (register, 0x4000, 1) | ? | — | 379 | 523 | 144 |
| bVar1 | (register, 0x4000, 1) | ? | — | 521 | 523 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 522 | 523 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x80a60c | COPY@0x80a614 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 290 | Edges: 289

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80a528 | — |
| block_1 | BlockNode | B1 | 0x80a580 | — |
| block_2 | BlockNode | B2 | 0x80a594 | — |
| block_3 | BlockNode | B3 | 0x80a598 | — |
| block_4 | BlockNode | B4 | 0x80a5a0 | — |
| block_5 | BlockNode | B5 | 0x80a5ac | — |
| block_6 | BlockNode | B6 | 0x80a55c | — |
| block_7 | BlockNode | B7 | 0x80a5b4 | — |
| block_8 | BlockNode | B8 | 0x80a5dc | — |
| block_9 | BlockNode | B9 | 0x80a5c4 | — |
| block_10 | BlockNode | B10 | 0x80a570 | — |
| block_11 | BlockNode | B11 | 0x80a5f0 | — |
| block_12 | BlockNode | B12 | 0x80a60c | — |
| stmt_0 | StmtNode | assignment | 0x80a540 | 0 |
| expr_1 | ExprNode | (ram, 0xe3d668, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x80a548 | 1 |
| expr_3 | ExprNode | None (ram, 0x3297f0, 8), (unique, 0x10000095, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x80a548 | 2 |
| expr_5 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x80a548 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x80a548 | 4 |
| expr_9 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x80a548 | 5 |
| expr_11 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x80a548 | 6 |
| expr_13 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x80a548 | 7 |
| expr_15 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x80a558 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7ec, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x80a558 | 9 |
| expr_19 | ExprNode | None (ram, 0x80a580, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x80a55c | 10 |
| expr_21 | ExprNode | None (ram, 0x3231c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x80a55c | 11 |
| expr_23 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x80a55c | 12 |
| expr_25 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x80a55c | 13 |
| expr_27 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x80a55c | 14 |
| expr_29 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x80a55c | 15 |
| expr_31 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | call | 0x80a560 | 16 |
| expr_33 | ExprNode | None (ram, 0x329c20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x80a560 | 17 |
| expr_35 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x26, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x80a560 | 18 |
| expr_37 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x26, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x80a560 | 19 |
| expr_39 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x26, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x80a560 | 20 |
| expr_41 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x26, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x80a560 | 21 |
| expr_43 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x26, 4) | — | — |
| stmt_44 | StmtNode | call | 0x80a564 | 22 |
| expr_45 | ExprNode | None (ram, 0x31f1d0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x80a564 | 23 |
| expr_47 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x28, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x80a564 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x28, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x80a564 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x28, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x80a564 | 26 |
| expr_53 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x28, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x80a564 | 27 |
| expr_55 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x28, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x80a56c | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7ed, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x80a56c | 29 |
| expr_59 | ExprNode | None (ram, 0x80a5b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x80a570 | 30 |
| expr_61 | ExprNode | None (ram, 0x328790, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x80a570 | 31 |
| expr_63 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x2f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x80a570 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x2f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x80a570 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x2f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x80a570 | 34 |
| expr_69 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x2f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x80a570 | 35 |
| expr_71 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x2f, 4) | — | — |
| stmt_72 | StmtNode | call | 0x80a574 | 36 |
| expr_73 | ExprNode | None (ram, 0x324ec0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x80a574 | 37 |
| expr_75 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x31, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x80a574 | 38 |
| expr_77 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x31, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x80a574 | 39 |
| expr_79 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x31, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x80a574 | 40 |
| expr_81 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x31, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x80a574 | 41 |
| expr_83 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x31, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x80a578 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7ed, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x80a57c | 43 |
| expr_87 | ExprNode | None (ram, 0x80a5f0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x80a58c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (ram, 0xe3d640, 4), (const, 0x9, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x80a590 | 45 |
| expr_91 | ExprNode | None (ram, 0x80a598, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | call | 0x80a594 | 46 |
| expr_93 | ExprNode | None (ram, 0x3269c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x80a594 | 47 |
| expr_95 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x82, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x80a594 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x82, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x80a594 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x82, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x80a594 | 50 |
| expr_101 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x80a594 | 51 |
| expr_103 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x82, 4) | — | — |
| stmt_104 | StmtNode | call | 0x80a598 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x80a598 | 53 |
| expr_107 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x84, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x80a598 | 54 |
| expr_109 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (ram, 0x98f890, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x80a598 | 55 |
| expr_111 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x84, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x80a598 | 56 |
| expr_113 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x80a598 | 57 |
| expr_115 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x84, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x80a598 | 58 |
| expr_117 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x80a598 | 59 |
| expr_119 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x84, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x80a598 | 60 |
| expr_121 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x80a598 | 61 |
| expr_123 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x84, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x80a598 | 62 |
| expr_125 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x80a59c | 63 |
| expr_127 | ExprNode | None (ram, 0x80a5ac, 1), (unique, 0x1000008c, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x80a59c | 64 |
| expr_129 | ExprNode | (unique, 0x1000008c, 1) (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | call | 0x80a5a8 | 65 |
| expr_131 | ExprNode | None (ram, 0x321ef0, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x80a5a8 | 66 |
| expr_133 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x8e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x80a5a8 | 67 |
| expr_135 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x8e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x80a5a8 | 68 |
| expr_137 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x8e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x80a5a8 | 69 |
| expr_139 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x8e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x80a5a8 | 70 |
| expr_141 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x8e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x80a5a8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x80a5ac | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x80a5ac | 73 |
| expr_147 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (ram, 0x98f890, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x80a5ac | 74 |
| expr_149 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x80a5ac | 75 |
| expr_151 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x80a5ac | 76 |
| expr_153 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x80a5ac | 77 |
| expr_155 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x80a5b0 | 78 |
| expr_157 | ExprNode | None (ram, 0x80a60c, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x80a5c0 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (ram, 0x98f890, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x80a5c0 | 80 |
| expr_161 | ExprNode | None (ram, 0x80a5dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | call | 0x80a5c4 | 81 |
| expr_163 | ExprNode | None (ram, 0x31f1d0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x80a5c4 | 82 |
| expr_165 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x5b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x80a5c4 | 83 |
| expr_167 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x5b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x80a5c4 | 84 |
| expr_169 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x5b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x80a5c4 | 85 |
| expr_171 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x5b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x80a5c4 | 86 |
| expr_173 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x5b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x80a5d4 | 87 |
| expr_175 | ExprNode | (ram, 0xe3d640, 4) (const, 0x8, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x80a5d8 | 88 |
| expr_177 | ExprNode | None (ram, 0x80a5f0, 1) | — | — |
| stmt_178 | StmtNode | call | 0x80a5dc | 89 |
| expr_179 | ExprNode | None (ram, 0x3231c0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x80a5dc | 90 |
| expr_181 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x64, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x80a5dc | 91 |
| expr_183 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x64, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x80a5dc | 92 |
| expr_185 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x64, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x80a5dc | 93 |
| expr_187 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x64, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x80a5dc | 94 |
| expr_189 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x64, 4) | — | — |
| stmt_190 | StmtNode | call | 0x80a5e0 | 95 |
| expr_191 | ExprNode | None (ram, 0x328790, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x80a5e0 | 96 |
| expr_193 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x66, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x80a5e0 | 97 |
| expr_195 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x66, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x80a5e0 | 98 |
| expr_197 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x66, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x80a5e0 | 99 |
| expr_199 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x66, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x80a5e0 | 100 |
| expr_201 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x66, 4) | — | — |
| stmt_202 | StmtNode | call | 0x80a5e4 | 101 |
| expr_203 | ExprNode | None (ram, 0x31f1d0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x80a5e4 | 102 |
| expr_205 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x68, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x80a5e4 | 103 |
| expr_207 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x68, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x80a5e4 | 104 |
| expr_209 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x68, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x80a5e4 | 105 |
| expr_211 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x68, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x80a5e4 | 106 |
| expr_213 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x68, 4) | — | — |
| stmt_214 | StmtNode | call | 0x80a5e8 | 107 |
| expr_215 | ExprNode | None (ram, 0x324ec0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x80a5e8 | 108 |
| expr_217 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x6a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x80a5e8 | 109 |
| expr_219 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x6a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x80a5e8 | 110 |
| expr_221 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x6a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x80a5e8 | 111 |
| expr_223 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x6a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x80a5e8 | 112 |
| expr_225 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x6a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x80a5f0 | 113 |
| expr_227 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x80a5f0 | 114 |
| expr_229 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x80a5f0 | 115 |
| expr_231 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x80a5fc | 116 |
| expr_233 | ExprNode | (ram, 0x9be7ec, 1) (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x80a600 | 117 |
| expr_235 | ExprNode | (ram, 0x98f890, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | call | 0x80a604 | 118 |
| expr_237 | ExprNode | None (ram, 0x325f10, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x80a604 | 119 |
| expr_239 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (const, 0x45, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x80a604 | 120 |
| expr_241 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x45, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x80a604 | 121 |
| expr_243 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x45, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x80a604 | 122 |
| expr_245 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x45, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x80a604 | 123 |
| expr_247 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x45, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x80a608 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x80a60c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x80a60c | 126 |
| expr_253 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1), (ram, 0x98f890, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x80a60c | 127 |
| expr_255 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x80a60c | 128 |
| expr_257 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x80a60c | 129 |
| expr_259 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x80a60c | 130 |
| expr_261 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | — | — |
| stmt_262 | StmtNode | return | 0x80a614 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x80a614 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x80a614 | 133 |
| expr_267 | ExprNode | (ram, 0x98f890, 1) (ram, 0x98f890, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x80a614 | 134 |
| expr_269 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x80a614 | 135 |
| expr_271 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x80a614 | 136 |
| expr_273 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x80a614 | 137 |
| expr_275 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a540 | (ram, 0xe3d668, 4) = copy((const, 0x0, 4)) | (ram, 0xe3d668, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x80a548 | (ram, 0x3297f0, 8)((unique, 0x10000095, 8)) |  | (ram, 0x3297f0, 8), (unique, 0x10000095, 8) | inferred |
| 2 | 0x80a548 | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x1a, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x1a, 4) | inferred |
| 3 | 0x80a548 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x1a, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x1a, 4) | inferred |
| 4 | 0x80a548 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1a, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1a, 4) | inferred |
| 5 | 0x80a548 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1a, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1a, 4) | inferred |
| 6 | 0x80a548 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x1a, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x80a548 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 8 | 0x80a558 | (unique, 0x31500, 1) = int_equal((ram, 0x9be7ec, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be7ec, 1), (const, 0x0, 1) | inferred |
| 9 | 0x80a558 | if ((unique, 0x31500, 1)) goto (ram, 0x80a580, 1) |  | (ram, 0x80a580, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x80a55c | (ram, 0x3231c0, 8)() |  | (ram, 0x3231c0, 8) | inferred |
| 11 | 0x80a55c | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x24, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x24, 4) | inferred |
| 12 | 0x80a55c | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x24, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x24, 4) | inferred |
| 13 | 0x80a55c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x24, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x24, 4) | inferred |
| 14 | 0x80a55c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x24, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x24, 4) | inferred |
| 15 | 0x80a55c | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x24, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x24, 4) | inferred |
| 16 | 0x80a560 | (ram, 0x329c20, 8)() |  | (ram, 0x329c20, 8) | inferred |
| 17 | 0x80a560 | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x26, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x26, 4) | inferred |
| 18 | 0x80a560 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x26, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x26, 4) | inferred |
| 19 | 0x80a560 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x26, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x26, 4) | inferred |
| 20 | 0x80a560 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x26, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x26, 4) | inferred |
| 21 | 0x80a560 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x26, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x26, 4) | inferred |
| 22 | 0x80a564 | (ram, 0x31f1d0, 8)() |  | (ram, 0x31f1d0, 8) | inferred |
| 23 | 0x80a564 | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x28, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x28, 4) | inferred |
| 24 | 0x80a564 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x28, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x28, 4) | inferred |
| 25 | 0x80a564 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x28, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x28, 4) | inferred |
| 26 | 0x80a564 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x28, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x28, 4) | inferred |
| 27 | 0x80a564 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x28, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x28, 4) | inferred |
| 28 | 0x80a56c | (unique, 0x31500, 1) = int_equal((ram, 0x9be7ed, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be7ed, 1), (const, 0x0, 1) | inferred |
| 29 | 0x80a56c | if ((unique, 0x31500, 1)) goto (ram, 0x80a5b4, 1) |  | (ram, 0x80a5b4, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x80a570 | (ram, 0x328790, 8)() |  | (ram, 0x328790, 8) | inferred |
| 31 | 0x80a570 | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x2f, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x2f, 4) | inferred |
| 32 | 0x80a570 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x2f, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x2f, 4) | inferred |
| 33 | 0x80a570 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x2f, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x2f, 4) | inferred |
| 34 | 0x80a570 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x2f, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x2f, 4) | inferred |
| 35 | 0x80a570 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x2f, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x2f, 4) | inferred |
| 36 | 0x80a574 | (ram, 0x324ec0, 8)() |  | (ram, 0x324ec0, 8) | inferred |
| 37 | 0x80a574 | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x31, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x31, 4) | inferred |
| 38 | 0x80a574 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x31, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x31, 4) | inferred |
| 39 | 0x80a574 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x31, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x31, 4) | inferred |
| 40 | 0x80a574 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x31, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x31, 4) | inferred |
| 41 | 0x80a574 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x31, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x31, 4) | inferred |
| 42 | 0x80a578 | (ram, 0x9be7ed, 1) = copy((const, 0x0, 1)) | (ram, 0x9be7ed, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x80a57c | branch((ram, 0x80a5f0, 1)) |  | (ram, 0x80a5f0, 1) | inferred |
| 44 | 0x80a58c | (register, 0x108, 1) = int_equal((ram, 0xe3d640, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (ram, 0xe3d640, 4), (const, 0x9, 4) | inferred |
| 45 | 0x80a590 | if ((register, 0x108, 1)) goto (ram, 0x80a598, 1) |  | (ram, 0x80a598, 1), (register, 0x108, 1) | inferred |
| 46 | 0x80a594 | (ram, 0x3269c0, 8)() |  | (ram, 0x3269c0, 8) | inferred |
| 47 | 0x80a594 | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x82, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x82, 4) | inferred |
| 48 | 0x80a594 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x82, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x82, 4) | inferred |
| 49 | 0x80a594 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x82, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x82, 4) | inferred |
| 50 | 0x80a594 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x82, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x82, 4) | inferred |
| 51 | 0x80a594 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x82, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x82, 4) | inferred |
| 52 | 0x80a598 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 53 | 0x80a598 | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x84, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x84, 4) | inferred |
| 54 | 0x80a598 | (ram, 0x98f890, 1) = phi((ram, 0x98f890, 1), (ram, 0x98f890, 1)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (ram, 0x98f890, 1) | inferred |
| 55 | 0x80a598 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x84, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x84, 4) | inferred |
| 56 | 0x80a598 | (ram, 0x9be7ec, 1) = phi((ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | inferred |
| 57 | 0x80a598 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x84, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x84, 4) | inferred |
| 58 | 0x80a598 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 59 | 0x80a598 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x84, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x84, 4) | inferred |
| 60 | 0x80a598 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 61 | 0x80a598 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x84, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x84, 4) | inferred |
| 62 | 0x80a598 | (ram, 0xe3d668, 4) = phi((ram, 0xe3d668, 4), (ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | inferred |
| 63 | 0x80a59c | if ((unique, 0x1000008c, 1)) goto (ram, 0x80a5ac, 1) |  | (ram, 0x80a5ac, 1), (unique, 0x1000008c, 1) | inferred |
| 64 | 0x80a59c | (unique, 0x1000008c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000008c, 1) | (register, 0x4000, 1) | inferred |
| 65 | 0x80a5a8 | (ram, 0x321ef0, 8)((unique, 0x1000008d, 8)) |  | (ram, 0x321ef0, 8), (unique, 0x1000008d, 8) | inferred |
| 66 | 0x80a5a8 | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x8e, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x8e, 4) | inferred |
| 67 | 0x80a5a8 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x8e, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x8e, 4) | inferred |
| 68 | 0x80a5a8 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x8e, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x8e, 4) | inferred |
| 69 | 0x80a5a8 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x8e, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x8e, 4) | inferred |
| 70 | 0x80a5a8 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x8e, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x8e, 4) | inferred |
| 71 | 0x80a5a8 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 72 | 0x80a5ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x80a5ac | (ram, 0x98f890, 1) = phi((ram, 0x98f890, 1), (ram, 0x98f890, 1)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (ram, 0x98f890, 1) | inferred |
| 74 | 0x80a5ac | (ram, 0x9be7ec, 1) = phi((ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | inferred |
| 75 | 0x80a5ac | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 76 | 0x80a5ac | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 77 | 0x80a5ac | (ram, 0xe3d668, 4) = phi((ram, 0xe3d668, 4), (ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | inferred |
| 78 | 0x80a5b0 | branch((ram, 0x80a60c, 1)) |  | (ram, 0x80a60c, 1) | inferred |
| 79 | 0x80a5c0 | (unique, 0x31500, 1) = int_equal((ram, 0x98f890, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x98f890, 1), (const, 0x0, 1) | inferred |
| 80 | 0x80a5c0 | if ((unique, 0x31500, 1)) goto (ram, 0x80a5dc, 1) |  | (ram, 0x80a5dc, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x80a5c4 | (ram, 0x31f1d0, 8)() |  | (ram, 0x31f1d0, 8) | inferred |
| 82 | 0x80a5c4 | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x5b, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x5b, 4) | inferred |
| 83 | 0x80a5c4 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x5b, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x5b, 4) | inferred |
| 84 | 0x80a5c4 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x5b, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x5b, 4) | inferred |
| 85 | 0x80a5c4 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x5b, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x5b, 4) | inferred |
| 86 | 0x80a5c4 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x5b, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x5b, 4) | inferred |
| 87 | 0x80a5d4 | (ram, 0xe3d640, 4) = copy((const, 0x8, 4)) | (ram, 0xe3d640, 4) | (const, 0x8, 4) | inferred |
| 88 | 0x80a5d8 | branch((ram, 0x80a5f0, 1)) |  | (ram, 0x80a5f0, 1) | inferred |
| 89 | 0x80a5dc | (ram, 0x3231c0, 8)() |  | (ram, 0x3231c0, 8) | inferred |
| 90 | 0x80a5dc | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x64, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x64, 4) | inferred |
| 91 | 0x80a5dc | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x64, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x64, 4) | inferred |
| 92 | 0x80a5dc | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x64, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x64, 4) | inferred |
| 93 | 0x80a5dc | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x64, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x64, 4) | inferred |
| 94 | 0x80a5dc | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x64, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x64, 4) | inferred |
| 95 | 0x80a5e0 | (ram, 0x328790, 8)() |  | (ram, 0x328790, 8) | inferred |
| 96 | 0x80a5e0 | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x66, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x66, 4) | inferred |
| 97 | 0x80a5e0 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x66, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x66, 4) | inferred |
| 98 | 0x80a5e0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x66, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x66, 4) | inferred |
| 99 | 0x80a5e0 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x66, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x66, 4) | inferred |
| 100 | 0x80a5e0 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x66, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x66, 4) | inferred |
| 101 | 0x80a5e4 | (ram, 0x31f1d0, 8)() |  | (ram, 0x31f1d0, 8) | inferred |
| 102 | 0x80a5e4 | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x68, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x68, 4) | inferred |
| 103 | 0x80a5e4 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x68, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x68, 4) | inferred |
| 104 | 0x80a5e4 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x68, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x68, 4) | inferred |
| 105 | 0x80a5e4 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x68, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x68, 4) | inferred |
| 106 | 0x80a5e4 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x68, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x68, 4) | inferred |
| 107 | 0x80a5e8 | (ram, 0x324ec0, 8)() |  | (ram, 0x324ec0, 8) | inferred |
| 108 | 0x80a5e8 | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x6a, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x6a, 4) | inferred |
| 109 | 0x80a5e8 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x6a, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x6a, 4) | inferred |
| 110 | 0x80a5e8 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x6a, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x6a, 4) | inferred |
| 111 | 0x80a5e8 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x6a, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x6a, 4) | inferred |
| 112 | 0x80a5e8 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x6a, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x6a, 4) | inferred |
| 113 | 0x80a5f0 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 114 | 0x80a5f0 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 115 | 0x80a5f0 | (ram, 0xe3d668, 4) = phi((ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | inferred |
| 116 | 0x80a5fc | (ram, 0x9be7ec, 1) = copy((const, 0x0, 1)) | (ram, 0x9be7ec, 1) | (const, 0x0, 1) | inferred |
| 117 | 0x80a600 | (ram, 0x98f890, 1) = copy((const, 0x0, 1)) | (ram, 0x98f890, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x80a604 | (ram, 0x325f10, 8)((const, 0x0, 1)) |  | (ram, 0x325f10, 8), (const, 0x0, 1) | inferred |
| 119 | 0x80a604 | (ram, 0x98f890, 1) = indirect((ram, 0x98f890, 1), (const, 0x45, 4)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (const, 0x45, 4) | inferred |
| 120 | 0x80a604 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x45, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x45, 4) | inferred |
| 121 | 0x80a604 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x45, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x45, 4) | inferred |
| 122 | 0x80a604 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x45, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x45, 4) | inferred |
| 123 | 0x80a604 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x45, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x45, 4) | inferred |
| 124 | 0x80a608 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 125 | 0x80a60c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 126 | 0x80a60c | (ram, 0x98f890, 1) = phi((ram, 0x98f890, 1), (ram, 0x98f890, 1)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1), (ram, 0x98f890, 1) | inferred |
| 127 | 0x80a60c | (ram, 0x9be7ec, 1) = phi((ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | inferred |
| 128 | 0x80a60c | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 129 | 0x80a60c | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 130 | 0x80a60c | (ram, 0xe3d668, 4) = phi((ram, 0xe3d668, 4), (ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | inferred |
| 131 | 0x80a614 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 132 | 0x80a614 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 133 | 0x80a614 | (ram, 0x98f890, 1) = copy((ram, 0x98f890, 1)) | (ram, 0x98f890, 1) | (ram, 0x98f890, 1) | inferred |
| 134 | 0x80a614 | (ram, 0x9be7ec, 1) = copy((ram, 0x9be7ec, 1)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1) | inferred |
| 135 | 0x80a614 | (ram, 0x9be7ed, 1) = copy((ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1) | inferred |
| 136 | 0x80a614 | (ram, 0xe3d640, 4) = copy((ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4) | inferred |
| 137 | 0x80a614 | (ram, 0xe3d668, 4) = copy((ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x80a528\n0x80a558"]
    BB1["Block 1\n0x80a580\n0x80a590"]
    BB2["Block 2\n0x80a594\n0x80a594"]
    BB3["Block 3\n0x80a598\n0x80a59c"]
    BB4["Block 4\n0x80a5a0\n0x80a5a8"]
    BB5["Block 5\n0x80a5ac\n0x80a5b0"]
    BB6["Block 6\n0x80a55c\n0x80a56c"]
    BB7["Block 7\n0x80a5b4\n0x80a5c0"]
    BB8["Block 8\n0x80a5dc\n0x80a5ec"]
    BB9["Block 9\n0x80a5c4\n0x80a5d8"]
    BB10["Block 10\n0x80a570\n0x80a57c"]
    BB11["Block 11\n0x80a5f0\n0x80a608"]
    BB12["Block 12\n0x80a60c\n0x80a614"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a528 | 0x80a558 | 0 | 2 |
| 1 | 0x80a580 | 0x80a590 | 1 | 2 |
| 2 | 0x80a594 | 0x80a594 | 1 | 1 |
| 3 | 0x80a598 | 0x80a59c | 2 | 2 |
| 4 | 0x80a5a0 | 0x80a5a8 | 1 | 1 |
| 5 | 0x80a5ac | 0x80a5b0 | 2 | 1 |
| 6 | 0x80a55c | 0x80a56c | 1 | 2 |
| 7 | 0x80a5b4 | 0x80a5c0 | 1 | 2 |
| 8 | 0x80a5dc | 0x80a5ec | 1 | 1 |
| 9 | 0x80a5c4 | 0x80a5d8 | 1 | 1 |
| 10 | 0x80a570 | 0x80a57c | 1 | 1 |
| 11 | 0x80a5f0 | 0x80a608 | 3 | 1 |
| 12 | 0x80a60c | 0x80a614 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x80a528\n0x80a55b"]
    BB1["Block 1\n0x80a55c\n0x80a56f"]
    BB2["Block 2\n0x80a570\n0x80a57f"]
    BB3["Block 3\n0x80a580\n0x80a593"]
    BB4["Block 4\n0x80a594\n0x80a597"]
    BB5["Block 5\n0x80a598\n0x80a59f"]
    BB6["Block 6\n0x80a5a0\n0x80a5ab"]
    BB7["Block 7\n0x80a5ac\n0x80a5b3"]
    BB8["Block 8\n0x80a5b4\n0x80a5c3"]
    BB9["Block 9\n0x80a5c4\n0x80a5db"]
    BB10["Block 10\n0x80a5dc\n0x80a5ef"]
    BB11["Block 11\n0x80a5f0\n0x80a60b"]
    BB12["Block 12\n0x80a60c\n0x80a617"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB11
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a528 | 0x80a55b | 13 |
| 1 | 0x80a55c | 0x80a56f | 5 |
| 2 | 0x80a570 | 0x80a57f | 4 |
| 3 | 0x80a580 | 0x80a593 | 5 |
| 4 | 0x80a594 | 0x80a597 | 1 |
| 5 | 0x80a598 | 0x80a59f | 2 |
| 6 | 0x80a5a0 | 0x80a5ab | 3 |
| 7 | 0x80a5ac | 0x80a5b3 | 2 |
| 8 | 0x80a5b4 | 0x80a5c3 | 4 |
| 9 | 0x80a5c4 | 0x80a5db | 6 |
| 10 | 0x80a5dc | 0x80a5ef | 5 |
| 11 | 0x80a5f0 | 0x80a60b | 7 |
| 12 | 0x80a60c | 0x80a617 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 6 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3297f0, 8) |
| call_arg | callee: (ram, 0x3231c0, 8) |
| call_arg | callee: (ram, 0x329c20, 8) |
| call_arg | callee: (ram, 0x31f1d0, 8) |
| call_arg | callee: (ram, 0x328790, 8) |
| call_arg | callee: (ram, 0x324ec0, 8) |
| call_arg | callee: (ram, 0x3269c0, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x321ef0, 8) |
| call_arg | callee: (ram, 0x31f1d0, 8) |
| call_arg | callee: (ram, 0x3231c0, 8) |
| call_arg | callee: (ram, 0x328790, 8) |
| call_arg | callee: (ram, 0x31f1d0, 8) |
| call_arg | callee: (ram, 0x324ec0, 8) |
| call_arg | callee: (ram, 0x325f10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoGameRestart["DoGameRestart"]
    DoGameRestart_caller["DoGameRestart"]
    DoGameRestart_caller --> DoGameRestart
    UnloadTextures_callee["UnloadTextures"]
    DoGameRestart -->|"call"| UnloadTextures_callee
    ResetCheats_callee["ResetCheats"]
    DoGameRestart -->|"call"| ResetCheats_callee
    StopPadsShaking_callee["StopPadsShaking"]
    DoGameRestart -->|"call"| StopPadsShaking_callee
    Stop_callee["Stop"]
    DoGameRestart -->|"call"| Stop_callee
    ShutDownForRestart_callee["ShutDownForRestart"]
    DoGameRestart -->|"call"| ShutDownForRestart_callee
    InitialiseWhenRestarting_callee["InitialiseWhenRestarting"]
    DoGameRestart -->|"call"| InitialiseWhenRestarting_callee
    Shutdown_callee["Shutdown"]
    DoGameRestart -->|"call"| Shutdown_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    DoGameRestart -->|"call"| NeedsAmazonDownload_callee
    Shutdown_callee["Shutdown"]
    DoGameRestart -->|"call"| Shutdown_callee
    Stop_callee["Stop"]
    DoGameRestart -->|"call"| Stop_callee
    ResetCheats_callee["ResetCheats"]
    DoGameRestart -->|"call"| ResetCheats_callee
    ShutDownForRestart_callee["ShutDownForRestart"]
    DoGameRestart -->|"call"| ShutDownForRestart_callee
    Stop_callee["Stop"]
    DoGameRestart -->|"call"| Stop_callee
    InitialiseWhenRestarting_callee["InitialiseWhenRestarting"]
    DoGameRestart -->|"call"| InitialiseWhenRestarting_callee
    Shutdown_callee["Shutdown"]
    DoGameRestart -->|"call"| Shutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameRestart` | `—` | `0x32a0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UnloadTextures` | `CMenuManager` | `0x3297f0` | `0x80a548` | No | Yes | UnloadTextures |
| `ResetCheats` | `CCheat` | `0x3231c0` | `0x80a55c` | No | Yes | ResetCheats |
| `StopPadsShaking` | `CPad` | `0x329c20` | `0x80a560` | No | Yes | StopPadsShaking |
| `Stop` | `CTimer` | `0x31f1d0` | `0x80a564` | No | Yes | Stop |
| `ShutDownForRestart` | `CGame` | `0x328790` | `0x80a570` | No | Yes | ShutDownForRestart |
| `InitialiseWhenRestarting` | `CGame` | `0x324ec0` | `0x80a574` | No | Yes | InitialiseWhenRestarting |
| `Shutdown` | `CGame` | `0x3269c0` | `0x80a594` | No | Yes | Shutdown |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x80a598` | No | Yes | NeedsAmazonDownload |
| `Shutdown` | `CAudioEngine` | `0x321ef0` | `0x80a5a8` | No | Yes | Shutdown |
| `Stop` | `CTimer` | `0x31f1d0` | `0x80a5c4` | No | Yes | Stop |
| `ResetCheats` | `CCheat` | `0x3231c0` | `0x80a5dc` | No | Yes | ResetCheats |
| `ShutDownForRestart` | `CGame` | `0x328790` | `0x80a5e0` | No | Yes | ShutDownForRestart |
| `Stop` | `CTimer` | `0x31f1d0` | `0x80a5e4` | No | Yes | Stop |
| `InitialiseWhenRestarting` | `CGame` | `0x324ec0` | `0x80a5e8` | No | Yes | InitialiseWhenRestarting |
| `Shutdown` | `CLoadingScreen` | `0x325f10` | `0x80a604` | No | Yes | Shutdown |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946118` | — | — | DATA | No | Yes |
| `0x32a0dc` | DoGameRestart | — | COMPUTED_CALL | Yes | Yes |
| `0x887ca8` | — | — | INDIRECTION | No | Yes |
| `0x910970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | DoGameRestart | — | WRITE | Yes | Yes |
