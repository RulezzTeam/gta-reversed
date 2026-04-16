# Function: `StreamZoneModels_Gangs`

> **Qualified Name:** `CStreaming::StreamZoneModels_Gangs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328be0` |
| **Signature** | `void StreamZoneModels_Gangs(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328be0` .. `0x328bef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328be0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void StreamZoneModels_Gangs(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamZoneModels_Gangs @ 0x49a26c | CStreaming
 * TYPE: CVector * | CVector
 */

void CStreaming::StreamZoneModels_Gangs(CVector *posn)

{
  StreamZoneModels_Gangs(posn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328bec` | **CALL** | `` | `(ram, 0x49a26c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328be0 | — |
| stmt_0 | StmtNode | call | 0x328bec | 0 |
| expr_1 | ExprNode | None (ram, 0x49a26c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328bec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328bec | (ram, 0x49a26c, 8)((register, 0x4000, 8)) |  | (ram, 0x49a26c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328bec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328be0\n0x328bec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328be0 | 0x328bec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328be0\n0x328bef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328be0 | 0x328bef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49a26c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamZoneModels_Gangs["StreamZoneModels_Gangs"]
    Update_caller["Update"]
    Update_caller --> StreamZoneModels_Gangs
    StreamZoneModels_Gangs_callee["StreamZoneModels_Gangs"]
    StreamZoneModels_Gangs -->|"call"| StreamZoneModels_Gangs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGangWars` | `0x4d0fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamZoneModels_Gangs` | `CStreaming` | `0x49a26c` | `0x328bec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d1d9c` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CStreaming::StreamZoneModels_Gangs | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

