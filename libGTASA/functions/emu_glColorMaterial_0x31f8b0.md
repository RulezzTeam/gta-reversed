# Function: `emu_glColorMaterial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f8b0` |
| **Signature** | `void emu_glColorMaterial(GLenum face, GLenum mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f8b0` .. `0x31f8bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f8b0
 * Signature: void emu_glColorMaterial(GLenum face, GLenum mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glColorMaterial @ 0x34cd58 | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

void emu_glColorMaterial(GLenum face,GLenum mode)

{
  emu_glColorMaterial(face,mode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f8bc` | **CALL** | `` | `(ram, 0x34cd58, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31f8bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| face | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| mode | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| face | typedef GLenum uint | 1 |
| mode | typedef GLenum uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f8b0 | — |
| stmt_0 | StmtNode | call | 0x31f8bc | 0 |
| expr_1 | ExprNode | None (ram, 0x34cd58, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31f8bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f8bc | (ram, 0x34cd58, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x34cd58, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x31f8bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f8b0\n0x31f8bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f8b0 | 0x31f8bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f8b0\n0x31f8bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f8b0 | 0x31f8bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | face | typedef GLenum uint |
| parameter | mode | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34cd58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glColorMaterial["emu_glColorMaterial"]
    _rwOpenGLLightsSetMaterialProperties_caller["_rwOpenGLLightsSetMaterialProperties"]
    _rwOpenGLLightsSetMaterialProperties_caller --> emu_glColorMaterial
    emu_glColorMaterial_callee["emu_glColorMaterial"]
    emu_glColorMaterial -->|"call"| emu_glColorMaterial_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLLightsSetMaterialProperties` | `—` | `0x3cced0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glColorMaterial` | `—` | `0x34cd58` | `0x31f8bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cd068` | _rwOpenGLLightsSetMaterialProperties | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | emu_glColorMaterial | — | DATA | Yes | Yes |
