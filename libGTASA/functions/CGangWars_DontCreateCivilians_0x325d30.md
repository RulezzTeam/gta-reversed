# Function: `DontCreateCivilians`

> **Qualified Name:** `CGangWars::DontCreateCivilians`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325d30` |
| **Signature** | `bool DontCreateCivilians(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325d30` .. `0x325d3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325d30
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool DontCreateCivilians(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DontCreateCivilians @ 0x4d3a50 | CGangWars
 * TYPE: bool | bool
 */

bool CGangWars::DontCreateCivilians(void)

{
  bool bVar1;
  
  bVar1 = DontCreateCivilians();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325d3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d3a50, 8)` | Direct function call |
| 1 | `0x325d3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325d30 | — |
| stmt_0 | StmtNode | call | 0x325d3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4d3a50, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325d3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325d3c | (register, 0x4000, 1) = (ram, 0x4d3a50, 8)() | (register, 0x4000, 1) | (ram, 0x4d3a50, 8) | inferred |
| 1 | 0x325d3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d30\n0x325d3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325d30 | 0x325d3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d30\n0x325d3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325d30 | 0x325d3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3a50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DontCreateCivilians["DontCreateCivilians"]
    GenerateRandomCars_caller["GenerateRandomCars"]
    GenerateRandomCars_caller --> DontCreateCivilians
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> DontCreateCivilians
    DontCreateCivilians_callee["DontCreateCivilians"]
    DontCreateCivilians -->|"call"| DontCreateCivilians_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateRandomCars` | `CCarCtrl` | `0x4abb3c` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DontCreateCivilians` | `CGangWars` | `0x4d3a50` | `0x325d3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4abb74` | CCarCtrl::GenerateRandomCars | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbefc` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CGangWars::DontCreateCivilians | CGangWars | DATA | Yes | Yes |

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

