# Function: `FUN_014ac1ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ac1ac` |
| **Signature** | `undefined FUN_014ac1ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x14ac1ac\n0x14ac1b7"]
    BB1["Block 1\n0x14ac1c2\n0x14ac1c6"]
    BB2["Block 2\n0x14ac1eb\n0x14ac1f3"]
    BB3["Block 3\n0x14ac1c8\n0x14ac1e3"]
    BB4["Block 4\n0x14ac1e5\n0x14ac1f3"]
    BB5["Block 5\n0x14ac1b9\n0x14ac1e9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ac1ac | 0x14ac1b7 | 0 | 1 |
| 1 | 0x14ac1c2 | 0x14ac1c6 | 2 | 2 |
| 2 | 0x14ac1eb | 0x14ac1f3 | 1 | 0 |
| 3 | 0x14ac1c8 | 0x14ac1e3 | 1 | 2 |
| 4 | 0x14ac1e5 | 0x14ac1f3 | 1 | 0 |
| 5 | 0x14ac1b9 | 0x14ac1e9 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014ac1ac["FUN_014ac1ac"]
    FUN_014abddc_caller["FUN_014abddc"]
    FUN_014abddc_caller --> FUN_014ac1ac
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014abddc` | `—` | `0x14abddc` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14abdef` | FUN_014abddc | — | UNCONDITIONAL_CALL | Yes | Yes |
