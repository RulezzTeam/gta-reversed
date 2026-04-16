# Function: `Suspend`

> **Qualified Name:** `CTimer::Suspend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326440` |
| **Signature** | `void Suspend(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326440` .. `0x32644f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326440
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void Suspend(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Suspend @ 0x6047a4 | CTimer
 */

void CTimer::Suspend(void)

{
  Suspend();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32644c` | **CALL** | `` | `(ram, 0x6047a4, 8)` | Direct function call |
| 1 | `0x32644c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326440 | — |
| stmt_0 | StmtNode | call | 0x32644c | 0 |
| expr_1 | ExprNode | None (ram, 0x6047a4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32644c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32644c | (ram, 0x6047a4, 8)() |  | (ram, 0x6047a4, 8) | inferred |
| 1 | 0x32644c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326440\n0x32644c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326440 | 0x32644c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326440\n0x32644f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326440 | 0x32644f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6047a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Suspend["Suspend"]
    LoadShop_caller["LoadShop"]
    LoadShop_caller --> Suspend
    Load_caller["Load"]
    Load_caller --> Suspend
    TidyUpMemory_caller["TidyUpMemory"]
    TidyUpMemory_caller --> Suspend
    BlendTextures_caller["BlendTextures"]
    BlendTextures_caller --> Suspend
    LoadMissionScript_caller["LoadMissionScript"]
    LoadMissionScript_caller --> Suspend
    ConstructPedModel_caller["ConstructPedModel"]
    ConstructPedModel_caller --> Suspend
    EnsureIplsAreInMemory_caller["EnsureIplsAreInMemory"]
    EnsureIplsAreInMemory_caller --> Suspend
    LoadPathFindData_caller["LoadPathFindData"]
    LoadPathFindData_caller --> Suspend
    LoadCutsceneData_overlay_caller["LoadCutsceneData_overlay"]
    LoadCutsceneData_overlay_caller --> Suspend
    BlendTextures_caller["BlendTextures"]
    BlendTextures_caller --> Suspend
    ReducePaletteSize_caller["ReducePaletteSize"]
    ReducePaletteSize_caller --> Suspend
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> Suspend
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> Suspend
    BlendTextures_caller["BlendTextures"]
    BlendTextures_caller --> Suspend
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> Suspend
    Render_caller["Render"]
    Render_caller --> Suspend
    EnsureCollisionIsInMemory_caller["EnsureCollisionIsInMemory"]
    EnsureCollisionIsInMemory_caller --> Suspend
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> Suspend
    SaveGameForPause_caller["SaveGameForPause"]
    SaveGameForPause_caller --> Suspend
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> Suspend
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> Suspend
    DrasticTidyUpMemory_caller["DrasticTidyUpMemory"]
    DrasticTidyUpMemory_caller --> Suspend
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> Suspend
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> Suspend
    Suspend_callee["Suspend"]
    Suspend -->|"call"| Suspend_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadShop` | `CShopping` | `0x52eb04` |
| `Load` | `CText` | `0x76d5f4` |
| `TidyUpMemory` | `CGame` | `0x5d601c` |
| `BlendTextures` | `CClothesBuilder` | `0x643d70` |
| `LoadMissionScript` | `—` | `0x51a5bc` |
| `ConstructPedModel` | `CClothes` | `0x641764` |
| `EnsureIplsAreInMemory` | `CIplStore` | `0x43cd08` |
| `LoadPathFindData` | `CPathFind` | `0x4db474` |
| `LoadCutsceneData_overlay` | `CCutsceneMgr` | `0x64fc7c` |
| `BlendTextures` | `CClothesBuilder` | `0x6439fc` |
| `ReducePaletteSize` | `CClothesBuilder` | `0x6462e8` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `BlendTextures` | `CClothesBuilder` | `0x643bf0` |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `EnsureCollisionIsInMemory` | `CColStore` | `0x4a5ea4` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `SaveGameForPause` | `—` | `0x80a61c` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `LoadMissionText` | `CText` | `0x76dfe4` |
| `DrasticTidyUpMemory` | `CGame` | `0x5d6af4` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Suspend` | `CTimer` | `0x6047a4` | `0x32644c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a5f4` | LoadMissionScript | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ce74` | CIplStore::EnsureIplsAreInMemory | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6094` | CColStore::EnsureCollisionIsInMemory | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cab1c` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db48c` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e748` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52eb54` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d602c` | CGame::TidyUpMemory | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6b14` | CGame::DrasticTidyUpMemory | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641788` | CClothes::ConstructPedModel | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643a38` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643c30` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643d94` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646308` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fc8c` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fd20` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65056c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dab0` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e19c` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7d38` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a634` | SaveGameForPause | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cea48` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51409c` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ac00` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTimer::Suspend | CTimer | DATA | Yes | Yes |

## Class Context: `CTimer`

```mermaid
classDiagram
    class CTimer {
        undefined ?
        Shutdown()
        Stop()
        EndUserPause()
        GetCyclesPerMillisecond()
        Update()
    }
    note "No inheritance relations found"
```

