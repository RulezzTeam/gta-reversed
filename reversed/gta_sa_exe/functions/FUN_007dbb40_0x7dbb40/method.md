# Function: `FUN_007dbb40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dbb40` |
| **Signature** | `undefined FUN_007dbb40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7dbb40\n0x7dbb4e"]
    BB1["Block 1\n0x7dbbb0\n0x7dbbb9"]
    BB2["Block 2\n0x7dbbbf\n0x7dbbc5"]
    BB3["Block 3\n0x7dbbcb\n0x7dbbcf"]
    BB4["Block 4\n0x7dbb50\n0x7dbb55"]
    BB5["Block 5\n0x7dbb57\n0x7dbb57"]
    BB6["Block 6\n0x7dbb5d\n0x7dbb65"]
    BB7["Block 7\n0x7dbb6b\n0x7dbb6d"]
    BB8["Block 8\n0x7dbb73\n0x7dbb78"]
    BB9["Block 9\n0x7dbb7e\n0x7dbb80"]
    BB10["Block 10\n0x7dbb86\n0x7dbb8b"]
    BB11["Block 11\n0x7dbb91\n0x7dbb93"]
    BB12["Block 12\n0x7dbb99\n0x7dbbae"]
    BB13["Block 13\n0x7dbbd4\n0x7dbbd7"]
    BB14["Block 14\n0x7dbbd9\n0x7dbbde"]
    BB15["Block 15\n0x7dbbe4\n0x7dbbea"]
    BB16["Block 16\n0x7dbc9c\n0x7dbcad"]
    BB17["Block 17\n0x7dbbf0\n0x7dbbf4"]
    BB18["Block 18\n0x7dbbf5\n0x7dbc46"]
    BB19["Block 19\n0x7dbc48\n0x7dbc60"]
    BB20["Block 20\n0x7dbc63\n0x7dbc9b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dbb40 | 0x7dbb4e | 0 | 2 |
| 1 | 0x7dbbb0 | 0x7dbbb9 | 1 | 2 |
| 2 | 0x7dbbbf | 0x7dbbc5 | 1 | 2 |
| 3 | 0x7dbbcb | 0x7dbbcf | 1 | 1 |
| 4 | 0x7dbb50 | 0x7dbb55 | 1 | 2 |
| 5 | 0x7dbb57 | 0x7dbb57 | 1 | 1 |
| 6 | 0x7dbb5d | 0x7dbb65 | 2 | 2 |
| 7 | 0x7dbb6b | 0x7dbb6d | 1 | 2 |
| 8 | 0x7dbb73 | 0x7dbb78 | 1 | 2 |
| 9 | 0x7dbb7e | 0x7dbb80 | 1 | 2 |
| 10 | 0x7dbb86 | 0x7dbb8b | 1 | 2 |
| 11 | 0x7dbb91 | 0x7dbb93 | 1 | 2 |
| 12 | 0x7dbb99 | 0x7dbbae | 1 | 1 |
| 13 | 0x7dbbd4 | 0x7dbbd7 | 2 | 2 |
| 14 | 0x7dbbd9 | 0x7dbbde | 1 | 2 |
| 15 | 0x7dbbe4 | 0x7dbbea | 1 | 2 |
| 16 | 0x7dbc9c | 0x7dbcad | 10 | 0 |
| 17 | 0x7dbbf0 | 0x7dbbf4 | 1 | 1 |
| 18 | 0x7dbbf5 | 0x7dbc46 | 2 | 2 |
| 19 | 0x7dbc48 | 0x7dbc60 | 1 | 1 |
| 20 | 0x7dbc63 | 0x7dbc9b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar2` | local | 1 |
| `bVar3` | local | 1 |
| `bVar6` | local | 5 |
| `iVar7` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 14 |
| `param_3` | param | 11 |
| `pbVar5` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | byte * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007dbb40["FUN_007dbb40"]
    FUN_007cfe00_caller["FUN_007cfe00"]
    FUN_007cfe00_caller --> FUN_007dbb40
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dbb40 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dbb40 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dbb40 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dbb40 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dbb40 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dbb40 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dbb40 -->|"call"| FUN_007d2be0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dbb40 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cfe00` | `—` | `0x7cfe00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dbc1c` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dbc29` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dbc2f` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dbc3c` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dbc4f` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dbc5b` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dbc90` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dbca2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfeb4` | FUN_007cfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
