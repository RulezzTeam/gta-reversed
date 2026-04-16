# Function: `glClearStencil`

> **Qualified Name:** `<EXTERNAL>::glClearStencil`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3308c0` |
| **Signature** | `undefined glClearStencil(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3308c0` .. `0x3308cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3308c0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glClearStencil(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glClearStencil @ 0xe3e840 | <EXTERNAL>
 */

void glClearStencil(void)

{
  glClearStencil();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3308cc` | **CALL** | `` | `(ram, 0xe3e840, 8)` | Direct function call |
| 1 | `0x3308cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3308c0 | — |
| stmt_0 | StmtNode | call | 0x3308cc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e840, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3308cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3308cc | (ram, 0xe3e840, 8)() |  | (ram, 0xe3e840, 8) | inferred |
| 1 | 0x3308cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3308c0\n0x3308cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3308c0 | 0x3308cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3308c0\n0x3308cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3308c0 | 0x3308cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e840, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glClearStencil["glClearStencil"]
    RQ_Command_rqTargetClear_caller["RQ_Command_rqTargetClear"]
    RQ_Command_rqTargetClear_caller --> glClearStencil
    glClearStencil_callee["glClearStencil"]
    glClearStencil -->|"call"| glClearStencil_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqTargetClear` | `—` | `0x3668a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glClearStencil` | `<EXTERNAL>` | `0xe3e840` | `0x3308cc` | No | Yes | glClearStencil |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366970` | RQ_Command_rqTargetClear | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | <EXTERNAL>::glClearStencil | <EXTERNAL> | DATA | Yes | Yes |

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

