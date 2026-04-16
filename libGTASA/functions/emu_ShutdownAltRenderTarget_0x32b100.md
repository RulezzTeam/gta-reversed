# Function: `emu_ShutdownAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b100` |
| **Signature** | `void emu_ShutdownAltRenderTarget(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b100` .. `0x32b10f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b100
 * Signature: void emu_ShutdownAltRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ShutdownAltRenderTarget @ 0x34fe30 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_ShutdownAltRenderTarget(void)

{
  emu_ShutdownAltRenderTarget();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b10c` | **CALL** | `` | `(ram, 0x34fe30, 8)` | Direct function call |
| 1 | `0x32b10c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b100 | — |
| stmt_0 | StmtNode | call | 0x32b10c | 0 |
| expr_1 | ExprNode | None (ram, 0x34fe30, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b10c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b10c | (ram, 0x34fe30, 8)() |  | (ram, 0x34fe30, 8) | inferred |
| 1 | 0x32b10c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b100\n0x32b10c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b100 | 0x32b10c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b100\n0x32b10f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b100 | 0x32b10f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34fe30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ShutdownAltRenderTarget["emu_ShutdownAltRenderTarget"]
    emu_Shutdown_caller["emu_Shutdown"]
    emu_Shutdown_caller --> emu_ShutdownAltRenderTarget
    emu_ShutdownAltRenderTarget_callee["emu_ShutdownAltRenderTarget"]
    emu_ShutdownAltRenderTarget -->|"call"| emu_ShutdownAltRenderTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_Shutdown` | `—` | `0x352d08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ShutdownAltRenderTarget` | `—` | `0x34fe30` | `0x32b10c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x352d14` | emu_Shutdown | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | emu_ShutdownAltRenderTarget | — | DATA | Yes | Yes |
