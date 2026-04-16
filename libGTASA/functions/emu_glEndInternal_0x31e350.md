# Function: `emu_glEndInternal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e350` |
| **Signature** | `void emu_glEndInternal(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e350` .. `0x31e35f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e350
 * Signature: void emu_glEndInternal(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glEndInternal @ 0x3484ec | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_glEndInternal(void)

{
  emu_glEndInternal();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e35c` | **CALL** | `` | `(ram, 0x3484ec, 8)` | Direct function call |
| 1 | `0x31e35c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e350 | — |
| stmt_0 | StmtNode | call | 0x31e35c | 0 |
| expr_1 | ExprNode | None (ram, 0x3484ec, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e35c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e35c | (ram, 0x3484ec, 8)() |  | (ram, 0x3484ec, 8) | inferred |
| 1 | 0x31e35c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e350\n0x31e35c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e350 | 0x31e35c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e350\n0x31e35f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e350 | 0x31e35f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3484ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glEndInternal["emu_glEndInternal"]
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> emu_glEndInternal
    emu_glEndInternal_callee["emu_glEndInternal"]
    emu_glEndInternal -->|"call"| emu_glEndInternal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ShaderListCompile` | `—` | `0x354060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glEndInternal` | `—` | `0x3484ec` | `0x31e35c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3544fc` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | emu_glEndInternal | — | DATA | Yes | Yes |
