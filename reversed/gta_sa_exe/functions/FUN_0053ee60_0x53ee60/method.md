# Function: `FUN_0053ee60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ee60` |
| **Signature** | `undefined FUN_0053ee60(void)` |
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
    BB0["Block 0\n0x53ee60\n0x53ee65"]
    BB1["Block 1\n0x53ee67\n0x53ee6c"]
    BB2["Block 2\n0x53ee74\n0x53ee76"]
    BB3["Block 3\n0x53ee6e\n0x53ee73"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ee60 | 0x53ee65 | 0 | 2 |
| 1 | 0x53ee67 | 0x53ee6c | 1 | 2 |
| 2 | 0x53ee74 | 0x53ee76 | 2 | 0 |
| 3 | 0x53ee6e | 0x53ee73 | 1 | 0 |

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
| `0x60f5fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
