# Function: `glGetShaderiv`

> **Qualified Name:** `<EXTERNAL>::glGetShaderiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330af0` |
| **Signature** | `undefined glGetShaderiv(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330af0` .. `0x330aff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330af0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glGetShaderiv(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetShaderiv @ 0xe3e848 | <EXTERNAL>
 */

void glGetShaderiv(void)

{
  glGetShaderiv();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330afc` | **CALL** | `` | `(ram, 0xe3e848, 8)` | Direct function call |
| 1 | `0x330afc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330af0 | — |
| stmt_0 | StmtNode | call | 0x330afc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e848, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330afc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330afc | (ram, 0xe3e848, 8)() |  | (ram, 0xe3e848, 8) | inferred |
| 1 | 0x330afc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330af0\n0x330afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330af0 | 0x330afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330af0\n0x330aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330af0 | 0x330aff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e848, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glGetShaderiv["glGetShaderiv"]
    CheckCompile_caller["CheckCompile"]
    CheckCompile_caller --> glGetShaderiv
    nv_load_program_caller["nv_load_program"]
    nv_load_program_caller --> glGetShaderiv
    glGetShaderiv_callee["glGetShaderiv"]
    glGetShaderiv -->|"call"| glGetShaderiv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckCompile` | `ES2Shader` | `0x3616a0` |
| `nv_load_program` | `—` | `0x43170c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetShaderiv` | `<EXTERNAL>` | `0xe3e848` | `0x330afc` | No | Yes | glGetShaderiv |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3616e4` | ES2Shader::CheckCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431888` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431968` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | <EXTERNAL>::glGetShaderiv | <EXTERNAL> | DATA | Yes | Yes |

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

