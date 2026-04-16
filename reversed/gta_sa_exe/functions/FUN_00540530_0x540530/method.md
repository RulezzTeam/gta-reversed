# Function: `FUN_00540530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540530` |
| **Signature** | `undefined FUN_00540530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x540530\n0x54053c"]
    BB1["Block 1\n0x540551\n0x540556"]
    BB2["Block 2\n0x540558\n0x540558"]
    BB3["Block 3\n0x540543\n0x540548"]
    BB4["Block 4\n0x54054a\n0x54054f"]
    BB5["Block 5\n0x54055d\n0x54055d"]
    BB6["Block 6\n0x54057c\n0x540581"]
    BB7["Block 7\n0x54055f\n0x540564"]
    BB8["Block 8\n0x54056b\n0x540570"]
    BB9["Block 9\n0x540572\n0x540577"]
    BB10["Block 10\n0x54057c\n0x540581"]
    BB11["Block 11\n0x540579\n0x54057b"]
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB11
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB10
    BB7 -->|"branch"| BB11
    BB7 -->|"branch"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540530 | 0x54053c | 0 | 3 |
| 1 | 0x540551 | 0x540556 | 1 | 2 |
| 2 | 0x540558 | 0x540558 | 1 | 1 |
| 3 | 0x540543 | 0x540548 | 1 | 2 |
| 4 | 0x54054a | 0x54054f | 1 | 1 |
| 5 | 0x54055d | 0x54055d | 2 | 2 |
| 6 | 0x54057c | 0x540581 | 1 | 0 |
| 7 | 0x54055f | 0x540564 | 3 | 2 |
| 8 | 0x54056b | 0x540570 | 1 | 2 |
| 9 | 0x540572 | 0x540577 | 1 | 2 |
| 10 | 0x54057c | 0x540581 | 1 | 0 |
| 11 | 0x540579 | 0x54057b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540530["FUN_00540530"]
    FUN_0052b505_caller["FUN_0052b505"]
    FUN_0052b505_caller --> FUN_00540530
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b505` | `—` | `0x52b505` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52b6bc` | FUN_0052b505 | — | UNCONDITIONAL_CALL | Yes | Yes |
