# Function: `emu_DistanceFogSetEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a080` |
| **Signature** | `void emu_DistanceFogSetEnabled(GLboolean enabled)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a080` .. `0x31a08f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a080
 * Signature: void emu_DistanceFogSetEnabled(GLboolean enabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_DistanceFogSetEnabled @ 0x352c88 | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

void emu_DistanceFogSetEnabled(GLboolean enabled)

{
  emu_DistanceFogSetEnabled(enabled);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a08c` | **CALL** | `` | `(ram, 0x352c88, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31a08c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a080 | — |
| stmt_0 | StmtNode | call | 0x31a08c | 0 |
| expr_1 | ExprNode | None (ram, 0x352c88, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31a08c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a08c | (ram, 0x352c88, 8)((register, 0x4000, 1)) |  | (ram, 0x352c88, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31a08c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a080\n0x31a08c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a080 | 0x31a08c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a080\n0x31a08f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a080 | 0x31a08f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x352c88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_DistanceFogSetEnabled["emu_DistanceFogSetEnabled"]
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> emu_DistanceFogSetEnabled
    emu_DistanceFogSetEnabled_callee["emu_DistanceFogSetEnabled"]
    emu_DistanceFogSetEnabled -->|"call"| emu_DistanceFogSetEnabled_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetRenderState` | `—` | `0x3406fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_DistanceFogSetEnabled` | `—` | `0x352c88` | `0x31a08c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x340afc` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340d74` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | emu_DistanceFogSetEnabled | — | DATA | Yes | Yes |
