# Function: `FUN_01562930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1562930` |
| **Signature** | `undefined FUN_01562930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1562930\n0x1562937"]
    BB1["Block 1\n0x156293c\n0x156295c"]
    BB2["Block 2\n0x156295f\n0x156295f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1562930 | 0x1562937 | 0 | 2 |
| 1 | 0x156293c | 0x156295c | 2 | 2 |
| 2 | 0x156295f | 0x156295f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49c9a0` | thunk_FUN_01562930 | — | UNCONDITIONAL_JUMP | No | Yes |
