# Function: `FUN_004156d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4156d0` |
| **Signature** | `undefined FUN_004156d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4156d0\n0x4156f6"]
    BB1["Block 1\n0x4156f8\n0x415701"]
    BB2["Block 2\n0x415703\n0x415708"]
    BB3["Block 3\n0x41570b\n0x41571d"]
    BB4["Block 4\n0x41571f\n0x41571f"]
    BB5["Block 5\n0x415724\n0x415727"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4156d0 | 0x4156f6 | 0 | 2 |
| 1 | 0x4156f8 | 0x415701 | 1 | 2 |
| 2 | 0x415703 | 0x415708 | 1 | 0 |
| 3 | 0x41570b | 0x41571d | 2 | 2 |
| 4 | 0x41571f | 0x41571f | 1 | 1 |
| 5 | 0x415724 | 0x415727 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004156d0["FUN_004156d0"]
    FUN_00415730_caller["FUN_00415730"]
    FUN_00415730_caller --> FUN_004156d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00415730` | `—` | `0x415730` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x415737` | FUN_00415730 | — | UNCONDITIONAL_CALL | Yes | Yes |
