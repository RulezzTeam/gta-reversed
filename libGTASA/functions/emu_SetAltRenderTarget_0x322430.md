# Function: `emu_SetAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322430` |
| **Signature** | `void emu_SetAltRenderTarget(GLsizei width, GLsizei height)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322430` .. `0x32243f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322430
 * Signature: void emu_SetAltRenderTarget(GLsizei width, GLsizei height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetAltRenderTarget @ 0x34eb68 | (global)
 * TYPE: typedef GLsizei int | typedef GLsizei int
 */

void emu_SetAltRenderTarget(GLsizei width,GLsizei height)

{
  emu_SetAltRenderTarget(width,height);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32243c` | **CALL** | `` | `(ram, 0x34eb68, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32243c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| width | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef GLsizei int | 1 |
| height | typedef GLsizei int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322430 | — |
| stmt_0 | StmtNode | call | 0x32243c | 0 |
| expr_1 | ExprNode | None (ram, 0x34eb68, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32243c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32243c | (ram, 0x34eb68, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x34eb68, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x32243c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322430\n0x32243c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322430 | 0x32243c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322430\n0x32243f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322430 | 0x32243f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef GLsizei int |
| parameter | height | typedef GLsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34eb68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetAltRenderTarget["emu_SetAltRenderTarget"]
    Initialise_caller["Initialise"]
    Initialise_caller --> emu_SetAltRenderTarget
    Idle_caller["Idle"]
    Idle_caller --> emu_SetAltRenderTarget
    emu_SetAltRenderTarget_callee["emu_SetAltRenderTarget"]
    emu_SetAltRenderTarget -->|"call"| emu_SetAltRenderTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CMenuManager` | `0x6138ec` |
| `Idle` | `—` | `0x5d8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetAltRenderTarget` | `—` | `0x34eb68` | `0x32243c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8f4c` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61391c` | CMenuManager::Initialise | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | emu_SetAltRenderTarget | — | DATA | Yes | Yes |
