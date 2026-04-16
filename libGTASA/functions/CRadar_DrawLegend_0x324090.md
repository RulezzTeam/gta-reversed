# Function: `DrawLegend`

> **Qualified Name:** `CRadar::DrawLegend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324090` |
| **Signature** | `void DrawLegend(Int32 x_position, Int32 y_position, Int32 legend_list_num)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324090` .. `0x32409f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324090
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawLegend(Int32 x_position, Int32 y_position, Int32 legend_list_num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawLegend @ 0x626e78 | CRadar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CRadar::DrawLegend(Int32 x_position,Int32 y_position,Int32 legend_list_num)

{
  DrawLegend(x_position,y_position,legend_list_num);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32409c` | **CALL** | `` | `(ram, 0x626e78, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32409c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y_position | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| x_position | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| legend_list_num | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y_position | typedef Int32 sdword | 1 |
| x_position | typedef Int32 sdword | 1 |
| legend_list_num | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324090 | — |
| stmt_0 | StmtNode | call | 0x32409c | 0 |
| expr_1 | ExprNode | None (ram, 0x626e78, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32409c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32409c | (ram, 0x626e78, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x626e78, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32409c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324090\n0x32409c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324090 | 0x32409c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324090\n0x32409f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324090 | 0x32409f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y_position | typedef Int32 sdword |
| parameter | x_position | typedef Int32 sdword |
| parameter | legend_list_num | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x626e78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawLegend["DrawLegend"]
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> DrawLegend
    DrawLegend_callee["DrawLegend"]
    DrawLegend -->|"call"| DrawLegend_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapRender` | `—` | `0x4699c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawLegend` | `CRadar` | `0x626e78` | `0x32409c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46a6f8` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CRadar::DrawLegend | CRadar | DATA | Yes | Yes |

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

