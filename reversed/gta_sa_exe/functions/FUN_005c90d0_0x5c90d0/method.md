# Function: `FUN_005c90d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c90d0` |
| **Signature** | `undefined FUN_005c90d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5c90d0\n0x5c90e6"]
    BB1["Block 1\n0x5c90e8\n0x5c90f5"]
    BB2["Block 2\n0x5c90f6\n0x5c90fa"]
    BB3["Block 3\n0x5c9100\n0x5c9114"]
    BB4["Block 4\n0x5c9114\n0x5c9114"]
    BB5["Block 5\n0x5c9116\n0x5c911e"]
    BB6["Block 6\n0x5c9124\n0x5c9127"]
    BB7["Block 7\n0x5c9129\n0x5c9140"]
    BB8["Block 8\n0x5c9144\n0x5c9147"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c90d0 | 0x5c90e6 | 0 | 2 |
| 1 | 0x5c90e8 | 0x5c90f5 | 1 | 1 |
| 2 | 0x5c90f6 | 0x5c90fa | 2 | 2 |
| 3 | 0x5c9100 | 0x5c9114 | 2 | 1 |
| 4 | 0x5c9114 | 0x5c9114 | 2 | 2 |
| 5 | 0x5c9116 | 0x5c911e | 1 | 1 |
| 6 | 0x5c9124 | 0x5c9127 | 1 | 2 |
| 7 | 0x5c9129 | 0x5c9140 | 2 | 2 |
| 8 | 0x5c9144 | 0x5c9147 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000033, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c93ef` | FUN_005c9350 | — | DATA | No | Yes |
| `0x5c9422` | FUN_005c9350 | — | DATA | No | Yes |
