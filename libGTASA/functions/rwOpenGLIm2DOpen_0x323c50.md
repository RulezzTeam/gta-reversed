# Function: `_rwOpenGLIm2DOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323c50` |
| **Signature** | `void _rwOpenGLIm2DOpen(RwDevice * device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323c50` .. `0x323c5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323c50
 * Signature: void _rwOpenGLIm2DOpen(RwDevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLIm2DOpen @ 0x33eb7c | (global)
 * TYPE: RwDevice * | RwDevice
 */

void _rwOpenGLIm2DOpen(RwDevice *device)

{
  _rwOpenGLIm2DOpen(device);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323c5c` | **CALL** | `` | `(ram, 0x33eb7c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323c5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| device | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | RwDevice * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323c50 | — |
| stmt_0 | StmtNode | call | 0x323c5c | 0 |
| expr_1 | ExprNode | None (ram, 0x33eb7c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323c5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323c5c | (ram, 0x33eb7c, 8)((register, 0x4000, 8)) |  | (ram, 0x33eb7c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323c5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c50\n0x323c5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323c50 | 0x323c5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c50\n0x323c5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323c50 | 0x323c5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | RwDevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33eb7c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLIm2DOpen["_rwOpenGLIm2DOpen"]
    _rwOpenGLSystem_caller["_rwOpenGLSystem"]
    _rwOpenGLSystem_caller --> _rwOpenGLIm2DOpen
    _rwOpenGLIm2DOpen_callee["_rwOpenGLIm2DOpen"]
    _rwOpenGLIm2DOpen -->|"call"| _rwOpenGLIm2DOpen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSystem` | `—` | `0x342f74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLIm2DOpen` | `—` | `0x33eb7c` | `0x323c5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34302c` | _rwOpenGLSystem | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _rwOpenGLIm2DOpen | — | DATA | Yes | Yes |
