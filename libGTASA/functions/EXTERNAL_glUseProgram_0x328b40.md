# Function: `glUseProgram`

> **Qualified Name:** `<EXTERNAL>::glUseProgram`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328b40` |
| **Signature** | `undefined glUseProgram(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328b40` .. `0x328b4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328b40
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glUseProgram(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glUseProgram @ 0xe3e570 | <EXTERNAL>
 */

void glUseProgram(void)

{
  glUseProgram();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328b4c` | **CALL** | `` | `(ram, 0xe3e570, 8)` | Direct function call |
| 1 | `0x328b4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328b40 | — |
| stmt_0 | StmtNode | call | 0x328b4c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e570, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328b4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328b4c | (ram, 0xe3e570, 8)() |  | (ram, 0xe3e570, 8) | inferred |
| 1 | 0x328b4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b40\n0x328b4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328b40 | 0x328b4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b40\n0x328b4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328b40 | 0x328b4f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e570, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glUseProgram["glUseProgram"]
    SetActive_caller["SetActive"]
    SetActive_caller --> glUseProgram
    _ES2Shader_caller["~ES2Shader"]
    _ES2Shader_caller --> glUseProgram
    _ES2Shader_caller["~ES2Shader"]
    _ES2Shader_caller --> glUseProgram
    RQ_Command_rqSelectShader_caller["RQ_Command_rqSelectShader"]
    RQ_Command_rqSelectShader_caller --> glUseProgram
    InitializeAfterCompile_caller["InitializeAfterCompile"]
    InitializeAfterCompile_caller --> glUseProgram
    glUseProgram_callee["glUseProgram"]
    glUseProgram -->|"call"| glUseProgram_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetActive` | `ES2Shader` | `0x361b24` |
| `~ES2Shader` | `ES2Shader` | `0x361be8` |
| `~ES2Shader` | `ES2Shader` | `0x361b6c` |
| `RQ_Command_rqSelectShader` | `—` | `0x362e78` |
| `InitializeAfterCompile` | `ES2Shader` | `0x3617e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glUseProgram` | `<EXTERNAL>` | `0xe3e570` | `0x328b4c` | No | Yes | glUseProgram |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x361818` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361ba8` | ES2Shader::~ES2Shader | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361c24` | ES2Shader::~ES2Shader | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362ec4` | RQ_Command_rqSelectShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361b5c` | ES2Shader::SetActive | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::glUseProgram | <EXTERNAL> | DATA | Yes | Yes |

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

