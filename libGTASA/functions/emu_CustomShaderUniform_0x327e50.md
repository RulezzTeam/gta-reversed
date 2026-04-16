# Function: `emu_CustomShaderUniform`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327e50` |
| **Signature** | `void emu_CustomShaderUniform(GLvoid * withShader, uint id, int numFloats, GLfloat * floatData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327e50` .. `0x327e5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327e50
 * Signature: void emu_CustomShaderUniform(GLvoid * withShader, uint id, int numFloats, GLfloat * floatData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_CustomShaderUniform @ 0x3480bc | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: GLfloat * | GLfloat
 * TYPE: GLvoid * | GLvoid
 */

void emu_CustomShaderUniform(GLvoid *withShader,uint id,int numFloats,GLfloat *floatData)

{
  emu_CustomShaderUniform(withShader,id,numFloats,floatData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327e5c` | **CALL** | `` | `(ram, 0x3480bc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x327e5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| numFloats | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| floatData | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| withShader | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | uint | 1 |
| numFloats | int | 1 |
| floatData | GLfloat * | 1 |
| withShader | GLvoid * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327e50 | — |
| stmt_0 | StmtNode | call | 0x327e5c | 0 |
| expr_1 | ExprNode | None (ram, 0x3480bc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x327e5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327e5c | (ram, 0x3480bc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x3480bc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x327e5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327e50\n0x327e5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327e50 | 0x327e5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327e50\n0x327e5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327e50 | 0x327e5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | uint |
| parameter | numFloats | int |
| parameter | floatData | GLfloat * |
| parameter | withShader | GLvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3480bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_CustomShaderUniform["emu_CustomShaderUniform"]
    emu_ResolveShadowTarget_caller["emu_ResolveShadowTarget"]
    emu_ResolveShadowTarget_caller --> emu_CustomShaderUniform
    emu_FlushAltRenderTarget_caller["emu_FlushAltRenderTarget"]
    emu_FlushAltRenderTarget_caller --> emu_CustomShaderUniform
    emu_CustomShaderUniform_callee["emu_CustomShaderUniform"]
    emu_CustomShaderUniform -->|"call"| emu_CustomShaderUniform_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ResolveShadowTarget` | `—` | `0x34ee78` |
| `emu_FlushAltRenderTarget` | `—` | `0x34f5b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_CustomShaderUniform` | `—` | `0x3480bc` | `0x327e5c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34ef44` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f66c` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f684` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f6c0` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f6d8` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | emu_CustomShaderUniform | — | DATA | Yes | Yes |
