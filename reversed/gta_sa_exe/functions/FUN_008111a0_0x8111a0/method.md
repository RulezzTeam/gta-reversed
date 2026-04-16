# Function: `FUN_008111a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8111a0` |
| **Signature** | `undefined FUN_008111a0(void)` |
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
    BB0["Block 0\n0x8111a0\n0x8111b5"]
    BB1["Block 1\n0x8111b9\n0x8111cb"]
    BB2["Block 2\n0x8111dd\n0x8111eb"]
    BB3["Block 3\n0x8111cd\n0x8111d6"]
    BB4["Block 4\n0x8111d8\n0x8111dc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8111a0 | 0x8111b5 | 0 | 1 |
| 1 | 0x8111b9 | 0x8111cb | 2 | 2 |
| 2 | 0x8111dd | 0x8111eb | 1 | 0 |
| 3 | 0x8111cd | 0x8111d6 | 1 | 2 |
| 4 | 0x8111d8 | 0x8111dc | 1 | 0 |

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
| parameter | param_2 | int |
| parameter | param_1 | uint |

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
| `0x810dcd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810dd7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810e3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810e4a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810e58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810e67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811099` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
