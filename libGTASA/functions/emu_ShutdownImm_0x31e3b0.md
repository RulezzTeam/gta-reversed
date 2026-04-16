# Function: `emu_ShutdownImm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e3b0` |
| **Signature** | `void emu_ShutdownImm(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e3b0` .. `0x31e3bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e3b0
 * Signature: void emu_ShutdownImm(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ShutdownImm @ 0x34cd5c | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_ShutdownImm(void)

{
  emu_ShutdownImm();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e3bc` | **CALL** | `` | `(ram, 0x34cd5c, 8)` | Direct function call |
| 1 | `0x31e3bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e3b0 | — |
| stmt_0 | StmtNode | call | 0x31e3bc | 0 |
| expr_1 | ExprNode | None (ram, 0x34cd5c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e3bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e3bc | (ram, 0x34cd5c, 8)() |  | (ram, 0x34cd5c, 8) | inferred |
| 1 | 0x31e3bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e3b0\n0x31e3bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e3b0 | 0x31e3bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e3b0\n0x31e3bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e3b0 | 0x31e3bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34cd5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ShutdownImm["emu_ShutdownImm"]
    emu_Shutdown_caller["emu_Shutdown"]
    emu_Shutdown_caller --> emu_ShutdownImm
    emu_ShutdownImm_callee["emu_ShutdownImm"]
    emu_ShutdownImm -->|"call"| emu_ShutdownImm_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_Shutdown` | `—` | `0x352d08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ShutdownImm` | `—` | `0x34cd5c` | `0x31e3bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x352d1c` | emu_Shutdown | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | emu_ShutdownImm | — | DATA | Yes | Yes |
