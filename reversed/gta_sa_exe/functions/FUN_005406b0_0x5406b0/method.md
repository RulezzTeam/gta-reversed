# Function: `FUN_005406b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5406b0` |
| **Signature** | `undefined FUN_005406b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5406b0\n0x5406b8"]
    BB1["Block 1\n0x5406ba\n0x5406c8"]
    BB2["Block 2\n0x5406e0\n0x5406e5"]
    BB3["Block 3\n0x5406dd\n0x5406df"]
    BB4["Block 4\n0x5406e7\n0x5406ec"]
    BB5["Block 5\n0x5406ca\n0x5406cd"]
    BB6["Block 6\n0x5406f4\n0x5406f6"]
    BB7["Block 7\n0x5406cf\n0x5406d4"]
    BB8["Block 8\n0x5406dd\n0x5406df"]
    BB9["Block 9\n0x5406d6\n0x5406db"]
    BB10["Block 10\n0x5406ec\n0x5406ec"]
    BB11["Block 11\n0x5406ee\n0x5406f3"]
    BB12["Block 12\n0x5406dd\n0x5406df"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB12
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5406b0 | 0x5406b8 | 0 | 2 |
| 1 | 0x5406ba | 0x5406c8 | 1 | 2 |
| 2 | 0x5406e0 | 0x5406e5 | 1 | 2 |
| 3 | 0x5406dd | 0x5406df | 1 | 0 |
| 4 | 0x5406e7 | 0x5406ec | 1 | 1 |
| 5 | 0x5406ca | 0x5406cd | 1 | 2 |
| 6 | 0x5406f4 | 0x5406f6 | 2 | 0 |
| 7 | 0x5406cf | 0x5406d4 | 1 | 2 |
| 8 | 0x5406dd | 0x5406df | 1 | 0 |
| 9 | 0x5406d6 | 0x5406db | 1 | 1 |
| 10 | 0x5406ec | 0x5406ec | 2 | 2 |
| 11 | 0x5406ee | 0x5406f3 | 1 | 0 |
| 12 | 0x5406dd | 0x5406df | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |
| `sVar1` | local | 3 |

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
    FUN_005406b0["FUN_005406b0"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_005406b0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_005406b0
    FUN_006e3440_caller["FUN_006e3440"]
    FUN_006e3440_caller --> FUN_005406b0
    FUN_00527fa0_caller["FUN_00527fa0"]
    FUN_00527fa0_caller --> FUN_005406b0
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_005406b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_006e3440` | `—` | `0x6e3440` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_00521500` | `—` | `0x521500` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x528f20` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522430` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685a9e` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686910` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e368d` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
