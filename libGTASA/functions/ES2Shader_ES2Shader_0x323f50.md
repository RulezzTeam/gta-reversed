# Function: `ES2Shader`

> **Qualified Name:** `ES2Shader::ES2Shader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323f50` |
| **Signature** | `void ES2Shader(ES2Shader * this)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Shader` |
| **Class** | `ES2Shader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323f50` .. `0x323f5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323f50
 * Qualified namespace: ES2Shader
 * Class / struct (namespace): ES2Shader
 * Signature: void ES2Shader(ES2Shader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ES2Shader @ 0x363350 | ES2Shader
 * TYPE: ES2Shader * | ES2Shader
 */

void __thiscall ES2Shader::ES2Shader(ES2Shader *this)

{
  ES2Shader(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323f5c` | **CALL** | `` | `(ram, 0x363350, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323f5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2Shader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323f50 | — |
| stmt_0 | StmtNode | call | 0x323f5c | 0 |
| expr_1 | ExprNode | None (ram, 0x363350, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323f5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323f5c | (ram, 0x363350, 8)((register, 0x4000, 8)) |  | (ram, 0x363350, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323f5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f50\n0x323f5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323f50 | 0x323f5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f50\n0x323f5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323f50 | 0x323f5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2Shader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x363350, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ES2Shader["ES2Shader"]
    RQCreateShader_caller["RQCreateShader"]
    RQCreateShader_caller --> ES2Shader
    ES2Shader_callee["ES2Shader"]
    ES2Shader -->|"call"| ES2Shader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQCreateShader` | `—` | `0x362a9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ES2Shader` | `ES2Shader` | `0x363350` | `0x323f5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x362ac4` | RQCreateShader | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | ES2Shader::ES2Shader | ES2Shader | DATA | Yes | Yes |

## Class Context: `ES2Shader`

```mermaid
classDiagram
    class ES2Shader {
        RQShader super_RQShader
        ES2VectorBinding[24] vBindings
        ES2MatrixBinding[4] mBindings
        GLint bonesLocation
        GLuint pixelShader
        ES2Shader()
        CheckCompile()
        InitializeAfterCompile()
        SetActive()
        virtual ~ES2Shader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922150`
