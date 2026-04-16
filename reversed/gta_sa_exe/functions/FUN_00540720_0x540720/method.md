# Function: `FUN_00540720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540720` |
| **Signature** | `undefined FUN_00540720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x540720\n0x540728"]
    BB1["Block 1\n0x54072a\n0x540732"]
    BB2["Block 2\n0x540737\n0x54073c"]
    BB3["Block 3\n0x54073e\n0x540743"]
    BB4["Block 4\n0x54074b\n0x54074d"]
    BB5["Block 5\n0x540745\n0x54074a"]
    BB6["Block 6\n0x540734\n0x540736"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540720 | 0x540728 | 0 | 2 |
| 1 | 0x54072a | 0x540732 | 1 | 2 |
| 2 | 0x540737 | 0x54073c | 1 | 2 |
| 3 | 0x54073e | 0x540743 | 1 | 2 |
| 4 | 0x54074b | 0x54074d | 2 | 0 |
| 5 | 0x540745 | 0x54074a | 1 | 0 |
| 6 | 0x540734 | 0x540736 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |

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
    FUN_00540720["FUN_00540720"]
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_00540720
    FUN_00687530_caller["FUN_00687530"]
    FUN_00687530_caller --> FUN_00540720
    FUN_00687c20_caller["FUN_00687c20"]
    FUN_00687c20_caller --> FUN_00540720
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_00540720
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_00687c20` | `—` | `0x687c20` |
| `FUN_006883d7` | `—` | `0x6883d7` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x688689` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68798b` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687efc` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687ffa` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
