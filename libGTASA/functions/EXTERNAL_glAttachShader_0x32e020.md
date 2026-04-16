# Function: `glAttachShader`

> **Qualified Name:** `<EXTERNAL>::glAttachShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e020` |
| **Signature** | `undefined glAttachShader(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e020` .. `0x32e02f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e020
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glAttachShader(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glAttachShader @ 0xe3e748 | <EXTERNAL>
 */

void glAttachShader(void)

{
  glAttachShader();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e02c` | **CALL** | `` | `(ram, 0xe3e748, 8)` | Direct function call |
| 1 | `0x32e02c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32e020 | — |
| stmt_0 | StmtNode | call | 0x32e02c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e748, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e02c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e02c | (ram, 0xe3e748, 8)() |  | (ram, 0xe3e748, 8) | inferred |
| 1 | 0x32e02c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e020\n0x32e02c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e020 | 0x32e02c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e020\n0x32e02f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e020 | 0x32e02f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e748, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glAttachShader["glAttachShader"]
    nv_load_program_caller["nv_load_program"]
    nv_load_program_caller --> glAttachShader
    Build_caller["Build"]
    Build_caller --> glAttachShader
    glAttachShader_callee["glAttachShader"]
    glAttachShader -->|"call"| glAttachShader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `nv_load_program` | `—` | `0x43170c` |
| `Build` | `ES2Shader` | `0x361c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glAttachShader` | `<EXTERNAL>` | `0xe3e748` | `0x32e02c` | No | Yes | glAttachShader |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x361f34` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361f40` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4317a0` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4317ac` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::glAttachShader | <EXTERNAL> | DATA | Yes | Yes |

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

