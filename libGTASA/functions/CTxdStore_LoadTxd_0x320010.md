# Function: `LoadTxd`

> **Qualified Name:** `CTxdStore::LoadTxd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320010` |
| **Signature** | `bool LoadTxd(int32 index, char * pFilename)` |
| **Return Type** | `bool` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320010` .. `0x32001f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320010
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: bool LoadTxd(int32 index, char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadTxd @ 0x7f8fdc | CTxdStore
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 */

bool CTxdStore::LoadTxd(int32 index,char *pFilename)

{
  bool bVar1;
  
  bVar1 = LoadTxd(index,pFilename);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32001c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7f8fdc, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32001c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32001c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pFilename | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| pFilename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320010 | — |
| stmt_0 | StmtNode | call | 0x32001c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7f8fdc, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32001c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32001c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32001c | (register, 0x4000, 1) = (ram, 0x7f8fdc, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x7f8fdc, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32001c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32001c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320010\n0x32001c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320010 | 0x32001c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320010\n0x32001f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320010 | 0x32001f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f8fdc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadTxd["LoadTxd"]
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadTxd
    LoadSplashes_caller["LoadSplashes"]
    LoadSplashes_caller --> LoadTxd
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> LoadTxd
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> LoadTxd
    Init1_caller["Init1"]
    Init1_caller --> LoadTxd
    AddStandardTexture_caller["AddStandardTexture"]
    AddStandardTexture_caller --> LoadTxd
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> LoadTxd
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadTxd
    SwapTexturesRound_caller["SwapTexturesRound"]
    SwapTexturesRound_caller --> LoadTxd
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> LoadTxd
    LoadTxd_callee["LoadTxd"]
    LoadTxd -->|"call"| LoadTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CFont` | `0x65bfec` |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` |
| `LoadFxProject` | `FxManager_c` | `0x659658` |
| `LoadAllTextures` | `CMenuManager` | `0x613990` |
| `Init1` | `CGame` | `0x65e394` |
| `AddStandardTexture` | `CFont` | `0x7cbd40` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `Initialise` | `CHud` | `0x65c1c8` |
| `SwapTexturesRound` | `CMenuManager` | `0x613cac` |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadTxd` | `CTxdStore` | `0x7f8fdc` | `0x32001c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x620024` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659748` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c130` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c1f8` | CHud::Initialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d94` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613e68` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613a30` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613ae8` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613b90` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653c80` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e430` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbd94` | CFont::AddStandardTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514504` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTxdStore::LoadTxd | CTxdStore | DATA | Yes | Yes |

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

