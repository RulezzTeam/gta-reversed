# Function: `DrawMap`

> **Qualified Name:** `CRadar::DrawMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325d90` |
| **Signature** | `void DrawMap(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325d90` .. `0x325d9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325d90
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawMap(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawMap @ 0x623578 | CRadar
 */

void CRadar::DrawMap(void)

{
  DrawMap();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325d9c` | **CALL** | `` | `(ram, 0x623578, 8)` | Direct function call |
| 1 | `0x325d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325d90 | — |
| stmt_0 | StmtNode | call | 0x325d9c | 0 |
| expr_1 | ExprNode | None (ram, 0x623578, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325d9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325d9c | (ram, 0x623578, 8)() |  | (ram, 0x623578, 8) | inferred |
| 1 | 0x325d9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d90\n0x325d9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325d90 | 0x325d9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d90\n0x325d9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325d90 | 0x325d9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x623578, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawMap["DrawMap"]
    DrawRadar_caller["DrawRadar"]
    DrawRadar_caller --> DrawMap
    DrawMap_callee["DrawMap"]
    DrawMap -->|"call"| DrawMap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRadar` | `CHud` | `0x61cff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawMap` | `CRadar` | `0x623578` | `0x325d9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61d084` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CRadar::DrawMap | CRadar | DATA | Yes | Yes |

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

