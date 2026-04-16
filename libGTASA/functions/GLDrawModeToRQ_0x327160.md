# Function: `GLDrawModeToRQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327160` |
| **Signature** | `RQDrawMode GLDrawModeToRQ(GLenum mode)` |
| **Return Type** | `RQDrawMode` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327160` .. `0x32716f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327160
 * Signature: RQDrawMode GLDrawModeToRQ(GLenum mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GLDrawModeToRQ @ 0x34ffdc | (global)
 * TYPE: RQDrawMode | RQDrawMode
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

RQDrawMode GLDrawModeToRQ(GLenum mode)

{
  RQDrawMode RVar1;
  
  RVar1 = GLDrawModeToRQ(mode);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32716c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x34ffdc, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32716c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32716c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| mode | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mode | typedef GLenum uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | RQDrawMode | (register, 0x4000, 4) |
| mode | typedef GLenum uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327160 | — |
| stmt_0 | StmtNode | call | 0x32716c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x34ffdc, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32716c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32716c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32716c | (register, 0x4000, 4) = (ram, 0x34ffdc, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x34ffdc, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32716c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32716c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327160\n0x32716c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327160 | 0x32716c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327160\n0x32716f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327160 | 0x32716f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mode | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34ffdc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GLDrawModeToRQ["GLDrawModeToRQ"]
    emu_glEndInternal_caller["emu_glEndInternal"]
    emu_glEndInternal_caller --> GLDrawModeToRQ
    GLDrawModeToRQ_callee["GLDrawModeToRQ"]
    GLDrawModeToRQ -->|"call"| GLDrawModeToRQ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glEndInternal` | `—` | `0x3484ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GLDrawModeToRQ` | `—` | `0x34ffdc` | `0x32716c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x348700` | emu_glEndInternal | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | GLDrawModeToRQ | — | DATA | Yes | Yes |
