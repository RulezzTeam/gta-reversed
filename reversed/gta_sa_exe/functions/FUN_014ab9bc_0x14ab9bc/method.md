# Function: `FUN_014ab9bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ab9bc` |
| **Signature** | `undefined FUN_014ab9bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14ab9bc\n0x14ab9bf"]
    BB1["Block 1\n0x14ab9d3\n0x14ab9d7"]
    BB2["Block 2\n0x14ab9e5\n0x14ab9e6"]
    BB3["Block 3\n0x14ab9c1\n0x14ab9e3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ab9bc | 0x14ab9bf | 0 | 1 |
| 1 | 0x14ab9d3 | 0x14ab9d7 | 2 | 2 |
| 2 | 0x14ab9e5 | 0x14ab9e6 | 1 | 0 |
| 3 | 0x14ab9c1 | 0x14ab9e3 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014ab9bc["FUN_014ab9bc"]
    FUN_014ab91c_caller["FUN_014ab91c"]
    FUN_014ab91c_caller --> FUN_014ab9bc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014ab91c` | `—` | `0x14ab91c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14ab92b` | FUN_014ab91c | — | UNCONDITIONAL_CALL | Yes | Yes |
