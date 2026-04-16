# Function: `glDrawElements`

> **Qualified Name:** `<EXTERNAL>::glDrawElements`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324f60` |
| **Signature** | `undefined glDrawElements(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324f60` .. `0x324f6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324f60
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glDrawElements(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDrawElements @ 0xe3e3f0 | <EXTERNAL>
 */

void glDrawElements(void)

{
  glDrawElements();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324f6c` | **CALL** | `` | `(ram, 0xe3e3f0, 8)` | Direct function call |
| 1 | `0x324f6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324f60 | — |
| stmt_0 | StmtNode | call | 0x324f6c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e3f0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324f6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324f6c | (ram, 0xe3e3f0, 8)() |  | (ram, 0xe3e3f0, 8) | inferred |
| 1 | 0x324f6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f60\n0x324f6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324f60 | 0x324f6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f60\n0x324f6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324f60 | 0x324f6f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e3f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glDrawElements["glDrawElements"]
    RQ_Command_rqDrawIndexed_caller["RQ_Command_rqDrawIndexed"]
    RQ_Command_rqDrawIndexed_caller --> glDrawElements
    glDrawElements_callee["glDrawElements"]
    glDrawElements -->|"call"| glDrawElements_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqDrawIndexed` | `—` | `0x360d54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDrawElements` | `<EXTERNAL>` | `0xe3e3f0` | `0x324f6c` | No | Yes | glDrawElements |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x360f8c` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360fb4` | RQ_Command_rqDrawIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::glDrawElements | <EXTERNAL> | DATA | Yes | Yes |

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

