# Function: `StoreAndSetLightsForInfraredVisionHeatObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ad20` |
| **Signature** | `void StoreAndSetLightsForInfraredVisionHeatObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ad20` .. `0x32ad2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ad20
 * Signature: void StoreAndSetLightsForInfraredVisionHeatObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreAndSetLightsForInfraredVisionHeatObjects @ 0x7f68b0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreAndSetLightsForInfraredVisionHeatObjects(void)

{
  StoreAndSetLightsForInfraredVisionHeatObjects();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ad2c` | **CALL** | `` | `(ram, 0x7f68b0, 8)` | Direct function call |
| 1 | `0x32ad2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ad20 | — |
| stmt_0 | StmtNode | call | 0x32ad2c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f68b0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ad2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ad2c | (ram, 0x7f68b0, 8)() |  | (ram, 0x7f68b0, 8) | inferred |
| 1 | 0x32ad2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad20\n0x32ad2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ad20 | 0x32ad2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad20\n0x32ad2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ad20 | 0x32ad2f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f68b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreAndSetLightsForInfraredVisionHeatObjects["StoreAndSetLightsForInfraredVisionHeatObjects"]
    InfraredVisionStoreAndSetLightsForHeatObjects_caller["InfraredVisionStoreAndSetLightsForHeatObjects"]
    InfraredVisionStoreAndSetLightsForHeatObjects_caller --> StoreAndSetLightsForInfraredVisionHeatObjects
    StoreAndSetLightsForInfraredVisionHeatObjects_callee["StoreAndSetLightsForInfraredVisionHeatObjects"]
    StoreAndSetLightsForInfraredVisionHeatObjects -->|"call"| StoreAndSetLightsForInfraredVisionHeatObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InfraredVisionStoreAndSetLightsForHeatObjects` | `CPostEffects` | `0x7daf64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreAndSetLightsForInfraredVisionHeatObjects` | `—` | `0x7f68b0` | `0x32ad2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7db004` | CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | StoreAndSetLightsForInfraredVisionHeatObjects | — | DATA | Yes | Yes |
