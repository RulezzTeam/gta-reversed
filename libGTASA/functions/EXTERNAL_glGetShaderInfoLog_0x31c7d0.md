# Function: `glGetShaderInfoLog`

> **Qualified Name:** `<EXTERNAL>::glGetShaderInfoLog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c7d0` |
| **Signature** | `undefined glGetShaderInfoLog(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c7d0` .. `0x31c7df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c7d0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glGetShaderInfoLog(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetShaderInfoLog @ 0xe3e140 | <EXTERNAL>
 */

void glGetShaderInfoLog(void)

{
  glGetShaderInfoLog();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c7dc` | **CALL** | `` | `(ram, 0xe3e140, 8)` | Direct function call |
| 1 | `0x31c7dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31c7d0 | — |
| stmt_0 | StmtNode | call | 0x31c7dc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e140, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c7dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c7dc | (ram, 0xe3e140, 8)() |  | (ram, 0xe3e140, 8) | inferred |
| 1 | 0x31c7dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c7d0\n0x31c7dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c7d0 | 0x31c7dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c7d0\n0x31c7df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c7d0 | 0x31c7df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e140, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glGetShaderInfoLog["glGetShaderInfoLog"]
    CheckCompile_caller["CheckCompile"]
    CheckCompile_caller --> glGetShaderInfoLog
    nv_load_program_caller["nv_load_program"]
    nv_load_program_caller --> glGetShaderInfoLog
    glGetShaderInfoLog_callee["glGetShaderInfoLog"]
    glGetShaderInfoLog -->|"call"| glGetShaderInfoLog_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckCompile` | `ES2Shader` | `0x3616a0` |
| `nv_load_program` | `—` | `0x43170c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetShaderInfoLog` | `<EXTERNAL>` | `0xe3e140` | `0x31c7dc` | No | Yes | glGetShaderInfoLog |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3617a8` | ES2Shader::CheckCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4318b8` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431998` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::glGetShaderInfoLog | <EXTERNAL> | DATA | Yes | Yes |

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

