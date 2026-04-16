# Function: `FUN_00598280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598280` |
| **Signature** | `undefined FUN_00598280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x598280\n0x598288"]
    BB1["Block 1\n0x598288\n0x598288"]
    BB2["Block 2\n0x598290\n0x598296"]
    BB3["Block 3\n0x5982a4\n0x5982a6"]
    BB4["Block 4\n0x598298\n0x59829d"]
    BB5["Block 5\n0x59829f\n0x5982a1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598280 | 0x598288 | 0 | 1 |
| 1 | 0x598288 | 0x598288 | 2 | 2 |
| 2 | 0x598290 | 0x598296 | 1 | 2 |
| 3 | 0x5982a4 | 0x5982a6 | 1 | 0 |
| 4 | 0x598298 | 0x59829d | 1 | 1 |
| 5 | 0x59829f | 0x5982a1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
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
| `0x471754` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
