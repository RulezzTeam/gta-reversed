# Function: `FUN_00423de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423de0` |
| **Signature** | `undefined FUN_00423de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x423de0\n0x423de7"]
    BB1["Block 1\n0x423df0\n0x423dfa"]
    BB2["Block 2\n0x423e6e\n0x423e7e"]
    BB3["Block 3\n0x423dfc\n0x423e01"]
    BB4["Block 4\n0x423e03\n0x423e05"]
    BB5["Block 5\n0x423e10\n0x423e1c"]
    BB6["Block 6\n0x423e7f\n0x423e98"]
    BB7["Block 7\n0x423e1e\n0x423e23"]
    BB8["Block 8\n0x423e25\n0x423e2e"]
    BB9["Block 9\n0x423e30\n0x423e38"]
    BB10["Block 10\n0x423e3a\n0x423e42"]
    BB11["Block 11\n0x423e44\n0x423e46"]
    BB12["Block 12\n0x423e48\n0x423e50"]
    BB13["Block 13\n0x423e52\n0x423e6d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423de0 | 0x423de7 | 0 | 1 |
| 1 | 0x423df0 | 0x423dfa | 2 | 2 |
| 2 | 0x423e6e | 0x423e7e | 1 | 0 |
| 3 | 0x423dfc | 0x423e01 | 1 | 2 |
| 4 | 0x423e03 | 0x423e05 | 1 | 1 |
| 5 | 0x423e10 | 0x423e1c | 2 | 2 |
| 6 | 0x423e7f | 0x423e98 | 1 | 0 |
| 7 | 0x423e1e | 0x423e23 | 1 | 2 |
| 8 | 0x423e25 | 0x423e2e | 1 | 1 |
| 9 | 0x423e30 | 0x423e38 | 2 | 2 |
| 10 | 0x423e3a | 0x423e42 | 1 | 2 |
| 11 | 0x423e44 | 0x423e46 | 1 | 1 |
| 12 | 0x423e48 | 0x423e50 | 3 | 2 |
| 13 | 0x423e52 | 0x423e6d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `sVar2` | local | 3 |
| `sVar5` | local | 12 |
| `uVar1` | local | 1 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60f5b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
