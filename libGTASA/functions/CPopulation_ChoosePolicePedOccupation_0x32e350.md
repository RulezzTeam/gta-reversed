# Function: `ChoosePolicePedOccupation`

> **Qualified Name:** `CPopulation::ChoosePolicePedOccupation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e350` |
| **Signature** | `int32 ChoosePolicePedOccupation(void)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e350` .. `0x32e35f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e350
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: int32 ChoosePolicePedOccupation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ChoosePolicePedOccupation @ 0x6ce408 | CPopulation
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 CPopulation::ChoosePolicePedOccupation(void)

{
  int32 iVar1;
  
  iVar1 = ChoosePolicePedOccupation();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e35c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6ce408, 8)` | Direct function call |
| 1 | `0x32e35c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e350 | — |
| stmt_0 | StmtNode | call | 0x32e35c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6ce408, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e35c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e35c | (register, 0x4000, 4) = (ram, 0x6ce408, 8)() | (register, 0x4000, 4) | (ram, 0x6ce408, 8) | inferred |
| 1 | 0x32e35c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e350\n0x32e35c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e350 | 0x32e35c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e350\n0x32e35f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e350 | 0x32e35f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ce408, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChoosePolicePedOccupation["ChoosePolicePedOccupation"]
    FindNewPedType_caller["FindNewPedType"]
    FindNewPedType_caller --> ChoosePolicePedOccupation
    ChoosePolicePedOccupation_callee["ChoosePolicePedOccupation"]
    ChoosePolicePedOccupation -->|"call"| ChoosePolicePedOccupation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNewPedType` | `CPopCycle` | `0x6ca75c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ChoosePolicePedOccupation` | `CPopulation` | `0x6ce408` | `0x32e35c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ca7f4` | CPopCycle::FindNewPedType | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPopulation::ChoosePolicePedOccupation | CPopulation | DATA | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

