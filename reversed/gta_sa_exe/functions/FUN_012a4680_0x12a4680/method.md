# Function: `FUN_012a4680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a4680` |
| **Signature** | `undefined FUN_012a4680(void)` |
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
    BB0["Block 0\n0x12a4680\n0x12a4683"]
    BB1["Block 1\n0x12a4697\n0x12a469b"]
    BB2["Block 2\n0x12a46a9\n0x12a46aa"]
    BB3["Block 3\n0x12a4685\n0x12a46a7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a4680 | 0x12a4683 | 0 | 1 |
| 1 | 0x12a4697 | 0x12a469b | 2 | 2 |
| 2 | 0x12a46a9 | 0x12a46aa | 1 | 0 |
| 3 | 0x12a4685 | 0x12a46a7 | 1 | 1 |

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
    FUN_012a4680["FUN_012a4680"]
    FUN_012a4660_caller["FUN_012a4660"]
    FUN_012a4660_caller --> FUN_012a4680
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a4660` | `—` | `0x12a4660` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a466f` | FUN_012a4660 | — | UNCONDITIONAL_CALL | Yes | Yes |
