# Function: `Resume`

> **Qualified Name:** `CTimer::Resume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f900` |
| **Signature** | `void Resume(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f900` .. `0x32f90f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f900
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void Resume(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Resume @ 0x6047f4 | CTimer
 */

void CTimer::Resume(void)

{
  Resume();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f90c` | **CALL** | `` | `(ram, 0x6047f4, 8)` | Direct function call |
| 1 | `0x32f90c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32f900 | — |
| stmt_0 | StmtNode | call | 0x32f90c | 0 |
| expr_1 | ExprNode | None (ram, 0x6047f4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f90c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f90c | (ram, 0x6047f4, 8)() |  | (ram, 0x6047f4, 8) | inferred |
| 1 | 0x32f90c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f900\n0x32f90c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f900 | 0x32f90c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f900\n0x32f90f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f900 | 0x32f90f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6047f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Resume["Resume"]
    LoadShop_caller["LoadShop"]
    LoadShop_caller --> Resume
    Load_caller["Load"]
    Load_caller --> Resume
    TidyUpMemory_caller["TidyUpMemory"]
    TidyUpMemory_caller --> Resume
    BlendTextures_caller["BlendTextures"]
    BlendTextures_caller --> Resume
    LoadMissionScript_caller["LoadMissionScript"]
    LoadMissionScript_caller --> Resume
    ConstructPedModel_caller["ConstructPedModel"]
    ConstructPedModel_caller --> Resume
    EnsureIplsAreInMemory_caller["EnsureIplsAreInMemory"]
    EnsureIplsAreInMemory_caller --> Resume
    LoadPathFindData_caller["LoadPathFindData"]
    LoadPathFindData_caller --> Resume
    LoadCutsceneData_overlay_caller["LoadCutsceneData_overlay"]
    LoadCutsceneData_overlay_caller --> Resume
    BlendTextures_caller["BlendTextures"]
    BlendTextures_caller --> Resume
    ReducePaletteSize_caller["ReducePaletteSize"]
    ReducePaletteSize_caller --> Resume
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> Resume
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> Resume
    BlendTextures_caller["BlendTextures"]
    BlendTextures_caller --> Resume
    Render_caller["Render"]
    Render_caller --> Resume
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> Resume
    EnsureCollisionIsInMemory_caller["EnsureCollisionIsInMemory"]
    EnsureCollisionIsInMemory_caller --> Resume
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> Resume
    SaveGameForPause_caller["SaveGameForPause"]
    SaveGameForPause_caller --> Resume
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> Resume
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> Resume
    DrasticTidyUpMemory_caller["DrasticTidyUpMemory"]
    DrasticTidyUpMemory_caller --> Resume
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> Resume
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> Resume
    Resume_callee["Resume"]
    Resume -->|"call"| Resume_callee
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
| `Render` | `CPostEffects` | `0x7d72dc` |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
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
| `Resume` | `CTimer` | `0x6047f4` | `0x32f90c` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43ce80` | CIplStore::EnsureIplsAreInMemory | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a60a0` | CColStore::EnsureCollisionIsInMemory | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4caba8` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ea50` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ed08` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6b2c` | CGame::DrasticTidyUpMemory | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6500b4` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dac4` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e3d0` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7e40` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a760` | SaveGameForPause | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a7a0` | SaveGameForPause | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a6b8` | LoadMissionScript | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db4e8` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6104` | CGame::TidyUpMemory | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641844` | CClothes::ConstructPedModel | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643bec` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643d6c` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643e78` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6464cc` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fcf4` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650598` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cec90` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5140a8` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51adb0` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTimer::Resume | CTimer | DATA | Yes | Yes |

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

