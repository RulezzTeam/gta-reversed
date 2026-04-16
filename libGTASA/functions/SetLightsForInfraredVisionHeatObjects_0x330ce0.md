# Function: `SetLightsForInfraredVisionHeatObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330ce0` |
| **Signature** | `void SetLightsForInfraredVisionHeatObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330ce0` .. `0x330cef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330ce0
 * Signature: void SetLightsForInfraredVisionHeatObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLightsForInfraredVisionHeatObjects @ 0x7f686c | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetLightsForInfraredVisionHeatObjects(void)

{
  SetLightsForInfraredVisionHeatObjects();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330cec` | **CALL** | `` | `(ram, 0x7f686c, 8)` | Direct function call |
| 1 | `0x330cec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330ce0 | — |
| stmt_0 | StmtNode | call | 0x330cec | 0 |
| expr_1 | ExprNode | None (ram, 0x7f686c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330cec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330cec | (ram, 0x7f686c, 8)() |  | (ram, 0x7f686c, 8) | inferred |
| 1 | 0x330cec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ce0\n0x330cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330ce0 | 0x330cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ce0\n0x330cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330ce0 | 0x330cef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f686c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLightsForInfraredVisionHeatObjects["SetLightsForInfraredVisionHeatObjects"]
    InfraredVisionSetLightsForHeatObjects_caller["InfraredVisionSetLightsForHeatObjects"]
    InfraredVisionSetLightsForHeatObjects_caller --> SetLightsForInfraredVisionHeatObjects
    SetLightsForInfraredVisionHeatObjects_callee["SetLightsForInfraredVisionHeatObjects"]
    SetLightsForInfraredVisionHeatObjects -->|"call"| SetLightsForInfraredVisionHeatObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InfraredVisionSetLightsForHeatObjects` | `CPostEffects` | `0x7daf3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLightsForInfraredVisionHeatObjects` | `—` | `0x7f686c` | `0x330cec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7daf5c` | CPostEffects::InfraredVisionSetLightsForHeatObjects | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | SetLightsForInfraredVisionHeatObjects | — | DATA | Yes | Yes |
