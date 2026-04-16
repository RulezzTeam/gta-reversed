# Function: `IsProfileStatsBusy`

> **Qualified Name:** `<EXTERNAL>::IsProfileStatsBusy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f380` |
| **Signature** | `undefined IsProfileStatsBusy(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f380` .. `0x32f38f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f380
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined IsProfileStatsBusy(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsProfileStatsBusy @ 0xe3e7c0 | <EXTERNAL>
 */

void IsProfileStatsBusy(void)

{
  IsProfileStatsBusy();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f38c` | **CALL** | `` | `(ram, 0xe3e7c0, 8)` | Direct function call |
| 1 | `0x32f38c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32f380 | — |
| stmt_0 | StmtNode | call | 0x32f38c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e7c0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f38c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f38c | (ram, 0xe3e7c0, 8)() |  | (ram, 0xe3e7c0, 8) | inferred |
| 1 | 0x32f38c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f380\n0x32f38c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f380 | 0x32f38c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f380\n0x32f38f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f380 | 0x32f38f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e7c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IsProfileStatsBusy["IsProfileStatsBusy"]
    DoProfileStats_caller["DoProfileStats"]
    DoProfileStats_caller --> IsProfileStatsBusy
    UpdateTelemetry_caller["UpdateTelemetry"]
    UpdateTelemetry_caller --> IsProfileStatsBusy
    updateUsage_caller["updateUsage"]
    updateUsage_caller --> IsProfileStatsBusy
    IsProfileStatsBusy_callee["IsProfileStatsBusy"]
    IsProfileStatsBusy -->|"call"| IsProfileStatsBusy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoProfileStats` | `—` | `0x46b330` |
| `UpdateTelemetry` | `—` | `0x46b898` |
| `updateUsage` | `—` | `0x46b6e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsProfileStatsBusy` | `<EXTERNAL>` | `0xe3e7c0` | `0x32f38c` | No | Yes | IsProfileStatsBusy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46b350` | DoProfileStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b7e0` | updateUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b8a4` | UpdateTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::IsProfileStatsBusy | <EXTERNAL> | DATA | Yes | Yes |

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

