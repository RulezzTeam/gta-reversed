# Function: `FUN_007d20b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d20b0` |
| **Signature** | `undefined FUN_007d20b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7d20b0\n0x7d20b6"]
    BB1["Block 1\n0x7d20b8\n0x7d20be"]
    BB2["Block 2\n0x7d20c0\n0x7d20f8"]
    BB3["Block 3\n0x7d20fb\n0x7d20fb"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d20b0 | 0x7d20b6 | 0 | 2 |
| 1 | 0x7d20b8 | 0x7d20be | 1 | 2 |
| 2 | 0x7d20c0 | 0x7d20f8 | 1 | 1 |
| 3 | 0x7d20fb | 0x7d20fb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined1 |
| parameter | param_1 | int |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d20b0["FUN_007d20b0"]
    FUN_007e5a10_caller["FUN_007e5a10"]
    FUN_007e5a10_caller --> FUN_007d20b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e5a10` | `—` | `0x7e5a10` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e5e57` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
