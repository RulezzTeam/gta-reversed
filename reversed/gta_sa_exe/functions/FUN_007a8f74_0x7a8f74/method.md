# Function: `FUN_007a8f74`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8f74` |
| **Signature** | `undefined FUN_007a8f74(void)` |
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
    BB0["Block 0\n0x7a8f74\n0x7a8f89"]
    BB1["Block 1\n0x7a8f94\n0x7a8f9a"]
    BB2["Block 2\n0x7a8f8b\n0x7a8f92"]
    BB3["Block 3\n0x7a8f9d\n0x7a8fa5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8f74 | 0x7a8f89 | 0 | 2 |
| 1 | 0x7a8f94 | 0x7a8f9a | 1 | 1 |
| 2 | 0x7a8f8b | 0x7a8f92 | 1 | 1 |
| 3 | 0x7a8f9d | 0x7a8fa5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881a64` | — | — | DATA | No | Yes |
