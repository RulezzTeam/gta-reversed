# Function: `FUN_005cf940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cf940` |
| **Signature** | `undefined FUN_005cf940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5cf940\n0x5cf94e"]
    BB1["Block 1\n0x5cf950\n0x5cf950"]
    BB2["Block 2\n0x5cf952\n0x5cf954"]
    BB3["Block 3\n0x5cf957\n0x5cf957"]
    BB4["Block 4\n0x5cf959\n0x5cf95a"]
    BB5["Block 5\n0x5cf957\n0x5cf957"]
    BB6["Block 6\n0x5cf950\n0x5cf950"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cf940 | 0x5cf94e | 0 | 1 |
| 1 | 0x5cf950 | 0x5cf950 | 2 | 2 |
| 2 | 0x5cf952 | 0x5cf954 | 1 | 1 |
| 3 | 0x5cf957 | 0x5cf957 | 2 | 2 |
| 4 | 0x5cf959 | 0x5cf95a | 1 | 0 |
| 5 | 0x5cf957 | 0x5cf957 | 1 | 1 |
| 6 | 0x5cf950 | 0x5cf950 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 7 |
| `param_2` | param | 4 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000032, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c8bd1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cf3db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cf527` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2a12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2a97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
