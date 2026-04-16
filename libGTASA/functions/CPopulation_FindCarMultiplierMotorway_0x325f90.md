# Function: `FindCarMultiplierMotorway`

> **Qualified Name:** `CPopulation::FindCarMultiplierMotorway`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325f90` |
| **Signature** | `float FindCarMultiplierMotorway(void)` |
| **Return Type** | `float` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325f90` .. `0x325f9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325f90
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: float FindCarMultiplierMotorway(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindCarMultiplierMotorway @ 0x6d134c | CPopulation
 * TYPE: float | float
 */

float CPopulation::FindCarMultiplierMotorway(void)

{
  float fVar1;
  
  fVar1 = FindCarMultiplierMotorway();
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325f9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6d134c, 8)` | Direct function call |
| 1 | `0x325f9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325f90 | — |
| stmt_0 | StmtNode | call | 0x325f9c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x6d134c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325f9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325f9c | (register, 0x5000, 4) = (ram, 0x6d134c, 8)() | (register, 0x5000, 4) | (ram, 0x6d134c, 8) | inferred |
| 1 | 0x325f9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325f90\n0x325f9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325f90 | 0x325f9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325f90\n0x325f9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325f90 | 0x325f9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d134c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindCarMultiplierMotorway["FindCarMultiplierMotorway"]
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> FindCarMultiplierMotorway
    FindCarMultiplierMotorway_callee["FindCarMultiplierMotorway"]
    FindCarMultiplierMotorway -->|"call"| FindCarMultiplierMotorway_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindCarMultiplierMotorway` | `CPopulation` | `0x6d134c` | `0x325f9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4abd80` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abd90` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPopulation::FindCarMultiplierMotorway | CPopulation | DATA | Yes | Yes |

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

