# Function: `FUN_01565ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1565ad0` |
| **Signature** | `undefined FUN_01565ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1565ad0\n0x1565ad3"]
    BB1["Block 1\n0x1565ad8\n0x1565adf"]
    BB2["Block 2\n0x1565ae1\n0x1565ae1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1565ad0 | 0x1565ad3 | 0 | 1 |
| 1 | 0x1565ad8 | 0x1565adf | 2 | 2 |
| 2 | 0x1565ae1 | 0x1565ae1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4706a0` | thunk_FUN_01565ad0 | — | UNCONDITIONAL_JUMP | No | Yes |
