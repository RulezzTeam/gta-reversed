# Function: `AddRef`

> **Qualified Name:** `CTxdStore::AddRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325fe0` |
| **Signature** | `void AddRef(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325fe0` .. `0x325fef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325fe0
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void AddRef(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddRef @ 0x7f9068 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CTxdStore::AddRef(int32 index)

{
  AddRef(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325fec` | **CALL** | `` | `(ram, 0x7f9068, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x325fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325fe0 | — |
| stmt_0 | StmtNode | call | 0x325fec | 0 |
| expr_1 | ExprNode | None (ram, 0x7f9068, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x325fec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325fec | (ram, 0x7f9068, 8)((register, 0x4000, 4)) |  | (ram, 0x7f9068, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x325fec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325fe0\n0x325fec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325fe0 | 0x325fec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325fe0\n0x325fef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325fe0 | 0x325fef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9068, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddRef["AddRef"]
    Initialise_caller["Initialise"]
    Initialise_caller --> AddRef
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> AddRef
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> AddRef
    Init1_caller["Init1"]
    Init1_caller --> AddRef
    AddStandardTexture_caller["AddStandardTexture"]
    AddStandardTexture_caller --> AddRef
    Initialise_caller["Initialise"]
    Initialise_caller --> AddRef
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> AddRef
    FinishLoadingLargeFile_caller["FinishLoadingLargeFile"]
    FinishLoadingLargeFile_caller --> AddRef
    LoadSplashes_caller["LoadSplashes"]
    LoadSplashes_caller --> AddRef
    RequestSpecialModel_caller["RequestSpecialModel"]
    RequestSpecialModel_caller --> AddRef
    AddTexDictionaryRef_caller["AddTexDictionaryRef"]
    AddTexDictionaryRef_caller --> AddRef
    AddRef_caller["AddRef"]
    AddRef_caller --> AddRef
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> AddRef
    Initialise_caller["Initialise"]
    Initialise_caller --> AddRef
    SwapTexturesRound_caller["SwapTexturesRound"]
    SwapTexturesRound_caller --> AddRef
    AddRef_callee["AddRef"]
    AddRef -->|"call"| AddRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CFont` | `0x65bfec` |
| `LoadFxProject` | `FxManager_c` | `0x659658` |
| `LoadAllTextures` | `CMenuManager` | `0x613990` |
| `Init1` | `CGame` | `0x65e394` |
| `AddStandardTexture` | `CFont` | `0x7cbd40` |
| `Initialise` | `CHud` | `0x65c1c8` |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` |
| `FinishLoadingLargeFile` | `CStreaming` | `0x495948` |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |
| `AddTexDictionaryRef` | `CBaseModelInfo` | `0x55b518` |
| `AddRef` | `CBaseModelInfo` | `0x55b528` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `Initialise` | `CPlayerSkin` | `0x7d5970` |
| `SwapTexturesRound` | `CMenuManager` | `0x613cac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddRef` | `CTxdStore` | `0x7f9068` | `0x325fec` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62002c` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659750` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c138` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c200` | CHud::Initialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495a3c` | CStreaming::FinishLoadingLargeFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4993a8` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d9c` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613e70` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613a38` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613af0` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613b98` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653c88` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e40c` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e438` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbd9c` | CFont::AddStandardTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d59b0` | CPlayerSkin::Initialise | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b51c` | CBaseModelInfo::AddTexDictionaryRef | CBaseModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b538` | CBaseModelInfo::AddRef | CBaseModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51450c` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTxdStore::AddRef | CTxdStore | DATA | Yes | Yes |

## Class Context: `CTxdStore`

```mermaid
classDiagram
    class CTxdStore {
        undefined ?
        RemoveRefWithoutDelete()
        PushCurrentTxd()
        RemoveRef()
        AddTxdSlot()
        FinishLoadTxd()
    }
    note "No inheritance relations found"
```

