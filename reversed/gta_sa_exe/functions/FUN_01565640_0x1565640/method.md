# Function: `FUN_01565640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1565640` |
| **Signature** | `undefined FUN_01565640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1565640\n0x156564a"]
    BB1["Block 1\n0x156564c\n0x1565654"]
    BB2["Block 2\n0x156565e\n0x1565660"]
    BB3["Block 3\n0x1565656\n0x156565b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1565640 | 0x156564a | 0 | 2 |
| 1 | 0x156564c | 0x1565654 | 1 | 2 |
| 2 | 0x156565e | 0x1565660 | 2 | 0 |
| 3 | 0x1565656 | 0x156565b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short * |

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
| `0x420920` | thunk_FUN_01565640 | — | UNCONDITIONAL_JUMP | No | Yes |
