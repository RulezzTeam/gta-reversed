# Function: `FUN_01562870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1562870` |
| **Signature** | `undefined FUN_01562870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x1562870\n0x1562875"]
    BB1["Block 1\n0x1562877\n0x156287d"]
    BB2["Block 2\n0x156288c\n0x156289b"]
    BB3["Block 3\n0x156287f\n0x1562884"]
    BB4["Block 4\n0x1562886\n0x1562889"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1562870 | 0x1562875 | 0 | 1 |
| 1 | 0x1562877 | 0x156287d | 2 | 2 |
| 2 | 0x156288c | 0x156289b | 1 | 0 |
| 3 | 0x156287f | 0x1562884 | 1 | 2 |
| 4 | 0x1562886 | 0x1562889 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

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
| `0x463940` | thunk_FUN_01562870 | — | UNCONDITIONAL_JUMP | No | Yes |
