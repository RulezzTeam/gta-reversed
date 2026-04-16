# Function: `FUN_01095610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1095610` |
| **Signature** | `undefined FUN_01095610(void)` |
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
    BB0["Block 0\n0x1095610\n0x109563e"]
    BB1["Block 1\n0x109564b\n0x109564b"]
    BB2["Block 2\n0x1095640\n0x1095649"]
    BB3["Block 3\n0x109564e\n0x1095651"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1095610 | 0x109563e | 0 | 2 |
| 1 | 0x109564b | 0x109564b | 1 | 1 |
| 2 | 0x1095640 | 0x1095649 | 1 | 1 |
| 3 | 0x109564e | 0x1095651 | 2 | 0 |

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
| `0x153fb48` | — | — | DATA | No | Yes |
