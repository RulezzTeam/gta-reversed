# Function: `OS_ApplicationEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80afec` |
| **Signature** | `void OS_ApplicationEvent(OSEventType type, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x80afec` .. `0x80b11f` |

## Function Metadata

**Comment:**

osw.cpp:1705
DWARF DIE: 1352ed9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80afec
 * Signature: void OS_ApplicationEvent(OSEventType type, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadWait @ 0x3262f0 | (global)
 * CALLEE: SaveGameForPause @ 0x320170 | (global)
 * CALLEE: StartUserPause @ 0x326300 | CTimer
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: PauseOpenAL @ 0x32dd00 | CAEAudioHardware
 * CALLEE: OS_ThreadUnmakeCurrent @ 0x3244a0 | (global)
 * CALLEE: Update @ 0x321fd0 | CTimer
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: AnyWidgetsUsingAltBack @ 0x31ef70 | CTouchInterface
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: OSEventType | OSEventType
 * TYPE: void * | void
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* osw.cpp:1705
   DWARF DIE: 1352ed9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_ApplicationEvent(OSEventType type,void *data)

{
  bool bVar1;
  CPad *pCVar2;
  CPlayerPed *pCVar3;
  
  switch(type) {
  case OSET_RequestExit:
    RsGlobal.quit = 1;
    OS_ThreadWait(mainThread);
    return;
  case OSET_Pause:
    SaveGameForPause(eExitSave,(char *)0x0);
    CTimer::StartUserPause();
    pCVar2 = CPad::GetPad(0);
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
                    /* Begin: inline bool IsCutsceneRunning(void) */
    if ((((pCVar2->DisablePlayerControls == 0) && (gMobileMenu.screenStack.numEntries == 0)) &&
        (CCutsceneMgr::IntroTextIsActiveHack == false && CCutsceneMgr::ms_running == false)) &&
       (((gMobileMenu.pendingScreen == (MenuScreen *)0x0 &&
         (bVar1 = CTouchInterface::AnyWidgetsUsingAltBack(), !bVar1)) &&
        (pCVar3 = FindPlayerPed(-1), pCVar3 != (CPlayerPed *)0x0)))) {
      bPendingPause = true;
    }
    CAEAudioHardware::PauseOpenAL(&AEAudioHardware,1);
    return;
  case OSET_Resume:
    OS_ThreadUnmakeCurrent();
    CTimer::Update();
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
    if ((gMobileMenu.screenStack.numEntries == 0) &&
       (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) {
      CTimer::EndUserPause();
    }
    CAEAudioHardware::PauseOpenAL(&AEAudioHardware,0);
    return;
  case OSET_LowMemory:
    DoLowMemoryCleanup = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80b010` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x80b02c` | **COPY** | `(ram, 0xd9b334, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2 | `0x80b034` | **CALL** | `` | `(ram, 0x3262f0, 8), (ram, 0xe3dc30, 8)` | Direct function call |
| 3 | `0x80b034` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x80b034` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x80b034` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 6 | `0x80b034` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x80b034` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 8 | `0x80b034` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x80b034` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 10 | `0x80b034` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x80b034` | **COPY** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1)` | Direct copy/assignment of a value |
| 12 | `0x80b034` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x80b034` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |
| 14 | `0x80b034` | **INDIRECT** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x80b034` | **COPY** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1)` | Direct copy/assignment of a value |
| 16 | `0x80b034` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x80b034` | **COPY** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1)` | Direct copy/assignment of a value |
| 18 | `0x80b034` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x80b034` | **COPY** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8)` | Direct copy/assignment of a value |
| 20 | `0x80b040` | **CALL** | `` | `(ram, 0x320170, 8), (const, 0x3, 4), (const, 0x0, 8)` | Direct function call |
| 21 | `0x80b040` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x80b040` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x80b040` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x80b040` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x80b040` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x80b040` | **INDIRECT** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x80b040` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x80b040` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x80b044` | **CALL** | `` | `(ram, 0x326300, 8)` | Direct function call |
| 30 | `0x80b044` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x80b044` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x80b044` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x80b044` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x80b044` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x80b044` | **INDIRECT** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x80b044` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x80b044` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x80b04c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 39 | `0x80b04c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x80b04c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x80b04c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x80b04c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x80b04c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x80b04c` | **INDIRECT** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x80b04c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x80b04c` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x80b050` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x80b050` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x80b054` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 50 | `0x80b054` | **CBRANCH** | `` | `(ram, 0x80b0bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x80b058` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x80b058` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x80b058` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x80b058` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x80b058` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x80b058` | **MULTIEQUAL** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x80b058` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x80b058` | **MULTIEQUAL** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x80b068` | **CALL** | `` | `(ram, 0x32dd00, 8), (unique, 0x10000074, 8), (const, 0x1, 4)` | Direct function call |
| 60 | `0x80b068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x80b068` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x80b068` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 63 | `0x80b068` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x80b068` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 65 | `0x80b068` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x80b068` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 67 | `0x80b068` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x80b068` | **COPY** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1)` | Direct copy/assignment of a value |
| 69 | `0x80b068` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x80b068` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |
| 71 | `0x80b068` | **INDIRECT** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x80b068` | **COPY** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1)` | Direct copy/assignment of a value |
| 73 | `0x80b068` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x80b068` | **COPY** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1)` | Direct copy/assignment of a value |
| 75 | `0x80b068` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x80b068` | **COPY** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8)` | Direct copy/assignment of a value |
| 77 | `0x80b068` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x80b06c` | **CALL** | `` | `(ram, 0x3244a0, 8)` | Direct function call |
| 79 | `0x80b06c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x80b06c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x80b06c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x80b06c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x80b06c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x80b06c` | **INDIRECT** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x80b06c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x80b06c` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x80b070` | **CALL** | `` | `(ram, 0x321fd0, 8)` | Direct function call |
| 88 | `0x80b070` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x80b070` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x80b070` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x80b070` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x80b070` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x80b070` | **INDIRECT** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x80b070` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x80b070` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x80b080` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x80b080` | **CBRANCH** | `` | `(ram, 0x80b090, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x80b088` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x80b088` | **CBRANCH** | `` | `(ram, 0x80b090, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x80b08c` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 101 | `0x80b08c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x80b08c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x80b08c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x80b08c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x80b08c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x80b08c` | **INDIRECT** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x80b08c` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x80b08c` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x80b090` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x80b090` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x80b090` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x80b090` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x80b090` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x80b090` | **MULTIEQUAL** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0xe2d635, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x80b090` | **MULTIEQUAL** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x80b090` | **MULTIEQUAL** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x80b0a0` | **CALL** | `` | `(ram, 0x32dd00, 8), (unique, 0x1000007c, 8), (const, 0x0, 4)` | Direct function call |
| 118 | `0x80b0a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x80b0a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x80b0a0` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 121 | `0x80b0a0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x80b0a0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 123 | `0x80b0a0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x80b0a0` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 125 | `0x80b0a0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x80b0a0` | **COPY** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1)` | Direct copy/assignment of a value |
| 127 | `0x80b0a0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x80b0a0` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |
| 129 | `0x80b0a0` | **INDIRECT** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x80b0a0` | **COPY** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1)` | Direct copy/assignment of a value |
| 131 | `0x80b0a0` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x80b0a0` | **COPY** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1)` | Direct copy/assignment of a value |
| 133 | `0x80b0a0` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x80b0a0` | **COPY** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8)` | Direct copy/assignment of a value |
| 135 | `0x80b0a0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x80b0b0` | **COPY** | `(ram, 0xe2d635, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 137 | `0x80b0b4` | **MULTIEQUAL** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (ram, 0xe2d635, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x80b0b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x80b0b8` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 140 | `0x80b0b8` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 141 | `0x80b0b8` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 142 | `0x80b0b8` | **COPY** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1)` | Direct copy/assignment of a value |
| 143 | `0x80b0b8` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |
| 144 | `0x80b0b8` | **COPY** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1)` | Direct copy/assignment of a value |
| 145 | `0x80b0b8` | **COPY** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1)` | Direct copy/assignment of a value |
| 146 | `0x80b0b8` | **COPY** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8)` | Direct copy/assignment of a value |
| 147 | `0x80b0c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x80b0c8` | **CBRANCH** | `` | `(ram, 0x80b058, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 149 | `0x80b0ec` | **CBRANCH** | `` | `(ram, 0x80b058, 1), (unique, 0x1000006e, 1)` | Conditional branch based on boolean condition |
| 150 | `0x80b0ec` | **INT_EQUAL** | `(unique, 0x10000068, 1)` | `(ram, 0xca892a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 151 | `0x80b0ec` | **INT_EQUAL** | `(unique, 0x10000069, 1)` | `(ram, 0xca8925, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 152 | `0x80b0ec` | **BOOL_AND** | `(unique, 0x1000006e, 1)` | `(unique, 0x10000068, 1), (unique, 0x10000069, 1)` | Boolean AND |
| 153 | `0x80b0f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 154 | `0x80b0f4` | **CBRANCH** | `` | `(ram, 0x80b058, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 155 | `0x80b0f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ef70, 8)` | Direct function call |
| 156 | `0x80b0f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x80b0f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x80b0f8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x80b0f8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x80b0f8` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x80b0f8` | **INDIRECT** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x80b0f8` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x80b0f8` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x80b0fc` | **CBRANCH** | `` | `(ram, 0x80b058, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 165 | `0x80b0fc` | **BOOL_NEGATE** | `(unique, 0x10000072, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 166 | `0x80b104` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 167 | `0x80b104` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x80b104` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x80b104` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x80b104` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x80b104` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x80b104` | **INDIRECT** | `(ram, 0xe2d635, 1)` | `(ram, 0xe2d635, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x80b104` | **INDIRECT** | `(ram, 0xe3d664, 1)` | `(ram, 0xe3d664, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x80b104` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x80b108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x80b108` | **CBRANCH** | `` | `(ram, 0x80b058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 177 | `0x80b118` | **COPY** | `(ram, 0xe3d664, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 178 | `0x80b11c` | **BRANCH** | `` | `(ram, 0x80b058, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 4) | ? | — | 43 | 43 | 0 |
| data | (register, 0x4008, 8) | ? | — | — | — | — |
| pCVar2 | (register, 0x4000, 8) | ? | — | 103 | 655 | 552 |
| bVar1 | (register, 0x4000, 1) | ? | — | 153 | 514 | 361 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 161 | 162 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | OSEventType | 1 |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 375 | Edges: 374

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80afec | — |
| block_1 | BlockNode | B1 | 0x80b0a4 | — |
| block_2 | BlockNode | B2 | 0x80b06c | — |
| block_3 | BlockNode | B3 | 0x80b084 | — |
| block_4 | BlockNode | B4 | 0x80b08c | — |
| block_5 | BlockNode | B5 | 0x80b090 | — |
| block_6 | BlockNode | B6 | 0x80b038 | — |
| block_7 | BlockNode | B7 | 0x80b0bc | — |
| block_8 | BlockNode | B8 | 0x80b0cc | — |
| block_9 | BlockNode | B9 | 0x80b0f0 | — |
| block_10 | BlockNode | B10 | 0x80b0f8 | — |
| block_11 | BlockNode | B11 | 0x80b100 | — |
| block_12 | BlockNode | B12 | 0x80b10c | — |
| block_13 | BlockNode | B13 | 0x80b058 | — |
| block_14 | BlockNode | B14 | 0x80b0b4 | — |
| block_15 | BlockNode | B15 | 0x80b014 | — |
| stmt_0 | StmtNode | branch | 0x80b010 | 0 |
| expr_1 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x80b02c | 1 |
| expr_3 | ExprNode | (ram, 0xd9b334, 4) (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | call | 0x80b034 | 2 |
| expr_5 | ExprNode | None (ram, 0x3262f0, 8), (ram, 0xe3dc30, 8) | — | — |
| stmt_6 | StmtNode | return | 0x80b034 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x80b034 | 4 |
| expr_9 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xbe, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x80b034 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x80b034 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xbe, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x80b034 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x80b034 | 8 |
| expr_17 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xbe, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x80b034 | 9 |
| expr_19 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x80b034 | 10 |
| expr_21 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0xbe, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x80b034 | 11 |
| expr_23 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x80b034 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0xbe, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x80b034 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x80b034 | 14 |
| expr_29 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (const, 0xbe, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x80b034 | 15 |
| expr_31 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x80b034 | 16 |
| expr_33 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0xbe, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x80b034 | 17 |
| expr_35 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x80b034 | 18 |
| expr_37 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0xbe, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x80b034 | 19 |
| expr_39 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8) | — | — |
| stmt_40 | StmtNode | call | 0x80b040 | 20 |
| expr_41 | ExprNode | None (ram, 0x320170, 8), (const, 0x3, 4), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x80b040 | 21 |
| expr_43 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x61, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x80b040 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x61, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x80b040 | 23 |
| expr_47 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x61, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x80b040 | 24 |
| expr_49 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x61, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x80b040 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x61, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x80b040 | 26 |
| expr_53 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x80b040 | 27 |
| expr_55 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x61, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x80b040 | 28 |
| expr_57 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x61, 4) | — | — |
| stmt_58 | StmtNode | call | 0x80b044 | 29 |
| expr_59 | ExprNode | None (ram, 0x326300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x80b044 | 30 |
| expr_61 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x63, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x80b044 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x63, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x80b044 | 32 |
| expr_65 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x63, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x80b044 | 33 |
| expr_67 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x63, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x80b044 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x63, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x80b044 | 35 |
| expr_71 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (const, 0x63, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x80b044 | 36 |
| expr_73 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x63, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x80b044 | 37 |
| expr_75 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x63, 4) | — | — |
| stmt_76 | StmtNode | call | 0x80b04c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x80b04c | 39 |
| expr_79 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x67, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x80b04c | 40 |
| expr_81 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x67, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x80b04c | 41 |
| expr_83 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x80b04c | 42 |
| expr_85 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x67, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x80b04c | 43 |
| expr_87 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x67, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x80b04c | 44 |
| expr_89 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (const, 0x67, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x80b04c | 45 |
| expr_91 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x67, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x80b04c | 46 |
| expr_93 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x67, 4) | — | — |
| stmt_94 | StmtNode | load | 0x80b050 | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x80b050 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x80b054 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x80b054 | 50 |
| expr_101 | ExprNode | None (ram, 0x80b0bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x80b058 | 51 |
| expr_103 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_104 | StmtNode | assignment | 0x80b058 | 52 |
| expr_105 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_106 | StmtNode | assignment | 0x80b058 | 53 |
| expr_107 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)... | — | — |
| stmt_108 | StmtNode | assignment | 0x80b058 | 54 |
| expr_109 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1)... | — | — |
| stmt_110 | StmtNode | assignment | 0x80b058 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4)... | — | — |
| stmt_112 | StmtNode | assignment | 0x80b058 | 56 |
| expr_113 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0xe2d635, 1)... | — | — |
| stmt_114 | StmtNode | assignment | 0x80b058 | 57 |
| expr_115 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1)... | — | — |
| stmt_116 | StmtNode | assignment | 0x80b058 | 58 |
| expr_117 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8)... | — | — |
| stmt_118 | StmtNode | call | 0x80b068 | 59 |
| expr_119 | ExprNode | None (ram, 0x32dd00, 8), (unique, 0x10000074, 8), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | return | 0x80b068 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x80b068 | 61 |
| expr_123 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x78, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x80b068 | 62 |
| expr_125 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x80b068 | 63 |
| expr_127 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x78, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x80b068 | 64 |
| expr_129 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x80b068 | 65 |
| expr_131 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x78, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x80b068 | 66 |
| expr_133 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x80b068 | 67 |
| expr_135 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x78, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x80b068 | 68 |
| expr_137 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x80b068 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x78, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x80b068 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x80b068 | 71 |
| expr_143 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (const, 0x78, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x80b068 | 72 |
| expr_145 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x80b068 | 73 |
| expr_147 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x78, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x80b068 | 74 |
| expr_149 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x80b068 | 75 |
| expr_151 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x78, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x80b068 | 76 |
| expr_153 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x80b068 | 77 |
| expr_155 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_156 | StmtNode | call | 0x80b06c | 78 |
| expr_157 | ExprNode | None (ram, 0x3244a0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x80b06c | 79 |
| expr_159 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x80b06c | 80 |
| expr_161 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x80b06c | 81 |
| expr_163 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x3d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x80b06c | 82 |
| expr_165 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x3d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x80b06c | 83 |
| expr_167 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x3d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x80b06c | 84 |
| expr_169 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (const, 0x3d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x80b06c | 85 |
| expr_171 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x3d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x80b06c | 86 |
| expr_173 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x3d, 4) | — | — |
| stmt_174 | StmtNode | call | 0x80b070 | 87 |
| expr_175 | ExprNode | None (ram, 0x321fd0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x80b070 | 88 |
| expr_177 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x80b070 | 89 |
| expr_179 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x80b070 | 90 |
| expr_181 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x3f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x80b070 | 91 |
| expr_183 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x3f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x80b070 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x3f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x80b070 | 93 |
| expr_187 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (const, 0x3f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x80b070 | 94 |
| expr_189 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x3f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x80b070 | 95 |
| expr_191 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x3f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x80b080 | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x80b080 | 97 |
| expr_195 | ExprNode | None (ram, 0x80b090, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x80b088 | 98 |
| expr_197 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x80b088 | 99 |
| expr_199 | ExprNode | None (ram, 0x80b090, 1), (unique, 0x31400, 1) | — | — |
| stmt_200 | StmtNode | call | 0x80b08c | 100 |
| expr_201 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x80b08c | 101 |
| expr_203 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x4d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x80b08c | 102 |
| expr_205 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x4d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x80b08c | 103 |
| expr_207 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x4d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x80b08c | 104 |
| expr_209 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x4d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x80b08c | 105 |
| expr_211 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x4d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x80b08c | 106 |
| expr_213 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (const, 0x4d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x80b08c | 107 |
| expr_215 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x4d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x80b08c | 108 |
| expr_217 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x4d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x80b090 | 109 |
| expr_219 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x80b090 | 110 |
| expr_221 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x80b090 | 111 |
| expr_223 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x80b090 | 112 |
| expr_225 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x80b090 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x80b090 | 114 |
| expr_229 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0xe2d635, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x80b090 | 115 |
| expr_231 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x80b090 | 116 |
| expr_233 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8) | — | — |
| stmt_234 | StmtNode | call | 0x80b0a0 | 117 |
| expr_235 | ExprNode | None (ram, 0x32dd00, 8), (unique, 0x1000007c, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | return | 0x80b0a0 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x80b0a0 | 119 |
| expr_239 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x5a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x80b0a0 | 120 |
| expr_241 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x80b0a0 | 121 |
| expr_243 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x5a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x80b0a0 | 122 |
| expr_245 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x80b0a0 | 123 |
| expr_247 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x5a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x80b0a0 | 124 |
| expr_249 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x80b0a0 | 125 |
| expr_251 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x5a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x80b0a0 | 126 |
| expr_253 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x80b0a0 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x5a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x80b0a0 | 128 |
| expr_257 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x80b0a0 | 129 |
| expr_259 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (const, 0x5a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x80b0a0 | 130 |
| expr_261 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x80b0a0 | 131 |
| expr_263 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x5a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x80b0a0 | 132 |
| expr_265 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x80b0a0 | 133 |
| expr_267 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x5a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x80b0a0 | 134 |
| expr_269 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x80b0a0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x80b0b0 | 136 |
| expr_273 | ExprNode | (ram, 0xe2d635, 1) (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x80b0b4 | 137 |
| expr_275 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (ram, 0xe2d635, 1) | — | — |
| stmt_276 | StmtNode | return | 0x80b0b8 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x80b0b8 | 139 |
| expr_279 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x80b0b8 | 140 |
| expr_281 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x80b0b8 | 141 |
| expr_283 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x80b0b8 | 142 |
| expr_285 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x80b0b8 | 143 |
| expr_287 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x80b0b8 | 144 |
| expr_289 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x80b0b8 | 145 |
| expr_291 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x80b0b8 | 146 |
| expr_293 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x80b0c8 | 147 |
| expr_295 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x80b0c8 | 148 |
| expr_297 | ExprNode | None (ram, 0x80b058, 1), (unique, 0x31300, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x80b0ec | 149 |
| expr_299 | ExprNode | None (ram, 0x80b058, 1), (unique, 0x1000006e, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x80b0ec | 150 |
| expr_301 | ExprNode | (unique, 0x10000068, 1) (ram, 0xca892a, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x80b0ec | 151 |
| expr_303 | ExprNode | (unique, 0x10000069, 1) (ram, 0xca8925, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x80b0ec | 152 |
| expr_305 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x10000068, 1), (unique, 0x10000069, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x80b0f4 | 153 |
| expr_307 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x80b0f4 | 154 |
| expr_309 | ExprNode | None (ram, 0x80b058, 1), (unique, 0x31400, 1) | — | — |
| stmt_310 | StmtNode | call | 0x80b0f8 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 1) (ram, 0x31ef70, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x80b0f8 | 156 |
| expr_313 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x99, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x80b0f8 | 157 |
| expr_315 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x99, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x80b0f8 | 158 |
| expr_317 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x99, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x80b0f8 | 159 |
| expr_319 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x99, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x80b0f8 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x99, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x80b0f8 | 161 |
| expr_323 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (const, 0x99, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x80b0f8 | 162 |
| expr_325 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0x99, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x80b0f8 | 163 |
| expr_327 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x99, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x80b0fc | 164 |
| expr_329 | ExprNode | None (ram, 0x80b058, 1), (unique, 0x10000072, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x80b0fc | 165 |
| expr_331 | ExprNode | (unique, 0x10000072, 1) (register, 0x4000, 1) | — | — |
| stmt_332 | StmtNode | call | 0x80b104 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x80b104 | 167 |
| expr_335 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x80b104 | 168 |
| expr_337 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x80b104 | 169 |
| expr_339 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xa1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x80b104 | 170 |
| expr_341 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0xa1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x80b104 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0xa1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x80b104 | 172 |
| expr_345 | ExprNode | (ram, 0xe2d635, 1) (ram, 0xe2d635, 1), (const, 0xa1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x80b104 | 173 |
| expr_347 | ExprNode | (ram, 0xe3d664, 1) (ram, 0xe3d664, 1), (const, 0xa1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x80b104 | 174 |
| expr_349 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0xa1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x80b108 | 175 |
| expr_351 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x80b108 | 176 |
| expr_353 | ExprNode | None (ram, 0x80b058, 1), (unique, 0x31600, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x80b118 | 177 |
| expr_355 | ExprNode | (ram, 0xe3d664, 1) (const, 0x1, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x80b11c | 178 |
| expr_357 | ExprNode | None (ram, 0x80b058, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80b010 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 1 | 0x80b02c | (ram, 0xd9b334, 4) = copy((const, 0x1, 4)) | (ram, 0xd9b334, 4) | (const, 0x1, 4) | inferred |
| 2 | 0x80b034 | (ram, 0x3262f0, 8)((ram, 0xe3dc30, 8)) |  | (ram, 0x3262f0, 8), (ram, 0xe3dc30, 8) | inferred |
| 3 | 0x80b034 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x80b034 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xbe, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xbe, 4) | inferred |
| 5 | 0x80b034 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 6 | 0x80b034 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xbe, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xbe, 4) | inferred |
| 7 | 0x80b034 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 8 | 0x80b034 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xbe, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xbe, 4) | inferred |
| 9 | 0x80b034 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 10 | 0x80b034 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0xbe, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0xbe, 4) | inferred |
| 11 | 0x80b034 | (ram, 0xca892a, 1) = copy((ram, 0xca892a, 1)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1) | inferred |
| 12 | 0x80b034 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0xbe, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0xbe, 4) | inferred |
| 13 | 0x80b034 | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |
| 14 | 0x80b034 | (ram, 0xe2d635, 1) = indirect((ram, 0xe2d635, 1), (const, 0xbe, 4)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (const, 0xbe, 4) | inferred |
| 15 | 0x80b034 | (ram, 0xe2d635, 1) = copy((ram, 0xe2d635, 1)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1) | inferred |
| 16 | 0x80b034 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0xbe, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0xbe, 4) | inferred |
| 17 | 0x80b034 | (ram, 0xe3d664, 1) = copy((ram, 0xe3d664, 1)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1) | inferred |
| 18 | 0x80b034 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0xbe, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0xbe, 4) | inferred |
| 19 | 0x80b034 | (ram, 0xe3dc30, 8) = copy((ram, 0xe3dc30, 8)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8) | inferred |
| 20 | 0x80b040 | (ram, 0x320170, 8)((const, 0x3, 4), (const, 0x0, 8)) |  | (ram, 0x320170, 8), (const, 0x3, 4), (const, 0x0, 8) | inferred |
| 21 | 0x80b040 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x61, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x61, 4) | inferred |
| 22 | 0x80b040 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x61, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x61, 4) | inferred |
| 23 | 0x80b040 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x61, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x61, 4) | inferred |
| 24 | 0x80b040 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x61, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x61, 4) | inferred |
| 25 | 0x80b040 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x61, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x61, 4) | inferred |
| 26 | 0x80b040 | (ram, 0xe2d635, 1) = indirect((ram, 0xe2d635, 1), (const, 0x61, 4)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (const, 0x61, 4) | inferred |
| 27 | 0x80b040 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x61, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x61, 4) | inferred |
| 28 | 0x80b040 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x61, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x61, 4) | inferred |
| 29 | 0x80b044 | (ram, 0x326300, 8)() |  | (ram, 0x326300, 8) | inferred |
| 30 | 0x80b044 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x63, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x63, 4) | inferred |
| 31 | 0x80b044 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x63, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x63, 4) | inferred |
| 32 | 0x80b044 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x63, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x63, 4) | inferred |
| 33 | 0x80b044 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x63, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x63, 4) | inferred |
| 34 | 0x80b044 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x63, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x63, 4) | inferred |
| 35 | 0x80b044 | (ram, 0xe2d635, 1) = indirect((ram, 0xe2d635, 1), (const, 0x63, 4)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (const, 0x63, 4) | inferred |
| 36 | 0x80b044 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x63, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x63, 4) | inferred |
| 37 | 0x80b044 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x63, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x63, 4) | inferred |
| 38 | 0x80b04c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 39 | 0x80b04c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x67, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x67, 4) | inferred |
| 40 | 0x80b04c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x67, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x67, 4) | inferred |
| 41 | 0x80b04c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x67, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x67, 4) | inferred |
| 42 | 0x80b04c | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x67, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x67, 4) | inferred |
| 43 | 0x80b04c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x67, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x67, 4) | inferred |
| 44 | 0x80b04c | (ram, 0xe2d635, 1) = indirect((ram, 0xe2d635, 1), (const, 0x67, 4)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (const, 0x67, 4) | inferred |
| 45 | 0x80b04c | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x67, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x67, 4) | inferred |
| 46 | 0x80b04c | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x67, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x67, 4) | inferred |
| 47 | 0x80b050 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x80b050 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 49 | 0x80b054 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 50 | 0x80b054 | if ((unique, 0x31500, 1)) goto (ram, 0x80b0bc, 1) |  | (ram, 0x80b0bc, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x80b058 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 52 | 0x80b058 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 53 | 0x80b058 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 54 | 0x80b058 | (ram, 0xca892a, 1) = phi((ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0... | inferred |
| 55 | 0x80b058 | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0... | inferred |
| 56 | 0x80b058 | (ram, 0xe2d635, 1) = phi((ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0xe2d635, 1)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0... | inferred |
| 57 | 0x80b058 | (ram, 0xe3d664, 1) = phi((ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0... | inferred |
| 58 | 0x80b058 | (ram, 0xe3dc30, 8) = phi((ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0... | inferred |
| 59 | 0x80b068 | (ram, 0x32dd00, 8)((unique, 0x10000074, 8), (const, 0x1, 4)) |  | (ram, 0x32dd00, 8), (unique, 0x10000074, 8), (const, 0x1, 4) | inferred |
| 60 | 0x80b068 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x80b068 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x78, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x78, 4) | inferred |
| 62 | 0x80b068 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 63 | 0x80b068 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x78, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x78, 4) | inferred |
| 64 | 0x80b068 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 65 | 0x80b068 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x78, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x78, 4) | inferred |
| 66 | 0x80b068 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 67 | 0x80b068 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x78, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x78, 4) | inferred |
| 68 | 0x80b068 | (ram, 0xca892a, 1) = copy((ram, 0xca892a, 1)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1) | inferred |
| 69 | 0x80b068 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x78, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x78, 4) | inferred |
| 70 | 0x80b068 | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |
| 71 | 0x80b068 | (ram, 0xe2d635, 1) = indirect((ram, 0xe2d635, 1), (const, 0x78, 4)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (const, 0x78, 4) | inferred |
| 72 | 0x80b068 | (ram, 0xe2d635, 1) = copy((ram, 0xe2d635, 1)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1) | inferred |
| 73 | 0x80b068 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x78, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x78, 4) | inferred |
| 74 | 0x80b068 | (ram, 0xe3d664, 1) = copy((ram, 0xe3d664, 1)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1) | inferred |
| 75 | 0x80b068 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x78, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x78, 4) | inferred |
| 76 | 0x80b068 | (ram, 0xe3dc30, 8) = copy((ram, 0xe3dc30, 8)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8) | inferred |
| 77 | 0x80b068 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 78 | 0x80b06c | (ram, 0x3244a0, 8)() |  | (ram, 0x3244a0, 8) | inferred |
| 79 | 0x80b06c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3d, 4) | inferred |
| 80 | 0x80b06c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3d, 4) | inferred |
| 81 | 0x80b06c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x3d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x3d, 4) | inferred |
| 82 | 0x80b06c | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x3d, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x3d, 4) | inferred |
| 83 | 0x80b06c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x3d, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x3d, 4) | inferred |
| 84 | 0x80b06c | (ram, 0xe2d635, 1) = indirect((ram, 0xe2d635, 1), (const, 0x3d, 4)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (const, 0x3d, 4) | inferred |
| 85 | 0x80b06c | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x3d, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x3d, 4) | inferred |
| 86 | 0x80b06c | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x3d, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x3d, 4) | inferred |
| 87 | 0x80b070 | (ram, 0x321fd0, 8)() |  | (ram, 0x321fd0, 8) | inferred |
| 88 | 0x80b070 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3f, 4) | inferred |
| 89 | 0x80b070 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3f, 4) | inferred |
| 90 | 0x80b070 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x3f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x3f, 4) | inferred |
| 91 | 0x80b070 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x3f, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x3f, 4) | inferred |
| 92 | 0x80b070 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x3f, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x3f, 4) | inferred |
| 93 | 0x80b070 | (ram, 0xe2d635, 1) = indirect((ram, 0xe2d635, 1), (const, 0x3f, 4)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (const, 0x3f, 4) | inferred |
| 94 | 0x80b070 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x3f, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x3f, 4) | inferred |
| 95 | 0x80b070 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x3f, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x3f, 4) | inferred |
| 96 | 0x80b080 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 97 | 0x80b080 | if ((unique, 0x31300, 1)) goto (ram, 0x80b090, 1) |  | (ram, 0x80b090, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x80b088 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 99 | 0x80b088 | if ((unique, 0x31400, 1)) goto (ram, 0x80b090, 1) |  | (ram, 0x80b090, 1), (unique, 0x31400, 1) | inferred |
| 100 | 0x80b08c | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 101 | 0x80b08c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4d, 4) | inferred |
| 102 | 0x80b08c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x4d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x4d, 4) | inferred |
| 103 | 0x80b08c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x4d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x4d, 4) | inferred |
| 104 | 0x80b08c | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x4d, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x4d, 4) | inferred |
| 105 | 0x80b08c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x4d, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x4d, 4) | inferred |
| 106 | 0x80b08c | (ram, 0xe2d635, 1) = indirect((ram, 0xe2d635, 1), (const, 0x4d, 4)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (const, 0x4d, 4) | inferred |
| 107 | 0x80b08c | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x4d, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x4d, 4) | inferred |
| 108 | 0x80b08c | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x4d, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x4d, 4) | inferred |
| 109 | 0x80b090 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 110 | 0x80b090 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 111 | 0x80b090 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 112 | 0x80b090 | (ram, 0xca892a, 1) = phi((ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1) | inferred |
| 113 | 0x80b090 | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 114 | 0x80b090 | (ram, 0xe2d635, 1) = phi((ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0xe2d635, 1)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (ram, 0xe2d635, 1), (ram, 0xe2d635, 1) | inferred |
| 115 | 0x80b090 | (ram, 0xe3d664, 1) = phi((ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (ram, 0xe3d664, 1), (ram, 0xe3d664, 1) | inferred |
| 116 | 0x80b090 | (ram, 0xe3dc30, 8) = phi((ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8) | inferred |
| 117 | 0x80b0a0 | (ram, 0x32dd00, 8)((unique, 0x1000007c, 8), (const, 0x0, 4)) |  | (ram, 0x32dd00, 8), (unique, 0x1000007c, 8), (const, 0x0, 4) | inferred |
| 118 | 0x80b0a0 | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x80b0a0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x5a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x5a, 4) | inferred |
| 120 | 0x80b0a0 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 121 | 0x80b0a0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x5a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x5a, 4) | inferred |
| 122 | 0x80b0a0 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 123 | 0x80b0a0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x5a, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x5a, 4) | inferred |
| 124 | 0x80b0a0 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 125 | 0x80b0a0 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x5a, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x5a, 4) | inferred |
| 126 | 0x80b0a0 | (ram, 0xca892a, 1) = copy((ram, 0xca892a, 1)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1) | inferred |
| 127 | 0x80b0a0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x5a, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x5a, 4) | inferred |
| 128 | 0x80b0a0 | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |
| 129 | 0x80b0a0 | (ram, 0xe2d635, 1) = indirect((ram, 0xe2d635, 1), (const, 0x5a, 4)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (const, 0x5a, 4) | inferred |
| 130 | 0x80b0a0 | (ram, 0xe2d635, 1) = copy((ram, 0xe2d635, 1)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1) | inferred |
| 131 | 0x80b0a0 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x5a, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x5a, 4) | inferred |
| 132 | 0x80b0a0 | (ram, 0xe3d664, 1) = copy((ram, 0xe3d664, 1)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1) | inferred |
| 133 | 0x80b0a0 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x5a, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x5a, 4) | inferred |
| 134 | 0x80b0a0 | (ram, 0xe3dc30, 8) = copy((ram, 0xe3dc30, 8)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8) | inferred |
| 135 | 0x80b0a0 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 136 | 0x80b0b0 | (ram, 0xe2d635, 1) = copy((const, 0x1, 1)) | (ram, 0xe2d635, 1) | (const, 0x1, 1) | inferred |
| 137 | 0x80b0b4 | (ram, 0xe2d635, 1) = phi((ram, 0xe2d635, 1), (ram, 0xe2d635, 1)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (ram, 0xe2d635, 1) | inferred |
| 138 | 0x80b0b8 | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x80b0b8 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 140 | 0x80b0b8 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 141 | 0x80b0b8 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 142 | 0x80b0b8 | (ram, 0xca892a, 1) = copy((ram, 0xca892a, 1)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1) | inferred |
| 143 | 0x80b0b8 | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |
| 144 | 0x80b0b8 | (ram, 0xe2d635, 1) = copy((ram, 0xe2d635, 1)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1) | inferred |
| 145 | 0x80b0b8 | (ram, 0xe3d664, 1) = copy((ram, 0xe3d664, 1)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1) | inferred |
| 146 | 0x80b0b8 | (ram, 0xe3dc30, 8) = copy((ram, 0xe3dc30, 8)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8) | inferred |
| 147 | 0x80b0c8 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 148 | 0x80b0c8 | if ((unique, 0x31300, 1)) goto (ram, 0x80b058, 1) |  | (ram, 0x80b058, 1), (unique, 0x31300, 1) | inferred |
| 149 | 0x80b0ec | if ((unique, 0x1000006e, 1)) goto (ram, 0x80b058, 1) |  | (ram, 0x80b058, 1), (unique, 0x1000006e, 1) | inferred |
| 150 | 0x80b0ec | (unique, 0x10000068, 1) = int_equal((ram, 0xca892a, 1), (const, 0x0, 1)) | (unique, 0x10000068, 1) | (ram, 0xca892a, 1), (const, 0x0, 1) | inferred |
| 151 | 0x80b0ec | (unique, 0x10000069, 1) = int_equal((ram, 0xca8925, 1), (const, 0x0, 1)) | (unique, 0x10000069, 1) | (ram, 0xca8925, 1), (const, 0x0, 1) | inferred |
| 152 | 0x80b0ec | (unique, 0x1000006e, 1) = bool_and((unique, 0x10000068, 1), (unique, 0x10000069, 1)) | (unique, 0x1000006e, 1) | (unique, 0x10000068, 1), (unique, 0x10000069, 1) | inferred |
| 153 | 0x80b0f4 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 154 | 0x80b0f4 | if ((unique, 0x31400, 1)) goto (ram, 0x80b058, 1) |  | (ram, 0x80b058, 1), (unique, 0x31400, 1) | inferred |
| 155 | 0x80b0f8 | (register, 0x4000, 1) = (ram, 0x31ef70, 8)() | (register, 0x4000, 1) | (ram, 0x31ef70, 8) | inferred |
| 156 | 0x80b0f8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x99, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x99, 4) | inferred |
| 157 | 0x80b0f8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x99, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x99, 4) | inferred |
| 158 | 0x80b0f8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x99, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x99, 4) | inferred |
| 159 | 0x80b0f8 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x99, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x99, 4) | inferred |
| 160 | 0x80b0f8 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x99, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x99, 4) | inferred |
| 161 | 0x80b0f8 | (ram, 0xe2d635, 1) = indirect((ram, 0xe2d635, 1), (const, 0x99, 4)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (const, 0x99, 4) | inferred |
| 162 | 0x80b0f8 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0x99, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0x99, 4) | inferred |
| 163 | 0x80b0f8 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x99, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x99, 4) | inferred |
| 164 | 0x80b0fc | if ((unique, 0x10000072, 1)) goto (ram, 0x80b058, 1) |  | (ram, 0x80b058, 1), (unique, 0x10000072, 1) | inferred |
| 165 | 0x80b0fc | (unique, 0x10000072, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000072, 1) | (register, 0x4000, 1) | inferred |
| 166 | 0x80b104 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 167 | 0x80b104 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa1, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa1, 4) | inferred |
| 168 | 0x80b104 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa1, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa1, 4) | inferred |
| 169 | 0x80b104 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xa1, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xa1, 4) | inferred |
| 170 | 0x80b104 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0xa1, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0xa1, 4) | inferred |
| 171 | 0x80b104 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0xa1, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0xa1, 4) | inferred |
| 172 | 0x80b104 | (ram, 0xe2d635, 1) = indirect((ram, 0xe2d635, 1), (const, 0xa1, 4)) | (ram, 0xe2d635, 1) | (ram, 0xe2d635, 1), (const, 0xa1, 4) | inferred |
| 173 | 0x80b104 | (ram, 0xe3d664, 1) = indirect((ram, 0xe3d664, 1), (const, 0xa1, 4)) | (ram, 0xe3d664, 1) | (ram, 0xe3d664, 1), (const, 0xa1, 4) | inferred |
| 174 | 0x80b104 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0xa1, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0xa1, 4) | inferred |
| 175 | 0x80b108 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x80b108 | if ((unique, 0x31600, 1)) goto (ram, 0x80b058, 1) |  | (ram, 0x80b058, 1), (unique, 0x31600, 1) | inferred |
| 177 | 0x80b118 | (ram, 0xe3d664, 1) = copy((const, 0x1, 1)) | (ram, 0xe3d664, 1) | (const, 0x1, 1) | inferred |
| 178 | 0x80b11c | branch((ram, 0x80b058, 1)) |  | (ram, 0x80b058, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x80afec\n0x80b010"]
    BB1["Block 1\n0x80b0a4\n0x80b0b0"]
    BB2["Block 2\n0x80b06c\n0x80b080"]
    BB3["Block 3\n0x80b084\n0x80b088"]
    BB4["Block 4\n0x80b08c\n0x80b08c"]
    BB5["Block 5\n0x80b090\n0x80b0a0"]
    BB6["Block 6\n0x80b038\n0x80b054"]
    BB7["Block 7\n0x80b0bc\n0x80b0c8"]
    BB8["Block 8\n0x80b0cc\n0x80b0ec"]
    BB9["Block 9\n0x80b0f0\n0x80b0f4"]
    BB10["Block 10\n0x80b0f8\n0x80b0fc"]
    BB11["Block 11\n0x80b100\n0x80b108"]
    BB12["Block 12\n0x80b10c\n0x80b11c"]
    BB13["Block 13\n0x80b058\n0x80b068"]
    BB14["Block 14\n0x80b0b4\n0x80b0b8"]
    BB15["Block 15\n0x80b014\n0x80b034"]
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80afec | 0x80b010 | 0 | 5 |
| 1 | 0x80b0a4 | 0x80b0b0 | 1 | 1 |
| 2 | 0x80b06c | 0x80b080 | 1 | 2 |
| 3 | 0x80b084 | 0x80b088 | 1 | 2 |
| 4 | 0x80b08c | 0x80b08c | 1 | 1 |
| 5 | 0x80b090 | 0x80b0a0 | 3 | 0 |
| 6 | 0x80b038 | 0x80b054 | 1 | 2 |
| 7 | 0x80b0bc | 0x80b0c8 | 1 | 2 |
| 8 | 0x80b0cc | 0x80b0ec | 1 | 2 |
| 9 | 0x80b0f0 | 0x80b0f4 | 1 | 2 |
| 10 | 0x80b0f8 | 0x80b0fc | 1 | 2 |
| 11 | 0x80b100 | 0x80b108 | 1 | 2 |
| 12 | 0x80b10c | 0x80b11c | 1 | 1 |
| 13 | 0x80b058 | 0x80b068 | 7 | 0 |
| 14 | 0x80b0b4 | 0x80b0b8 | 2 | 0 |
| 15 | 0x80b014 | 0x80b034 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x80afec\n0x80affb"]
    BB1["Block 1\n0x80affc\n0x80b00f"]
    BB2["Block 2\n0x80b010\n0x80b013"]
    BB3["Block 3\n0x80b014\n0x80b037"]
    BB4["Block 4\n0x80b038\n0x80b057"]
    BB5["Block 5\n0x80b058\n0x80b06b"]
    BB6["Block 6\n0x80b06c\n0x80b083"]
    BB7["Block 7\n0x80b084\n0x80b08b"]
    BB8["Block 8\n0x80b08c\n0x80b08f"]
    BB9["Block 9\n0x80b090\n0x80b0a3"]
    BB10["Block 10\n0x80b0a4\n0x80b0b3"]
    BB11["Block 11\n0x80b0b4\n0x80b0bb"]
    BB12["Block 12\n0x80b0bc\n0x80b0cb"]
    BB13["Block 13\n0x80b0cc\n0x80b0ef"]
    BB14["Block 14\n0x80b0f0\n0x80b0f7"]
    BB15["Block 15\n0x80b0f8\n0x80b0ff"]
    BB16["Block 16\n0x80b100\n0x80b10b"]
    BB17["Block 17\n0x80b10c\n0x80b11f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB5
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80afec | 0x80affb | 4 |
| 1 | 0x80affc | 0x80b00f | 5 |
| 2 | 0x80b010 | 0x80b013 | 1 |
| 3 | 0x80b014 | 0x80b037 | 9 |
| 4 | 0x80b038 | 0x80b057 | 8 |
| 5 | 0x80b058 | 0x80b06b | 5 |
| 6 | 0x80b06c | 0x80b083 | 6 |
| 7 | 0x80b084 | 0x80b08b | 2 |
| 8 | 0x80b08c | 0x80b08f | 1 |
| 9 | 0x80b090 | 0x80b0a3 | 5 |
| 10 | 0x80b0a4 | 0x80b0b3 | 4 |
| 11 | 0x80b0b4 | 0x80b0bb | 2 |
| 12 | 0x80b0bc | 0x80b0cb | 4 |
| 13 | 0x80b0cc | 0x80b0ef | 9 |
| 14 | 0x80b0f0 | 0x80b0f7 | 2 |
| 15 | 0x80b0f8 | 0x80b0ff | 2 |
| 16 | 0x80b100 | 0x80b10b | 3 |
| 17 | 0x80b10c | 0x80b11f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 6 | 13 |
| 0 | 14 |
| 0 | 15 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 15, 14, 6, 2, 1 | out_edges=5 |
| indirect_branch | 0 | 0x80b010 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | OSEventType |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3262f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320170, 8) |
| call_arg | callee: (ram, 0x326300, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32dd00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3244a0, 8) |
| call_arg | callee: (ram, 0x321fd0, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| call_arg | callee: (ram, 0x32dd00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ef70, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    OS_ApplicationEvent["OS_ApplicationEvent"]
    OS_ApplicationEvent_caller["OS_ApplicationEvent"]
    OS_ApplicationEvent_caller --> OS_ApplicationEvent
    OS_ThreadWait_callee["OS_ThreadWait"]
    OS_ApplicationEvent -->|"call"| OS_ThreadWait_callee
    SaveGameForPause_callee["SaveGameForPause"]
    OS_ApplicationEvent -->|"call"| SaveGameForPause_callee
    StartUserPause_callee["StartUserPause"]
    OS_ApplicationEvent -->|"call"| StartUserPause_callee
    GetPad_callee["GetPad"]
    OS_ApplicationEvent -->|"call"| GetPad_callee
    PauseOpenAL_callee["PauseOpenAL"]
    OS_ApplicationEvent -->|"call"| PauseOpenAL_callee
    OS_ThreadUnmakeCurrent_callee["OS_ThreadUnmakeCurrent"]
    OS_ApplicationEvent -->|"call"| OS_ThreadUnmakeCurrent_callee
    Update_callee["Update"]
    OS_ApplicationEvent -->|"call"| Update_callee
    EndUserPause_callee["EndUserPause"]
    OS_ApplicationEvent -->|"call"| EndUserPause_callee
    PauseOpenAL_callee["PauseOpenAL"]
    OS_ApplicationEvent -->|"call"| PauseOpenAL_callee
    AnyWidgetsUsingAltBack_callee["AnyWidgetsUsingAltBack"]
    OS_ApplicationEvent -->|"call"| AnyWidgetsUsingAltBack_callee
    FindPlayerPed_callee["FindPlayerPed"]
    OS_ApplicationEvent -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationEvent` | `—` | `0x329980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadWait` | `—` | `0x3262f0` | `0x80b034` | No | Yes | OS_ThreadWait |
| `SaveGameForPause` | `—` | `0x320170` | `0x80b040` | No | Yes | SaveGameForPause |
| `StartUserPause` | `CTimer` | `0x326300` | `0x80b044` | No | Yes | StartUserPause |
| `GetPad` | `CPad` | `0x32fa20` | `0x80b04c` | No | Yes | GetPad |
| `PauseOpenAL` | `CAEAudioHardware` | `0x32dd00` | `0x80b068` | No | Yes | PauseOpenAL |
| `OS_ThreadUnmakeCurrent` | `—` | `0x3244a0` | `0x80b06c` | No | Yes | OS_ThreadUnmakeCurrent |
| `Update` | `CTimer` | `0x321fd0` | `0x80b070` | No | Yes | Update |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x80b08c` | No | Yes | EndUserPause |
| `PauseOpenAL` | `CAEAudioHardware` | `0x32dd00` | `0x80b0a0` | No | Yes | PauseOpenAL |
| `AnyWidgetsUsingAltBack` | `CTouchInterface` | `0x31ef70` | `0x80b0f8` | No | Yes | AnyWidgetsUsingAltBack |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x80b104` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d70` | — | — | DATA | No | Yes |
| `0x32998c` | OS_ApplicationEvent | — | COMPUTED_CALL | Yes | Yes |
| `0x887de0` | — | — | INDIRECTION | No | Yes |
| `0x910d78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OS_ApplicationEvent | — | WRITE | Yes | Yes |
