# Function: `glUniform1i`

> **Qualified Name:** `<EXTERNAL>::glUniform1i`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32af50` |
| **Signature** | `undefined glUniform1i(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32af50` .. `0x32af5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32af50
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glUniform1i(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glUniform1i @ 0xe3e658 | <EXTERNAL>
 */

void glUniform1i(void)

{
  glUniform1i();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32af5c` | **CALL** | `` | `(ram, 0xe3e658, 8)` | Direct function call |
| 1 | `0x32af5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32af50 | — |
| stmt_0 | StmtNode | call | 0x32af5c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e658, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32af5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32af5c | (ram, 0xe3e658, 8)() |  | (ram, 0xe3e658, 8) | inferred |
| 1 | 0x32af5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af50\n0x32af5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32af50 | 0x32af5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af50\n0x32af5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32af50 | 0x32af5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e658, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glUniform1i["glUniform1i"]
    InitializeAfterCompile_caller["InitializeAfterCompile"]
    InitializeAfterCompile_caller --> glUniform1i
    glUniform1i_callee["glUniform1i"]
    glUniform1i -->|"call"| glUniform1i_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitializeAfterCompile` | `ES2Shader` | `0x3617e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glUniform1i` | `<EXTERNAL>` | `0xe3e658` | `0x32af5c` | No | Yes | glUniform1i |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x361840` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361860` | ES2Shader::InitializeAfterCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::glUniform1i | <EXTERNAL> | DATA | Yes | Yes |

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

