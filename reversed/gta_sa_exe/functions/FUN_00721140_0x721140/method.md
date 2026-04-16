# Function: `FUN_00721140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721140` |
| **Signature** | `undefined FUN_00721140(void)` |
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
    BB0["Block 0\n0x721140\n0x721142"]
    BB1["Block 1\n0x721147\n0x72114a"]
    BB2["Block 2\n0x721158\n0x72115b"]
    BB3["Block 3\n0x721161\n0x7211db"]
    BB4["Block 4\n0x7211e2\n0x7211e2"]
    BB5["Block 5\n0x72114c\n0x721155"]
    BB6["Block 6\n0x721157\n0x721157"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721140 | 0x721142 | 0 | 1 |
| 1 | 0x721147 | 0x72114a | 2 | 2 |
| 2 | 0x721158 | 0x72115b | 1 | 2 |
| 3 | 0x721161 | 0x7211db | 1 | 1 |
| 4 | 0x7211e2 | 0x7211e2 | 2 | 0 |
| 5 | 0x72114c | 0x721155 | 1 | 2 |
| 6 | 0x721157 | 0x721157 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pcVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | float |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_10 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000082, 4) |
| global_write | addr: (unique, 0x10000086, 4) |
| global_write | addr: (unique, 0x1000008a, 4) |
| global_write | addr: (unique, 0x1000008e, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00721140["FUN_00721140"]
    FUN_00725c00_caller["FUN_00725c00"]
    FUN_00725c00_caller --> FUN_00721140
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00725c00` | `—` | `0x725c00` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x725e56` | FUN_00725c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
