# Function: `DrawBlips`

> **Qualified Name:** `CRadar::DrawBlips`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319c40` |
| **Signature** | `void DrawBlips(float circleSize)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319c40` .. `0x319c4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319c40
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawBlips(float circleSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawBlips @ 0x623ea8 | CRadar
 * TYPE: float | float
 */

void CRadar::DrawBlips(float circleSize)

{
  DrawBlips(circleSize);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319c4c` | **CALL** | `` | `(ram, 0x623ea8, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x319c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| circleSize | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| circleSize | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319c40 | — |
| stmt_0 | StmtNode | call | 0x319c4c | 0 |
| expr_1 | ExprNode | None (ram, 0x623ea8, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x319c4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319c4c | (ram, 0x623ea8, 8)((register, 0x5000, 4)) |  | (ram, 0x623ea8, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x319c4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c40\n0x319c4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319c40 | 0x319c4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c40\n0x319c4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319c40 | 0x319c4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | circleSize | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x623ea8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawBlips["DrawBlips"]
    DrawRadar_caller["DrawRadar"]
    DrawRadar_caller --> DrawBlips
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> DrawBlips
    DrawBlips_callee["DrawBlips"]
    DrawBlips -->|"call"| DrawBlips_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRadar` | `CHud` | `0x61cff0` |
| `Menu_MapRender` | `—` | `0x4699c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawBlips` | `CRadar` | `0x623ea8` | `0x319c4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469fc0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d540` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CRadar::DrawBlips | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

