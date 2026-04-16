# Function: `FUN_006f5e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5e70` |
| **Signature** | `undefined FUN_006f5e70(void)` |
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
    BB0["Block 0\n0x6f5e70\n0x6f5e7c"]
    BB1["Block 1\n0x6f5e7c\n0x6f5e7c"]
    BB2["Block 2\n0x6f5e80\n0x6f5e8a"]
    BB3["Block 3\n0x6f5e8c\n0x6f5e8c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5e70 | 0x6f5e7c | 0 | 1 |
| 1 | 0x6f5e7c | 0x6f5e7c | 2 | 2 |
| 2 | 0x6f5e80 | 0x6f5e8a | 1 | 1 |
| 3 | 0x6f5e8c | 0x6f5e8c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4980b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
