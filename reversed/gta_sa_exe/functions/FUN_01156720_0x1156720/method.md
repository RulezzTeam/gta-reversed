# Function: `FUN_01156720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156720` |
| **Signature** | `undefined FUN_01156720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1156720\n0x1156725"]
    BB1["Block 1\n0x1156728\n0x115672c"]
    BB2["Block 2\n0x115673d\n0x1156740"]
    BB3["Block 3\n0x115672e\n0x1156730"]
    BB4["Block 4\n0x1156732\n0x1156734"]
    BB5["Block 5\n0x1156736\n0x1156738"]
    BB6["Block 6\n0x115673a\n0x115673b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156720 | 0x1156725 | 0 | 1 |
| 1 | 0x1156728 | 0x115672c | 2 | 2 |
| 2 | 0x115673d | 0x1156740 | 1 | 0 |
| 3 | 0x115672e | 0x1156730 | 1 | 2 |
| 4 | 0x1156732 | 0x1156734 | 1 | 2 |
| 5 | 0x1156736 | 0x1156738 | 1 | 1 |
| 6 | 0x115673a | 0x115673b | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_EDX` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01156720["FUN_01156720"]
    FUN_01156589_caller["FUN_01156589"]
    FUN_01156589_caller --> FUN_01156720
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01156589` | `—` | `0x1156589` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11565f0` | FUN_01156589 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115662a` | FUN_01156589 | — | UNCONDITIONAL_CALL | Yes | Yes |
