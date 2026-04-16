# Function: `FUN_005cf8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cf8c0` |
| **Signature** | `undefined FUN_005cf8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5cf8c0\n0x5cf8dd"]
    BB1["Block 1\n0x5cf8e2\n0x5cf8ec"]
    BB2["Block 2\n0x5cf8ef\n0x5cf8ef"]
    BB3["Block 3\n0x5cf8ef\n0x5cf8ef"]
    BB4["Block 4\n0x5cf8f1\n0x5cf8fc"]
    BB5["Block 5\n0x5cf8fd\n0x5cf8fd"]
    BB6["Block 6\n0x5cf8fd\n0x5cf8fd"]
    BB7["Block 7\n0x5cf8ff\n0x5cf8ff"]
    BB8["Block 8\n0x5cf904\n0x5cf905"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cf8c0 | 0x5cf8dd | 0 | 2 |
| 1 | 0x5cf8e2 | 0x5cf8ec | 2 | 1 |
| 2 | 0x5cf8ef | 0x5cf8ef | 2 | 2 |
| 3 | 0x5cf8ef | 0x5cf8ef | 1 | 1 |
| 4 | 0x5cf8f1 | 0x5cf8fc | 1 | 1 |
| 5 | 0x5cf8fd | 0x5cf8fd | 2 | 2 |
| 6 | 0x5cf8fd | 0x5cf8fd | 1 | 1 |
| 7 | 0x5cf8ff | 0x5cf8ff | 1 | 2 |
| 8 | 0x5cf904 | 0x5cf905 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 3 |
| `param_6` | param | 1 |
| `puVar1` | local | 3 |
| `puVar3` | local | 3 |
| `puVar4` | local | 6 |
| `puVar5` | local | 6 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_5 | int |
| parameter | param_6 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000083, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9170` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd03f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd12e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c77f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c78df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7c2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
