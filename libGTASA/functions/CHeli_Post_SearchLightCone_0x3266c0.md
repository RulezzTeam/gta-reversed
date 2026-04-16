# Function: `Post_SearchLightCone`

> **Qualified Name:** `CHeli::Post_SearchLightCone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3266c0` |
| **Signature** | `void Post_SearchLightCone(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3266c0` .. `0x3266cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3266c0
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void Post_SearchLightCone(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Post_SearchLightCone @ 0x79692c | CHeli
 */

void CHeli::Post_SearchLightCone(void)

{
  Post_SearchLightCone();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3266cc` | **CALL** | `` | `(ram, 0x79692c, 8)` | Direct function call |
| 1 | `0x3266cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3266c0 | — |
| stmt_0 | StmtNode | call | 0x3266cc | 0 |
| expr_1 | ExprNode | None (ram, 0x79692c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3266cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3266cc | (ram, 0x79692c, 8)() |  | (ram, 0x79692c, 8) | inferred |
| 1 | 0x3266cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3266c0\n0x3266cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3266c0 | 0x3266cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3266c0\n0x3266cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3266c0 | 0x3266cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79692c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Post_SearchLightCone["Post_SearchLightCone"]
    RenderEffects_caller["RenderEffects"]
    RenderEffects_caller --> Post_SearchLightCone
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> Post_SearchLightCone
    Post_SearchLightCone_callee["Post_SearchLightCone"]
    Post_SearchLightCone -->|"call"| Post_SearchLightCone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderEffects` | `—` | `0x5d88a8` |
| `NewTileRendererCB` | `—` | `0x5d8158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Post_SearchLightCone` | `CHeli` | `0x79692c` | `0x3266cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8538` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8954` | RenderEffects | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CHeli::Post_SearchLightCone | CHeli | DATA | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
