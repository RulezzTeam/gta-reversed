# Function: `FUN_007c8d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8d40` |
| **Signature** | `undefined FUN_007c8d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8d40\n0x7c8d4e"]
    BB1["Block 1\n0x7c8d50\n0x7c8d57"]
    BB2["Block 2\n0x7c8d5b\n0x7c8d5b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8d40 | 0x7c8d4e | 0 | 2 |
| 1 | 0x7c8d50 | 0x7c8d57 | 1 | 1 |
| 2 | 0x7c8d5b | 0x7c8d5b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c6c13` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
