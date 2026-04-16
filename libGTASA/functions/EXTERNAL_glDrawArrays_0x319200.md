# Function: `glDrawArrays`

> **Qualified Name:** `<EXTERNAL>::glDrawArrays`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319200` |
| **Signature** | `undefined glDrawArrays(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319200` .. `0x31920f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319200
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glDrawArrays(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDrawArrays @ 0xe3e028 | <EXTERNAL>
 */

void glDrawArrays(void)

{
  glDrawArrays();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31920c` | **CALL** | `` | `(ram, 0xe3e028, 8)` | Direct function call |
| 1 | `0x31920c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319200 | — |
| stmt_0 | StmtNode | call | 0x31920c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e028, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31920c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31920c | (ram, 0xe3e028, 8)() |  | (ram, 0xe3e028, 8) | inferred |
| 1 | 0x31920c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319200\n0x31920c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319200 | 0x31920c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319200\n0x31920f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319200 | 0x31920f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e028, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glDrawArrays["glDrawArrays"]
    RQ_Command_rqDrawNonIndexed_caller["RQ_Command_rqDrawNonIndexed"]
    RQ_Command_rqDrawNonIndexed_caller --> glDrawArrays
    glDrawArrays_callee["glDrawArrays"]
    glDrawArrays -->|"call"| glDrawArrays_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqDrawNonIndexed` | `—` | `0x360fe8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDrawArrays` | `<EXTERNAL>` | `0xe3e028` | `0x31920c` | No | Yes | glDrawArrays |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36106c` | RQ_Command_rqDrawNonIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3610ac` | RQ_Command_rqDrawNonIndexed | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | <EXTERNAL>::glDrawArrays | <EXTERNAL> | DATA | Yes | Yes |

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

