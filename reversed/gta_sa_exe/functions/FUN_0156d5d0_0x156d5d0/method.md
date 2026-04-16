# Function: `FUN_0156d5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156d5d0` |
| **Signature** | `undefined FUN_0156d5d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x156d5d0\n0x156d5d5"]
    BB1["Block 1\n0x156d608\n0x156d60a"]
    BB2["Block 2\n0x156d5d7\n0x156d5dc"]
    BB3["Block 3\n0x156d5de\n0x156d5f3"]
    BB4["Block 4\n0x156d5f7\n0x156d607"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156d5d0 | 0x156d5d5 | 0 | 2 |
| 1 | 0x156d608 | 0x156d60a | 1 | 0 |
| 2 | 0x156d5d7 | 0x156d5dc | 1 | 2 |
| 3 | 0x156d5de | 0x156d5f3 | 1 | 1 |
| 4 | 0x156d5f7 | 0x156d607 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x420e30` | thunk_FUN_0156d5d0 | — | UNCONDITIONAL_JUMP | No | Yes |
