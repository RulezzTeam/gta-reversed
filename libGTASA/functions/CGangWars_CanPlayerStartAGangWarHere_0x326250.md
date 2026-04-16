# Function: `CanPlayerStartAGangWarHere`

> **Qualified Name:** `CGangWars::CanPlayerStartAGangWarHere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326250` |
| **Signature** | `bool CanPlayerStartAGangWarHere(CZoneInfo * pZoneToTest)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326250` .. `0x32625f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326250
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool CanPlayerStartAGangWarHere(CZoneInfo * pZoneToTest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPlayerStartAGangWarHere @ 0x4d01e8 | CGangWars
 * TYPE: CZoneInfo * | CZoneInfo
 * TYPE: bool | bool
 */

bool CGangWars::CanPlayerStartAGangWarHere(CZoneInfo *pZoneToTest)

{
  bool bVar1;
  
  bVar1 = CanPlayerStartAGangWarHere(pZoneToTest);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32625c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d01e8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32625c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32625c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pZoneToTest | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pZoneToTest | CZoneInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326250 | — |
| stmt_0 | StmtNode | call | 0x32625c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4d01e8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32625c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32625c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32625c | (register, 0x4000, 1) = (ram, 0x4d01e8, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x4d01e8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32625c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32625c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326250\n0x32625c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326250 | 0x32625c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326250\n0x32625f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326250 | 0x32625f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pZoneToTest | CZoneInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d01e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPlayerStartAGangWarHere["CanPlayerStartAGangWarHere"]
    FillZonesWithGangColours_caller["FillZonesWithGangColours"]
    FillZonesWithGangColours_caller --> CanPlayerStartAGangWarHere
    DrawRadarGangOverlay_caller["DrawRadarGangOverlay"]
    DrawRadarGangOverlay_caller --> CanPlayerStartAGangWarHere
    CanPlayerStartAGangWarHere_callee["CanPlayerStartAGangWarHere"]
    CanPlayerStartAGangWarHere -->|"call"| CanPlayerStartAGangWarHere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FillZonesWithGangColours` | `CTheZones` | `0x6130d4` |
| `DrawRadarGangOverlay` | `CRadar` | `0x6291bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPlayerStartAGangWarHere` | `CGangWars` | `0x4d01e8` | `0x32625c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6131a4` | CTheZones::FillZonesWithGangColours | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6292d0` | CRadar::DrawRadarGangOverlay | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CGangWars::CanPlayerStartAGangWarHere | CGangWars | DATA | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

