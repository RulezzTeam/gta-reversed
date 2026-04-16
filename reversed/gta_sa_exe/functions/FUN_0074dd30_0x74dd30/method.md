# Function: `FUN_0074dd30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74dd30` |
| **Signature** | `undefined FUN_0074dd30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x74dd30\n0x74dd51"]
    BB1["Block 1\n0x74dfbe\n0x74dfc6"]
    BB2["Block 2\n0x74dd57\n0x74dd60"]
    BB3["Block 3\n0x74dd66\n0x74dd6b"]
    BB4["Block 4\n0x74dd71\n0x74dd7c"]
    BB5["Block 5\n0x74dd80\n0x74dd80"]
    BB6["Block 6\n0x74dd80\n0x74dd80"]
    BB7["Block 7\n0x74dd82\n0x74dd97"]
    BB8["Block 8\n0x74dfbe\n0x74dfc6"]
    BB9["Block 9\n0x74dd9d\n0x74ddbe"]
    BB10["Block 10\n0x74dfbe\n0x74dfc6"]
    BB11["Block 11\n0x74ddc4\n0x74de43"]
    BB12["Block 12\n0x74de49\n0x74de5d"]
    BB13["Block 13\n0x74de5f\n0x74de67"]
    BB14["Block 14\n0x74de6d\n0x74de7f"]
    BB15["Block 15\n0x74de81\n0x74de87"]
    BB16["Block 16\n0x74de8a\n0x74deb1"]
    BB17["Block 17\n0x74deb2\n0x74debb"]
    BB18["Block 18\n0x74dec1\n0x74dec6"]
    BB19["Block 19\n0x74df55\n0x74df5d"]
    BB20["Block 20\n0x74dfc7\n0x74dfcc"]
    BB21["Block 21\n0x74df5f\n0x74df71"]
    BB22["Block 22\n0x74df73\n0x74df79"]
    BB23["Block 23\n0x74df7c\n0x74df98"]
    BB24["Block 24\n0x74df9b\n0x74dfc6"]
    BB25["Block 25\n0x74decc\n0x74ded5"]
    BB26["Block 26\n0x74ded7\n0x74defc"]
    BB27["Block 27\n0x74dfdc\n0x74dfe3"]
    BB28["Block 28\n0x74dfe5\n0x74dff8"]
    BB29["Block 29\n0x74dffb\n0x74e003"]
    BB30["Block 30\n0x74df02\n0x74df0a"]
    BB31["Block 31\n0x74df10\n0x74df22"]
    BB32["Block 32\n0x74df24\n0x74df2a"]
    BB33["Block 33\n0x74df2d\n0x74df54"]
    BB34["Block 34\n0x74dfce\n0x74dfdb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB24
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB34
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74dd30 | 0x74dd51 | 0 | 2 |
| 1 | 0x74dfbe | 0x74dfc6 | 1 | 0 |
| 2 | 0x74dd57 | 0x74dd60 | 1 | 2 |
| 3 | 0x74dd66 | 0x74dd6b | 1 | 2 |
| 4 | 0x74dd71 | 0x74dd7c | 1 | 1 |
| 5 | 0x74dd80 | 0x74dd80 | 2 | 2 |
| 6 | 0x74dd80 | 0x74dd80 | 1 | 1 |
| 7 | 0x74dd82 | 0x74dd97 | 1 | 2 |
| 8 | 0x74dfbe | 0x74dfc6 | 1 | 0 |
| 9 | 0x74dd9d | 0x74ddbe | 1 | 2 |
| 10 | 0x74dfbe | 0x74dfc6 | 1 | 0 |
| 11 | 0x74ddc4 | 0x74de43 | 1 | 2 |
| 12 | 0x74de49 | 0x74de5d | 1 | 2 |
| 13 | 0x74de5f | 0x74de67 | 1 | 2 |
| 14 | 0x74de6d | 0x74de7f | 1 | 2 |
| 15 | 0x74de81 | 0x74de87 | 1 | 1 |
| 16 | 0x74de8a | 0x74deb1 | 2 | 0 |
| 17 | 0x74deb2 | 0x74debb | 1 | 2 |
| 18 | 0x74dec1 | 0x74dec6 | 1 | 2 |
| 19 | 0x74df55 | 0x74df5d | 2 | 2 |
| 20 | 0x74dfc7 | 0x74dfcc | 1 | 1 |
| 21 | 0x74df5f | 0x74df71 | 1 | 2 |
| 22 | 0x74df73 | 0x74df79 | 1 | 1 |
| 23 | 0x74df7c | 0x74df98 | 2 | 1 |
| 24 | 0x74df9b | 0x74dfc6 | 4 | 0 |
| 25 | 0x74decc | 0x74ded5 | 1 | 1 |
| 26 | 0x74ded7 | 0x74defc | 2 | 2 |
| 27 | 0x74dfdc | 0x74dfe3 | 1 | 2 |
| 28 | 0x74dfe5 | 0x74dff8 | 1 | 1 |
| 29 | 0x74dffb | 0x74e003 | 2 | 0 |
| 30 | 0x74df02 | 0x74df0a | 1 | 2 |
| 31 | 0x74df10 | 0x74df22 | 1 | 2 |
| 32 | 0x74df24 | 0x74df2a | 1 | 1 |
| 33 | 0x74df2d | 0x74df54 | 2 | 0 |
| 34 | 0x74dfce | 0x74dfdb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_1c` | local | 7 |
| `aiStack_28` | local | 2 |
| `iStack_4` | local | 7 |
| `iStack_8` | local | 7 |
| `iStack_c` | local | 7 |
| `iVar2` | local | 8 |
| `param_1` | param | 1 |
| `piVar3` | local | 4 |
| `sVar1` | local | 3 |
| `uStack_2c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x1000024f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8086e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8046e0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x808980, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0074dd30["FUN_0074dd30"]
    FUN_0074e600_caller["FUN_0074e600"]
    FUN_0074e600_caller --> FUN_0074dd30
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0074dd30 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0074dd30 -->|"call"| FUN_007ec9d0_callee
    None_callee[""]
    FUN_0074dd30 --->|"indirect"| None_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_0074dd30 -->|"call"| FUN_008086e0_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0074dd30 -->|"call"| FUN_007ed2d0_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074dd30 -->|"call"| FUN_00808740_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_0074dd30 -->|"call"| FUN_007f3820_callee
    None_callee[""]
    FUN_0074dd30 --->|"indirect"| None_callee
    FUN_008046e0_callee["FUN_008046e0"]
    FUN_0074dd30 -->|"call"| FUN_008046e0_callee
    FUN_00808980_callee["FUN_00808980"]
    FUN_0074dd30 -->|"call"| FUN_00808980_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074dd30 -->|"call"| FUN_00808740_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_0074dd30 -->|"call"| FUN_007f3820_callee
    None_callee[""]
    FUN_0074dd30 --->|"indirect"| None_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074dd30 -->|"call"| FUN_00808740_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_0074dd30 -->|"call"| FUN_007f3820_callee
    None_callee[""]
    FUN_0074dd30 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0074dd30 -->|"call"| FUN_008088d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074e600` | `—` | `0x74e600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74dd47` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x74dd89` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74ddb1` | Yes | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x74de14` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74de53` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74de73` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x74de82` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74dea0` | Yes | No |  |
| `FUN_008046e0` | `—` | `0x8046e0` | `0x74decd` | No | No |  |
| `FUN_00808980` | `—` | `0x808980` | `0x74def2` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74df16` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x74df25` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74df43` | Yes | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74df65` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x74df74` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74df92` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74dfa8` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74dfb6` | No | No |  |
| `FUN_00808ab0` | `—` | `0x808ab0` | `0x74dff3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74e7f0` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
