# Function: `FUN_0156de10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156de10` |
| **Signature** | `undefined FUN_0156de10(void)` |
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
    BB0["Block 0\n0x156de10\n0x156de19"]
    BB1["Block 1\n0x156de1b\n0x156de1b"]
    BB2["Block 2\n0x156de20\n0x156de26"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156de10 | 0x156de19 | 0 | 2 |
| 1 | 0x156de1b | 0x156de1b | 1 | 1 |
| 2 | 0x156de20 | 0x156de26 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44d3b0` | thunk_FUN_0156de10 | — | UNCONDITIONAL_JUMP | No | Yes |
