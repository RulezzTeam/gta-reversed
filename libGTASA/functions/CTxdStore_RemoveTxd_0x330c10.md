# Function: `RemoveTxd`

> **Qualified Name:** `CTxdStore::RemoveTxd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330c10` |
| **Signature** | `void RemoveTxd(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330c10` .. `0x330c1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330c10
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void RemoveTxd(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveTxd @ 0x7f9130 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CTxdStore::RemoveTxd(int32 index)

{
  RemoveTxd(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330c1c` | **CALL** | `` | `(ram, 0x7f9130, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x330c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330c10 | — |
| stmt_0 | StmtNode | call | 0x330c1c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f9130, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x330c1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330c1c | (ram, 0x7f9130, 8)((register, 0x4000, 4)) |  | (ram, 0x7f9130, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x330c1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c10\n0x330c1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330c10 | 0x330c1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c10\n0x330c1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330c10 | 0x330c1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9130, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveTxd["RemoveTxd"]
    RemoveModel_caller["RemoveModel"]
    RemoveModel_caller --> RemoveTxd
    RemoveScriptTextureDictionary_caller["RemoveScriptTextureDictionary"]
    RemoveScriptTextureDictionary_caller --> RemoveTxd
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveTxd
    DoPCScreenChange_caller["DoPCScreenChange"]
    DoPCScreenChange_caller --> RemoveTxd
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> RemoveTxd
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveTxd
    UnloadTextures_caller["UnloadTextures"]
    UnloadTextures_caller --> RemoveTxd
    Init_caller["Init"]
    Init_caller --> RemoveTxd
    SwapTexturesRound_caller["SwapTexturesRound"]
    SwapTexturesRound_caller --> RemoveTxd
    RemoveTxd_callee["RemoveTxd"]
    RemoveTxd -->|"call"| RemoveTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` |
| `RemoveScriptTextureDictionary` | `CTheScripts` | `0x4f0994` |
| `Shutdown` | `CLoadingScreen` | `0x620208` |
| `DoPCScreenChange` | `CLoadingScreen` | `0x620734` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `Shutdown` | `CCustomCarPlateMgr` | `0x7c8890` |
| `UnloadTextures` | `CMenuManager` | `0x6137b8` |
| `Init` | `CTheScripts` | `0x4f2ab0` |
| `SwapTexturesRound` | `CMenuManager` | `0x613cac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveTxd` | `CTxdStore` | `0x7f9130` | `0x330c1c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4921f4` | CStreaming::RemoveModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4923e4` | CStreaming::RemoveModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3320` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613858` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613880` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6138d8` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d40` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613e10` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620268` | CLoadingScreen::Shutdown | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620804` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f09f8` | CTheScripts::RemoveScriptTextureDictionary | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c891c` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f05f4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTxdStore::RemoveTxd | CTxdStore | DATA | Yes | Yes |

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

