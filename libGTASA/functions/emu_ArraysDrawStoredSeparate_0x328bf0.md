# Function: `emu_ArraysDrawStoredSeparate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328bf0` |
| **Signature** | `void emu_ArraysDrawStoredSeparate(u_native indexRef, u_native vertexRef, GLenum mode, GLuint indexOffset, GLuint indexCount)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328bf0` .. `0x328bff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328bf0
 * Signature: void emu_ArraysDrawStoredSeparate(u_native indexRef, u_native vertexRef, GLenum mode, GLuint indexOffset, GLuint indexCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysDrawStoredSeparate @ 0x3504a0 | (global)
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef GLuint uint | typedef GLuint uint
 */

void emu_ArraysDrawStoredSeparate
               (u_native indexRef,u_native vertexRef,GLenum mode,GLuint indexOffset,
               GLuint indexCount)

{
  emu_ArraysDrawStoredSeparate(indexRef,vertexRef,mode,indexOffset,indexCount);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328bfc` | **CALL** | `` | `(ram, 0x3504a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328bfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| indexRef | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vertexRef | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| mode | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| indexOffset | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| indexCount | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| indexRef | typedef u_native ulong | 1 |
| vertexRef | typedef u_native ulong | 1 |
| mode | typedef GLenum uint | 1 |
| indexOffset | typedef GLuint uint | 1 |
| indexCount | typedef GLuint uint | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328bf0 | — |
| stmt_0 | StmtNode | call | 0x328bfc | 0 |
| expr_1 | ExprNode | None (ram, 0x3504a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328bfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328bfc | (ram, 0x3504a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x3504a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328bfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328bf0\n0x328bfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328bf0 | 0x328bfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328bf0\n0x328bff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328bf0 | 0x328bff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | indexRef | typedef u_native ulong |
| parameter | vertexRef | typedef u_native ulong |
| parameter | mode | typedef GLenum uint |
| parameter | indexOffset | typedef GLuint uint |
| parameter | indexCount | typedef GLuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3504a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysDrawStoredSeparate["emu_ArraysDrawStoredSeparate"]
    DrawStored_caller["DrawStored"]
    DrawStored_caller --> emu_ArraysDrawStoredSeparate
    _rxOpenGLDefaultAllInOneRenderCB_caller["_rxOpenGLDefaultAllInOneRenderCB"]
    _rxOpenGLDefaultAllInOneRenderCB_caller --> emu_ArraysDrawStoredSeparate
    emu_ArraysDrawStoredSeparate_callee["emu_ArraysDrawStoredSeparate"]
    emu_ArraysDrawStoredSeparate -->|"call"| emu_ArraysDrawStoredSeparate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x3cd634` |
| `_rxOpenGLDefaultAllInOneRenderCB` | `—` | `0x3cd73c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysDrawStoredSeparate` | `—` | `0x3504a0` | `0x328bfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cd8f8` | _rxOpenGLDefaultAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd688` | RxOpenGLMeshInstanceData::DrawStored | RxOpenGLMeshInstanceData | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | emu_ArraysDrawStoredSeparate | — | DATA | Yes | Yes |
