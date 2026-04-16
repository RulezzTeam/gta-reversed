# Function: `glClearColor`

> **Qualified Name:** `<EXTERNAL>::glClearColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b020` |
| **Signature** | `undefined glClearColor(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b020` .. `0x32b02f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b020
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glClearColor(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glClearColor @ 0xe3e660 | <EXTERNAL>
 */

void glClearColor(void)

{
  glClearColor();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b02c` | **CALL** | `` | `(ram, 0xe3e660, 8)` | Direct function call |
| 1 | `0x32b02c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b020 | — |
| stmt_0 | StmtNode | call | 0x32b02c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e660, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b02c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b02c | (ram, 0xe3e660, 8)() |  | (ram, 0xe3e660, 8) | inferred |
| 1 | 0x32b02c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b020\n0x32b02c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b020 | 0x32b02c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b020\n0x32b02f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b020 | 0x32b02f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glClearColor["glClearColor"]
    RQ_Command_rqTargetClear_caller["RQ_Command_rqTargetClear"]
    RQ_Command_rqTargetClear_caller --> glClearColor
    glClearColor_callee["glClearColor"]
    glClearColor -->|"call"| glClearColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqTargetClear` | `—` | `0x3668a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glClearColor` | `<EXTERNAL>` | `0xe3e660` | `0x32b02c` | No | Yes | glClearColor |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366938` | RQ_Command_rqTargetClear | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::glClearColor | <EXTERNAL> | DATA | Yes | Yes |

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

