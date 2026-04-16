# Function: `FUN_00701120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701120` |
| **Signature** | `undefined FUN_00701120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x701120\n0x701128"]
    BB1["Block 1\n0x701137\n0x70113c"]
    BB2["Block 2\n0x70112a\n0x701136"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701120 | 0x701128 | 0 | 2 |
| 1 | 0x701137 | 0x70113c | 1 | 0 |
| 2 | 0x70112a | 0x701136 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4751b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4751ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
