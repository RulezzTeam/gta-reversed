# Function: `FUN_00cc41b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc41b0` |
| **Signature** | `undefined FUN_00cc41b0(void)` |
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
    BB0["Block 0\n0xcc41b0\n0xcc41d2"]
    BB1["Block 1\n0xcc41d5\n0xcc41d9"]
    BB2["Block 2\n0xcc422a\n0xcc4230"]
    BB3["Block 3\n0xcc41db\n0xcc41f0"]
    BB4["Block 4\n0xcc41f2\n0xcc4205"]
    BB5["Block 5\n0xcc4207\n0xcc4230"]
    BB6["Block 6\n0xcc4216\n0xcc4228"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc41b0 | 0xcc41d2 | 0 | 1 |
| 1 | 0xcc41d5 | 0xcc41d9 | 2 | 2 |
| 2 | 0xcc422a | 0xcc4230 | 1 | 0 |
| 3 | 0xcc41db | 0xcc41f0 | 1 | 2 |
| 4 | 0xcc41f2 | 0xcc4205 | 1 | 2 |
| 5 | 0xcc4207 | 0xcc4230 | 2 | 0 |
| 6 | 0xcc4216 | 0xcc4228 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc41b0["FUN_00cc41b0"]
    FUN_00cc4270_caller["FUN_00cc4270"]
    FUN_00cc4270_caller --> FUN_00cc41b0
    FUN_00cc4170_caller["FUN_00cc4170"]
    FUN_00cc4170_caller --> FUN_00cc41b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc4270` | `—` | `0xcc4270` |
| `FUN_00cc4170` | `—` | `0xcc4170` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc417c` | FUN_00cc4170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc42dc` | FUN_00cc4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
