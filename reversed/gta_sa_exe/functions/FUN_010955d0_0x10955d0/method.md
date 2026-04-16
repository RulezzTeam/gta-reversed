# Function: `FUN_010955d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10955d0` |
| **Signature** | `undefined FUN_010955d0(void)` |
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
    BB0["Block 0\n0x10955d0\n0x10955ee"]
    BB1["Block 1\n0x10955fb\n0x10955fb"]
    BB2["Block 2\n0x10955f0\n0x10955f9"]
    BB3["Block 3\n0x10955fe\n0x1095601"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10955d0 | 0x10955ee | 0 | 2 |
| 1 | 0x10955fb | 0x10955fb | 1 | 1 |
| 2 | 0x10955f0 | 0x10955f9 | 1 | 1 |
| 3 | 0x10955fe | 0x1095601 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153fb44` | — | — | DATA | No | Yes |
