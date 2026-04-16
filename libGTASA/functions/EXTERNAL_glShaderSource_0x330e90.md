# Function: `glShaderSource`

> **Qualified Name:** `<EXTERNAL>::glShaderSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330e90` |
| **Signature** | `undefined glShaderSource(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330e90` .. `0x330e9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330e90
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glShaderSource(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glShaderSource @ 0xe3e858 | <EXTERNAL>
 */

void glShaderSource(void)

{
  glShaderSource();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330e9c` | **CALL** | `` | `(ram, 0xe3e858, 8)` | Direct function call |
| 1 | `0x330e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330e90 | — |
| stmt_0 | StmtNode | call | 0x330e9c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e858, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330e9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330e9c | (ram, 0xe3e858, 8)() |  | (ram, 0xe3e858, 8) | inferred |
| 1 | 0x330e9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e90\n0x330e9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330e90 | 0x330e9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e90\n0x330e9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330e90 | 0x330e9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e858, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glShaderSource["glShaderSource"]
    nv_load_program_caller["nv_load_program"]
    nv_load_program_caller --> glShaderSource
    Build_caller["Build"]
    Build_caller --> glShaderSource
    glShaderSource_callee["glShaderSource"]
    glShaderSource -->|"call"| glShaderSource_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `nv_load_program` | `—` | `0x43170c` |
| `Build` | `ES2Shader` | `0x361c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glShaderSource` | `<EXTERNAL>` | `0xe3e858` | `0x330e9c` | No | Yes | glShaderSource |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x361d38` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361e7c` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431858` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431940` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | <EXTERNAL>::glShaderSource | <EXTERNAL> | DATA | Yes | Yes |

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

