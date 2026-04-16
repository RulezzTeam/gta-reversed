# Function: `FUN_00811150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811150` |
| **Signature** | `undefined FUN_00811150(void)` |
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
    BB0["Block 0\n0x811150\n0x811165"]
    BB1["Block 1\n0x811169\n0x81117b"]
    BB2["Block 2\n0x81118d\n0x81119b"]
    BB3["Block 3\n0x81117d\n0x811186"]
    BB4["Block 4\n0x811188\n0x81118c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x811150 | 0x811165 | 0 | 1 |
| 1 | 0x811169 | 0x81117b | 2 | 2 |
| 2 | 0x81118d | 0x81119b | 1 | 0 |
| 3 | 0x81117d | 0x811186 | 1 | 2 |
| 4 | 0x811188 | 0x81118c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x81157a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81169c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810dec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810e04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810e81` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811026` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811068` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
