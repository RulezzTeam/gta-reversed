# Function: `FUN_00835270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835270` |
| **Signature** | `undefined FUN_00835270(void)` |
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
    BB0["Block 0\n0x835270\n0x83527f"]
    BB1["Block 1\n0x835281\n0x835286"]
    BB2["Block 2\n0x835296\n0x835296"]
    BB3["Block 3\n0x835288\n0x835294"]
    BB4["Block 4\n0x835298\n0x83529a"]
    BB5["Block 5\n0x83529d\n0x8352a0"]
    BB6["Block 6\n0x83529c\n0x83529c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835270 | 0x83527f | 0 | 2 |
| 1 | 0x835281 | 0x835286 | 1 | 2 |
| 2 | 0x835296 | 0x835296 | 1 | 1 |
| 3 | 0x835288 | 0x835294 | 1 | 1 |
| 4 | 0x835298 | 0x83529a | 2 | 2 |
| 5 | 0x83529d | 0x8352a0 | 2 | 0 |
| 6 | 0x83529c | 0x83529c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | byte |
| parameter | param_2 | uint |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00835270["FUN_00835270"]
    FUN_00835335_caller["FUN_00835335"]
    FUN_00835335_caller --> FUN_00835270
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00835335` | `—` | `0x835335` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83533d` | FUN_00835335 | — | UNCONDITIONAL_CALL | Yes | Yes |
