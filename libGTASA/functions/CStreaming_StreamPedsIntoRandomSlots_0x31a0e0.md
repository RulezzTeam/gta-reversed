# Function: `StreamPedsIntoRandomSlots`

> **Qualified Name:** `CStreaming::StreamPedsIntoRandomSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a0e0` |
| **Signature** | `void StreamPedsIntoRandomSlots(Int32 * pMI)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a0e0` .. `0x31a0ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a0e0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void StreamPedsIntoRandomSlots(Int32 * pMI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamPedsIntoRandomSlots @ 0x49bde8 | CStreaming
 * TYPE: Int32 * | Int32
 */

void CStreaming::StreamPedsIntoRandomSlots(Int32 *pMI)

{
  StreamPedsIntoRandomSlots(pMI);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a0ec` | **CALL** | `` | `(ram, 0x49bde8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a0ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMI | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMI | Int32 * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a0e0 | — |
| stmt_0 | StmtNode | call | 0x31a0ec | 0 |
| expr_1 | ExprNode | None (ram, 0x49bde8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a0ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a0ec | (ram, 0x49bde8, 8)((register, 0x4000, 8)) |  | (ram, 0x49bde8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a0ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a0e0\n0x31a0ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a0e0 | 0x31a0ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a0e0\n0x31a0ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a0e0 | 0x31a0ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMI | Int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49bde8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamPedsIntoRandomSlots["StreamPedsIntoRandomSlots"]
    RequestAmbientPeds_caller["RequestAmbientPeds"]
    RequestAmbientPeds_caller --> StreamPedsIntoRandomSlots
    ElvisLivesCheat_caller["ElvisLivesCheat"]
    ElvisLivesCheat_caller --> StreamPedsIntoRandomSlots
    BeachPartyCheat_caller["BeachPartyCheat"]
    BeachPartyCheat_caller --> StreamPedsIntoRandomSlots
    NinjaCheat_caller["NinjaCheat"]
    NinjaCheat_caller --> StreamPedsIntoRandomSlots
    CountrysideInvasionCheat_caller["CountrysideInvasionCheat"]
    CountrysideInvasionCheat_caller --> StreamPedsIntoRandomSlots
    FunhouseCheat_caller["FunhouseCheat"]
    FunhouseCheat_caller --> StreamPedsIntoRandomSlots
    VillagePeopleCheat_caller["VillagePeopleCheat"]
    VillagePeopleCheat_caller --> StreamPedsIntoRandomSlots
    GangsCheat_caller["GangsCheat"]
    GangsCheat_caller --> StreamPedsIntoRandomSlots
    LoveConquersAllCheat_caller["LoveConquersAllCheat"]
    LoveConquersAllCheat_caller --> StreamPedsIntoRandomSlots
    StreamPedsIntoRandomSlots_callee["StreamPedsIntoRandomSlots"]
    StreamPedsIntoRandomSlots -->|"call"| StreamPedsIntoRandomSlots_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestAmbientPeds` | `CEntryExit` | `0x4cc46c` |
| `ElvisLivesCheat` | `CCheat` | `0x4c24c0` |
| `BeachPartyCheat` | `CCheat` | `0x4c2584` |
| `NinjaCheat` | `CCheat` | `0x4c271c` |
| `CountrysideInvasionCheat` | `CCheat` | `0x4c2d6c` |
| `FunhouseCheat` | `CCheat` | `0x4c2b3c` |
| `VillagePeopleCheat` | `CCheat` | `0x4c2510` |
| `GangsCheat` | `CCheat` | `0x4c26a4` |
| `LoveConquersAllCheat` | `CCheat` | `0x4c280c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x49bde8` | `0x31a0ec` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c2500` | CCheat::ElvisLivesCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2564` | CCheat::VillagePeopleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c25c4` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c26e4` | CCheat::GangsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c276c` | CCheat::NinjaCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2b8c` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2dac` | CCheat::CountrysideInvasionCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c284c` | CCheat::LoveConquersAllCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc4b8` | CEntryExit::RequestAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc4e4` | CEntryExit::RequestAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc510` | CEntryExit::RequestAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc53c` | CEntryExit::RequestAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc568` | CEntryExit::RequestAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CStreaming::StreamPedsIntoRandomSlots | CStreaming | DATA | Yes | Yes |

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

