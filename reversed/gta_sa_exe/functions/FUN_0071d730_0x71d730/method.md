# Function: `FUN_0071d730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71d730` |
| **Signature** | `undefined FUN_0071d730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x71d730\n0x71d73f"]
    BB1["Block 1\n0x71d74c\n0x71d75b"]
    BB2["Block 2\n0x71d768\n0x71d771"]
    BB3["Block 3\n0x71d75d\n0x71d767"]
    BB4["Block 4\n0x71d741\n0x71d74b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71d730 | 0x71d73f | 0 | 2 |
| 1 | 0x71d74c | 0x71d75b | 1 | 2 |
| 2 | 0x71d768 | 0x71d771 | 1 | 0 |
| 3 | 0x71d75d | 0x71d767 | 1 | 0 |
| 4 | 0x71d741 | 0x71d74b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60eb0f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
