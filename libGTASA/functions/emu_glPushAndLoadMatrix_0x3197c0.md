# Function: `emu_glPushAndLoadMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3197c0` |
| **Signature** | `void emu_glPushAndLoadMatrix(float * m)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3197c0` .. `0x3197cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3197c0
 * Signature: void emu_glPushAndLoadMatrix(float * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glPushAndLoadMatrix @ 0x34d960 | (global)
 * TYPE: float * | float
 */

void emu_glPushAndLoadMatrix(float *m)

{
  emu_glPushAndLoadMatrix(m);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3197cc` | **CALL** | `` | `(ram, 0x34d960, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3197cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | float * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3197c0 | — |
| stmt_0 | StmtNode | call | 0x3197cc | 0 |
| expr_1 | ExprNode | None (ram, 0x34d960, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3197cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3197cc | (ram, 0x34d960, 8)((register, 0x4000, 8)) |  | (ram, 0x34d960, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3197cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3197c0\n0x3197cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3197c0 | 0x3197cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3197c0\n0x3197cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3197c0 | 0x3197cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d960, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glPushAndLoadMatrix["emu_glPushAndLoadMatrix"]
    _rxOpenGLDefaultAtomicAllInOneNode_caller["_rxOpenGLDefaultAtomicAllInOneNode"]
    _rxOpenGLDefaultAtomicAllInOneNode_caller --> emu_glPushAndLoadMatrix
    openGLSubmitNoLightNode_caller["openGLSubmitNoLightNode"]
    openGLSubmitNoLightNode_caller --> emu_glPushAndLoadMatrix
    emu_glPushAndLoadMatrix_callee["emu_glPushAndLoadMatrix"]
    emu_glPushAndLoadMatrix -->|"call"| emu_glPushAndLoadMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxOpenGLDefaultAtomicAllInOneNode` | `—` | `0x3cb5e0` |
| `openGLSubmitNoLightNode` | `—` | `0x376b2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glPushAndLoadMatrix` | `—` | `0x34d960` | `0x3197cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x376b70` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb744` | _rxOpenGLDefaultAtomicAllInOneNode | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | emu_glPushAndLoadMatrix | — | DATA | Yes | Yes |
