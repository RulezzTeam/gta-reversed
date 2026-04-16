# Function: `FUN_007fe1f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fe1f0` |
| **Signature** | `undefined FUN_007fe1f0(void)` |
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
    BB0["Block 0\n0x7fe1f0\n0x7fe1fb"]
    BB1["Block 1\n0x7fe1fd\n0x7fe210"]
    BB2["Block 2\n0x7fe212\n0x7fe22d"]
    BB3["Block 3\n0x7fe232\n0x7fe232"]
    BB4["Block 4\n0x7fe238\n0x7fe23d"]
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
| 0 | 0x7fe1f0 | 0x7fe1fb | 0 | 2 |
| 1 | 0x7fe1fd | 0x7fe210 | 1 | 2 |
| 2 | 0x7fe212 | 0x7fe22d | 1 | 1 |
| 3 | 0x7fe232 | 0x7fe232 | 2 | 1 |
| 4 | 0x7fe238 | 0x7fe23d | 2 | 0 |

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
    FUN_007fe1f0["FUN_007fe1f0"]
    FUN_007fe420_caller["FUN_007fe420"]
    FUN_007fe420_caller --> FUN_007fe1f0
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
| `0x7fe902` | FUN_007fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
