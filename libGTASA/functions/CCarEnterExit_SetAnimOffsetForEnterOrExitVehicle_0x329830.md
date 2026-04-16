# Function: `SetAnimOffsetForEnterOrExitVehicle`

> **Qualified Name:** `CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329830` |
| **Signature** | `void SetAnimOffsetForEnterOrExitVehicle(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329830` .. `0x32983f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329830
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: void SetAnimOffsetForEnterOrExitVehicle(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAnimOffsetForEnterOrExitVehicle @ 0x7197f4 | CCarEnterExit
 */

void CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle(void)

{
  SetAnimOffsetForEnterOrExitVehicle();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32983c` | **CALL** | `` | `(ram, 0x7197f4, 8)` | Direct function call |
| 1 | `0x32983c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329830 | — |
| stmt_0 | StmtNode | call | 0x32983c | 0 |
| expr_1 | ExprNode | None (ram, 0x7197f4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32983c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32983c | (ram, 0x7197f4, 8)() |  | (ram, 0x7197f4, 8) | inferred |
| 1 | 0x32983c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329830\n0x32983c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329830 | 0x32983c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329830\n0x32983f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329830 | 0x32983f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7197f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAnimOffsetForEnterOrExitVehicle["SetAnimOffsetForEnterOrExitVehicle"]
    Initialise_caller["Initialise"]
    Initialise_caller --> SetAnimOffsetForEnterOrExitVehicle
    SetAnimOffsetForEnterOrExitVehicle_callee["SetAnimOffsetForEnterOrExitVehicle"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| SetAnimOffsetForEnterOrExitVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPed` | `0x695898` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAnimOffsetForEnterOrExitVehicle` | `CCarEnterExit` | `0x7197f4` | `0x32983c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6958a8` | CPed::Initialise | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | DATA | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

