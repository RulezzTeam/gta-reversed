# Function: `FUN_005404a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5404a0` |
| **Signature** | `undefined FUN_005404a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5404a0\n0x5404ac"]
    BB1["Block 1\n0x5404d8\n0x5404da"]
    BB2["Block 2\n0x5404c1\n0x5404c6"]
    BB3["Block 3\n0x5404d5\n0x5404d7"]
    BB4["Block 4\n0x5404c8\n0x5404c8"]
    BB5["Block 5\n0x5404b3\n0x5404b8"]
    BB6["Block 6\n0x5404d5\n0x5404d7"]
    BB7["Block 7\n0x5404ba\n0x5404bf"]
    BB8["Block 8\n0x5404cd\n0x5404cd"]
    BB9["Block 9\n0x5404cf\n0x5404d4"]
    BB10["Block 10\n0x5404d5\n0x5404d7"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB10
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5404a0 | 0x5404ac | 0 | 3 |
| 1 | 0x5404d8 | 0x5404da | 1 | 0 |
| 2 | 0x5404c1 | 0x5404c6 | 1 | 2 |
| 3 | 0x5404d5 | 0x5404d7 | 1 | 0 |
| 4 | 0x5404c8 | 0x5404c8 | 1 | 1 |
| 5 | 0x5404b3 | 0x5404b8 | 1 | 2 |
| 6 | 0x5404d5 | 0x5404d7 | 1 | 0 |
| 7 | 0x5404ba | 0x5404bf | 1 | 1 |
| 8 | 0x5404cd | 0x5404cd | 2 | 2 |
| 9 | 0x5404cf | 0x5404d4 | 1 | 0 |
| 10 | 0x5404d5 | 0x5404d7 | 1 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005404a0["FUN_005404a0"]
    FUN_00525e50_caller["FUN_00525e50"]
    FUN_00525e50_caller --> FUN_005404a0
    FUN_00527fa0_caller["FUN_00527fa0"]
    FUN_00527fa0_caller --> FUN_005404a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00525e50` | `—` | `0x525e50` |
| `FUN_00527fa0` | `—` | `0x527fa0` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52816c` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5281dc` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52822b` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528253` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528d25` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528d84` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525e66` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525e93` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
