# Function: `glGetString`

> **Qualified Name:** `<EXTERNAL>::glGetString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3202c0` |
| **Signature** | `undefined glGetString(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3202c0` .. `0x3202cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3202c0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glGetString(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetString @ 0xe3e2c0 | <EXTERNAL>
 */

void glGetString(void)

{
  glGetString();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3202cc` | **CALL** | `` | `(ram, 0xe3e2c0, 8)` | Direct function call |
| 1 | `0x3202cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3202c0 | — |
| stmt_0 | StmtNode | call | 0x3202cc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2c0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3202cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3202cc | (ram, 0xe3e2c0, 8)() |  | (ram, 0xe3e2c0, 8) | inferred |
| 1 | 0x3202cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3202c0\n0x3202cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3202c0 | 0x3202cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3202c0\n0x3202cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3202c0 | 0x3202cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glGetString["glGetString"]
    RQ_Command_rqInit_caller["RQ_Command_rqInit"]
    RQ_Command_rqInit_caller --> glGetString
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> glGetString
    nv_load_program_caller["nv_load_program"]
    nv_load_program_caller --> glGetString
    glGetString_callee["glGetString"]
    glGetString -->|"call"| glGetString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqInit` | `—` | `0x361154` |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `nv_load_program` | `—` | `0x43170c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetString` | `<EXTERNAL>` | `0xe3e2c0` | `0x3202cc` | No | Yes | glGetString |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x361174` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36118c` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3611a8` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420900` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420910` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42092c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420948` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431760` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::glGetString | <EXTERNAL> | DATA | Yes | Yes |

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

