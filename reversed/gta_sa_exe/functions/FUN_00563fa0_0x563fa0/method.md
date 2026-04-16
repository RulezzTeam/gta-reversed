# Function: `FUN_00563fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563fa0` |
| **Signature** | `undefined FUN_00563fa0(void)` |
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
    BB0["Block 0\n0x563fa0\n0x563fab"]
    BB1["Block 1\n0x563fb0\n0x563fb2"]
    BB2["Block 2\n0x563fc6\n0x563fc6"]
    BB3["Block 3\n0x563fb4\n0x563fc1"]
    BB4["Block 4\n0x563fc3\n0x563fc6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563fa0 | 0x563fab | 0 | 1 |
| 1 | 0x563fb0 | 0x563fb2 | 2 | 2 |
| 2 | 0x563fc6 | 0x563fc6 | 1 | 0 |
| 3 | 0x563fb4 | 0x563fc1 | 1 | 2 |
| 4 | 0x563fc3 | 0x563fc6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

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

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60f2c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e951` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482d8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
