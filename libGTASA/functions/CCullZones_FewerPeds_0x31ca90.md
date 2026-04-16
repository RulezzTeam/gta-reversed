# Function: `FewerPeds`

> **Qualified Name:** `CCullZones::FewerPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ca90` |
| **Signature** | `bool FewerPeds(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ca90` .. `0x31ca9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ca90
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool FewerPeds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FewerPeds @ 0x7f4540 | CCullZones
 * TYPE: bool | bool
 */

bool CCullZones::FewerPeds(void)

{
  bool bVar1;
  
  bVar1 = FewerPeds();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ca9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7f4540, 8)` | Direct function call |
| 1 | `0x31ca9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ca90 | — |
| stmt_0 | StmtNode | call | 0x31ca9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7f4540, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ca9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ca9c | (register, 0x4000, 1) = (ram, 0x7f4540, 8)() | (register, 0x4000, 1) | (ram, 0x7f4540, 8) | inferred |
| 1 | 0x31ca9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ca90\n0x31ca9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ca90 | 0x31ca9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ca90\n0x31ca9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ca90 | 0x31ca9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f4540, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FewerPeds["FewerPeds"]
    FindPedDensityMultiplierCullZone_caller["FindPedDensityMultiplierCullZone"]
    FindPedDensityMultiplierCullZone_caller --> FewerPeds
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> FewerPeds
    FindNumberOfPedsWeCanPlaceOnBenches_caller["FindNumberOfPedsWeCanPlaceOnBenches"]
    FindNumberOfPedsWeCanPlaceOnBenches_caller --> FewerPeds
    FewerPeds_callee["FewerPeds"]
    FewerPeds -->|"call"| FewerPeds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPedDensityMultiplierCullZone` | `CPopulation` | `0x6cdf9c` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `FindNumberOfPedsWeCanPlaceOnBenches` | `CPopulation` | `0x6cded4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FewerPeds` | `CCullZones` | `0x7f4540` | `0x31ca9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cc168` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdf14` | CPopulation::FindNumberOfPedsWeCanPlaceOnBenches | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdfa4` | CPopulation::FindPedDensityMultiplierCullZone | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CCullZones::FewerPeds | CCullZones | DATA | Yes | Yes |

## Class Context: `CCullZones`

```mermaid
classDiagram
    class CCullZones {
        undefined ?
        Cam1stPersonForPlayer()
        FindTunnelAttributesForCoors()
        FewerPeds()
        PlayerNoRain()
        FewerCars()
    }
    note "No inheritance relations found"
```

