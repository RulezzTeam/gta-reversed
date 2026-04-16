# Function: `glGetProgramiv`

> **Qualified Name:** `<EXTERNAL>::glGetProgramiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320330` |
| **Signature** | `undefined glGetProgramiv(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320330` .. `0x32033f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320330
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glGetProgramiv(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetProgramiv @ 0xe3e2c8 | <EXTERNAL>
 */

void glGetProgramiv(void)

{
  glGetProgramiv();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32033c` | **CALL** | `` | `(ram, 0xe3e2c8, 8)` | Direct function call |
| 1 | `0x32033c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320330 | — |
| stmt_0 | StmtNode | call | 0x32033c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2c8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32033c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32033c | (ram, 0xe3e2c8, 8)() |  | (ram, 0xe3e2c8, 8) | inferred |
| 1 | 0x32033c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320330\n0x32033c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320330 | 0x32033c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320330\n0x32033f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320330 | 0x32033f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glGetProgramiv["glGetProgramiv"]
    nv_load_program_caller["nv_load_program"]
    nv_load_program_caller --> glGetProgramiv
    Build_caller["Build"]
    Build_caller --> glGetProgramiv
    glGetProgramiv_callee["glGetProgramiv"]
    glGetProgramiv -->|"call"| glGetProgramiv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `nv_load_program` | `—` | `0x43170c` |
| `Build` | `ES2Shader` | `0x361c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetProgramiv` | `<EXTERNAL>` | `0xe3e2c8` | `0x32033c` | No | Yes | glGetProgramiv |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x361fe8` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4319d8` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::glGetProgramiv | <EXTERNAL> | DATA | Yes | Yes |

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

