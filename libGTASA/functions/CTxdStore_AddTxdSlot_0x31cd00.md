# Function: `AddTxdSlot`

> **Qualified Name:** `CTxdStore::AddTxdSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cd00` |
| **Signature** | `int32 AddTxdSlot(char * pName, char * dbName, bool keepCPU)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cd00` .. `0x31cd0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cd00
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: int32 AddTxdSlot(char * pName, char * dbName, bool keepCPU)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddTxdSlot @ 0x7f8a68 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: bool | bool
 */

int32 CTxdStore::AddTxdSlot(char *pName,char *dbName,bool keepCPU)

{
  int32 iVar1;
  
  iVar1 = AddTxdSlot(pName,dbName,keepCPU);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cd0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f8a68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31cd0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31cd0c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| keepCPU | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| dbName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| keepCPU | bool | 1 |
| dbName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cd00 | — |
| stmt_0 | StmtNode | call | 0x31cd0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7f8a68, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31cd0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cd0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cd0c | (register, 0x4000, 4) = (ram, 0x7f8a68, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) | (register, 0x4000, 4) | (ram, 0x7f8a68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31cd0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31cd0c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd00\n0x31cd0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cd00 | 0x31cd0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd00\n0x31cd0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cd00 | 0x31cd0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | keepCPU | bool |
| parameter | dbName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f8a68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddTxdSlot["AddTxdSlot"]
    Initialise_caller["Initialise"]
    Initialise_caller --> AddTxdSlot
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> AddTxdSlot
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> AddTxdSlot
    Init1_caller["Init1"]
    Init1_caller --> AddTxdSlot
    AddStandardTexture_caller["AddStandardTexture"]
    AddStandardTexture_caller --> AddTxdSlot
    Initialise_caller["Initialise"]
    Initialise_caller --> AddTxdSlot
    SetTexDictionary_caller["SetTexDictionary"]
    SetTexDictionary_caller --> AddTxdSlot
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> AddTxdSlot
    LoadVehicleObject_caller["LoadVehicleObject"]
    LoadVehicleObject_caller --> AddTxdSlot
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> AddTxdSlot
    LoadSplashes_caller["LoadSplashes"]
    LoadSplashes_caller --> AddTxdSlot
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> AddTxdSlot
    Initialise_caller["Initialise"]
    Initialise_caller --> AddTxdSlot
    LoadTXDParent_caller["LoadTXDParent"]
    LoadTXDParent_caller --> AddTxdSlot
    SwapTexturesRound_caller["SwapTexturesRound"]
    SwapTexturesRound_caller --> AddTxdSlot
    AddTxdSlot_callee["AddTxdSlot"]
    AddTxdSlot -->|"call"| AddTxdSlot_callee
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
| `SetTexDictionary` | `CBaseModelInfo` | `0x55b4b4` |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` |
| `LoadVehicleObject` | `CFileLoader` | `0x654ea4` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `Initialise` | `CPlayerSkin` | `0x7d5970` |
| `LoadTXDParent` | `CFileLoader` | `0x656280` |
| `SwapTexturesRound` | `CMenuManager` | `0x613cac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddTxdSlot` | `CTxdStore` | `0x7f8a68` | `0x31cd0c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x620014` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65973c` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c120` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c1e8` | CHud::Initialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5990` | CPlayerSkin::Initialise | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b4f4` | CBaseModelInfo::SetTexDictionary | CBaseModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d80` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613e54` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613a1c` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613ad4` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613b7c` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653c6c` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657a24` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654f0c` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6562d4` | CFileLoader::LoadTXDParent | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6562fc` | CFileLoader::LoadTXDParent | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e3f4` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e420` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbd84` | CFont::AddStandardTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5144f4` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTxdStore::AddTxdSlot | CTxdStore | DATA | Yes | Yes |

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

