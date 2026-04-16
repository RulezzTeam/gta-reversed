# Function: `SetFOV`

> **Qualified Name:** `CDraw::SetFOV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32afd0` |
| **Signature** | `void SetFOV(float fFOV, bool isCinematic)` |
| **Return Type** | `void` |
| **Namespace** | `CDraw` |
| **Class** | `CDraw` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32afd0` .. `0x32afdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32afd0
 * Qualified namespace: CDraw
 * Class / struct (namespace): CDraw
 * Signature: void SetFOV(float fFOV, bool isCinematic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFOV @ 0x7c9c88 | CDraw
 * TYPE: bool | bool
 * TYPE: float | float
 */

void CDraw::SetFOV(float fFOV,bool isCinematic)

{
  SetFOV(fFOV,isCinematic);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32afdc` | **CALL** | `` | `(ram, 0x7c9c88, 8), (register, 0x5000, 4), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32afdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| isCinematic | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| fFOV | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| isCinematic | bool | 1 |
| fFOV | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32afd0 | — |
| stmt_0 | StmtNode | call | 0x32afdc | 0 |
| expr_1 | ExprNode | None (ram, 0x7c9c88, 8), (register, 0x5000, 4), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32afdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32afdc | (ram, 0x7c9c88, 8)((register, 0x5000, 4), (register, 0x4000, 1)) |  | (ram, 0x7c9c88, 8), (register, 0x5000, 4), (register, 0x4000, 1) | inferred |
| 1 | 0x32afdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32afd0\n0x32afdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32afd0 | 0x32afdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32afd0\n0x32afdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32afd0 | 0x32afdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | isCinematic | bool |
| parameter | fFOV | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c9c88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFOV["SetFOV"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> SetFOV
    Process_caller["Process"]
    Process_caller --> SetFOV
    Init2_caller["Init2"]
    Init2_caller --> SetFOV
    SetFOV_callee["SetFOV"]
    SetFOV -->|"call"| SetFOV_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Process` | `CCamera` | `0x5bab78` |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFOV` | `CDraw` | `0x7c9c88` | `0x32afdc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bbad4` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5d8c` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f5e0` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CDraw::SetFOV | CDraw | DATA | Yes | Yes |

## Class Context: `CDraw`

```mermaid
classDiagram
    class CDraw {
        undefined ?
        CalculateAspectRatio()
        SetFOV()
        SetFOV()
        CalculateAspectRatio()
    }
    note "No inheritance relations found"
```

