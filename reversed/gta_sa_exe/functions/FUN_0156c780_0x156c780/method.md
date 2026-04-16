# Function: `FUN_0156c780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156c780` |
| **Signature** | `undefined FUN_0156c780(void)` |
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
    BB0["Block 0\n0x156c780\n0x156c78c"]
    BB1["Block 1\n0x156c78e\n0x156c792"]
    BB2["Block 2\n0x156c797\n0x156c79c"]
    BB3["Block 3\n0x156c794\n0x156c796"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156c780 | 0x156c78c | 0 | 2 |
| 1 | 0x156c78e | 0x156c792 | 1 | 2 |
| 2 | 0x156c797 | 0x156c79c | 2 | 0 |
| 3 | 0x156c794 | 0x156c796 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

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
| `0x4212c0` | thunk_FUN_0156c780 | — | UNCONDITIONAL_JUMP | No | Yes |
