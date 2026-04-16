# Function: `FUN_00540750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540750` |
| **Signature** | `undefined FUN_00540750(void)` |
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
    BB0["Block 0\n0x540750\n0x540758"]
    BB1["Block 1\n0x54075a\n0x540762"]
    BB2["Block 2\n0x540767\n0x54076f"]
    BB3["Block 3\n0x540764\n0x540766"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540750 | 0x540758 | 0 | 2 |
| 1 | 0x54075a | 0x540762 | 1 | 2 |
| 2 | 0x540767 | 0x54076f | 1 | 0 |
| 3 | 0x540764 | 0x540766 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x681523` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68154c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
