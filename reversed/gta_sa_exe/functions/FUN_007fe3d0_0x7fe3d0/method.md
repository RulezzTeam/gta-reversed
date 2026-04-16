# Function: `FUN_007fe3d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fe3d0` |
| **Signature** | `undefined FUN_007fe3d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe3d0\n0x7fe3db"]
    BB1["Block 1\n0x7fe3dd\n0x7fe3ea"]
    BB2["Block 2\n0x7fe3ec\n0x7fe407"]
    BB3["Block 3\n0x7fe40c\n0x7fe40c"]
    BB4["Block 4\n0x7fe412\n0x7fe417"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fe3d0 | 0x7fe3db | 0 | 2 |
| 1 | 0x7fe3dd | 0x7fe3ea | 1 | 2 |
| 2 | 0x7fe3ec | 0x7fe407 | 1 | 1 |
| 3 | 0x7fe40c | 0x7fe40c | 2 | 1 |
| 4 | 0x7fe412 | 0x7fe417 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fe3d0["FUN_007fe3d0"]
    FUN_007fe420_caller["FUN_007fe420"]
    FUN_007fe420_caller --> FUN_007fe3d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007fe420` | `—` | `0x7fe420` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fe962` | FUN_007fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
