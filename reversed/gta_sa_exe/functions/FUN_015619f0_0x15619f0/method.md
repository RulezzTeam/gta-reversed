# Function: `FUN_015619f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x15619f0` |
| **Signature** | `undefined FUN_015619f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x15619f0\n0x15619f5"]
    BB1["Block 1\n0x15619f7\n0x15619fc"]
    BB2["Block 2\n0x1561a01\n0x1561a06"]
    BB3["Block 3\n0x15619fe\n0x1561a00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x15619f0 | 0x15619f5 | 0 | 2 |
| 1 | 0x15619f7 | 0x15619fc | 1 | 2 |
| 2 | 0x1561a01 | 0x1561a06 | 2 | 0 |
| 3 | 0x15619fe | 0x1561a00 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4633e0` | thunk_FUN_015619f0 | — | UNCONDITIONAL_JUMP | No | Yes |
