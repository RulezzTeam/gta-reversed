# Function: `FUN_01565110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1565110` |
| **Signature** | `undefined FUN_01565110(void)` |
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
    BB0["Block 0\n0x1565110\n0x1565115"]
    BB1["Block 1\n0x156511e\n0x1565120"]
    BB2["Block 2\n0x1565117\n0x156511d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1565110 | 0x1565115 | 0 | 2 |
| 1 | 0x156511e | 0x1565120 | 1 | 0 |
| 2 | 0x1565117 | 0x156511d | 1 | 0 |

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
| `0x46a2d0` | thunk_FUN_01565110 | — | UNCONDITIONAL_JUMP | No | Yes |
