# Function: `FUN_0042dab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42dab0` |
| **Signature** | `undefined FUN_0042dab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x42dab0\n0x42dac6"]
    BB1["Block 1\n0x42dac8\n0x42dad8"]
    BB2["Block 2\n0x42dada\n0x42dae2"]
    BB3["Block 3\n0x42dae4\n0x42daec"]
    BB4["Block 4\n0x42daed\n0x42db2c"]
    BB5["Block 5\n0x42db2e\n0x42db34"]
    BB6["Block 6\n0x42ddd1\n0x42dddd"]
    BB7["Block 7\n0x42db3a\n0x42db52"]
    BB8["Block 8\n0x42dd88\n0x42dd91"]
    BB9["Block 9\n0x42ddd1\n0x42dddd"]
    BB10["Block 10\n0x42dd93\n0x42ddaf"]
    BB11["Block 11\n0x42ddd1\n0x42dddd"]
    BB12["Block 12\n0x42ddb1\n0x42ddbf"]
    BB13["Block 13\n0x42ddd1\n0x42dddd"]
    BB14["Block 14\n0x42ddc1\n0x42ddcf"]
    BB15["Block 15\n0x42ddd1\n0x42dddd"]
    BB16["Block 16\n0x42ddde\n0x42dde7"]
    BB17["Block 17\n0x42ddd1\n0x42dddd"]
    BB18["Block 18\n0x42dde9\n0x42de05"]
    BB19["Block 19\n0x42ddd1\n0x42dddd"]
    BB20["Block 20\n0x42de07\n0x42de0e"]
    BB21["Block 21\n0x42de10\n0x42de17"]
    BB22["Block 22\n0x42de19\n0x42de20"]
    BB23["Block 23\n0x42de22\n0x42de25"]
    BB24["Block 24\n0x42de27\n0x42de2a"]
    BB25["Block 25\n0x42de2c\n0x42de2f"]
    BB26["Block 26\n0x42de31\n0x42de34"]
    BB27["Block 27\n0x42de36\n0x42de39"]
    BB28["Block 28\n0x42de3b\n0x42de53"]
    BB29["Block 29\n0x42ddd1\n0x42dddd"]
    BB30["Block 30\n0x42dca1\n0x42dca8"]
    BB31["Block 31\n0x42dcae\n0x42dcb6"]
    BB32["Block 32\n0x42dcb8\n0x42dcbf"]
    BB33["Block 33\n0x42dcc5\n0x42dcce"]
    BB34["Block 34\n0x42dcd0\n0x42dcd5"]
    BB35["Block 35\n0x42dcdc\n0x42dcdc"]
    BB36["Block 36\n0x42dcd7\n0x42dcda"]
    BB37["Block 37\n0x42dcdf\n0x42dd1b"]
    BB38["Block 38\n0x42ddd1\n0x42dddd"]
    BB39["Block 39\n0x42dd21\n0x42dd2a"]
    BB40["Block 40\n0x42dd30\n0x42dd3f"]
    BB41["Block 41\n0x42dd45\n0x42dd4d"]
    BB42["Block 42\n0x42dd4f\n0x42dd56"]
    BB43["Block 43\n0x42dd58\n0x42dd5f"]
    BB44["Block 44\n0x42dd61\n0x42dd83"]
    BB45["Block 45\n0x42ddd1\n0x42dddd"]
    BB46["Block 46\n0x42ddd1\n0x42dddd"]
    BB47["Block 47\n0x42ddd1\n0x42dddd"]
    BB48["Block 48\n0x42ddd1\n0x42dddd"]
    BB49["Block 49\n0x42ddd1\n0x42dddd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB7 -->|"switch case"| BB30
    BB7 -->|"switch case"| BB20
    BB7 -->|"switch case"| BB16
    BB7 -->|"switch case"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB20
    BB16 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch true"| BB28
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB44
    MORE["... 25 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42dab0 | 0x42dac6 | 0 | 2 |
| 1 | 0x42dac8 | 0x42dad8 | 1 | 2 |
| 2 | 0x42dada | 0x42dae2 | 1 | 2 |
| 3 | 0x42dae4 | 0x42daec | 2 | 0 |
| 4 | 0x42daed | 0x42db2c | 2 | 2 |
| 5 | 0x42db2e | 0x42db34 | 1 | 2 |
| 6 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 7 | 0x42db3a | 0x42db52 | 2 | 5 |
| 8 | 0x42dd88 | 0x42dd91 | 1 | 2 |
| 9 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 10 | 0x42dd93 | 0x42ddaf | 1 | 2 |
| 11 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 12 | 0x42ddb1 | 0x42ddbf | 1 | 2 |
| 13 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 14 | 0x42ddc1 | 0x42ddcf | 1 | 2 |
| 15 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 16 | 0x42ddde | 0x42dde7 | 1 | 2 |
| 17 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 18 | 0x42dde9 | 0x42de05 | 1 | 2 |
| 19 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 20 | 0x42de07 | 0x42de0e | 3 | 2 |
| 21 | 0x42de10 | 0x42de17 | 1 | 2 |
| 22 | 0x42de19 | 0x42de20 | 1 | 2 |
| 23 | 0x42de22 | 0x42de25 | 1 | 2 |
| 24 | 0x42de27 | 0x42de2a | 4 | 2 |
| 25 | 0x42de2c | 0x42de2f | 1 | 2 |
| 26 | 0x42de31 | 0x42de34 | 2 | 2 |
| 27 | 0x42de36 | 0x42de39 | 1 | 2 |
| 28 | 0x42de3b | 0x42de53 | 2 | 0 |
| 29 | 0x42ddd1 | 0x42dddd | 3 | 0 |
| 30 | 0x42dca1 | 0x42dca8 | 1 | 2 |
| 31 | 0x42dcae | 0x42dcb6 | 1 | 2 |
| 32 | 0x42dcb8 | 0x42dcbf | 1 | 2 |
| 33 | 0x42dcc5 | 0x42dcce | 2 | 2 |
| 34 | 0x42dcd0 | 0x42dcd5 | 1 | 2 |
| 35 | 0x42dcdc | 0x42dcdc | 1 | 1 |
| 36 | 0x42dcd7 | 0x42dcda | 1 | 1 |
| 37 | 0x42dcdf | 0x42dd1b | 2 | 2 |
| 38 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 39 | 0x42dd21 | 0x42dd2a | 2 | 2 |
| 40 | 0x42dd30 | 0x42dd3f | 1 | 2 |
| 41 | 0x42dd45 | 0x42dd4d | 1 | 2 |
| 42 | 0x42dd4f | 0x42dd56 | 1 | 2 |
| 43 | 0x42dd58 | 0x42dd5f | 2 | 2 |
| 44 | 0x42dd61 | 0x42dd83 | 1 | 1 |
| 45 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 46 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 47 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 48 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 49 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 50 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 51 | 0x42db59 | 0x42db60 | 1 | 2 |
| 52 | 0x42db66 | 0x42db6e | 1 | 2 |
| 53 | 0x42db70 | 0x42db77 | 1 | 2 |
| 54 | 0x42db7d | 0x42db8f | 2 | 2 |
| 55 | 0x42db95 | 0x42db9e | 1 | 2 |
| 56 | 0x42dba0 | 0x42dba5 | 1 | 2 |
| 57 | 0x42dbac | 0x42dbac | 1 | 1 |
| 58 | 0x42dba7 | 0x42dbaa | 1 | 1 |
| 59 | 0x42dbaf | 0x42dc11 | 2 | 2 |
| 60 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 61 | 0x42dc17 | 0x42dc20 | 2 | 2 |
| 62 | 0x42dc26 | 0x42dc34 | 1 | 2 |
| 63 | 0x42dc3a | 0x42dc42 | 1 | 2 |
| 64 | 0x42dc44 | 0x42dc4b | 1 | 2 |
| 65 | 0x42dc51 | 0x42dc58 | 2 | 2 |
| 66 | 0x42dc5e | 0x42dc7c | 1 | 1 |
| 67 | 0x42dc7d | 0x42dca0 | 2 | 0 |
| 68 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 69 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 70 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 71 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 72 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 73 | 0x42ddd1 | 0x42dddd | 1 | 0 |
| 74 | 0x42ddd1 | 0x42dddd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_88` | local | 20 |
| `bVar1` | local | 1 |
| `bVar2` | local | 1 |
| `cVar4` | local | 4 |
| `fVar10` | local | 1 |
| `iVar3` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `psVar12` | local | 2 |
| `puVar11` | local | 3 |
| `uVar13` | local | 2 |
| `uVar14` | local | 2 |
| `uVar15` | local | 2 |
| `uVar16` | local | 2 |
| `uVar17` | local | 2 |
| `uVar18` | local | 2 |
| `uVar19` | local | 2 |
| `uVar5` | local | 3 |
| `uVar6` | local | 9 |
| `uVar7` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint |
| parameter | param_3 | uint |
| parameter | param_5 | char |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x6d2370, 8) |
| call_arg | callee: (ram, 0x42c250, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x568b80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x41cc70, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x6d2370, 8) |
| call_arg | callee: (ram, 0x42c250, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0042dab0["FUN_0042dab0"]
    FUN_0042de80_caller["FUN_0042de80"]
    FUN_0042de80_caller --> FUN_0042dab0
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_0042dab0 -->|"call"| FUN_00420a10_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0042dab0 -->|"call"| FUN_0040fe60_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_0042dab0 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_0042dab0 -->|"call"| FUN_00420a10_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0042dab0 -->|"call"| FUN_0040fe60_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0042dab0 -->|"call"| FUN_0059c730_callee
    FUN_006d2370_callee["FUN_006d2370"]
    FUN_0042dab0 -->|"call"| FUN_006d2370_callee
    thunk_FUN_015636d0_callee["thunk_FUN_015636d0"]
    FUN_0042dab0 -->|"call"| thunk_FUN_015636d0_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_0042dab0 -->|"call"| FUN_00420a10_callee
    FUN_00568b80_callee["FUN_00568b80"]
    FUN_0042dab0 -->|"call"| FUN_00568b80_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_0042dab0 -->|"call"| FUN_00420a10_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0042dab0 -->|"call"| FUN_0040fe60_callee
    FUN_0041cc70_callee["FUN_0041cc70"]
    FUN_0042dab0 -->|"call"| FUN_0041cc70_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_0042dab0 -->|"call"| FUN_0040fdb0_callee
    FUN_006d2370_callee["FUN_006d2370"]
    FUN_0042dab0 -->|"call"| FUN_006d2370_callee
    thunk_FUN_015636d0_callee["thunk_FUN_015636d0"]
    FUN_0042dab0 -->|"call"| thunk_FUN_015636d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042de80` | `—` | `0x42de80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420a10` | `—` | `0x420a10` | `0x42dbb7` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x42dbc5` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x42dbd5` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x42dbe2` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x42dbed` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x42dbfb` | No | No |  |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x42dc19` | No | No |  |
| `thunk_FUN_015636d0` | `—` | `0x42c250` | `0x42dc51` | No | Yes | FUN_015636d0 |
| `FUN_00420a10` | `—` | `0x420a10` | `0x42dc7f` | No | No |  |
| `FUN_00568b80` | `—` | `0x568b80` | `0x42dc85` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x42dce7` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x42dcf2` | No | No |  |
| `FUN_0041cc70` | `—` | `0x41cc70` | `0x42dd02` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x42dd08` | No | No |  |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x42dd23` | No | No |  |
| `thunk_FUN_015636d0` | `—` | `0x42c250` | `0x42dd58` | No | Yes | FUN_015636d0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42e18b` | FUN_0042de80 | — | UNCONDITIONAL_CALL | Yes | Yes |
