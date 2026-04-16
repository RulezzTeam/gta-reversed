# Function: `emu_ShaderListCompile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d5b0` |
| **Signature** | `void emu_ShaderListCompile(GLuint * buffer, GLuint count)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d5b0` .. `0x32d5bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d5b0
 * Signature: void emu_ShaderListCompile(GLuint * buffer, GLuint count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ShaderListCompile @ 0x354060 | (global)
 * TYPE: GLuint * | GLuint
 * TYPE: typedef GLuint uint | typedef GLuint uint
 */

void emu_ShaderListCompile(GLuint *buffer,GLuint count)

{
  emu_ShaderListCompile(buffer,count);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d5bc` | **CALL** | `` | `(ram, 0x354060, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32d5bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| count | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | GLuint * | 1 |
| count | typedef GLuint uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d5b0 | — |
| stmt_0 | StmtNode | call | 0x32d5bc | 0 |
| expr_1 | ExprNode | None (ram, 0x354060, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32d5bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d5bc | (ram, 0x354060, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x354060, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32d5bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d5b0\n0x32d5bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d5b0 | 0x32d5bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d5b0\n0x32d5bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d5b0 | 0x32d5bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | GLuint * |
| parameter | count | typedef GLuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x354060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ShaderListCompile["emu_ShaderListCompile"]
    ProcessShaderCache_caller["ProcessShaderCache"]
    ProcessShaderCache_caller --> emu_ShaderListCompile
    emu_ShaderListCompile_callee["emu_ShaderListCompile"]
    emu_ShaderListCompile -->|"call"| emu_ShaderListCompile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessShaderCache` | `—` | `0x468158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ShaderListCompile` | `—` | `0x354060` | `0x32d5bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46829c` | ProcessShaderCache | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | emu_ShaderListCompile | — | DATA | Yes | Yes |
