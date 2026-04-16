# Function: `IsPointWithinAnyGarage`

> **Qualified Name:** `CGarages::IsPointWithinAnyGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3217e0` |
| **Signature** | `bool IsPointWithinAnyGarage(CVector * Point)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3217e0` .. `0x3217ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3217e0
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool IsPointWithinAnyGarage(CVector * Point)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPointWithinAnyGarage @ 0x4da694 | CGarages
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

bool CGarages::IsPointWithinAnyGarage(CVector *Point)

{
  bool bVar1;
  
  bVar1 = IsPointWithinAnyGarage(Point);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3217ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4da694, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3217ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3217ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Point | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Point | CVector * | 1 |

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
| block_0 | BlockNode | B0 | 0x3217e0 | — |
| stmt_0 | StmtNode | call | 0x3217ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4da694, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3217ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3217ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3217ec | (register, 0x4000, 1) = (ram, 0x4da694, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x4da694, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3217ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3217ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3217e0\n0x3217ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3217e0 | 0x3217ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3217e0\n0x3217ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3217e0 | 0x3217ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Point | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4da694, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPointWithinAnyGarage["IsPointWithinAnyGarage"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsPointWithinAnyGarage
    IsPointWithinAnyGarage_callee["IsPointWithinAnyGarage"]
    IsPointWithinAnyGarage -->|"call"| IsPointWithinAnyGarage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPointWithinAnyGarage` | `CGarages` | `0x4da694` | `0x3217ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x710f30` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CGarages::IsPointWithinAnyGarage | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

