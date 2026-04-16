# Function: `FUN_004748a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4748a0` |
| **Signature** | `undefined FUN_004748a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4748a0\n0x4748ae"]
    BB1["Block 1\n0x4748b0\n0x4748b0"]
    BB2["Block 2\n0x4748b6\n0x4748c1"]
    BB3["Block 3\n0x4748ca\n0x4748cd"]
    BB4["Block 4\n0x4748c3\n0x4748c9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4748a0 | 0x4748ae | 0 | 2 |
| 1 | 0x4748b0 | 0x4748b0 | 1 | 1 |
| 2 | 0x4748b6 | 0x4748c1 | 2 | 2 |
| 3 | 0x4748ca | 0x4748cd | 1 | 0 |
| 4 | 0x4748c3 | 0x4748c9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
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
| `0x476f62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
