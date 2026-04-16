# Function: `RenderAllHeliSearchLights`

> **Qualified Name:** `CHeli::RenderAllHeliSearchLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331900` |
| **Signature** | `void RenderAllHeliSearchLights(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331900` .. `0x33190f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331900
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void RenderAllHeliSearchLights(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderAllHeliSearchLights @ 0x795d64 | CHeli
 */

void CHeli::RenderAllHeliSearchLights(void)

{
  RenderAllHeliSearchLights();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33190c` | **CALL** | `` | `(ram, 0x795d64, 8)` | Direct function call |
| 1 | `0x33190c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x331900 | — |
| stmt_0 | StmtNode | call | 0x33190c | 0 |
| expr_1 | ExprNode | None (ram, 0x795d64, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33190c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33190c | (ram, 0x795d64, 8)() |  | (ram, 0x795d64, 8) | inferred |
| 1 | 0x33190c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331900\n0x33190c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331900 | 0x33190c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331900\n0x33190f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331900 | 0x33190f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x795d64, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderAllHeliSearchLights["RenderAllHeliSearchLights"]
    RenderEffects_caller["RenderEffects"]
    RenderEffects_caller --> RenderAllHeliSearchLights
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> RenderAllHeliSearchLights
    RenderAllHeliSearchLights_callee["RenderAllHeliSearchLights"]
    RenderAllHeliSearchLights -->|"call"| RenderAllHeliSearchLights_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderEffects` | `—` | `0x5d88a8` |
| `NewTileRendererCB` | `—` | `0x5d8158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderAllHeliSearchLights` | `CHeli` | `0x795d64` | `0x33190c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8530` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d894c` | RenderEffects | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CHeli::RenderAllHeliSearchLights | CHeli | DATA | Yes | Yes |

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
