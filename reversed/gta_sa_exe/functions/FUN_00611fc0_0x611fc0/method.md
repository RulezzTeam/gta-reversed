# Function: `FUN_00611fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611fc0` |
| **Signature** | `undefined FUN_00611fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x611fc0\n0x611fcf"]
    BB1["Block 1\n0x61222f\n0x612231"]
    BB2["Block 2\n0x611fd5\n0x611fde"]
    BB3["Block 3\n0x61222f\n0x612231"]
    BB4["Block 4\n0x611fe4\n0x611fed"]
    BB5["Block 5\n0x61222f\n0x612231"]
    BB6["Block 6\n0x611ff3\n0x611ffb"]
    BB7["Block 7\n0x611ffd\n0x612004"]
    BB8["Block 8\n0x61222f\n0x612231"]
    BB9["Block 9\n0x61200a\n0x612022"]
    BB10["Block 10\n0x612024\n0x61202a"]
    BB11["Block 11\n0x61202c\n0x612033"]
    BB12["Block 12\n0x612035\n0x61203b"]
    BB13["Block 13\n0x61203d\n0x612043"]
    BB14["Block 14\n0x612045\n0x61204c"]
    BB15["Block 15\n0x61204e\n0x61204e"]
    BB16["Block 16\n0x612055\n0x61205d"]
    BB17["Block 17\n0x61205f\n0x61206d"]
    BB18["Block 18\n0x612073\n0x61207b"]
    BB19["Block 19\n0x61207d\n0x61207d"]
    BB20["Block 20\n0x612080\n0x61208a"]
    BB21["Block 21\n0x612091\n0x612091"]
    BB22["Block 22\n0x61208c\n0x61208f"]
    BB23["Block 23\n0x612094\n0x6120bd"]
    BB24["Block 24\n0x6120bf\n0x6120c2"]
    BB25["Block 25\n0x6120d4\n0x6120de"]
    BB26["Block 26\n0x6120e0\n0x6120e8"]
    BB27["Block 27\n0x6120ea\n0x6120ea"]
    BB28["Block 28\n0x6120c4\n0x6120d2"]
    BB29["Block 29\n0x6120f2\n0x61210c"]
    BB30["Block 30\n0x612112\n0x612119"]
    BB31["Block 31\n0x61211b\n0x612135"]
    BB32["Block 32\n0x61213b\n0x61214f"]
    BB33["Block 33\n0x6121f3\n0x6121fa"]
    BB34["Block 34\n0x612211\n0x612225"]
    BB35["Block 35\n0x612155\n0x612168"]
    BB36["Block 36\n0x6121d7\n0x6121d9"]
    BB37["Block 37\n0x61222f\n0x612231"]
    BB38["Block 38\n0x61216a\n0x61216c"]
    BB39["Block 39\n0x61216e\n0x612186"]
    BB40["Block 40\n0x61222f\n0x612231"]
    BB41["Block 41\n0x61218c\n0x612190"]
    BB42["Block 42\n0x61222f\n0x612231"]
    BB43["Block 43\n0x612196\n0x61219a"]
    BB44["Block 44\n0x61222f\n0x612231"]
    BB45["Block 45\n0x6121a0\n0x6121a8"]
    BB46["Block 46\n0x61222f\n0x612231"]
    BB47["Block 47\n0x6121ae\n0x6121b6"]
    BB48["Block 48\n0x61222f\n0x612231"]
    BB49["Block 49\n0x6121b8\n0x6121c0"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611fc0 | 0x611fcf | 0 | 2 |
| 1 | 0x61222f | 0x612231 | 1 | 0 |
| 2 | 0x611fd5 | 0x611fde | 1 | 2 |
| 3 | 0x61222f | 0x612231 | 1 | 0 |
| 4 | 0x611fe4 | 0x611fed | 1 | 2 |
| 5 | 0x61222f | 0x612231 | 1 | 0 |
| 6 | 0x611ff3 | 0x611ffb | 1 | 2 |
| 7 | 0x611ffd | 0x612004 | 1 | 2 |
| 8 | 0x61222f | 0x612231 | 1 | 0 |
| 9 | 0x61200a | 0x612022 | 2 | 2 |
| 10 | 0x612024 | 0x61202a | 1 | 2 |
| 11 | 0x61202c | 0x612033 | 1 | 2 |
| 12 | 0x612035 | 0x61203b | 1 | 2 |
| 13 | 0x61203d | 0x612043 | 2 | 2 |
| 14 | 0x612045 | 0x61204c | 1 | 2 |
| 15 | 0x61204e | 0x61204e | 3 | 1 |
| 16 | 0x612055 | 0x61205d | 4 | 2 |
| 17 | 0x61205f | 0x61206d | 1 | 2 |
| 18 | 0x612073 | 0x61207b | 2 | 2 |
| 19 | 0x61207d | 0x61207d | 1 | 1 |
| 20 | 0x612080 | 0x61208a | 2 | 2 |
| 21 | 0x612091 | 0x612091 | 1 | 1 |
| 22 | 0x61208c | 0x61208f | 1 | 1 |
| 23 | 0x612094 | 0x6120bd | 2 | 2 |
| 24 | 0x6120bf | 0x6120c2 | 1 | 2 |
| 25 | 0x6120d4 | 0x6120de | 2 | 2 |
| 26 | 0x6120e0 | 0x6120e8 | 1 | 2 |
| 27 | 0x6120ea | 0x6120ea | 1 | 1 |
| 28 | 0x6120c4 | 0x6120d2 | 1 | 1 |
| 29 | 0x6120f2 | 0x61210c | 4 | 2 |
| 30 | 0x612112 | 0x612119 | 1 | 2 |
| 31 | 0x61211b | 0x612135 | 1 | 2 |
| 32 | 0x61213b | 0x61214f | 2 | 2 |
| 33 | 0x6121f3 | 0x6121fa | 1 | 2 |
| 34 | 0x612211 | 0x612225 | 1 | 0 |
| 35 | 0x612155 | 0x612168 | 1 | 2 |
| 36 | 0x6121d7 | 0x6121d9 | 1 | 2 |
| 37 | 0x61222f | 0x612231 | 1 | 0 |
| 38 | 0x61216a | 0x61216c | 1 | 2 |
| 39 | 0x61216e | 0x612186 | 1 | 2 |
| 40 | 0x61222f | 0x612231 | 1 | 0 |
| 41 | 0x61218c | 0x612190 | 1 | 2 |
| 42 | 0x61222f | 0x612231 | 1 | 0 |
| 43 | 0x612196 | 0x61219a | 1 | 2 |
| 44 | 0x61222f | 0x612231 | 1 | 0 |
| 45 | 0x6121a0 | 0x6121a8 | 1 | 2 |
| 46 | 0x61222f | 0x612231 | 1 | 0 |
| 47 | 0x6121ae | 0x6121b6 | 1 | 2 |
| 48 | 0x61222f | 0x612231 | 1 | 0 |
| 49 | 0x6121b8 | 0x6121c0 | 1 | 2 |
| 50 | 0x61222f | 0x612231 | 1 | 0 |
| 51 | 0x6121db | 0x6121e2 | 2 | 2 |
| 52 | 0x6121e4 | 0x6121f2 | 1 | 0 |
| 53 | 0x612202 | 0x612210 | 2 | 0 |
| 54 | 0x6121c2 | 0x6121cb | 3 | 2 |
| 55 | 0x6121cd | 0x6121d6 | 1 | 0 |
| 56 | 0x612226 | 0x612231 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 6 |
| `fStack_4` | local | 4 |
| `fVar2` | local | 1 |
| `fVar6` | local | 3 |
| `iVar5` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar4` | local | 3 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df100, 8) |
| call_arg | callee: (ram, 0x43d1f0, 8) |
| call_arg | callee: (ram, 0x443ac0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x732b20, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x610f20, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00611fc0["FUN_00611fc0"]
    FUN_00616190_caller["FUN_00616190"]
    FUN_00616190_caller --> FUN_00611fc0
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00611fc0 -->|"call"| FUN_005df8f0_callee
    FUN_005df100_callee["FUN_005df100"]
    FUN_00611fc0 -->|"call"| FUN_005df100_callee
    thunk_FUN_015635c0_callee["thunk_FUN_015635c0"]
    FUN_00611fc0 -->|"call"| thunk_FUN_015635c0_callee
    thunk_FUN_01563620_callee["thunk_FUN_01563620"]
    FUN_00611fc0 -->|"call"| thunk_FUN_01563620_callee
    FUN_00732b20_callee["FUN_00732b20"]
    FUN_00611fc0 -->|"call"| FUN_00732b20_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00611fc0 -->|"call"| FUN_006116c0_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00611fc0 -->|"call"| FUN_006116c0_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00611fc0 -->|"call"| FUN_006116c0_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00611fc0 -->|"call"| FUN_00534540_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00611fc0 -->|"call"| FUN_00534540_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_00611fc0 -->|"call"| FUN_00610f20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616190` | `—` | `0x616190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x611fc8` | No | No |  |
| `FUN_005df100` | `—` | `0x5df100` | `0x611fd7` | No | No |  |
| `thunk_FUN_015635c0` | `—` | `0x43d1f0` | `0x61202c` | No | Yes | FUN_015635c0 |
| `thunk_FUN_01563620` | `—` | `0x443ac0` | `0x612045` | No | Yes | FUN_01563620 |
| `FUN_00732b20` | `—` | `0x732b20` | `0x612063` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x6120f2` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x61211b` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x61213b` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x612157` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x6121c4` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x612227` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6162de` | FUN_00616190 | — | UNCONDITIONAL_CALL | Yes | Yes |
