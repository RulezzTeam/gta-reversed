# Function: `RestoreLightsForInfraredVisionHeatObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dc70` |
| **Signature** | `void RestoreLightsForInfraredVisionHeatObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dc70` .. `0x31dc7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dc70
 * Signature: void RestoreLightsForInfraredVisionHeatObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RestoreLightsForInfraredVisionHeatObjects @ 0x7f6924 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestoreLightsForInfraredVisionHeatObjects(void)

{
  RestoreLightsForInfraredVisionHeatObjects();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dc7c` | **CALL** | `` | `(ram, 0x7f6924, 8)` | Direct function call |
| 1 | `0x31dc7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31dc70 | — |
| stmt_0 | StmtNode | call | 0x31dc7c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f6924, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31dc7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dc7c | (ram, 0x7f6924, 8)() |  | (ram, 0x7f6924, 8) | inferred |
| 1 | 0x31dc7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dc70\n0x31dc7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dc70 | 0x31dc7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dc70\n0x31dc7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dc70 | 0x31dc7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f6924, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestoreLightsForInfraredVisionHeatObjects["RestoreLightsForInfraredVisionHeatObjects"]
    InfraredVisionRestoreLightsForHeatObjects_caller["InfraredVisionRestoreLightsForHeatObjects"]
    InfraredVisionRestoreLightsForHeatObjects_caller --> RestoreLightsForInfraredVisionHeatObjects
    RestoreLightsForInfraredVisionHeatObjects_callee["RestoreLightsForInfraredVisionHeatObjects"]
    RestoreLightsForInfraredVisionHeatObjects -->|"call"| RestoreLightsForInfraredVisionHeatObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InfraredVisionRestoreLightsForHeatObjects` | `CPostEffects` | `0x7db020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RestoreLightsForInfraredVisionHeatObjects` | `—` | `0x7f6924` | `0x31dc7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7db040` | CPostEffects::InfraredVisionRestoreLightsForHeatObjects | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RestoreLightsForInfraredVisionHeatObjects | — | DATA | Yes | Yes |
