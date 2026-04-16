# Function: `wrapped_glCompressedTexImage2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323570` |
| **Signature** | `void wrapped_glCompressedTexImage2D(GLenum target, GLint level, GLenum internalformat, GLsizei width, GLsizei height, GLsizei imageSize, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323570` .. `0x32357f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323570
 * Signature: void wrapped_glCompressedTexImage2D(GLenum target, GLint level, GLenum internalformat, GLsizei width, GLsizei height, GLsizei imageSize, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: wrapped_glCompressedTexImage2D @ 0x345440 | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: typedef GLsizei int | typedef GLsizei int
 * TYPE: void * | void
 */

void wrapped_glCompressedTexImage2D
               (GLenum target,GLint level,GLenum internalformat,GLsizei width,GLsizei height,
               GLsizei imageSize,void *data)

{
  wrapped_glCompressedTexImage2D(target,level,internalformat,width,height,imageSize,data);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32357c` | **CALL** | `` | `(ram, 0x345440, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32357c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| target | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| level | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| internalformat | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| width | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| imageSize | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| data | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| target | typedef GLenum uint | 1 |
| level | typedef GLint int | 1 |
| internalformat | typedef GLenum uint | 1 |
| width | typedef GLsizei int | 1 |
| height | typedef GLsizei int | 1 |
| imageSize | typedef GLsizei int | 1 |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323570 | — |
| stmt_0 | StmtNode | call | 0x32357c | 0 |
| expr_1 | ExprNode | None (ram, 0x345440, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32357c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32357c | (ram, 0x345440, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 8)) |  | (ram, 0x345440, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32357c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323570\n0x32357c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323570 | 0x32357c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323570\n0x32357f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323570 | 0x32357f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | target | typedef GLenum uint |
| parameter | level | typedef GLint int |
| parameter | internalformat | typedef GLenum uint |
| parameter | width | typedef GLsizei int |
| parameter | height | typedef GLsizei int |
| parameter | imageSize | typedef GLsizei int |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x345440, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    wrapped_glCompressedTexImage2D["wrapped_glCompressedTexImage2D"]
    RQ_Command_rqTextureMip_caller["RQ_Command_rqTextureMip"]
    RQ_Command_rqTextureMip_caller --> wrapped_glCompressedTexImage2D
    wrapped_glCompressedTexImage2D_callee["wrapped_glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D -->|"call"| wrapped_glCompressedTexImage2D_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqTextureMip` | `—` | `0x365ad4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `wrapped_glCompressedTexImage2D` | `—` | `0x345440` | `0x32357c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x365d00` | RQ_Command_rqTextureMip | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | wrapped_glCompressedTexImage2D | — | DATA | Yes | Yes |
