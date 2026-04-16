# Function: `FUN_00555f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x555f80` |
| **Signature** | `undefined FUN_00555f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x555f80\n0x555f86"]
    BB1["Block 1\n0x555f88\n0x555f8d"]
    BB2["Block 2\n0x555f90\n0x555f95"]
    BB3["Block 3\n0x555f97\n0x555f99"]
    BB4["Block 4\n0x555faa\n0x555fac"]
    BB5["Block 5\n0x555f9b\n0x555fa5"]
    BB6["Block 6\n0x555fa7\n0x555fa9"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x555f80 | 0x555f86 | 0 | 2 |
| 1 | 0x555f88 | 0x555f8d | 1 | 1 |
| 2 | 0x555f90 | 0x555f95 | 2 | 2 |
| 3 | 0x555f97 | 0x555f99 | 1 | 2 |
| 4 | 0x555faa | 0x555fac | 1 | 0 |
| 5 | 0x555f9b | 0x555fa5 | 2 | 2 |
| 6 | 0x555fa7 | 0x555fa9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 5 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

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
| `0x5a21ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
