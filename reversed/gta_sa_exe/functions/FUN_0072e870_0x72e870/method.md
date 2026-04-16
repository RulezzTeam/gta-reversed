# Function: `FUN_0072e870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e870` |
| **Signature** | `undefined FUN_0072e870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x72e870\n0x72e884"]
    BB1["Block 1\n0x72e886\n0x72e89f"]
    BB2["Block 2\n0x72e8a0\n0x72e8a2"]
    BB3["Block 3\n0x72e8a4\n0x72e8a9"]
    BB4["Block 4\n0x72e8ab\n0x72e8bd"]
    BB5["Block 5\n0x72e8bf\n0x72e8cd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e870 | 0x72e884 | 0 | 2 |
| 1 | 0x72e886 | 0x72e89f | 1 | 1 |
| 2 | 0x72e8a0 | 0x72e8a2 | 2 | 2 |
| 3 | 0x72e8a4 | 0x72e8a9 | 1 | 2 |
| 4 | 0x72e8ab | 0x72e8bd | 1 | 1 |
| 5 | 0x72e8bf | 0x72e8cd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 5 |
| `piVar1` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072e870["FUN_0072e870"]
    FUN_0072ec80_caller["FUN_0072ec80"]
    FUN_0072ec80_caller --> FUN_0072e870
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072ec80` | `—` | `0x72ec80` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72eccf` | FUN_0072ec80 | — | UNCONDITIONAL_CALL | Yes | Yes |
