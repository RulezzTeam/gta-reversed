# Function: `RemoveTxdSlot`

> **Qualified Name:** `CTxdStore::RemoveTxdSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326f90` |
| **Signature** | `void RemoveTxdSlot(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326f90` .. `0x326f9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326f90
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void RemoveTxdSlot(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveTxdSlot @ 0x7f8e14 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CTxdStore::RemoveTxdSlot(int32 index)

{
  RemoveTxdSlot(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326f9c` | **CALL** | `` | `(ram, 0x7f8e14, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x326f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326f90 | — |
| stmt_0 | StmtNode | call | 0x326f9c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f8e14, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x326f9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326f9c | (ram, 0x7f8e14, 8)((register, 0x4000, 4)) |  | (ram, 0x7f8e14, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x326f9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f90\n0x326f9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326f90 | 0x326f9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f90\n0x326f9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326f90 | 0x326f9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f8e14, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveTxdSlot["RemoveTxdSlot"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveTxdSlot
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveTxdSlot
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveTxdSlot
    DoPCScreenChange_caller["DoPCScreenChange"]
    DoPCScreenChange_caller --> RemoveTxdSlot
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveTxdSlot
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveTxdSlot
    Exit_caller["Exit"]
    Exit_caller --> RemoveTxdSlot
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveTxdSlot
    RemoveTxdSlot_callee["RemoveTxdSlot"]
    RemoveTxdSlot -->|"call"| RemoveTxdSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CPlayerSkin` | `0x7d59b4` |
| `Shutdown` | `CPlantMgr` | `0x48f370` |
| `Shutdown` | `CLoadingScreen` | `0x620208` |
| `DoPCScreenChange` | `CLoadingScreen` | `0x620734` |
| `Shutdown` | `CGame` | `0x5d5b00` |
| `Shutdown` | `CHud` | `0x61bee4` |
| `Exit` | `FxManager_c` | `0x53dd00` |
| `Shutdown` | `CFont` | `0x7cc824` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveTxdSlot` | `CTxdStore` | `0x7f8e14` | `0x326f9c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53dd44` | FxManager_c::Exit | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5c98` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5ca8` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc854` | CFont::Shutdown | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bf3c` | CHud::Shutdown | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f5c8` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620278` | CLoadingScreen::Shutdown | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620818` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc894` | CFont::Shutdown | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d59c0` | CPlayerSkin::Shutdown | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTxdStore::RemoveTxdSlot | CTxdStore | DATA | Yes | Yes |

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

