# Function: `FUN_0043dcd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43dcd0` |
| **Signature** | `undefined FUN_0043dcd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x43dcd0\n0x43dcee"]
    BB1["Block 1\n0x43dd29\n0x43dd6b"]
    BB2["Block 2\n0x43dd6d\n0x43dd8d"]
    BB3["Block 3\n0x43dd09\n0x43dd27"]
    BB4["Block 4\n0x43dcf5\n0x43dd04"]
    BB5["Block 5\n0x43dd90\n0x43dda0"]
    BB6["Block 6\n0x43dda2\n0x43dda6"]
    BB7["Block 7\n0x43ddac\n0x43ddb9"]
    BB8["Block 8\n0x43ddbb\n0x43ddbe"]
    BB9["Block 9\n0x43ddc0\n0x43ddcc"]
    BB10["Block 10\n0x43ddce\n0x43ddd0"]
    BB11["Block 11\n0x43ddd2\n0x43ddd5"]
    BB12["Block 12\n0x43ddd7\n0x43ddda"]
    BB13["Block 13\n0x43dde3\n0x43dde6"]
    BB14["Block 14\n0x43ddef\n0x43ddf2"]
    BB15["Block 15\n0x43ddfb\n0x43ddfe"]
    BB16["Block 16\n0x43de00\n0x43de03"]
    BB17["Block 17\n0x43ddf4\n0x43ddf7"]
    BB18["Block 18\n0x43dde8\n0x43ddeb"]
    BB19["Block 19\n0x43dddc\n0x43dddf"]
    BB20["Block 20\n0x43de05\n0x43de10"]
    BB21["Block 21\n0x43de12\n0x43de19"]
    BB22["Block 22\n0x43de1b\n0x43de1d"]
    BB23["Block 23\n0x43de1f\n0x43de3a"]
    BB24["Block 24\n0x43de3f\n0x43de4b"]
    BB25["Block 25\n0x43de54\n0x43de54"]
    BB26["Block 26\n0x43de4d\n0x43de52"]
    BB27["Block 27\n0x43de59\n0x43de5e"]
    BB28["Block 28\n0x43de61\n0x43de8c"]
    BB29["Block 29\n0x43de96\n0x43de9c"]
    BB30["Block 30\n0x43de8e\n0x43de94"]
    BB31["Block 31\n0x43dea3\n0x43dea5"]
    BB32["Block 32\n0x43dea7\n0x43deb6"]
    BB33["Block 33\n0x43deb9\n0x43decf"]
    BB34["Block 34\n0x43ded1\n0x43dee0"]
    BB35["Block 35\n0x43dee2\n0x43deee"]
    BB36["Block 36\n0x43def1\n0x43def9"]
    BB37["Block 37\n0x43defb\n0x43defb"]
    BB38["Block 38\n0x43df00\n0x43df00"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB5
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB28
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB28
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43dcd0 | 0x43dcee | 0 | 4 |
| 1 | 0x43dd29 | 0x43dd6b | 1 | 2 |
| 2 | 0x43dd6d | 0x43dd8d | 1 | 1 |
| 3 | 0x43dd09 | 0x43dd27 | 1 | 1 |
| 4 | 0x43dcf5 | 0x43dd04 | 1 | 1 |
| 5 | 0x43dd90 | 0x43dda0 | 5 | 2 |
| 6 | 0x43dda2 | 0x43dda6 | 1 | 2 |
| 7 | 0x43ddac | 0x43ddb9 | 2 | 2 |
| 8 | 0x43ddbb | 0x43ddbe | 1 | 2 |
| 9 | 0x43ddc0 | 0x43ddcc | 2 | 2 |
| 10 | 0x43ddce | 0x43ddd0 | 2 | 2 |
| 11 | 0x43ddd2 | 0x43ddd5 | 1 | 2 |
| 12 | 0x43ddd7 | 0x43ddda | 1 | 2 |
| 13 | 0x43dde3 | 0x43dde6 | 1 | 2 |
| 14 | 0x43ddef | 0x43ddf2 | 1 | 2 |
| 15 | 0x43ddfb | 0x43ddfe | 1 | 2 |
| 16 | 0x43de00 | 0x43de03 | 1 | 2 |
| 17 | 0x43ddf4 | 0x43ddf7 | 1 | 2 |
| 18 | 0x43dde8 | 0x43ddeb | 1 | 2 |
| 19 | 0x43dddc | 0x43dddf | 1 | 2 |
| 20 | 0x43de05 | 0x43de10 | 7 | 2 |
| 21 | 0x43de12 | 0x43de19 | 1 | 2 |
| 22 | 0x43de1b | 0x43de1d | 1 | 2 |
| 23 | 0x43de1f | 0x43de3a | 2 | 1 |
| 24 | 0x43de3f | 0x43de4b | 3 | 2 |
| 25 | 0x43de54 | 0x43de54 | 1 | 1 |
| 26 | 0x43de4d | 0x43de52 | 1 | 1 |
| 27 | 0x43de59 | 0x43de5e | 2 | 1 |
| 28 | 0x43de61 | 0x43de8c | 7 | 2 |
| 29 | 0x43de96 | 0x43de9c | 1 | 1 |
| 30 | 0x43de8e | 0x43de94 | 1 | 1 |
| 31 | 0x43dea3 | 0x43dea5 | 2 | 2 |
| 32 | 0x43dea7 | 0x43deb6 | 1 | 1 |
| 33 | 0x43deb9 | 0x43decf | 2 | 2 |
| 34 | 0x43ded1 | 0x43dee0 | 1 | 2 |
| 35 | 0x43dee2 | 0x43deee | 1 | 1 |
| 36 | 0x43def1 | 0x43def9 | 3 | 2 |
| 37 | 0x43defb | 0x43defb | 1 | 0 |
| 38 | 0x43df00 | 0x43df00 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `extraout_EDX` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x559fa0, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| call_arg | callee: (ram, 0x43d9e0, 8) |
| call_arg | callee: (ram, 0x43d2f0, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| global_write | addr: (unique, 0x100001b1, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x443950, 8) |
| call_arg | callee: (ram, 0x610490, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043dcd0["FUN_0043dcd0"]
    FUN_006d2250_caller["FUN_006d2250"]
    FUN_006d2250_caller --> FUN_0043dcd0
    FUN_004b9340_caller["FUN_004b9340"]
    FUN_004b9340_caller --> FUN_0043dcd0
    FUN_006d1c80_caller["FUN_006d1c80"]
    FUN_006d1c80_caller --> FUN_0043dcd0
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043dcd0 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043dcd0 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043dcd0 -->|"call"| FUN_0055c180_callee
    FUN_00559fa0_callee["FUN_00559fa0"]
    FUN_0043dcd0 -->|"call"| FUN_00559fa0_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043dcd0 -->|"call"| FUN_0055c180_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043dcd0 -->|"call"| FUN_0056e210_callee
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_0043dcd0 -->|"call"| FUN_005f6a10_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043dcd0 -->|"call"| FUN_0055c180_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0043dcd0 -->|"call"| FUN_0055b980_callee
    FUN_0043d9e0_callee["FUN_0043d9e0"]
    FUN_0043dcd0 -->|"call"| FUN_0043d9e0_callee
    thunk_FUN_01567170_callee["thunk_FUN_01567170"]
    FUN_0043dcd0 -->|"call"| thunk_FUN_01567170_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0043dcd0 -->|"call"| FUN_00506ea0_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043dcd0 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043dcd0 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043dcd0 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043dcd0 -->|"call"| FUN_0055c180_callee
    FUN_00443950_callee["FUN_00443950"]
    FUN_0043dcd0 -->|"call"| FUN_00443950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d2250` | `—` | `0x6d2250` |
| `FUN_004b9340` | `—` | `0x4b9340` |
| `FUN_006d1c80` | `—` | `0x6d1c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43dcfc` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43dd10` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43dd1f` | No | No |  |
| `FUN_00559fa0` | `—` | `0x559fa0` | `0x43dd30` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43dd3f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43dd46` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x43dd64` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43dd77` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x43dd88` | No | No |  |
| `FUN_0043d9e0` | `—` | `0x43d9e0` | `0x43ddc2` | No | No |  |
| `thunk_FUN_01567170` | `—` | `0x43d2f0` | `0x43de06` | No | Yes | FUN_01567170 |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x43de3a` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43de59` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43de7b` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43deb1` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43dec3` | No | No |  |
| `FUN_00443950` | `—` | `0x443950` | `0x43dee9` | No | No |  |
| `FUN_00610490` | `—` | `0x610490` | `0x43defb` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b93aa` | FUN_004b9340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1cbc` | FUN_006d1c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1d27` | FUN_006d1c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2276` | FUN_006d2250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d22b7` | FUN_006d2250 | — | UNCONDITIONAL_CALL | Yes | Yes |
