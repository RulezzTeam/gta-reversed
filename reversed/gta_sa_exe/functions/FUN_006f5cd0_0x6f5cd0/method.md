# Function: `FUN_006f5cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5cd0` |
| **Signature** | `undefined FUN_006f5cd0(void)` |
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
    BB0["Block 0\n0x6f5cd0\n0x6f5cda"]
    BB1["Block 1\n0x6f5cda\n0x6f5cda"]
    BB2["Block 2\n0x6f5ce0\n0x6f5ce9"]
    BB3["Block 3\n0x6f5ceb\n0x6f5ceb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5cd0 | 0x6f5cda | 0 | 1 |
| 1 | 0x6f5cda | 0x6f5cda | 2 | 2 |
| 2 | 0x6f5ce0 | 0x6f5ce9 | 1 | 1 |
| 3 | 0x6f5ceb | 0x6f5ceb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f8779` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
