# Function: `FUN_0072a520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a520` |
| **Signature** | `undefined FUN_0072a520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x72a520\n0x72a52c"]
    BB1["Block 1\n0x72a545\n0x72a54a"]
    BB2["Block 2\n0x72a53f\n0x72a544"]
    BB3["Block 3\n0x72a539\n0x72a53e"]
    BB4["Block 4\n0x72a533\n0x72a538"]
    BB5["Block 5\n0x72a54b\n0x72a550"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72a520 | 0x72a52c | 0 | 5 |
| 1 | 0x72a545 | 0x72a54a | 1 | 0 |
| 2 | 0x72a53f | 0x72a544 | 1 | 0 |
| 3 | 0x72a539 | 0x72a53e | 1 | 0 |
| 4 | 0x72a533 | 0x72a538 | 1 | 0 |
| 5 | 0x72a54b | 0x72a550 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072a520["FUN_0072a520"]
    FUN_0072b850_caller["FUN_0072b850"]
    FUN_0072b850_caller --> FUN_0072a520
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072b850` | `—` | `0x72b850` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72b916` | FUN_0072b850 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc81314` | — | FUN_0072a520 | — | READ | Yes | Yes |
