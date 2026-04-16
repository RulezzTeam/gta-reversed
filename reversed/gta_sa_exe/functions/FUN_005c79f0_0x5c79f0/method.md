# Function: `FUN_005c79f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c79f0` |
| **Signature** | `undefined FUN_005c79f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5c79f0\n0x5c79fd"]
    BB1["Block 1\n0x5c79ff\n0x5c7a08"]
    BB2["Block 2\n0x5c7a10\n0x5c7a2e"]
    BB3["Block 3\n0x5c7a31\n0x5c7a31"]
    BB4["Block 4\n0x5c7a31\n0x5c7a31"]
    BB5["Block 5\n0x5c7a33\n0x5c7a35"]
    BB6["Block 6\n0x5c7a38\n0x5c7a38"]
    BB7["Block 7\n0x5c7a38\n0x5c7a38"]
    BB8["Block 8\n0x5c7a3a\n0x5c7a41"]
    BB9["Block 9\n0x5c7a46\n0x5c7a47"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c79f0 | 0x5c79fd | 0 | 2 |
| 1 | 0x5c79ff | 0x5c7a08 | 1 | 2 |
| 2 | 0x5c7a10 | 0x5c7a2e | 2 | 1 |
| 3 | 0x5c7a31 | 0x5c7a31 | 2 | 2 |
| 4 | 0x5c7a31 | 0x5c7a31 | 1 | 1 |
| 5 | 0x5c7a33 | 0x5c7a35 | 1 | 1 |
| 6 | 0x5c7a38 | 0x5c7a38 | 2 | 2 |
| 7 | 0x5c7a38 | 0x5c7a38 | 1 | 1 |
| 8 | 0x5c7a3a | 0x5c7a41 | 1 | 2 |
| 9 | 0x5c7a46 | 0x5c7a47 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar5` | local | 7 |
| `uVar1` | local | 1 |
| `uVar2` | local | 6 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000005c, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c7b39` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7c4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7c8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7d3d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
