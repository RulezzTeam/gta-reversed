# Function: `FUN_014ab81c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ab81c` |
| **Signature** | `undefined FUN_014ab81c(void)` |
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
    BB0["Block 0\n0x14ab81c\n0x14ab81f"]
    BB1["Block 1\n0x14ab82a\n0x14ab830"]
    BB2["Block 2\n0x14ab83e\n0x14ab83f"]
    BB3["Block 3\n0x14ab821\n0x14ab83c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ab81c | 0x14ab81f | 0 | 1 |
| 1 | 0x14ab82a | 0x14ab830 | 2 | 2 |
| 2 | 0x14ab83e | 0x14ab83f | 1 | 0 |
| 3 | 0x14ab821 | 0x14ab83c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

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
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014ab81c["FUN_014ab81c"]
    FUN_014aa92c_caller["FUN_014aa92c"]
    FUN_014aa92c_caller --> FUN_014ab81c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa92c` | `—` | `0x14aa92c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aabc7` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aac2d` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
