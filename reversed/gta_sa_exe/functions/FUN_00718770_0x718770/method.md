# Function: `FUN_00718770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718770` |
| **Signature** | `undefined FUN_00718770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x718770\n0x718776"]
    BB1["Block 1\n0x718778\n0x718778"]
    BB2["Block 2\n0x71877a\n0x718788"]
    BB3["Block 3\n0x7187a4\n0x7187b9"]
    BB4["Block 4\n0x71878a\n0x7187a3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718770 | 0x718776 | 0 | 2 |
| 1 | 0x718778 | 0x718778 | 1 | 1 |
| 2 | 0x71877a | 0x718788 | 2 | 2 |
| 3 | 0x7187a4 | 0x7187b9 | 1 | 0 |
| 4 | 0x71878a | 0x7187a3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00718770["FUN_00718770"]
    FUN_00718a10_caller["FUN_00718a10"]
    FUN_00718a10_caller --> FUN_00718770
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00718a10` | `—` | `0x718a10` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x718b11` | FUN_00718a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
