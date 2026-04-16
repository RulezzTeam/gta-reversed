# Function: `FUN_006ff420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ff420` |
| **Signature** | `undefined FUN_006ff420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6ff420\n0x6ff42c"]
    BB1["Block 1\n0x6ff43b\n0x6ff43d"]
    BB2["Block 2\n0x6ff44c\n0x6ff458"]
    BB3["Block 3\n0x6ff43f\n0x6ff44b"]
    BB4["Block 4\n0x6ff42e\n0x6ff43a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ff420 | 0x6ff42c | 0 | 2 |
| 1 | 0x6ff43b | 0x6ff43d | 1 | 2 |
| 2 | 0x6ff44c | 0x6ff458 | 1 | 0 |
| 3 | 0x6ff43f | 0x6ff44b | 1 | 0 |
| 4 | 0x6ff42e | 0x6ff43a | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ff420["FUN_006ff420"]
    FUN_0053d690_caller["FUN_0053d690"]
    FUN_0053d690_caller --> FUN_006ff420
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_006ff420
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_006ff420
    FUN_0053d7a0_caller["FUN_0053d7a0"]
    FUN_0053d7a0_caller --> FUN_006ff420
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d690` | `—` | `0x53d690` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_0053e920` | `—` | `0x53e920` |
| `FUN_0053d7a0` | `—` | `0x53d7a0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d694` | FUN_0053d690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53eb19` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53d7b1` | FUN_0053d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e770` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba6793` | — | FUN_006ff420 | — | READ | Yes | Yes |
