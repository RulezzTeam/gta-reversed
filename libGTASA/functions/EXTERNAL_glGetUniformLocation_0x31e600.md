# Function: `glGetUniformLocation`

> **Qualified Name:** `<EXTERNAL>::glGetUniformLocation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e600` |
| **Signature** | `undefined glGetUniformLocation(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e600` .. `0x31e60f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e600
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glGetUniformLocation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetUniformLocation @ 0xe3e208 | <EXTERNAL>
 */

void glGetUniformLocation(void)

{
  glGetUniformLocation();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e60c` | **CALL** | `` | `(ram, 0xe3e208, 8)` | Direct function call |
| 1 | `0x31e60c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e600 | — |
| stmt_0 | StmtNode | call | 0x31e60c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e208, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e60c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e60c | (ram, 0xe3e208, 8)() |  | (ram, 0xe3e208, 8) | inferred |
| 1 | 0x31e60c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e600\n0x31e60c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e600 | 0x31e60c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e600\n0x31e60f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e600 | 0x31e60f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e208, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glGetUniformLocation["glGetUniformLocation"]
    Setup_caller["Setup"]
    Setup_caller --> glGetUniformLocation
    InitializeAfterCompile_caller["InitializeAfterCompile"]
    InitializeAfterCompile_caller --> glGetUniformLocation
    glGetUniformLocation_callee["glGetUniformLocation"]
    glGetUniformLocation -->|"call"| glGetUniformLocation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Setup` | `ES2RQShaderBinding` | `0x36151c` |
| `InitializeAfterCompile` | `ES2Shader` | `0x3617e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetUniformLocation` | `<EXTERNAL>` | `0xe3e208` | `0x31e60c` | No | Yes | glGetUniformLocation |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x361534` | ES2RQShaderBinding::Setup | ES2RQShaderBinding | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361830` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361850` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361870` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361888` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3618a0` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3618b8` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3618d0` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3618e8` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361900` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361918` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361930` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361948` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361960` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361978` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361990` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3619a8` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3619c0` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3619d8` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3619f0` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361a08` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361a20` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361a38` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361a50` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361a68` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361a80` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361a98` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361ab0` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361ac8` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361ae0` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361af8` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361b10` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::glGetUniformLocation | <EXTERNAL> | DATA | Yes | Yes |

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

