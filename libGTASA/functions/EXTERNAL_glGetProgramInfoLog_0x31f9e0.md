# Function: `glGetProgramInfoLog`

> **Qualified Name:** `<EXTERNAL>::glGetProgramInfoLog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f9e0` |
| **Signature** | `undefined glGetProgramInfoLog(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f9e0` .. `0x31f9ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f9e0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glGetProgramInfoLog(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetProgramInfoLog @ 0xe3e288 | <EXTERNAL>
 */

void glGetProgramInfoLog(void)

{
  glGetProgramInfoLog();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f9ec` | **CALL** | `` | `(ram, 0xe3e288, 8)` | Direct function call |
| 1 | `0x31f9ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f9e0 | — |
| stmt_0 | StmtNode | call | 0x31f9ec | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e288, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f9ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f9ec | (ram, 0xe3e288, 8)() |  | (ram, 0xe3e288, 8) | inferred |
| 1 | 0x31f9ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f9e0\n0x31f9ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f9e0 | 0x31f9ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f9e0\n0x31f9ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f9e0 | 0x31f9ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e288, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glGetProgramInfoLog["glGetProgramInfoLog"]
    nv_load_program_caller["nv_load_program"]
    nv_load_program_caller --> glGetProgramInfoLog
    glGetProgramInfoLog_callee["glGetProgramInfoLog"]
    glGetProgramInfoLog -->|"call"| glGetProgramInfoLog_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `nv_load_program` | `—` | `0x43170c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetProgramInfoLog` | `<EXTERNAL>` | `0xe3e288` | `0x31f9ec` | No | Yes | glGetProgramInfoLog |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x431a08` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::glGetProgramInfoLog | <EXTERNAL> | DATA | Yes | Yes |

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

