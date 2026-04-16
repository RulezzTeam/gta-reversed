# Function: `FUN_00540640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540640` |
| **Signature** | `undefined FUN_00540640(void)` |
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
    BB0["Block 0\n0x540640\n0x540648"]
    BB1["Block 1\n0x54064a\n0x540652"]
    BB2["Block 2\n0x540657\n0x54065c"]
    BB3["Block 3\n0x54065e\n0x540663"]
    BB4["Block 4\n0x54066b\n0x54066d"]
    BB5["Block 5\n0x540665\n0x54066a"]
    BB6["Block 6\n0x540654\n0x540656"]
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
| 0 | 0x540640 | 0x540648 | 0 | 2 |
| 1 | 0x54064a | 0x540652 | 1 | 2 |
| 2 | 0x540657 | 0x54065c | 1 | 2 |
| 3 | 0x54065e | 0x540663 | 1 | 2 |
| 4 | 0x54066b | 0x54066d | 2 | 0 |
| 5 | 0x540665 | 0x54066a | 1 | 0 |
| 6 | 0x540654 | 0x540656 | 2 | 0 |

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
    FUN_00540640["FUN_00540640"]
    FUN_0060d850_caller["FUN_0060d850"]
    FUN_0060d850_caller --> FUN_00540640
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060d850` | `—` | `0x60d850` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d8bf` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
