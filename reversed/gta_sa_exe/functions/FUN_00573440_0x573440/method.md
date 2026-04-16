# Function: `FUN_00573440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573440` |
| **Signature** | `undefined FUN_00573440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x573440\n0x573471"]
    BB1["Block 1\n0x5735d1\n0x573607"]
    BB2["Block 2\n0x573609\n0x57360f"]
    BB3["Block 3\n0x573615\n0x573626"]
    BB4["Block 4\n0x573628\n0x57362e"]
    BB5["Block 5\n0x573634\n0x573636"]
    BB6["Block 6\n0x573573\n0x57357c"]
    BB7["Block 7\n0x573586\n0x573586"]
    BB8["Block 8\n0x57357e\n0x573584"]
    BB9["Block 9\n0x57358c\n0x57359d"]
    BB10["Block 10\n0x57359f\n0x57359f"]
    BB11["Block 11\n0x5735a6\n0x5735b4"]
    BB12["Block 12\n0x5735b6\n0x5735b6"]
    BB13["Block 13\n0x5735bd\n0x5735ce"]
    BB14["Block 14\n0x57363b\n0x57363c"]
    BB15["Block 15\n0x573533\n0x573542"]
    BB16["Block 16\n0x573544\n0x573546"]
    BB17["Block 17\n0x57354b\n0x573553"]
    BB18["Block 18\n0x573555\n0x573555"]
    BB19["Block 19\n0x57355a\n0x573570"]
    BB20["Block 20\n0x5734f1\n0x573502"]
    BB21["Block 21\n0x573504\n0x573506"]
    BB22["Block 22\n0x57350b\n0x573513"]
    BB23["Block 23\n0x573515\n0x573515"]
    BB24["Block 24\n0x57351a\n0x573530"]
    BB25["Block 25\n0x573478\n0x5734ee"]
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573440 | 0x573471 | 0 | 6 |
| 1 | 0x5735d1 | 0x573607 | 1 | 2 |
| 2 | 0x573609 | 0x57360f | 1 | 1 |
| 3 | 0x573615 | 0x573626 | 2 | 2 |
| 4 | 0x573628 | 0x57362e | 1 | 1 |
| 5 | 0x573634 | 0x573636 | 2 | 1 |
| 6 | 0x573573 | 0x57357c | 1 | 2 |
| 7 | 0x573586 | 0x573586 | 1 | 1 |
| 8 | 0x57357e | 0x573584 | 1 | 1 |
| 9 | 0x57358c | 0x57359d | 2 | 2 |
| 10 | 0x57359f | 0x57359f | 1 | 1 |
| 11 | 0x5735a6 | 0x5735b4 | 2 | 2 |
| 12 | 0x5735b6 | 0x5735b6 | 1 | 1 |
| 13 | 0x5735bd | 0x5735ce | 2 | 0 |
| 14 | 0x57363b | 0x57363c | 2 | 0 |
| 15 | 0x573533 | 0x573542 | 1 | 2 |
| 16 | 0x573544 | 0x573546 | 1 | 1 |
| 17 | 0x57354b | 0x573553 | 2 | 2 |
| 18 | 0x573555 | 0x573555 | 1 | 1 |
| 19 | 0x57355a | 0x573570 | 2 | 0 |
| 20 | 0x5734f1 | 0x573502 | 1 | 2 |
| 21 | 0x573504 | 0x573506 | 1 | 1 |
| 22 | 0x57350b | 0x573513 | 2 | 2 |
| 23 | 0x573515 | 0x573515 | 1 | 1 |
| 24 | 0x57351a | 0x573530 | 2 | 0 |
| 25 | 0x573478 | 0x5734ee | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 6 |
| `fVar1` | local | 3 |
| `iVar4` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x747200, 8) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506de0, 8) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506e10, 8) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00573440["FUN_00573440"]
    FUN_0057b480_caller["FUN_0057b480"]
    FUN_0057b480_caller --> FUN_00573440
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> FUN_00573440
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00573440 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00573440 -->|"call"| FUN_00821b40_callee
    FUN_00747200_callee["FUN_00747200"]
    FUN_00573440 -->|"call"| FUN_00747200_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00573440 -->|"call"| FUN_0057c660_callee
    FUN_00506de0_callee["FUN_00506de0"]
    FUN_00573440 -->|"call"| FUN_00506de0_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00573440 -->|"call"| FUN_0057c660_callee
    FUN_00506e10_callee["FUN_00506e10"]
    FUN_00573440 -->|"call"| FUN_00506e10_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00573440 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00573440 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00573440 -->|"call"| FUN_0057c660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b480` | `—` | `0x57b480` |
| `FUN_0057fd70` | `—` | `0x57fd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57348e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5734c0` | No | No |  |
| `FUN_00747200` | `—` | `0x747200` | `0x5734e1` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x5734e8` | No | No |  |
| `FUN_00506de0` | `—` | `0x506de0` | `0x573523` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57352a` | No | No |  |
| `FUN_00506e10` | `—` | `0x506e10` | `0x573563` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57356a` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x5735c8` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x573636` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57b70a` | FUN_0057b480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580215` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
