# Function: `FUN_0050cc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50cc50` |
| **Signature** | `undefined FUN_0050cc50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x50cc50\n0x50cc57"]
    BB1["Block 1\n0x50cc65\n0x50cc69"]
    BB2["Block 2\n0x50cc59\n0x50cc5a"]
    BB3["Block 3\n0x50cc95\n0x50cc95"]
    BB4["Block 4\n0x50cc5c\n0x50cc63"]
    BB5["Block 5\n0x50cc6c\n0x50cc75"]
    BB6["Block 6\n0x50cc77\n0x50cc90"]
    BB7["Block 7\n0x50cc95\n0x50cc95"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50cc50 | 0x50cc57 | 0 | 2 |
| 1 | 0x50cc65 | 0x50cc69 | 1 | 1 |
| 2 | 0x50cc59 | 0x50cc5a | 1 | 2 |
| 3 | 0x50cc95 | 0x50cc95 | 1 | 0 |
| 4 | 0x50cc5c | 0x50cc63 | 1 | 1 |
| 5 | 0x50cc6c | 0x50cc75 | 2 | 2 |
| 6 | 0x50cc77 | 0x50cc90 | 1 | 1 |
| 7 | 0x50cc95 | 0x50cc95 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050cc50["FUN_0050cc50"]
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_0050cc50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52448c` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
