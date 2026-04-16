# Function: `FUN_004da070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da070` |
| **Signature** | `undefined FUN_004da070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4da070\n0x4da08f"]
    BB1["Block 1\n0x4da0c5\n0x4da0ce"]
    BB2["Block 2\n0x4da0ba\n0x4da0c3"]
    BB3["Block 3\n0x4da0b3\n0x4da0b8"]
    BB4["Block 4\n0x4da0a4\n0x4da0b1"]
    BB5["Block 5\n0x4da09d\n0x4da0a2"]
    BB6["Block 6\n0x4da096\n0x4da09b"]
    BB7["Block 7\n0x4da0d9\n0x4da133"]
    BB8["Block 8\n0x4da135\n0x4da14e"]
    BB9["Block 9\n0x4da150\n0x4da150"]
    BB10["Block 10\n0x4da156\n0x4da15c"]
    BB11["Block 11\n0x4da162\n0x4da168"]
    BB12["Block 12\n0x4da16d\n0x4da172"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB12
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da070 | 0x4da08f | 0 | 7 |
| 1 | 0x4da0c5 | 0x4da0ce | 1 | 1 |
| 2 | 0x4da0ba | 0x4da0c3 | 1 | 1 |
| 3 | 0x4da0b3 | 0x4da0b8 | 1 | 1 |
| 4 | 0x4da0a4 | 0x4da0b1 | 1 | 1 |
| 5 | 0x4da09d | 0x4da0a2 | 1 | 1 |
| 6 | 0x4da096 | 0x4da09b | 1 | 1 |
| 7 | 0x4da0d9 | 0x4da133 | 6 | 2 |
| 8 | 0x4da135 | 0x4da14e | 1 | 2 |
| 9 | 0x4da150 | 0x4da150 | 1 | 1 |
| 10 | 0x4da156 | 0x4da15c | 2 | 1 |
| 11 | 0x4da162 | 0x4da168 | 2 | 1 |
| 12 | 0x4da16d | 0x4da172 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004da070["FUN_004da070"]
    FUN_00506ee0_caller["FUN_00506ee0"]
    FUN_00506ee0_caller --> FUN_004da070
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004da070 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004da070 -->|"call"| FUN_004d9c10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004da070 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004da070 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506ee0` | `—` | `0x506ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4da0be` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4da0c9` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4da128` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4da168` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506ef2` | FUN_00506ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
