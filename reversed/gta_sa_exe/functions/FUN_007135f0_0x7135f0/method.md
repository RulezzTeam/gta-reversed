# Function: `FUN_007135f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7135f0` |
| **Signature** | `undefined FUN_007135f0(void)` |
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
    BB0["Block 0\n0x7135f0\n0x7135f8"]
    BB1["Block 1\n0x713609\n0x71360e"]
    BB2["Block 2\n0x713610\n0x713610"]
    BB3["Block 3\n0x713615\n0x713621"]
    BB4["Block 4\n0x7135fa\n0x713608"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7135f0 | 0x7135f8 | 0 | 2 |
| 1 | 0x713609 | 0x71360e | 1 | 2 |
| 2 | 0x713610 | 0x713610 | 1 | 1 |
| 3 | 0x713615 | 0x713621 | 2 | 0 |
| 4 | 0x7135fa | 0x713608 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007135f0["FUN_007135f0"]
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> FUN_007135f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00716380` | `—` | `0x716380` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71678e` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
