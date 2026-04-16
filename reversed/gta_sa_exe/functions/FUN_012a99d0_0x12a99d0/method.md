# Function: `FUN_012a99d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a99d0` |
| **Signature** | `undefined FUN_012a99d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a99d0\n0x12a99d1"]
    BB1["Block 1\n0x12a99d3\n0x12a99d9"]
    BB2["Block 2\n0x12a9a11\n0x12a9a15"]
    BB3["Block 3\n0x12a99db\n0x12a9a0f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a99d0 | 0x12a99d1 | 0 | 1 |
| 1 | 0x12a99d3 | 0x12a99d9 | 2 | 2 |
| 2 | 0x12a9a11 | 0x12a9a15 | 1 | 0 |
| 3 | 0x12a99db | 0x12a9a0f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a99d0["FUN_012a99d0"]
    FUN_012a9420_caller["FUN_012a9420"]
    FUN_012a9420_caller --> FUN_012a99d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a9420` | `—` | `0x12a9420` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a9447` | FUN_012a9420 | — | UNCONDITIONAL_CALL | Yes | Yes |
