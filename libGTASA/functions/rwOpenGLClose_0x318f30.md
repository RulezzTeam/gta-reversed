# Function: `_rwOpenGLClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318f30` |
| **Signature** | `void _rwOpenGLClose(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318f30` .. `0x318f3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318f30
 * Signature: void _rwOpenGLClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLClose @ 0x33fffc | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _rwOpenGLClose(void)

{
  _rwOpenGLClose();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318f3c` | **CALL** | `` | `(ram, 0x33fffc, 8)` | Direct function call |
| 1 | `0x318f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x318f30 | — |
| stmt_0 | StmtNode | call | 0x318f3c | 0 |
| expr_1 | ExprNode | None (ram, 0x33fffc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x318f3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318f3c | (ram, 0x33fffc, 8)() |  | (ram, 0x33fffc, 8) | inferred |
| 1 | 0x318f3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f30\n0x318f3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318f30 | 0x318f3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f30\n0x318f3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318f30 | 0x318f3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33fffc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLClose["_rwOpenGLClose"]
    _rwOpenGLSystem_caller["_rwOpenGLSystem"]
    _rwOpenGLSystem_caller --> _rwOpenGLClose
    _rwOpenGLClose_callee["_rwOpenGLClose"]
    _rwOpenGLClose -->|"call"| _rwOpenGLClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSystem` | `—` | `0x342f74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLClose` | `—` | `0x33fffc` | `0x318f3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x342fc4` | _rwOpenGLSystem | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | _rwOpenGLClose | — | DATA | Yes | Yes |
