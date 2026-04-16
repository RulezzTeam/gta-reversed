# Function: `emu_CustomShaderSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327d00` |
| **Signature** | `void emu_CustomShaderSet(GLvoid * withShader)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327d00` .. `0x327d0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327d00
 * Signature: void emu_CustomShaderSet(GLvoid * withShader)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_CustomShaderSet @ 0x34807c | (global)
 * TYPE: GLvoid * | GLvoid
 */

void emu_CustomShaderSet(GLvoid *withShader)

{
  emu_CustomShaderSet(withShader);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327d0c` | **CALL** | `` | `(ram, 0x34807c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x327d0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withShader | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withShader | GLvoid * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327d00 | — |
| stmt_0 | StmtNode | call | 0x327d0c | 0 |
| expr_1 | ExprNode | None (ram, 0x34807c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327d0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327d0c | (ram, 0x34807c, 8)((register, 0x4000, 8)) |  | (ram, 0x34807c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x327d0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d00\n0x327d0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327d00 | 0x327d0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d00\n0x327d0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327d00 | 0x327d0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withShader | GLvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34807c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_CustomShaderSet["emu_CustomShaderSet"]
    emu_ResolveShadowTarget_caller["emu_ResolveShadowTarget"]
    emu_ResolveShadowTarget_caller --> emu_CustomShaderSet
    emu_FlushAltRenderTarget_caller["emu_FlushAltRenderTarget"]
    emu_FlushAltRenderTarget_caller --> emu_CustomShaderSet
    emu_CustomShaderSet_callee["emu_CustomShaderSet"]
    emu_CustomShaderSet -->|"call"| emu_CustomShaderSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ResolveShadowTarget` | `—` | `0x34ee78` |
| `emu_FlushAltRenderTarget` | `—` | `0x34f5b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_CustomShaderSet` | `—` | `0x34807c` | `0x327d0c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34ef30` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f2e0` | emu_ResolveShadowTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f654` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f6a8` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34f99c` | emu_FlushAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | emu_CustomShaderSet | — | DATA | Yes | Yes |
