# Function: `glDeleteShader`

> **Qualified Name:** `<EXTERNAL>::glDeleteShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3258c0` |
| **Signature** | `undefined glDeleteShader(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3258c0` .. `0x3258cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3258c0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glDeleteShader(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDeleteShader @ 0xe3e440 | <EXTERNAL>
 */

void glDeleteShader(void)

{
  glDeleteShader();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3258cc` | **CALL** | `` | `(ram, 0xe3e440, 8)` | Direct function call |
| 1 | `0x3258cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3258c0 | — |
| stmt_0 | StmtNode | call | 0x3258cc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e440, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3258cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3258cc | (ram, 0xe3e440, 8)() |  | (ram, 0xe3e440, 8) | inferred |
| 1 | 0x3258cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3258c0\n0x3258cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3258c0 | 0x3258cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3258c0\n0x3258cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3258c0 | 0x3258cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e440, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glDeleteShader["glDeleteShader"]
    _ES2Shader_caller["~ES2Shader"]
    _ES2Shader_caller --> glDeleteShader
    _ES2Shader_caller["~ES2Shader"]
    _ES2Shader_caller --> glDeleteShader
    glDeleteShader_callee["glDeleteShader"]
    glDeleteShader -->|"call"| glDeleteShader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~ES2Shader` | `ES2Shader` | `0x361be8` |
| `~ES2Shader` | `ES2Shader` | `0x361b6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDeleteShader` | `<EXTERNAL>` | `0xe3e440` | `0x3258cc` | No | Yes | glDeleteShader |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x361bc0` | ES2Shader::~ES2Shader | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361c3c` | ES2Shader::~ES2Shader | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361c4c` | ES2Shader::~ES2Shader | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361bd8` | ES2Shader::~ES2Shader | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::glDeleteShader | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

