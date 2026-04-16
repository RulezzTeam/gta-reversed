# Function: `FUN_0053fee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53fee0` |
| **Signature** | `undefined FUN_0053fee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53fee0\n0x53fee8"]
    BB1["Block 1\n0x53feea\n0x53fef6"]
    BB2["Block 2\n0x53ff0f\n0x53ff17"]
    BB3["Block 3\n0x53ff06\n0x53ff0e"]
    BB4["Block 4\n0x53fefd\n0x53ff05"]
    BB5["Block 5\n0x53ff18\n0x53ff1a"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53fee0 | 0x53fee8 | 0 | 2 |
| 1 | 0x53feea | 0x53fef6 | 1 | 4 |
| 2 | 0x53ff0f | 0x53ff17 | 1 | 0 |
| 3 | 0x53ff06 | 0x53ff0e | 1 | 0 |
| 4 | 0x53fefd | 0x53ff05 | 1 | 0 |
| 5 | 0x53ff18 | 0x53ff1a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053fee0["FUN_0053fee0"]
    FUN_006e0950_caller["FUN_006e0950"]
    FUN_006e0950_caller --> FUN_0053fee0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e0950` | `—` | `0x6e0950` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e0a30` | FUN_006e0950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4b51` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469c01` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
