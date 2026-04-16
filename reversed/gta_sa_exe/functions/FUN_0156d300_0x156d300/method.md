# Function: `FUN_0156d300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156d300` |
| **Signature** | `undefined FUN_0156d300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x156d300\n0x156d308"]
    BB1["Block 1\n0x156d310\n0x156d315"]
    BB2["Block 2\n0x156d30a\n0x156d30f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156d300 | 0x156d308 | 0 | 2 |
| 1 | 0x156d310 | 0x156d315 | 1 | 0 |
| 2 | 0x156d30a | 0x156d30f | 1 | 0 |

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
| `0x41be60` | thunk_FUN_0156d300 | — | UNCONDITIONAL_JUMP | No | Yes |
