# Function: `FUN_006f47e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f47e0` |
| **Signature** | `undefined FUN_006f47e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f47e0\n0x6f47ed"]
    BB1["Block 1\n0x6f47f5\n0x6f47fb"]
    BB2["Block 2\n0x6f47ef\n0x6f47f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f47e0 | 0x6f47ed | 0 | 2 |
| 1 | 0x6f47f5 | 0x6f47fb | 1 | 0 |
| 2 | 0x6f47ef | 0x6f47f4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a227e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f59ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
