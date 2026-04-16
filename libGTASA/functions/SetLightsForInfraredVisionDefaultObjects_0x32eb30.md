# Function: `SetLightsForInfraredVisionDefaultObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eb30` |
| **Signature** | `void SetLightsForInfraredVisionDefaultObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eb30` .. `0x32eb3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eb30
 * Signature: void SetLightsForInfraredVisionDefaultObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLightsForInfraredVisionDefaultObjects @ 0x7f6960 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetLightsForInfraredVisionDefaultObjects(void)

{
  SetLightsForInfraredVisionDefaultObjects();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eb3c` | **CALL** | `` | `(ram, 0x7f6960, 8)` | Direct function call |
| 1 | `0x32eb3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32eb30 | — |
| stmt_0 | StmtNode | call | 0x32eb3c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f6960, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32eb3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eb3c | (ram, 0x7f6960, 8)() |  | (ram, 0x7f6960, 8) | inferred |
| 1 | 0x32eb3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb30\n0x32eb3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eb30 | 0x32eb3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb30\n0x32eb3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eb30 | 0x32eb3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f6960, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLightsForInfraredVisionDefaultObjects["SetLightsForInfraredVisionDefaultObjects"]
    InfraredVisionSetLightsForDefaultObjects_caller["InfraredVisionSetLightsForDefaultObjects"]
    InfraredVisionSetLightsForDefaultObjects_caller --> SetLightsForInfraredVisionDefaultObjects
    SetLightsForInfraredVisionDefaultObjects_callee["SetLightsForInfraredVisionDefaultObjects"]
    SetLightsForInfraredVisionDefaultObjects -->|"call"| SetLightsForInfraredVisionDefaultObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InfraredVisionSetLightsForDefaultObjects` | `CPostEffects` | `0x7db048` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLightsForInfraredVisionDefaultObjects` | `—` | `0x7f6960` | `0x32eb3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7db068` | CPostEffects::InfraredVisionSetLightsForDefaultObjects | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | SetLightsForInfraredVisionDefaultObjects | — | DATA | Yes | Yes |
