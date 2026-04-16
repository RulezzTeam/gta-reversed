# Function: `FUN_007e1f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e1f70` |
| **Signature** | `undefined FUN_007e1f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7e1f70\n0x7e1f7f"]
    BB1["Block 1\n0x7e1f81\n0x7e1f8c"]
    BB2["Block 2\n0x7e1f8f\n0x7e1f94"]
    BB3["Block 3\n0x7e1f96\n0x7e1fa1"]
    BB4["Block 4\n0x7e1fa4\n0x7e1fd6"]
    BB5["Block 5\n0x7e1feb\n0x7e1ff1"]
    BB6["Block 6\n0x7e1fd8\n0x7e1fe7"]
    BB7["Block 7\n0x7e1ff3\n0x7e1ff3"]
    BB8["Block 8\n0x7e1ff5\n0x7e2007"]
    BB9["Block 9\n0x7e200d\n0x7e2052"]
    BB10["Block 10\n0x7e2054\n0x7e205c"]
    BB11["Block 11\n0x7e205e\n0x7e2064"]
    BB12["Block 12\n0x7e2066\n0x7e2068"]
    BB13["Block 13\n0x7e206a\n0x7e2070"]
    BB14["Block 14\n0x7e2072\n0x7e207d"]
    BB15["Block 15\n0x7e207f\n0x7e2085"]
    BB16["Block 16\n0x7e208d\n0x7e215a"]
    BB17["Block 17\n0x7e217c\n0x7e217c"]
    BB18["Block 18\n0x7e2173\n0x7e217a"]
    BB19["Block 19\n0x7e216a\n0x7e2171"]
    BB20["Block 20\n0x7e2161\n0x7e2168"]
    BB21["Block 21\n0x7e2183\n0x7e21c9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"switch case"| BB20
    BB16 -->|"switch case"| BB21
    BB16 -->|"switch case"| BB19
    BB16 -->|"switch case"| BB18
    BB16 -->|"switch case"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e1f70 | 0x7e1f7f | 0 | 2 |
| 1 | 0x7e1f81 | 0x7e1f8c | 1 | 1 |
| 2 | 0x7e1f8f | 0x7e1f94 | 2 | 2 |
| 3 | 0x7e1f96 | 0x7e1fa1 | 1 | 1 |
| 4 | 0x7e1fa4 | 0x7e1fd6 | 2 | 2 |
| 5 | 0x7e1feb | 0x7e1ff1 | 1 | 2 |
| 6 | 0x7e1fd8 | 0x7e1fe7 | 1 | 2 |
| 7 | 0x7e1ff3 | 0x7e1ff3 | 2 | 1 |
| 8 | 0x7e1ff5 | 0x7e2007 | 3 | 2 |
| 9 | 0x7e200d | 0x7e2052 | 1 | 2 |
| 10 | 0x7e2054 | 0x7e205c | 1 | 2 |
| 11 | 0x7e205e | 0x7e2064 | 1 | 2 |
| 12 | 0x7e2066 | 0x7e2068 | 2 | 2 |
| 13 | 0x7e206a | 0x7e2070 | 1 | 2 |
| 14 | 0x7e2072 | 0x7e207d | 2 | 1 |
| 15 | 0x7e207f | 0x7e2085 | 2 | 1 |
| 16 | 0x7e208d | 0x7e215a | 4 | 5 |
| 17 | 0x7e217c | 0x7e217c | 1 | 1 |
| 18 | 0x7e2173 | 0x7e217a | 1 | 1 |
| 19 | 0x7e216a | 0x7e2171 | 1 | 1 |
| 20 | 0x7e2161 | 0x7e2168 | 1 | 1 |
| 21 | 0x7e2183 | 0x7e21c9 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_15` | local | 8 |
| `bVar1` | local | 3 |
| `bVar2` | local | 2 |
| `cStack_8` | local | 11 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_10` | local | 11 |
| `uStack_16` | local | 8 |
| `uStack_17` | local | 8 |
| `uStack_18` | local | 8 |
| `uStack_4` | local | 11 |
| `uStack_5` | local | 11 |
| `uStack_6` | local | 11 |
| `uStack_7` | local | 11 |
| `uStack_9` | local | 11 |
| `uStack_a` | local | 11 |
| `uStack_b` | local | 11 |
| `uStack_c` | local | 11 |
| `uStack_d` | local | 11 |
| `uStack_e` | local | 11 |
| `uStack_f` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| call_arg | callee: (ram, 0x7d3550, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d1d60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e1f70["FUN_007e1f70"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e1f70
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e1f70
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e1f70 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e1f70 -->|"call"| FUN_007d34f0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e1f70 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e1f70 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e1f70 -->|"call"| FUN_007da850_callee
    FUN_007d3620_callee["FUN_007d3620"]
    FUN_007e1f70 -->|"call"| FUN_007d3620_callee
    FUN_007d3550_callee["FUN_007d3550"]
    FUN_007e1f70 -->|"call"| FUN_007d3550_callee
    FUN_007d1d60_callee["FUN_007d1d60"]
    FUN_007e1f70 -->|"call"| FUN_007d1d60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e1f87` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e1f9c` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e1fb9` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e1fc6` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e1ffd` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e2078` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e2085` | No | No |  |
| `FUN_007d1d60` | `—` | `0x7d1d60` | `0x7e21ba` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3b75` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4436` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
