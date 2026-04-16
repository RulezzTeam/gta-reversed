# Function: `ShutDownForRestart`

> **Qualified Name:** `CGame::ShutDownForRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5ef4` |
| **Signature** | `void ShutDownForRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x5d5ef4` .. `0x5d601b` |

## Function Metadata

**Comment:**

Game.cpp:1187
DWARF DIE: 9db7e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d5ef4
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void ShutDownForRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShutDown @ 0x319c10 | CVehicleRecording
 * CALLEE: Shutdown @ 0x32d860 | CMovingThings
 * CALLEE: Clear @ 0x32d5f0 | CPlayerInfo
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: UndoBuildingSwaps @ 0x31b090 | CTheScripts
 * CALLEE: UndoEntityInvisibilitySettings @ 0x31d020 | CTheScripts
 * CALLEE: Exit @ 0x327c80 | InteriorManager_c
 * CALLEE: Exit @ 0x3216f0 | ProcObjectMan_c
 * CALLEE: Exit @ 0x32d550 | WaterCreatureManager_c
 * CALLEE: Shutdown @ 0x330750 | CRopes
 * CALLEE: ClearForRestart @ 0x328340 | CWorld
 * CALLEE: ClearSkip @ 0x3216c0 | CGameLogic
 * CALLEE: Shutdown @ 0x31de00 | CTimer
 * CALLEE: ReInit @ 0x31dc90 | CStreaming
 * CALLEE: RemoveRadarSections @ 0x32a8c0 | CRadar
 * CALLEE: UnloadTextures @ 0x3297f0 | CMenuManager
 * CALLEE: Init @ 0x32b4f0 | CSetPieces
 * CALLEE: Clear @ 0x32b110 | CConversations
 * CALLEE: Clear @ 0x31f3f0 | CPedToPlayerConversations
 * CALLEE: Shutdown @ 0x3261e0 | CPedType
 * CALLEE: Shutdown @ 0x321c00 | CSpecialFX
 * CALLEE: Shutdown @ 0x32feb0 | CFireManager
 * CALLEE: Reset @ 0x323040 | Fx_c
 * CALLEE: ResetAll @ 0x324da0 | BreakManager_c
 * CALLEE: Reset @ 0x32ce00 | BoneNodeManager_c
 * CALLEE: Reset @ 0x3221f0 | IKChainManager_c
 * CALLEE: Exit @ 0x3290d0 | CRealTimeShadowManager
 * CALLEE: ResetZonesRevealed @ 0x31ee30 | CTheZones
 * CALLEE: ShutdownForRestart @ 0x31b6c0 | CEntryExitManager
 * CALLEE: ShutdownForRestart @ 0x32d950 | CShopping
 * CALLEE: ShutdownForRestart @ 0x3256d0 | CTagManager
 * CALLEE: ShutdownForRestart @ 0x31ae50 | CStuntJumpManager
 * TYPE: CRopes * | CRopes
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Game.cpp:1187
   DWARF DIE: 9db7e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGame::ShutDownForRestart(void)

{
  CRopes *this;
  
  CVehicleRecording::ShutDown();
  CMovingThings::Shutdown();
                    /* Begin: lexical_block_0
                       Unresolved local var: Int16 C@[???] */
  CPlayerInfo::Clear(CWorld::Players);
  CPlayerInfo::Clear(CWorld::Players + 1);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: int32 j@[???] */
  memset(CTheZones::ZonesVisited,0,100);
  CTheScripts::UndoBuildingSwaps();
  CTheScripts::UndoEntityInvisibilitySettings();
  InteriorManager_c::Exit(&g_interiorMan);
  ProcObjectMan_c::Exit(&g_procObjMan);
  WaterCreatureManager_c::Exit(&g_waterCreatureMan);
  CRopes::Shutdown(this);
  CWorld::ClearForRestart();
  CGameLogic::ClearSkip(false);
  CTimer::Shutdown();
  CStreaming::ReInit();
  CRadar::RemoveRadarSections();
  CMenuManager::UnloadTextures(&FrontEndMenuManager);
  CSetPieces::Init();
  CConversations::Clear();
  CPedToPlayerConversations::Clear();
  CPedType::Shutdown();
  CSpecialFX::Shutdown();
  CFireManager::Shutdown(&gFireManager);
  Fx_c::Reset(&g_fx);
  BreakManager_c::ResetAll(&g_breakMan);
  BoneNodeManager_c::Reset(&g_boneNodeMan);
  IKChainManager_c::Reset(&g_ikChainMan);
  CRealTimeShadowManager::Exit(&g_realTimeShadowMan);
  CTheZones::ResetZonesRevealed();
  CEntryExitManager::ShutdownForRestart();
  CShopping::ShutdownForRestart();
  CTagManager::ShutdownForRestart();
  CStuntJumpManager::ShutdownForRestart();
  TidyUpMemory(false,false);
  CVehicle::ms_forceVehicleLightsOff = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5f00` | **CALL** | `` | `(ram, 0x319c10, 8)` | Direct function call |
| 1 | `0x5d5f00` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d5f04` | **CALL** | `` | `(ram, 0x32d860, 8)` | Direct function call |
| 3 | `0x5d5f04` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d5f14` | **CALL** | `` | `(ram, 0x32d5f0, 8), (unique, 0x10000142, 8)` | Direct function call |
| 5 | `0x5d5f14` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d5f14` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d5f1c` | **CALL** | `` | `(ram, 0x32d5f0, 8), (unique, 0x10000152, 8)` | Direct function call |
| 8 | `0x5d5f1c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d5f1c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5d5f1c` | **PTRADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5d5f30` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000015a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 12 | `0x5d5f30` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d5f30` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xd1bf92, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d5f34` | **CALL** | `` | `(ram, 0x31b090, 8)` | Direct function call |
| 15 | `0x5d5f34` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d5f38` | **CALL** | `` | `(ram, 0x31d020, 8)` | Direct function call |
| 17 | `0x5d5f38` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d5f44` | **CALL** | `` | `(ram, 0x327c80, 8), (unique, 0x1000016a, 8)` | Direct function call |
| 19 | `0x5d5f44` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d5f44` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d5f50` | **CALL** | `` | `(ram, 0x3216f0, 8), (unique, 0x1000017a, 8)` | Direct function call |
| 22 | `0x5d5f50` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d5f50` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d5f5c` | **CALL** | `` | `(ram, 0x32d550, 8), (unique, 0x10000192, 8)` | Direct function call |
| 25 | `0x5d5f5c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d5f5c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d5f5c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5d5f60` | **CALL** | `` | `(ram, 0x330750, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x5d5f60` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d5f64` | **CALL** | `` | `(ram, 0x328340, 8)` | Direct function call |
| 31 | `0x5d5f64` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d5f6c` | **CALL** | `` | `(ram, 0x3216c0, 8), (const, 0x0, 1)` | Direct function call |
| 33 | `0x5d5f6c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d5f70` | **CALL** | `` | `(ram, 0x31de00, 8)` | Direct function call |
| 35 | `0x5d5f70` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d5f74` | **CALL** | `` | `(ram, 0x31dc90, 8)` | Direct function call |
| 37 | `0x5d5f74` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d5f78` | **CALL** | `` | `(ram, 0x32a8c0, 8)` | Direct function call |
| 39 | `0x5d5f78` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d5f84` | **CALL** | `` | `(ram, 0x3297f0, 8), (unique, 0x10000162, 8)` | Direct function call |
| 41 | `0x5d5f84` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5d5f84` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5d5f88` | **CALL** | `` | `(ram, 0x32b4f0, 8)` | Direct function call |
| 44 | `0x5d5f88` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d5f8c` | **CALL** | `` | `(ram, 0x32b110, 8)` | Direct function call |
| 46 | `0x5d5f8c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5d5f90` | **CALL** | `` | `(ram, 0x31f3f0, 8)` | Direct function call |
| 48 | `0x5d5f90` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d5f94` | **CALL** | `` | `(ram, 0x3261e0, 8)` | Direct function call |
| 50 | `0x5d5f94` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d5f98` | **CALL** | `` | `(ram, 0x321c00, 8)` | Direct function call |
| 52 | `0x5d5f98` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d5fa4` | **CALL** | `` | `(ram, 0x32feb0, 8), (unique, 0x1000013a, 8)` | Direct function call |
| 54 | `0x5d5fa4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d5fa4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5d5fb0` | **CALL** | `` | `(ram, 0x323040, 8), (unique, 0x10000132, 8)` | Direct function call |
| 57 | `0x5d5fb0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d5fb0` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5d5fbc` | **CALL** | `` | `(ram, 0x324da0, 8), (unique, 0x10000172, 8)` | Direct function call |
| 60 | `0x5d5fbc` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d5fbc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xd31cf0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5d5fc8` | **CALL** | `` | `(ram, 0x32ce00, 8), (unique, 0x10000182, 8)` | Direct function call |
| 63 | `0x5d5fc8` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d5fc8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xd92328, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5d5fd4` | **CALL** | `` | `(ram, 0x3221f0, 8), (unique, 0x1000018a, 8)` | Direct function call |
| 66 | `0x5d5fd4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5d5fd4` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5d5fe0` | **CALL** | `` | `(ram, 0x3290d0, 8), (unique, 0x1000019a, 8)` | Direct function call |
| 69 | `0x5d5fe0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d5fe0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0xdeb040, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5d5fe4` | **CALL** | `` | `(ram, 0x31ee30, 8)` | Direct function call |
| 72 | `0x5d5fe4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d5fe8` | **CALL** | `` | `(ram, 0x31b6c0, 8)` | Direct function call |
| 74 | `0x5d5fe8` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d5fec` | **CALL** | `` | `(ram, 0x32d950, 8)` | Direct function call |
| 76 | `0x5d5fec` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d5ff0` | **CALL** | `` | `(ram, 0x3256d0, 8)` | Direct function call |
| 78 | `0x5d5ff0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d5ff4` | **CALL** | `` | `(ram, 0x31ae50, 8)` | Direct function call |
| 80 | `0x5d5ff4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d6000` | **CALL** | `` | `(ram, 0x5d601c, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 82 | `0x5d6000` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d6010` | **COPY** | `(ram, 0xdb3238, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x5d6018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x5d6018` | **COPY** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 63 | 404 | 341 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d5ef4 | — |
| stmt_0 | StmtNode | call | 0x5d5f00 | 0 |
| expr_1 | ExprNode | None (ram, 0x319c10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d5f00 | 1 |
| expr_3 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | call | 0x5d5f04 | 2 |
| expr_5 | ExprNode | None (ram, 0x32d860, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d5f04 | 3 |
| expr_7 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x13, 4) | — | — |
| stmt_8 | StmtNode | call | 0x5d5f14 | 4 |
| expr_9 | ExprNode | None (ram, 0x32d5f0, 8), (unique, 0x10000142, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d5f14 | 5 |
| expr_11 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d5f14 | 6 |
| expr_13 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_14 | StmtNode | call | 0x5d5f1c | 7 |
| expr_15 | ExprNode | None (ram, 0x32d5f0, 8), (unique, 0x10000152, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d5f1c | 8 |
| expr_17 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d5f1c | 9 |
| expr_19 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d5f1c | 10 |
| expr_21 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | call | 0x5d5f30 | 11 |
| expr_23 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000015a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x5d5f30 | 12 |
| expr_25 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d5f30 | 13 |
| expr_27 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xd1bf92, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5d5f34 | 14 |
| expr_29 | ExprNode | None (ram, 0x31b090, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d5f34 | 15 |
| expr_31 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | call | 0x5d5f38 | 16 |
| expr_33 | ExprNode | None (ram, 0x31d020, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d5f38 | 17 |
| expr_35 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | call | 0x5d5f44 | 18 |
| expr_37 | ExprNode | None (ram, 0x327c80, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d5f44 | 19 |
| expr_39 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x33, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d5f44 | 20 |
| expr_41 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5d5f50 | 21 |
| expr_43 | ExprNode | None (ram, 0x3216f0, 8), (unique, 0x1000017a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d5f50 | 22 |
| expr_45 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d5f50 | 23 |
| expr_47 | ExprNode | (unique, 0x1000017a, 8) (const, 0x0, 8), (const, 0xd36618, 8) | — | — |
| stmt_48 | StmtNode | call | 0x5d5f5c | 24 |
| expr_49 | ExprNode | None (ram, 0x32d550, 8), (unique, 0x10000192, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d5f5c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d5f5c | 26 |
| expr_53 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d5f5c | 27 |
| expr_55 | ExprNode | (unique, 0x10000192, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5d5f60 | 28 |
| expr_57 | ExprNode | None (ram, 0x330750, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d5f60 | 29 |
| expr_59 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | call | 0x5d5f64 | 30 |
| expr_61 | ExprNode | None (ram, 0x328340, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d5f64 | 31 |
| expr_63 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | call | 0x5d5f6c | 32 |
| expr_65 | ExprNode | None (ram, 0x3216c0, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d5f6c | 33 |
| expr_67 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | call | 0x5d5f70 | 34 |
| expr_69 | ExprNode | None (ram, 0x31de00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d5f70 | 35 |
| expr_71 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x47, 4) | — | — |
| stmt_72 | StmtNode | call | 0x5d5f74 | 36 |
| expr_73 | ExprNode | None (ram, 0x31dc90, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d5f74 | 37 |
| expr_75 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | call | 0x5d5f78 | 38 |
| expr_77 | ExprNode | None (ram, 0x32a8c0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d5f78 | 39 |
| expr_79 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | call | 0x5d5f84 | 40 |
| expr_81 | ExprNode | None (ram, 0x3297f0, 8), (unique, 0x10000162, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d5f84 | 41 |
| expr_83 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x50, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d5f84 | 42 |
| expr_85 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_86 | StmtNode | call | 0x5d5f88 | 43 |
| expr_87 | ExprNode | None (ram, 0x32b4f0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d5f88 | 44 |
| expr_89 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x52, 4) | — | — |
| stmt_90 | StmtNode | call | 0x5d5f8c | 45 |
| expr_91 | ExprNode | None (ram, 0x32b110, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d5f8c | 46 |
| expr_93 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x54, 4) | — | — |
| stmt_94 | StmtNode | call | 0x5d5f90 | 47 |
| expr_95 | ExprNode | None (ram, 0x31f3f0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d5f90 | 48 |
| expr_97 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x56, 4) | — | — |
| stmt_98 | StmtNode | call | 0x5d5f94 | 49 |
| expr_99 | ExprNode | None (ram, 0x3261e0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d5f94 | 50 |
| expr_101 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x58, 4) | — | — |
| stmt_102 | StmtNode | call | 0x5d5f98 | 51 |
| expr_103 | ExprNode | None (ram, 0x321c00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d5f98 | 52 |
| expr_105 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x5a, 4) | — | — |
| stmt_106 | StmtNode | call | 0x5d5fa4 | 53 |
| expr_107 | ExprNode | None (ram, 0x32feb0, 8), (unique, 0x1000013a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d5fa4 | 54 |
| expr_109 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x5f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d5fa4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x5d5fb0 | 56 |
| expr_113 | ExprNode | None (ram, 0x323040, 8), (unique, 0x10000132, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d5fb0 | 57 |
| expr_115 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x64, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d5fb0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x5d5fbc | 59 |
| expr_119 | ExprNode | None (ram, 0x324da0, 8), (unique, 0x10000172, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d5fbc | 60 |
| expr_121 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x69, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d5fbc | 61 |
| expr_123 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8), (const, 0xd31cf0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x5d5fc8 | 62 |
| expr_125 | ExprNode | None (ram, 0x32ce00, 8), (unique, 0x10000182, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d5fc8 | 63 |
| expr_127 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x6e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d5fc8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000182, 8) (const, 0x0, 8), (const, 0xd92328, 8) | — | — |
| stmt_130 | StmtNode | call | 0x5d5fd4 | 65 |
| expr_131 | ExprNode | None (ram, 0x3221f0, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d5fd4 | 66 |
| expr_133 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x73, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d5fd4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000018a, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_136 | StmtNode | call | 0x5d5fe0 | 68 |
| expr_137 | ExprNode | None (ram, 0x3290d0, 8), (unique, 0x1000019a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d5fe0 | 69 |
| expr_139 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x78, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d5fe0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000019a, 8) (const, 0x0, 8), (const, 0xdeb040, 8) | — | — |
| stmt_142 | StmtNode | call | 0x5d5fe4 | 71 |
| expr_143 | ExprNode | None (ram, 0x31ee30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d5fe4 | 72 |
| expr_145 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x7a, 4) | — | — |
| stmt_146 | StmtNode | call | 0x5d5fe8 | 73 |
| expr_147 | ExprNode | None (ram, 0x31b6c0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d5fe8 | 74 |
| expr_149 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x7c, 4) | — | — |
| stmt_150 | StmtNode | call | 0x5d5fec | 75 |
| expr_151 | ExprNode | None (ram, 0x32d950, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d5fec | 76 |
| expr_153 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x7e, 4) | — | — |
| stmt_154 | StmtNode | call | 0x5d5ff0 | 77 |
| expr_155 | ExprNode | None (ram, 0x3256d0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d5ff0 | 78 |
| expr_157 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x80, 4) | — | — |
| stmt_158 | StmtNode | call | 0x5d5ff4 | 79 |
| expr_159 | ExprNode | None (ram, 0x31ae50, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d5ff4 | 80 |
| expr_161 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x82, 4) | — | — |
| stmt_162 | StmtNode | call | 0x5d6000 | 81 |
| expr_163 | ExprNode | None (ram, 0x5d601c, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d6000 | 82 |
| expr_165 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1), (const, 0x88, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d6010 | 83 |
| expr_167 | ExprNode | (ram, 0xdb3238, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | return | 0x5d6018 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d6018 | 85 |
| expr_171 | ExprNode | (ram, 0xdb3238, 1) (ram, 0xdb3238, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d5f00 | (ram, 0x319c10, 8)() |  | (ram, 0x319c10, 8) | inferred |
| 1 | 0x5d5f00 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x11, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x11, 4) | inferred |
| 2 | 0x5d5f04 | (ram, 0x32d860, 8)() |  | (ram, 0x32d860, 8) | inferred |
| 3 | 0x5d5f04 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x13, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x13, 4) | inferred |
| 4 | 0x5d5f14 | (ram, 0x32d5f0, 8)((unique, 0x10000142, 8)) |  | (ram, 0x32d5f0, 8), (unique, 0x10000142, 8) | inferred |
| 5 | 0x5d5f14 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x19, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x19, 4) | inferred |
| 6 | 0x5d5f14 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 7 | 0x5d5f1c | (ram, 0x32d5f0, 8)((unique, 0x10000152, 8)) |  | (ram, 0x32d5f0, 8), (unique, 0x10000152, 8) | inferred |
| 8 | 0x5d5f1c | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x22, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x22, 4) | inferred |
| 9 | 0x5d5f1c | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 10 | 0x5d5f1c | (unique, 0x10000152, 8) = ptradd((unique, 0x1000014a, 8), (const, 0x1, 8), (const, 0x1d8, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x1, 8), (const, 0x1d8, 8) | inferred |
| 11 | 0x5d5f30 | (ram, 0x31fff0, 8)((unique, 0x1000015a, 8), (const, 0x0, 4), (const, 0x64, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000015a, 8), (const, 0x0, 4), (cons... | inferred |
| 12 | 0x5d5f30 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x2a, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x2a, 4) | inferred |
| 13 | 0x5d5f30 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bf92, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xd1bf92, 8) | inferred |
| 14 | 0x5d5f34 | (ram, 0x31b090, 8)() |  | (ram, 0x31b090, 8) | inferred |
| 15 | 0x5d5f34 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x2c, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x2c, 4) | inferred |
| 16 | 0x5d5f38 | (ram, 0x31d020, 8)() |  | (ram, 0x31d020, 8) | inferred |
| 17 | 0x5d5f38 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x2e, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x2e, 4) | inferred |
| 18 | 0x5d5f44 | (ram, 0x327c80, 8)((unique, 0x1000016a, 8)) |  | (ram, 0x327c80, 8), (unique, 0x1000016a, 8) | inferred |
| 19 | 0x5d5f44 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x33, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x33, 4) | inferred |
| 20 | 0x5d5f44 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 21 | 0x5d5f50 | (ram, 0x3216f0, 8)((unique, 0x1000017a, 8)) |  | (ram, 0x3216f0, 8), (unique, 0x1000017a, 8) | inferred |
| 22 | 0x5d5f50 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x38, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x38, 4) | inferred |
| 23 | 0x5d5f50 | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 24 | 0x5d5f5c | (ram, 0x32d550, 8)((unique, 0x10000192, 8)) |  | (ram, 0x32d550, 8), (unique, 0x10000192, 8) | inferred |
| 25 | 0x5d5f5c | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x3d, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x3d, 4) | inferred |
| 26 | 0x5d5f5c | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x3d, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x3d, 4) | inferred |
| 27 | 0x5d5f5c | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 28 | 0x5d5f60 | (ram, 0x330750, 8)((register, 0x4000, 8)) |  | (ram, 0x330750, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x5d5f60 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x3f, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x3f, 4) | inferred |
| 30 | 0x5d5f64 | (ram, 0x328340, 8)() |  | (ram, 0x328340, 8) | inferred |
| 31 | 0x5d5f64 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x41, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x41, 4) | inferred |
| 32 | 0x5d5f6c | (ram, 0x3216c0, 8)((const, 0x0, 1)) |  | (ram, 0x3216c0, 8), (const, 0x0, 1) | inferred |
| 33 | 0x5d5f6c | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x45, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x45, 4) | inferred |
| 34 | 0x5d5f70 | (ram, 0x31de00, 8)() |  | (ram, 0x31de00, 8) | inferred |
| 35 | 0x5d5f70 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x47, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x47, 4) | inferred |
| 36 | 0x5d5f74 | (ram, 0x31dc90, 8)() |  | (ram, 0x31dc90, 8) | inferred |
| 37 | 0x5d5f74 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x49, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x49, 4) | inferred |
| 38 | 0x5d5f78 | (ram, 0x32a8c0, 8)() |  | (ram, 0x32a8c0, 8) | inferred |
| 39 | 0x5d5f78 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x4b, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x4b, 4) | inferred |
| 40 | 0x5d5f84 | (ram, 0x3297f0, 8)((unique, 0x10000162, 8)) |  | (ram, 0x3297f0, 8), (unique, 0x10000162, 8) | inferred |
| 41 | 0x5d5f84 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x50, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x50, 4) | inferred |
| 42 | 0x5d5f84 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 43 | 0x5d5f88 | (ram, 0x32b4f0, 8)() |  | (ram, 0x32b4f0, 8) | inferred |
| 44 | 0x5d5f88 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x52, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x52, 4) | inferred |
| 45 | 0x5d5f8c | (ram, 0x32b110, 8)() |  | (ram, 0x32b110, 8) | inferred |
| 46 | 0x5d5f8c | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x54, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x54, 4) | inferred |
| 47 | 0x5d5f90 | (ram, 0x31f3f0, 8)() |  | (ram, 0x31f3f0, 8) | inferred |
| 48 | 0x5d5f90 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x56, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x56, 4) | inferred |
| 49 | 0x5d5f94 | (ram, 0x3261e0, 8)() |  | (ram, 0x3261e0, 8) | inferred |
| 50 | 0x5d5f94 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x58, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x58, 4) | inferred |
| 51 | 0x5d5f98 | (ram, 0x321c00, 8)() |  | (ram, 0x321c00, 8) | inferred |
| 52 | 0x5d5f98 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x5a, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x5a, 4) | inferred |
| 53 | 0x5d5fa4 | (ram, 0x32feb0, 8)((unique, 0x1000013a, 8)) |  | (ram, 0x32feb0, 8), (unique, 0x1000013a, 8) | inferred |
| 54 | 0x5d5fa4 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x5f, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x5f, 4) | inferred |
| 55 | 0x5d5fa4 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 56 | 0x5d5fb0 | (ram, 0x323040, 8)((unique, 0x10000132, 8)) |  | (ram, 0x323040, 8), (unique, 0x10000132, 8) | inferred |
| 57 | 0x5d5fb0 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x64, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x64, 4) | inferred |
| 58 | 0x5d5fb0 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 59 | 0x5d5fbc | (ram, 0x324da0, 8)((unique, 0x10000172, 8)) |  | (ram, 0x324da0, 8), (unique, 0x10000172, 8) | inferred |
| 60 | 0x5d5fbc | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x69, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x69, 4) | inferred |
| 61 | 0x5d5fbc | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xd31cf0, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xd31cf0, 8) | inferred |
| 62 | 0x5d5fc8 | (ram, 0x32ce00, 8)((unique, 0x10000182, 8)) |  | (ram, 0x32ce00, 8), (unique, 0x10000182, 8) | inferred |
| 63 | 0x5d5fc8 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x6e, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x6e, 4) | inferred |
| 64 | 0x5d5fc8 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xd92328, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xd92328, 8) | inferred |
| 65 | 0x5d5fd4 | (ram, 0x3221f0, 8)((unique, 0x1000018a, 8)) |  | (ram, 0x3221f0, 8), (unique, 0x1000018a, 8) | inferred |
| 66 | 0x5d5fd4 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x73, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x73, 4) | inferred |
| 67 | 0x5d5fd4 | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 68 | 0x5d5fe0 | (ram, 0x3290d0, 8)((unique, 0x1000019a, 8)) |  | (ram, 0x3290d0, 8), (unique, 0x1000019a, 8) | inferred |
| 69 | 0x5d5fe0 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x78, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x78, 4) | inferred |
| 70 | 0x5d5fe0 | (unique, 0x1000019a, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb040, 8)) | (unique, 0x1000019a, 8) | (const, 0x0, 8), (const, 0xdeb040, 8) | inferred |
| 71 | 0x5d5fe4 | (ram, 0x31ee30, 8)() |  | (ram, 0x31ee30, 8) | inferred |
| 72 | 0x5d5fe4 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x7a, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x7a, 4) | inferred |
| 73 | 0x5d5fe8 | (ram, 0x31b6c0, 8)() |  | (ram, 0x31b6c0, 8) | inferred |
| 74 | 0x5d5fe8 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x7c, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x7c, 4) | inferred |
| 75 | 0x5d5fec | (ram, 0x32d950, 8)() |  | (ram, 0x32d950, 8) | inferred |
| 76 | 0x5d5fec | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x7e, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x7e, 4) | inferred |
| 77 | 0x5d5ff0 | (ram, 0x3256d0, 8)() |  | (ram, 0x3256d0, 8) | inferred |
| 78 | 0x5d5ff0 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x80, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x80, 4) | inferred |
| 79 | 0x5d5ff4 | (ram, 0x31ae50, 8)() |  | (ram, 0x31ae50, 8) | inferred |
| 80 | 0x5d5ff4 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x82, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x82, 4) | inferred |
| 81 | 0x5d6000 | (ram, 0x5d601c, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x5d601c, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 82 | 0x5d6000 | (ram, 0xdb3238, 1) = indirect((ram, 0xdb3238, 1), (const, 0x88, 4)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1), (const, 0x88, 4) | inferred |
| 83 | 0x5d6010 | (ram, 0xdb3238, 1) = copy((const, 0x0, 1)) | (ram, 0xdb3238, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x5d6018 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x5d6018 | (ram, 0xdb3238, 1) = copy((ram, 0xdb3238, 1)) | (ram, 0xdb3238, 1) | (ram, 0xdb3238, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5ef4\n0x5d6018"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5ef4 | 0x5d6018 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5ef4\n0x5d601b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d5ef4 | 0x5d601b | 74 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319c10, 8) |
| call_arg | callee: (ram, 0x32d860, 8) |
| call_arg | callee: (ram, 0x32d5f0, 8) |
| call_arg | callee: (ram, 0x32d5f0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31b090, 8) |
| call_arg | callee: (ram, 0x31d020, 8) |
| call_arg | callee: (ram, 0x327c80, 8) |
| call_arg | callee: (ram, 0x3216f0, 8) |
| call_arg | callee: (ram, 0x32d550, 8) |
| call_arg | callee: (ram, 0x330750, 8) |
| call_arg | callee: (ram, 0x328340, 8) |
| call_arg | callee: (ram, 0x3216c0, 8) |
| call_arg | callee: (ram, 0x31de00, 8) |
| call_arg | callee: (ram, 0x31dc90, 8) |
| call_arg | callee: (ram, 0x32a8c0, 8) |
| call_arg | callee: (ram, 0x3297f0, 8) |
| call_arg | callee: (ram, 0x32b4f0, 8) |
| call_arg | callee: (ram, 0x32b110, 8) |
| call_arg | callee: (ram, 0x31f3f0, 8) |
| call_arg | callee: (ram, 0x3261e0, 8) |
| call_arg | callee: (ram, 0x321c00, 8) |
| call_arg | callee: (ram, 0x32feb0, 8) |
| call_arg | callee: (ram, 0x323040, 8) |
| call_arg | callee: (ram, 0x324da0, 8) |
| call_arg | callee: (ram, 0x32ce00, 8) |
| call_arg | callee: (ram, 0x3221f0, 8) |
| call_arg | callee: (ram, 0x3290d0, 8) |
| call_arg | callee: (ram, 0x31ee30, 8) |
| call_arg | callee: (ram, 0x31b6c0, 8) |

## Call Graph

```mermaid
flowchart LR
    ShutDownForRestart["ShutDownForRestart"]
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> ShutDownForRestart
    ShutDownForRestart_caller["ShutDownForRestart"]
    ShutDownForRestart_caller --> ShutDownForRestart
    ShutDown_callee["ShutDown"]
    ShutDownForRestart -->|"call"| ShutDown_callee
    Shutdown_callee["Shutdown"]
    ShutDownForRestart -->|"call"| Shutdown_callee
    Clear_callee["Clear"]
    ShutDownForRestart -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ShutDownForRestart -->|"call"| Clear_callee
    memset_callee["memset"]
    ShutDownForRestart -->|"call"| memset_callee
    UndoBuildingSwaps_callee["UndoBuildingSwaps"]
    ShutDownForRestart -->|"call"| UndoBuildingSwaps_callee
    UndoEntityInvisibilitySettings_callee["UndoEntityInvisibilitySettings"]
    ShutDownForRestart -->|"call"| UndoEntityInvisibilitySettings_callee
    Exit_callee["Exit"]
    ShutDownForRestart -->|"call"| Exit_callee
    Exit_callee["Exit"]
    ShutDownForRestart -->|"call"| Exit_callee
    Exit_callee["Exit"]
    ShutDownForRestart -->|"call"| Exit_callee
    Shutdown_callee["Shutdown"]
    ShutDownForRestart -->|"call"| Shutdown_callee
    ClearForRestart_callee["ClearForRestart"]
    ShutDownForRestart -->|"call"| ClearForRestart_callee
    ClearSkip_callee["ClearSkip"]
    ShutDownForRestart -->|"call"| ClearSkip_callee
    Shutdown_callee["Shutdown"]
    ShutDownForRestart -->|"call"| Shutdown_callee
    ReInit_callee["ReInit"]
    ShutDownForRestart -->|"call"| ReInit_callee
    RemoveRadarSections_callee["RemoveRadarSections"]
    ShutDownForRestart -->|"call"| RemoveRadarSections_callee
    UnloadTextures_callee["UnloadTextures"]
    ShutDownForRestart -->|"call"| UnloadTextures_callee
    Init_callee["Init"]
    ShutDownForRestart -->|"call"| Init_callee
    Clear_callee["Clear"]
    ShutDownForRestart -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ShutDownForRestart -->|"call"| Clear_callee
    Shutdown_callee["Shutdown"]
    ShutDownForRestart -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ShutDownForRestart -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ShutDownForRestart -->|"call"| Shutdown_callee
    Reset_callee["Reset"]
    ShutDownForRestart -->|"call"| Reset_callee
    ResetAll_callee["ResetAll"]
    ShutDownForRestart -->|"call"| ResetAll_callee
    Reset_callee["Reset"]
    ShutDownForRestart -->|"call"| Reset_callee
    Reset_callee["Reset"]
    ShutDownForRestart -->|"call"| Reset_callee
    Exit_callee["Exit"]
    ShutDownForRestart -->|"call"| Exit_callee
    ResetZonesRevealed_callee["ResetZonesRevealed"]
    ShutDownForRestart -->|"call"| ResetZonesRevealed_callee
    ShutdownForRestart_callee["ShutdownForRestart"]
    ShutDownForRestart -->|"call"| ShutdownForRestart_callee
    ShutdownForRestart_callee["ShutdownForRestart"]
    ShutDownForRestart -->|"call"| ShutdownForRestart_callee
    ShutdownForRestart_callee["ShutdownForRestart"]
    ShutDownForRestart -->|"call"| ShutdownForRestart_callee
    ShutdownForRestart_callee["ShutdownForRestart"]
    ShutDownForRestart -->|"call"| ShutdownForRestart_callee
    TidyUpMemory_callee["TidyUpMemory"]
    ShutDownForRestart -->|"call"| TidyUpMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |
| `ShutDownForRestart` | `CGame` | `0x328790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShutDown` | `CVehicleRecording` | `0x319c10` | `0x5d5f00` | No | Yes | ShutDown |
| `Shutdown` | `CMovingThings` | `0x32d860` | `0x5d5f04` | No | Yes | Shutdown |
| `Clear` | `CPlayerInfo` | `0x32d5f0` | `0x5d5f14` | No | Yes | Clear |
| `Clear` | `CPlayerInfo` | `0x32d5f0` | `0x5d5f1c` | No | Yes | Clear |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5d5f30` | No | Yes | memset |
| `UndoBuildingSwaps` | `CTheScripts` | `0x31b090` | `0x5d5f34` | No | Yes | UndoBuildingSwaps |
| `UndoEntityInvisibilitySettings` | `CTheScripts` | `0x31d020` | `0x5d5f38` | No | Yes | UndoEntityInvisibilitySettings |
| `Exit` | `InteriorManager_c` | `0x327c80` | `0x5d5f44` | No | Yes | Exit |
| `Exit` | `ProcObjectMan_c` | `0x3216f0` | `0x5d5f50` | No | Yes | Exit |
| `Exit` | `WaterCreatureManager_c` | `0x32d550` | `0x5d5f5c` | No | Yes | Exit |
| `Shutdown` | `CRopes` | `0x330750` | `0x5d5f60` | No | Yes | Shutdown |
| `ClearForRestart` | `CWorld` | `0x328340` | `0x5d5f64` | No | Yes | ClearForRestart |
| `ClearSkip` | `CGameLogic` | `0x3216c0` | `0x5d5f6c` | No | Yes | ClearSkip |
| `Shutdown` | `CTimer` | `0x31de00` | `0x5d5f70` | No | Yes | Shutdown |
| `ReInit` | `CStreaming` | `0x31dc90` | `0x5d5f74` | No | Yes | ReInit |
| `RemoveRadarSections` | `CRadar` | `0x32a8c0` | `0x5d5f78` | No | Yes | RemoveRadarSections |
| `UnloadTextures` | `CMenuManager` | `0x3297f0` | `0x5d5f84` | No | Yes | UnloadTextures |
| `Init` | `CSetPieces` | `0x32b4f0` | `0x5d5f88` | No | Yes | Init |
| `Clear` | `CConversations` | `0x32b110` | `0x5d5f8c` | No | Yes | Clear |
| `Clear` | `CPedToPlayerConversations` | `0x31f3f0` | `0x5d5f90` | No | Yes | Clear |
| `Shutdown` | `CPedType` | `0x3261e0` | `0x5d5f94` | No | Yes | Shutdown |
| `Shutdown` | `CSpecialFX` | `0x321c00` | `0x5d5f98` | No | Yes | Shutdown |
| `Shutdown` | `CFireManager` | `0x32feb0` | `0x5d5fa4` | No | Yes | Shutdown |
| `Reset` | `Fx_c` | `0x323040` | `0x5d5fb0` | No | Yes | Reset |
| `ResetAll` | `BreakManager_c` | `0x324da0` | `0x5d5fbc` | No | Yes | ResetAll |
| `Reset` | `BoneNodeManager_c` | `0x32ce00` | `0x5d5fc8` | No | Yes | Reset |
| `Reset` | `IKChainManager_c` | `0x3221f0` | `0x5d5fd4` | No | Yes | Reset |
| `Exit` | `CRealTimeShadowManager` | `0x3290d0` | `0x5d5fe0` | No | Yes | Exit |
| `ResetZonesRevealed` | `CTheZones` | `0x31ee30` | `0x5d5fe4` | No | Yes | ResetZonesRevealed |
| `ShutdownForRestart` | `CEntryExitManager` | `0x31b6c0` | `0x5d5fe8` | No | Yes | ShutdownForRestart |
| `ShutdownForRestart` | `CShopping` | `0x32d950` | `0x5d5fec` | No | Yes | ShutdownForRestart |
| `ShutdownForRestart` | `CTagManager` | `0x3256d0` | `0x5d5ff0` | No | Yes | ShutdownForRestart |
| `ShutdownForRestart` | `CStuntJumpManager` | `0x31ae50` | `0x5d5ff4` | No | Yes | ShutdownForRestart |
| `TidyUpMemory` | `CGame` | `0x5d601c` | `0x5d6000` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945478` | — | — | DATA | No | Yes |
| `0x32879c` | CGame::ShutDownForRestart | CGame | COMPUTED_CALL | Yes | Yes |
| `0x8786e0` | — | — | INDIRECTION | No | Yes |
| `0x8cfcb0` | — | — | DATA | No | Yes |
| `0x5d6250` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGame::ShutDownForRestart | CGame | WRITE | Yes | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

