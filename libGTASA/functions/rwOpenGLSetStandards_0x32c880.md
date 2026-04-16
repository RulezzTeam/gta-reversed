# Function: `_rwOpenGLSetStandards`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c880` |
| **Signature** | `void _rwOpenGLSetStandards(RwStandardFunc * funcs, RwInt32 numFuncs)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c880` .. `0x32c88f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c880
 * Signature: void _rwOpenGLSetStandards(RwStandardFunc * funcs, RwInt32 numFuncs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLSetStandards @ 0x342ccc | (global)
 * TYPE: RwStandardFunc * | RwStandardFunc
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

void _rwOpenGLSetStandards(RwStandardFunc *funcs,RwInt32 numFuncs)

{
  _rwOpenGLSetStandards(funcs,numFuncs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c88c` | **CALL** | `` | `(ram, 0x342ccc, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32c88c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| funcs | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| numFuncs | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| funcs | RwStandardFunc * | 1 |
| numFuncs | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c880 | — |
| stmt_0 | StmtNode | call | 0x32c88c | 0 |
| expr_1 | ExprNode | None (ram, 0x342ccc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c88c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c88c | (ram, 0x342ccc, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x342ccc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32c88c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c880\n0x32c88c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c880 | 0x32c88c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c880\n0x32c88f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c880 | 0x32c88f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | funcs | RwStandardFunc * |
| parameter | numFuncs | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x342ccc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLSetStandards["_rwOpenGLSetStandards"]
    _rwOpenGLSystem_caller["_rwOpenGLSystem"]
    _rwOpenGLSystem_caller --> _rwOpenGLSetStandards
    _rwOpenGLSetStandards_callee["_rwOpenGLSetStandards"]
    _rwOpenGLSetStandards -->|"call"| _rwOpenGLSetStandards_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSystem` | `—` | `0x342f74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLSetStandards` | `—` | `0x342ccc` | `0x32c88c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x343064` | _rwOpenGLSystem | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | _rwOpenGLSetStandards | — | DATA | Yes | Yes |
