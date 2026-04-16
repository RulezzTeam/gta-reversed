# Function: `DoTrainGenerationAndRemoval`

> **Qualified Name:** `CTrain::DoTrainGenerationAndRemoval`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322360` |
| **Signature** | `void DoTrainGenerationAndRemoval(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322360` .. `0x32236f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322360
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void DoTrainGenerationAndRemoval(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoTrainGenerationAndRemoval @ 0x7a3b94 | CTrain
 */

void CTrain::DoTrainGenerationAndRemoval(void)

{
  DoTrainGenerationAndRemoval();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32236c` | **CALL** | `` | `(ram, 0x7a3b94, 8)` | Direct function call |
| 1 | `0x32236c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322360 | — |
| stmt_0 | StmtNode | call | 0x32236c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a3b94, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32236c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32236c | (ram, 0x7a3b94, 8)() |  | (ram, 0x7a3b94, 8) | inferred |
| 1 | 0x32236c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322360\n0x32236c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322360 | 0x32236c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322360\n0x32236f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322360 | 0x32236f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a3b94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoTrainGenerationAndRemoval["DoTrainGenerationAndRemoval"]
    GenerateRandomCars_caller["GenerateRandomCars"]
    GenerateRandomCars_caller --> DoTrainGenerationAndRemoval
    DoTrainGenerationAndRemoval_callee["DoTrainGenerationAndRemoval"]
    DoTrainGenerationAndRemoval -->|"call"| DoTrainGenerationAndRemoval_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateRandomCars` | `CCarCtrl` | `0x4abb3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoTrainGenerationAndRemoval` | `CTrain` | `0x7a3b94` | `0x32236c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4abc5c` | CCarCtrl::GenerateRandomCars | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTrain::DoTrainGenerationAndRemoval | CTrain | DATA | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
