# Function: `FUN_0050c8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50c8b0` |
| **Signature** | `undefined FUN_0050c8b0(void)` |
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
    BB0["Block 0\n0x50c8b0\n0x50c8bd"]
    BB1["Block 1\n0x50c8bf\n0x50c8c5"]
    BB2["Block 2\n0x50c8c7\n0x50c907"]
    BB3["Block 3\n0x50c908\n0x50c909"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50c8b0 | 0x50c8bd | 0 | 2 |
| 1 | 0x50c8bf | 0x50c8c5 | 1 | 2 |
| 2 | 0x50c8c7 | 0x50c907 | 2 | 1 |
| 3 | 0x50c908 | 0x50c909 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | int |
| parameter | param_2 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050c8b0["FUN_0050c8b0"]
    FUN_0043ffd0_caller["FUN_0043ffd0"]
    FUN_0043ffd0_caller --> FUN_0050c8b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47c601` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4403ce` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
