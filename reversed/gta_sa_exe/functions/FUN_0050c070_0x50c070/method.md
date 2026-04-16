# Function: `FUN_0050c070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50c070` |
| **Signature** | `undefined FUN_0050c070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x50c070\n0x50c086"]
    BB1["Block 1\n0x50c088\n0x50c0a0"]
    BB2["Block 2\n0x50c0a2\n0x50c0a2"]
    BB3["Block 3\n0x50c0a8\n0x50c0b0"]
    BB4["Block 4\n0x50c0b3\n0x50c0d0"]
    BB5["Block 5\n0x50c0d2\n0x50c0ea"]
    BB6["Block 6\n0x50c0ec\n0x50c0ec"]
    BB7["Block 7\n0x50c0f2\n0x50c0f4"]
    BB8["Block 8\n0x50c0fa\n0x50c0fa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50c070 | 0x50c086 | 0 | 2 |
| 1 | 0x50c088 | 0x50c0a0 | 1 | 2 |
| 2 | 0x50c0a2 | 0x50c0a2 | 1 | 1 |
| 3 | 0x50c0a8 | 0x50c0b0 | 2 | 0 |
| 4 | 0x50c0b3 | 0x50c0d0 | 1 | 2 |
| 5 | 0x50c0d2 | 0x50c0ea | 1 | 2 |
| 6 | 0x50c0ec | 0x50c0ec | 1 | 1 |
| 7 | 0x50c0f2 | 0x50c0f4 | 2 | 1 |
| 8 | 0x50c0fa | 0x50c0fa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050c070["FUN_0050c070"]
    FUN_00514950_caller["FUN_00514950"]
    FUN_00514950_caller --> FUN_0050c070
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00514950` | `—` | `0x514950` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x514958` | FUN_00514950 | — | UNCONDITIONAL_CALL | Yes | Yes |
