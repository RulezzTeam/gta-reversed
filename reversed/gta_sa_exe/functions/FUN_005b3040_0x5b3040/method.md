# Function: `FUN_005b3040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b3040` |
| **Signature** | `undefined FUN_005b3040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5b3040\n0x5b304b"]
    BB1["Block 1\n0x5b3149\n0x5b314c"]
    BB2["Block 2\n0x5b3051\n0x5b3086"]
    BB3["Block 3\n0x5b3088\n0x5b30a3"]
    BB4["Block 4\n0x5b30a5\n0x5b30a5"]
    BB5["Block 5\n0x5b30ad\n0x5b30bd"]
    BB6["Block 6\n0x5b30c0\n0x5b30c3"]
    BB7["Block 7\n0x5b30cc\n0x5b30cc"]
    BB8["Block 8\n0x5b30c5\n0x5b30c8"]
    BB9["Block 9\n0x5b30d0\n0x5b30e6"]
    BB10["Block 10\n0x5b310a\n0x5b310e"]
    BB11["Block 11\n0x5b3110\n0x5b3114"]
    BB12["Block 12\n0x5b30e8\n0x5b30ef"]
    BB13["Block 13\n0x5b30f1\n0x5b30f1"]
    BB14["Block 14\n0x5b30f5\n0x5b30fb"]
    BB15["Block 15\n0x5b30fd\n0x5b30ff"]
    BB16["Block 16\n0x5b3101\n0x5b3108"]
    BB17["Block 17\n0x5b3117\n0x5b3117"]
    BB18["Block 18\n0x5b311b\n0x5b3121"]
    BB19["Block 19\n0x5b3123\n0x5b3139"]
    BB20["Block 20\n0x5b313d\n0x5b313d"]
    BB21["Block 21\n0x5b313d\n0x5b313d"]
    BB22["Block 22\n0x5b313f\n0x5b313f"]
    BB23["Block 23\n0x5b3149\n0x5b314c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b3040 | 0x5b304b | 0 | 2 |
| 1 | 0x5b3149 | 0x5b314c | 1 | 0 |
| 2 | 0x5b3051 | 0x5b3086 | 1 | 2 |
| 3 | 0x5b3088 | 0x5b30a3 | 1 | 2 |
| 4 | 0x5b30a5 | 0x5b30a5 | 2 | 1 |
| 5 | 0x5b30ad | 0x5b30bd | 2 | 2 |
| 6 | 0x5b30c0 | 0x5b30c3 | 2 | 2 |
| 7 | 0x5b30cc | 0x5b30cc | 1 | 1 |
| 8 | 0x5b30c5 | 0x5b30c8 | 1 | 2 |
| 9 | 0x5b30d0 | 0x5b30e6 | 3 | 2 |
| 10 | 0x5b310a | 0x5b310e | 1 | 2 |
| 11 | 0x5b3110 | 0x5b3114 | 1 | 1 |
| 12 | 0x5b30e8 | 0x5b30ef | 1 | 2 |
| 13 | 0x5b30f1 | 0x5b30f1 | 1 | 1 |
| 14 | 0x5b30f5 | 0x5b30fb | 2 | 2 |
| 15 | 0x5b30fd | 0x5b30ff | 1 | 2 |
| 16 | 0x5b3101 | 0x5b3108 | 1 | 1 |
| 17 | 0x5b3117 | 0x5b3117 | 2 | 1 |
| 18 | 0x5b311b | 0x5b3121 | 4 | 2 |
| 19 | 0x5b3123 | 0x5b3139 | 1 | 1 |
| 20 | 0x5b313d | 0x5b313d | 2 | 2 |
| 21 | 0x5b313d | 0x5b313d | 1 | 1 |
| 22 | 0x5b313f | 0x5b313f | 1 | 1 |
| 23 | 0x5b3149 | 0x5b314c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_14` | local | 2 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar4` | local | 3 |
| `piVar5` | local | 3 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b3040["FUN_005b3040"]
    FUN_005b51e0_caller["FUN_005b51e0"]
    FUN_005b51e0_caller --> FUN_005b3040
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b51e0` | `—` | `0x5b51e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b5250` | FUN_005b51e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc40a0` | — | FUN_005b3040 | — | READ | Yes | Yes |
