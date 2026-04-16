# Function: `emu_ArraysDrawStored`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323630` |
| **Signature** | `void emu_ArraysDrawStored(u_native arrayRef, GLenum mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323630` .. `0x32363f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323630
 * Signature: void emu_ArraysDrawStored(u_native arrayRef, GLenum mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysDrawStored @ 0x3503b8 | (global)
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

void emu_ArraysDrawStored(u_native arrayRef,GLenum mode)

{
  emu_ArraysDrawStored(arrayRef,mode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32363c` | **CALL** | `` | `(ram, 0x3503b8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32363c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| arrayRef | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| mode | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| arrayRef | typedef u_native ulong | 1 |
| mode | typedef GLenum uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323630 | — |
| stmt_0 | StmtNode | call | 0x32363c | 0 |
| expr_1 | ExprNode | None (ram, 0x3503b8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32363c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32363c | (ram, 0x3503b8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x3503b8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32363c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323630\n0x32363c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323630 | 0x32363c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323630\n0x32363f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323630 | 0x32363f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | arrayRef | typedef u_native ulong |
| parameter | mode | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3503b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysDrawStored["emu_ArraysDrawStored"]
    DrawStored_caller["DrawStored"]
    DrawStored_caller --> emu_ArraysDrawStored
    _rxOpenGLDefaultAllInOneRenderCB_caller["_rxOpenGLDefaultAllInOneRenderCB"]
    _rxOpenGLDefaultAllInOneRenderCB_caller --> emu_ArraysDrawStored
    emu_ArraysDrawStored_callee["emu_ArraysDrawStored"]
    emu_ArraysDrawStored -->|"call"| emu_ArraysDrawStored_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x3cd634` |
| `_rxOpenGLDefaultAllInOneRenderCB` | `—` | `0x3cd73c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysDrawStored` | `—` | `0x3503b8` | `0x32363c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cd7d0` | _rxOpenGLDefaultAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd698` | RxOpenGLMeshInstanceData::DrawStored | RxOpenGLMeshInstanceData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd6a4` | RxOpenGLMeshInstanceData::DrawStored | RxOpenGLMeshInstanceData | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | emu_ArraysDrawStored | — | DATA | Yes | Yes |
