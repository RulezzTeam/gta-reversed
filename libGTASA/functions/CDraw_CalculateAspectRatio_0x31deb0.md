# Function: `CalculateAspectRatio`

> **Qualified Name:** `CDraw::CalculateAspectRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31deb0` |
| **Signature** | `float CalculateAspectRatio(void)` |
| **Return Type** | `float` |
| **Namespace** | `CDraw` |
| **Class** | `CDraw` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31deb0` .. `0x31debf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31deb0
 * Qualified namespace: CDraw
 * Class / struct (namespace): CDraw
 * Signature: float CalculateAspectRatio(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateAspectRatio @ 0x7c9cc8 | CDraw
 * TYPE: float | float
 */

float CDraw::CalculateAspectRatio(void)

{
  float fVar1;
  
  fVar1 = CalculateAspectRatio();
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31debc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7c9cc8, 8)` | Direct function call |
| 1 | `0x31debc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31deb0 | — |
| stmt_0 | StmtNode | call | 0x31debc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7c9cc8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31debc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31debc | (register, 0x5000, 4) = (ram, 0x7c9cc8, 8)() | (register, 0x5000, 4) | (ram, 0x7c9cc8, 8) | inferred |
| 1 | 0x31debc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31deb0\n0x31debc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31deb0 | 0x31debc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31deb0\n0x31debf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31deb0 | 0x31debf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c9cc8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalculateAspectRatio["CalculateAspectRatio"]
    Idle_caller["Idle"]
    Idle_caller --> CalculateAspectRatio
    DoRWStuffStartOfFrame_Horizon_caller["DoRWStuffStartOfFrame_Horizon"]
    DoRWStuffStartOfFrame_Horizon_caller --> CalculateAspectRatio
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> CalculateAspectRatio
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> CalculateAspectRatio
    DoRWStuffStartOfFrame_caller["DoRWStuffStartOfFrame"]
    DoRWStuffStartOfFrame_caller --> CalculateAspectRatio
    CalculateAspectRatio_callee["CalculateAspectRatio"]
    CalculateAspectRatio -->|"call"| CalculateAspectRatio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `DoRWStuffStartOfFrame_Horizon` | `—` | `0x5d7d54` |
| `NewTileRendererCB` | `—` | `0x5d8158` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `DoRWStuffStartOfFrame` | `—` | `0x5d7c28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateAspectRatio` | `CDraw` | `0x7c9cc8` | `0x31debc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7c60` | DoRWStuffStartOfFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7d84` | DoRWStuffStartOfFrame_Horizon | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8194` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d912c` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d92d0` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CDraw::CalculateAspectRatio | CDraw | DATA | Yes | Yes |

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

