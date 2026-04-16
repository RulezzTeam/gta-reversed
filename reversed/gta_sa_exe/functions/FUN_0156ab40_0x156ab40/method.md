# Function: `FUN_0156ab40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156ab40` |
| **Signature** | `undefined FUN_0156ab40(void)` |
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
    BB0["Block 0\n0x156ab40\n0x156ab4a"]
    BB1["Block 1\n0x156ab4c\n0x156ab54"]
    BB2["Block 2\n0x156ab5b\n0x156ab60"]
    BB3["Block 3\n0x156ab56\n0x156ab58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156ab40 | 0x156ab4a | 0 | 2 |
| 1 | 0x156ab4c | 0x156ab54 | 1 | 2 |
| 2 | 0x156ab5b | 0x156ab60 | 2 | 0 |
| 3 | 0x156ab56 | 0x156ab58 | 1 | 0 |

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
| `0x420950` | thunk_FUN_0156ab40 | — | UNCONDITIONAL_JUMP | No | Yes |
