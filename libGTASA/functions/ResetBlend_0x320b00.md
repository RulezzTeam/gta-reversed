# Function: `ResetBlend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320b00` |
| **Signature** | `void ResetBlend(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320b00` .. `0x320b0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320b00
 * Signature: void ResetBlend(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetBlend @ 0x3406e8 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResetBlend(void)

{
  ResetBlend();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320b0c` | **CALL** | `` | `(ram, 0x3406e8, 8)` | Direct function call |
| 1 | `0x320b0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320b00 | — |
| stmt_0 | StmtNode | call | 0x320b0c | 0 |
| expr_1 | ExprNode | None (ram, 0x3406e8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320b0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320b0c | (ram, 0x3406e8, 8)() |  | (ram, 0x3406e8, 8) | inferred |
| 1 | 0x320b0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320b00\n0x320b0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320b00 | 0x320b0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320b00\n0x320b0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320b00 | 0x320b0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3406e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetBlend["ResetBlend"]
    emu_ResolveShadowTarget_caller["emu_ResolveShadowTarget"]
    emu_ResolveShadowTarget_caller --> ResetBlend
    ResetBlend_callee["ResetBlend"]
    ResetBlend -->|"call"| ResetBlend_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ResolveShadowTarget` | `—` | `0x34ee78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetBlend` | `—` | `0x3406e8` | `0x320b0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34f394` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | ResetBlend | — | DATA | Yes | Yes |
