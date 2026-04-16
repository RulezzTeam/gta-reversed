# Function: `FUN_0056dbd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56dbd0` |
| **Signature** | `undefined FUN_0056dbd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x56dbd0\n0x56dc23"]
    BB1["Block 1\n0x56dc2a\n0x56dc2a"]
    BB2["Block 2\n0x56dc25\n0x56dc28"]
    BB3["Block 3\n0x56dc2d\n0x56dca0"]
    BB4["Block 4\n0x56dcc1\n0x56dcc5"]
    BB5["Block 5\n0x56dca2\n0x56dcbf"]
    BB6["Block 6\n0x56dcc7\n0x56dcf0"]
    BB7["Block 7\n0x56dcf2\n0x56dd09"]
    BB8["Block 8\n0x56dd0b\n0x56dd39"]
    BB9["Block 9\n0x56dd58\n0x56dd58"]
    BB10["Block 10\n0x56dd3b\n0x56dd56"]
    BB11["Block 11\n0x56dd5c\n0x56dd85"]
    BB12["Block 12\n0x56dda4\n0x56dda4"]
    BB13["Block 13\n0x56dd87\n0x56dda2"]
    BB14["Block 14\n0x56dda8\n0x56ddb4"]
    BB15["Block 15\n0x56ddba\n0x56ddbf"]
    BB16["Block 16\n0x56ddb6\n0x56ddb8"]
    BB17["Block 17\n0x56ddc3\n0x56ddd4"]
    BB18["Block 18\n0x56dde0\n0x56dde4"]
    BB19["Block 19\n0x56ddea\n0x56ddf0"]
    BB20["Block 20\n0x56ddf2\n0x56de05"]
    BB21["Block 21\n0x56de05\n0x56de05"]
    BB22["Block 22\n0x56de10\n0x56de1a"]
    BB23["Block 23\n0x56de21\n0x56de21"]
    BB24["Block 24\n0x56de1c\n0x56de1f"]
    BB25["Block 25\n0x56de24\n0x56de4d"]
    BB26["Block 26\n0x56de53\n0x56de57"]
    BB27["Block 27\n0x56de5d\n0x56de84"]
    BB28["Block 28\n0x56de86\n0x56deea"]
    BB29["Block 29\n0x56deec\n0x56deec"]
    BB30["Block 30\n0x56def2\n0x56deff"]
    BB31["Block 31\n0x56df01\n0x56df01"]
    BB32["Block 32\n0x56df0d\n0x56df14"]
    BB33["Block 33\n0x56df22\n0x56df2d"]
    BB34["Block 34\n0x56df33\n0x56df3e"]
    BB35["Block 35\n0x56df41\n0x56df4a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB35
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB21
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB21
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB21
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB21
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB21
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB20
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56dbd0 | 0x56dc23 | 0 | 2 |
| 1 | 0x56dc2a | 0x56dc2a | 1 | 1 |
| 2 | 0x56dc25 | 0x56dc28 | 1 | 1 |
| 3 | 0x56dc2d | 0x56dca0 | 2 | 2 |
| 4 | 0x56dcc1 | 0x56dcc5 | 1 | 1 |
| 5 | 0x56dca2 | 0x56dcbf | 1 | 1 |
| 6 | 0x56dcc7 | 0x56dcf0 | 2 | 2 |
| 7 | 0x56dcf2 | 0x56dd09 | 1 | 1 |
| 8 | 0x56dd0b | 0x56dd39 | 2 | 2 |
| 9 | 0x56dd58 | 0x56dd58 | 1 | 1 |
| 10 | 0x56dd3b | 0x56dd56 | 1 | 1 |
| 11 | 0x56dd5c | 0x56dd85 | 2 | 2 |
| 12 | 0x56dda4 | 0x56dda4 | 1 | 1 |
| 13 | 0x56dd87 | 0x56dda2 | 1 | 1 |
| 14 | 0x56dda8 | 0x56ddb4 | 2 | 2 |
| 15 | 0x56ddba | 0x56ddbf | 1 | 1 |
| 16 | 0x56ddb6 | 0x56ddb8 | 1 | 1 |
| 17 | 0x56ddc3 | 0x56ddd4 | 2 | 2 |
| 18 | 0x56dde0 | 0x56dde4 | 2 | 2 |
| 19 | 0x56ddea | 0x56ddf0 | 1 | 1 |
| 20 | 0x56ddf2 | 0x56de05 | 2 | 1 |
| 21 | 0x56de05 | 0x56de05 | 6 | 2 |
| 22 | 0x56de10 | 0x56de1a | 1 | 2 |
| 23 | 0x56de21 | 0x56de21 | 1 | 1 |
| 24 | 0x56de1c | 0x56de1f | 1 | 1 |
| 25 | 0x56de24 | 0x56de4d | 2 | 2 |
| 26 | 0x56de53 | 0x56de57 | 1 | 2 |
| 27 | 0x56de5d | 0x56de84 | 1 | 2 |
| 28 | 0x56de86 | 0x56deea | 1 | 2 |
| 29 | 0x56deec | 0x56deec | 1 | 1 |
| 30 | 0x56def2 | 0x56deff | 2 | 2 |
| 31 | 0x56df01 | 0x56df01 | 1 | 1 |
| 32 | 0x56df0d | 0x56df14 | 1 | 2 |
| 33 | 0x56df22 | 0x56df2d | 2 | 2 |
| 34 | 0x56df33 | 0x56df3e | 1 | 0 |
| 35 | 0x56df41 | 0x56df4a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 5 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 3 |
| `iStack_20` | local | 11 |
| `iStack_28` | local | 3 |
| `iStack_30` | local | 3 |
| `iVar11` | local | 6 |
| `param_1` | param | 1 |
| `pfVar10` | local | 7 |
| `piVar3` | local | 3 |
| `uStack_2c` | local | 3 |
| `uVar12` | local | 5 |
| `uVar13` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056dbd0["FUN_0056dbd0"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_0056dbd0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056dbd0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056dbd0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056dbd0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056dbd0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056dbd0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056dbd0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056dbd0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056dbd0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056dbd0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056dbd0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056dbd0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056dbd0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056dbd0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056dbd0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056dbd0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056dbd0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_0056dbd0 -->|"call"| thunk_FUN_00408258_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56dc91` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56dc99` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56dcac` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56dcb4` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56dce1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56dce9` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56dcfc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56dd04` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56dd25` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56dd2d` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56dd45` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56dd4d` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56dd76` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56dd7e` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56dd91` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56dd99` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x56ddba` | No | Yes | FUN_00408258 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5704e4` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
