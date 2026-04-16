# Function: `FUN_00540a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540a70` |
| **Signature** | `undefined FUN_00540a70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x540a70\n0x540a78"]
    BB1["Block 1\n0x540a7a\n0x540a86"]
    BB2["Block 2\n0x540ac0\n0x540ac2"]
    BB3["Block 3\n0x540aa9\n0x540aae"]
    BB4["Block 4\n0x540abd\n0x540abf"]
    BB5["Block 5\n0x540ab0\n0x540ab0"]
    BB6["Block 6\n0x540a9b\n0x540aa0"]
    BB7["Block 7\n0x540abd\n0x540abf"]
    BB8["Block 8\n0x540aa2\n0x540aa7"]
    BB9["Block 9\n0x540a8d\n0x540a92"]
    BB10["Block 10\n0x540abd\n0x540abf"]
    BB11["Block 11\n0x540a94\n0x540a99"]
    BB12["Block 12\n0x540ab5\n0x540ab5"]
    BB13["Block 13\n0x540ab7\n0x540abc"]
    BB14["Block 14\n0x540abd\n0x540abf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB9
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB14
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB14
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540a70 | 0x540a78 | 0 | 2 |
| 1 | 0x540a7a | 0x540a86 | 1 | 4 |
| 2 | 0x540ac0 | 0x540ac2 | 2 | 0 |
| 3 | 0x540aa9 | 0x540aae | 1 | 2 |
| 4 | 0x540abd | 0x540abf | 1 | 0 |
| 5 | 0x540ab0 | 0x540ab0 | 1 | 1 |
| 6 | 0x540a9b | 0x540aa0 | 1 | 2 |
| 7 | 0x540abd | 0x540abf | 1 | 0 |
| 8 | 0x540aa2 | 0x540aa7 | 1 | 1 |
| 9 | 0x540a8d | 0x540a92 | 1 | 2 |
| 10 | 0x540abd | 0x540abf | 1 | 0 |
| 11 | 0x540a94 | 0x540a99 | 1 | 1 |
| 12 | 0x540ab5 | 0x540ab5 | 3 | 2 |
| 13 | 0x540ab7 | 0x540abc | 1 | 0 |
| 14 | 0x540abd | 0x540abf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540a70["FUN_00540a70"]
    FUN_00458de0_caller["FUN_00458de0"]
    FUN_00458de0_caller --> FUN_00540a70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00458de0` | `—` | `0x458de0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458eb6` | FUN_00458de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
