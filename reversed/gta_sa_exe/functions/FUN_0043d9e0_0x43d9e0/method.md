# Function: `FUN_0043d9e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d9e0` |
| **Signature** | `undefined FUN_0043d9e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x43d9e0\n0x43d9e7"]
    BB1["Block 1\n0x43d9e9\n0x43d9f0"]
    BB2["Block 2\n0x43da08\n0x43da0b"]
    BB3["Block 3\n0x43da0d\n0x43da19"]
    BB4["Block 4\n0x43d9f2\n0x43d9fe"]
    BB5["Block 5\n0x43da05\n0x43da07"]
    BB6["Block 6\n0x43da20\n0x43da22"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch"| BB5
    BB3 -->|"branch"| BB6
    BB4 -->|"branch"| BB5
    BB4 -->|"branch"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d9e0 | 0x43d9e7 | 0 | 2 |
| 1 | 0x43d9e9 | 0x43d9f0 | 1 | 2 |
| 2 | 0x43da08 | 0x43da0b | 1 | 2 |
| 3 | 0x43da0d | 0x43da19 | 1 | 2 |
| 4 | 0x43d9f2 | 0x43d9fe | 1 | 2 |
| 5 | 0x43da05 | 0x43da07 | 2 | 0 |
| 6 | 0x43da20 | 0x43da22 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0043d9e0["FUN_0043d9e0"]
    FUN_0043dcd0_caller["FUN_0043dcd0"]
    FUN_0043dcd0_caller --> FUN_0043d9e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043dcd0` | `—` | `0x43dcd0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43ddc2` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476390` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480e5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480ed4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
