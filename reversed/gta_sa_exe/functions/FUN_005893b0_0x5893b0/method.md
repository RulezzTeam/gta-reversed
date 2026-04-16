# Function: `FUN_005893b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5893b0` |
| **Signature** | `undefined FUN_005893b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5893b0\n0x5893e9"]
    BB1["Block 1\n0x5893ef\n0x5893f4"]
    BB2["Block 2\n0x58947b\n0x58948b"]
    BB3["Block 3\n0x5893fa\n0x58940e"]
    BB4["Block 4\n0x589461\n0x589470"]
    BB5["Block 5\n0x589472\n0x589472"]
    BB6["Block 6\n0x589410\n0x589436"]
    BB7["Block 7\n0x589438\n0x589438"]
    BB8["Block 8\n0x58943a\n0x58944c"]
    BB9["Block 9\n0x58944d\n0x58945f"]
    BB10["Block 10\n0x58948e\n0x58955a"]
    BB11["Block 11\n0x589560\n0x58956b"]
    BB12["Block 12\n0x589571\n0x589578"]
    BB13["Block 13\n0x58957e\n0x589591"]
    BB14["Block 14\n0x589597\n0x58959a"]
    BB15["Block 15\n0x5895a0\n0x5895a3"]
    BB16["Block 16\n0x5895a5\n0x5895a8"]
    BB17["Block 17\n0x5895ae\n0x5895b1"]
    BB18["Block 18\n0x5895b7\n0x5895c7"]
    BB19["Block 19\n0x5895c9\n0x5895eb"]
    BB20["Block 20\n0x5895ed\n0x58963f"]
    BB21["Block 21\n0x589642\n0x58964f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5893b0 | 0x5893e9 | 0 | 2 |
| 1 | 0x5893ef | 0x5893f4 | 1 | 2 |
| 2 | 0x58947b | 0x58948b | 2 | 1 |
| 3 | 0x5893fa | 0x58940e | 1 | 2 |
| 4 | 0x589461 | 0x589470 | 1 | 2 |
| 5 | 0x589472 | 0x589472 | 1 | 1 |
| 6 | 0x589410 | 0x589436 | 1 | 2 |
| 7 | 0x589438 | 0x589438 | 1 | 1 |
| 8 | 0x58943a | 0x58944c | 2 | 1 |
| 9 | 0x58944d | 0x58945f | 3 | 1 |
| 10 | 0x58948e | 0x58955a | 2 | 2 |
| 11 | 0x589560 | 0x58956b | 1 | 2 |
| 12 | 0x589571 | 0x589578 | 1 | 2 |
| 13 | 0x58957e | 0x589591 | 1 | 2 |
| 14 | 0x589597 | 0x58959a | 1 | 2 |
| 15 | 0x5895a0 | 0x5895a3 | 1 | 2 |
| 16 | 0x5895a5 | 0x5895a8 | 1 | 2 |
| 17 | 0x5895ae | 0x5895b1 | 2 | 2 |
| 18 | 0x5895b7 | 0x5895c7 | 1 | 2 |
| 19 | 0x5895c9 | 0x5895eb | 1 | 2 |
| 20 | 0x5895ed | 0x58963f | 1 | 0 |
| 21 | 0x589642 | 0x58964f | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 6 |
| `iVar6` | local | 6 |
| `iVar9` | local | 3 |
| `param_1` | param | 27 |
| `param_2` | param | 26 |
| `param_3` | param | 26 |
| `piVar8` | local | 1 |
| `puVar7` | local | 2 |
| `uVar10` | local | 2 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x43d1f0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x58fee0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x719590, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005893b0["FUN_005893b0"]
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_005893b0
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_005893b0 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005893b0 -->|"call"| FUN_00743c60_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005893b0 -->|"call"| FUN_00821bb5_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005893b0 -->|"call"| FUN_00821bb5_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_005893b0 -->|"call"| FUN_00718600_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_005893b0 -->|"call"| FUN_007195c0_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_005893b0 -->|"call"| FUN_00719380_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_005893b0 -->|"call"| FUN_00719610_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_005893b0 -->|"call"| FUN_007194e0_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_005893b0 -->|"call"| FUN_007195b0_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_005893b0 -->|"call"| FUN_00719590_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005893b0 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_005893b0 -->|"call"| FUN_00719510_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_005893b0 -->|"call"| FUN_00719490_callee
    thunk_FUN_015635c0_callee["thunk_FUN_015635c0"]
    FUN_005893b0 -->|"call"| thunk_FUN_015635c0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005893b0 -->|"call"| FUN_00743c60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005893b0 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x5893d3` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5893da` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x589457` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x589486` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x589498` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x5894a1` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x5894d4` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x5894db` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x5894f8` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x5894ff` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x589506` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58951d` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x589525` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58952c` | No | No |  |
| `thunk_FUN_015635c0` | `—` | `0x43d1f0` | `0x589571` | No | Yes | FUN_015635c0 |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5895ba` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5895dd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5895f1` | No | No |  |
| `FUN_0058fee0` | `—` | `0x58fee0` | `0x589603` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58960b` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58962a` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x589634` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x589644` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fa25` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fabe` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
