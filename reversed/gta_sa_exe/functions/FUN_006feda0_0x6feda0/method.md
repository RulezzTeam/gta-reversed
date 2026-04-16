# Function: `FUN_006feda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6feda0` |
| **Signature** | `undefined FUN_006feda0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x6feda0\n0x6fede3"]
    BB1["Block 1\n0x6fedf0\n0x6fedf9"]
    BB2["Block 2\n0x6feef5\n0x6feefb"]
    BB3["Block 3\n0x6feefd\n0x6fef03"]
    BB4["Block 4\n0x6fef06\n0x6fef0a"]
    BB5["Block 5\n0x6fef0c\n0x6fef15"]
    BB6["Block 6\n0x6fedff\n0x6fee0a"]
    BB7["Block 7\n0x6fee34\n0x6fee34"]
    BB8["Block 8\n0x6fee0c\n0x6fee0d"]
    BB9["Block 9\n0x6fee23\n0x6fee32"]
    BB10["Block 10\n0x6fee0f\n0x6fee15"]
    BB11["Block 11\n0x6fee39\n0x6fee3e"]
    BB12["Block 12\n0x6fee17\n0x6fee21"]
    BB13["Block 13\n0x6fee43\n0x6fee60"]
    BB14["Block 14\n0x6fef16\n0x6fef16"]
    BB15["Block 15\n0x6fef18\n0x6fef1e"]
    BB16["Block 16\n0x6fef20\n0x6fef26"]
    BB17["Block 17\n0x6fef29\n0x6fef2d"]
    BB18["Block 18\n0x6fef2f\n0x6fef38"]
    BB19["Block 19\n0x6fee66\n0x6feeae"]
    BB20["Block 20\n0x6feeb4\n0x6feed2"]
    BB21["Block 21\n0x6feed4\n0x6feeda"]
    BB22["Block 22\n0x6feedc\n0x6feee2"]
    BB23["Block 23\n0x6feee5\n0x6feee9"]
    BB24["Block 24\n0x6feeeb\n0x6feef4"]
    BB25["Block 25\n0x6fef39\n0x6fef61"]
    BB26["Block 26\n0x6fef67\n0x6fef88"]
    BB27["Block 27\n0x6fef90\n0x6fefde"]
    BB28["Block 28\n0x6fefe5\n0x6fefea"]
    BB29["Block 29\n0x6ff007\n0x6ff013"]
    BB30["Block 30\n0x6feff1\n0x6feff7"]
    BB31["Block 31\n0x6ff015\n0x6ff019"]
    BB32["Block 32\n0x6ff02f\n0x6ff03b"]
    BB33["Block 33\n0x6ff01b\n0x6ff01c"]
    BB34["Block 34\n0x6ff01e\n0x6ff01f"]
    BB35["Block 35\n0x6ff021\n0x6ff02d"]
    BB36["Block 36\n0x6ff03d\n0x6ff041"]
    BB37["Block 37\n0x6feff9\n0x6ff005"]
    BB38["Block 38\n0x6ff043\n0x6ff044"]
    BB39["Block 39\n0x6ff046\n0x6ff052"]
    BB40["Block 40\n0x6ff054\n0x6ff05a"]
    BB41["Block 41\n0x6ff060\n0x6ff0ac"]
    BB42["Block 42\n0x6ff0b8\n0x6ff0bd"]
    BB43["Block 43\n0x6ff0bf\n0x6ff0c9"]
    BB44["Block 44\n0x6ff0d0\n0x6ff0eb"]
    BB45["Block 45\n0x6ff0ed\n0x6ff0f2"]
    BB46["Block 46\n0x6ff0f4\n0x6ff0f7"]
    BB47["Block 47\n0x6ff100\n0x6ff143"]
    BB48["Block 48\n0x6ff145\n0x6ff14c"]
    BB49["Block 49\n0x6ff150\n0x6ff1be"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB1
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB21
    BB25 -->|"branch false"| BB42
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"switch case"| BB40
    BB27 -->|"switch case"| BB36
    BB27 -->|"switch case"| BB31
    BB27 -->|"switch case"| BB28
    BB27 -->|"switch case"| BB41
    BB28 -->|"switch case"| BB30
    BB28 -->|"switch case"| BB37
    BB28 -->|"switch case"| BB39
    BB28 -->|"switch case"| BB29
    BB28 -->|"switch case"| BB41
    BB29 -->|"fallthrough"| BB41
    BB30 -->|"fallthrough"| BB41
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB41
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB40
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB41
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB27
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch true"| BB49
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6feda0 | 0x6fede3 | 0 | 2 |
| 1 | 0x6fedf0 | 0x6fedf9 | 2 | 2 |
| 2 | 0x6feef5 | 0x6feefb | 2 | 2 |
| 3 | 0x6feefd | 0x6fef03 | 1 | 1 |
| 4 | 0x6fef06 | 0x6fef0a | 2 | 2 |
| 5 | 0x6fef0c | 0x6fef15 | 1 | 0 |
| 6 | 0x6fedff | 0x6fee0a | 1 | 2 |
| 7 | 0x6fee34 | 0x6fee34 | 1 | 1 |
| 8 | 0x6fee0c | 0x6fee0d | 1 | 2 |
| 9 | 0x6fee23 | 0x6fee32 | 1 | 1 |
| 10 | 0x6fee0f | 0x6fee15 | 1 | 2 |
| 11 | 0x6fee39 | 0x6fee3e | 2 | 1 |
| 12 | 0x6fee17 | 0x6fee21 | 1 | 1 |
| 13 | 0x6fee43 | 0x6fee60 | 3 | 2 |
| 14 | 0x6fef16 | 0x6fef16 | 1 | 1 |
| 15 | 0x6fef18 | 0x6fef1e | 2 | 2 |
| 16 | 0x6fef20 | 0x6fef26 | 1 | 1 |
| 17 | 0x6fef29 | 0x6fef2d | 2 | 2 |
| 18 | 0x6fef2f | 0x6fef38 | 1 | 0 |
| 19 | 0x6fee66 | 0x6feeae | 1 | 2 |
| 20 | 0x6feeb4 | 0x6feed2 | 2 | 2 |
| 21 | 0x6feed4 | 0x6feeda | 2 | 2 |
| 22 | 0x6feedc | 0x6feee2 | 1 | 1 |
| 23 | 0x6feee5 | 0x6feee9 | 2 | 2 |
| 24 | 0x6feeeb | 0x6feef4 | 1 | 0 |
| 25 | 0x6fef39 | 0x6fef61 | 1 | 2 |
| 26 | 0x6fef67 | 0x6fef88 | 1 | 1 |
| 27 | 0x6fef90 | 0x6fefde | 2 | 5 |
| 28 | 0x6fefe5 | 0x6fefea | 1 | 5 |
| 29 | 0x6ff007 | 0x6ff013 | 1 | 1 |
| 30 | 0x6feff1 | 0x6feff7 | 1 | 1 |
| 31 | 0x6ff015 | 0x6ff019 | 1 | 2 |
| 32 | 0x6ff02f | 0x6ff03b | 1 | 1 |
| 33 | 0x6ff01b | 0x6ff01c | 1 | 2 |
| 34 | 0x6ff01e | 0x6ff01f | 1 | 2 |
| 35 | 0x6ff021 | 0x6ff02d | 1 | 1 |
| 36 | 0x6ff03d | 0x6ff041 | 1 | 2 |
| 37 | 0x6feff9 | 0x6ff005 | 2 | 1 |
| 38 | 0x6ff043 | 0x6ff044 | 1 | 2 |
| 39 | 0x6ff046 | 0x6ff052 | 2 | 1 |
| 40 | 0x6ff054 | 0x6ff05a | 2 | 1 |
| 41 | 0x6ff060 | 0x6ff0ac | 11 | 2 |
| 42 | 0x6ff0b8 | 0x6ff0bd | 2 | 2 |
| 43 | 0x6ff0bf | 0x6ff0c9 | 1 | 1 |
| 44 | 0x6ff0d0 | 0x6ff0eb | 2 | 2 |
| 45 | 0x6ff0ed | 0x6ff0f2 | 2 | 2 |
| 46 | 0x6ff0f4 | 0x6ff0f7 | 1 | 1 |
| 47 | 0x6ff100 | 0x6ff143 | 2 | 2 |
| 48 | 0x6ff145 | 0x6ff14c | 2 | 2 |
| 49 | 0x6ff150 | 0x6ff1be | 2 | 2 |
| 50 | 0x6ff1c4 | 0x6ff203 | 2 | 2 |
| 51 | 0x6ff205 | 0x6ff20b | 2 | 2 |
| 52 | 0x6ff20d | 0x6ff213 | 1 | 1 |
| 53 | 0x6ff216 | 0x6ff21a | 2 | 2 |
| 54 | 0x6ff21c | 0x6ff232 | 1 | 0 |
| 55 | 0x6ff233 | 0x6ff240 | 1 | 2 |
| 56 | 0x6ff242 | 0x6ff248 | 2 | 2 |
| 57 | 0x6ff24a | 0x6ff250 | 1 | 1 |
| 58 | 0x6ff253 | 0x6ff257 | 2 | 2 |
| 59 | 0x6ff259 | 0x6ff275 | 1 | 0 |
| 60 | 0x6ff276 | 0x6ff2a0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_30` | local | 43 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 13 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar1` | local | 1 |
| `iVar14` | local | 7 |
| `iVar15` | local | 7 |
| `iVar2` | local | 1 |
| `iVar8` | local | 6 |
| `iVar9` | local | 20 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 8 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar10` | local | 1 |
| `puVar11` | local | 3 |
| `puVar12` | local | 3 |
| `uStack_10` | local | 18 |
| `uStack_4` | local | 18 |
| `uStack_8` | local | 18 |
| `uStack_c` | local | 18 |
| `uVar13` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_3 | int |
| parameter | param_2 | float |
| parameter | param_9 | char |
| parameter | param_8 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74d990, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6feca0, 8) |
| call_arg | callee: (ram, 0x74dbc0, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74ca90, 8) |
| call_arg | callee: (ram, 0x74da20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x74da20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x74da20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006feda0["FUN_006feda0"]
    FUN_006ff2d0_caller["FUN_006ff2d0"]
    FUN_006ff2d0_caller --> FUN_006feda0
    FUN_0074d990_callee["FUN_0074d990"]
    FUN_006feda0 -->|"call"| FUN_0074d990_callee
    FUN_006feca0_callee["FUN_006feca0"]
    FUN_006feda0 -->|"call"| FUN_006feca0_callee
    FUN_0074dbc0_callee["FUN_0074dbc0"]
    FUN_006feda0 -->|"call"| FUN_0074dbc0_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_006feda0 -->|"call"| FUN_007f3820_callee
    FUN_0074ca90_callee["FUN_0074ca90"]
    FUN_006feda0 -->|"call"| FUN_0074ca90_callee
    FUN_0074da20_callee["FUN_0074da20"]
    FUN_006feda0 -->|"call"| FUN_0074da20_callee
    FUN_0074da20_callee["FUN_0074da20"]
    FUN_006feda0 -->|"call"| FUN_0074da20_callee
    FUN_0074da20_callee["FUN_0074da20"]
    FUN_006feda0 -->|"call"| FUN_0074da20_callee
    FUN_0074c690_callee["FUN_0074c690"]
    FUN_006feda0 -->|"call"| FUN_0074c690_callee
    FUN_0074c6c0_callee["FUN_0074c6c0"]
    FUN_006feda0 -->|"call"| FUN_0074c6c0_callee
    FUN_0074c690_callee["FUN_0074c690"]
    FUN_006feda0 -->|"call"| FUN_0074c690_callee
    FUN_0074c6c0_callee["FUN_0074c6c0"]
    FUN_006feda0 -->|"call"| FUN_0074c6c0_callee
    FUN_0074da20_callee["FUN_0074da20"]
    FUN_006feda0 -->|"call"| FUN_0074da20_callee
    FUN_0074c200_callee["FUN_0074c200"]
    FUN_006feda0 -->|"call"| FUN_0074c200_callee
    FUN_0074c800_callee["FUN_0074c800"]
    FUN_006feda0 -->|"call"| FUN_0074c800_callee
    FUN_00749c50_callee["FUN_00749c50"]
    FUN_006feda0 -->|"call"| FUN_00749c50_callee
    FUN_0074da20_callee["FUN_0074da20"]
    FUN_006feda0 -->|"call"| FUN_0074da20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ff2d0` | `—` | `0x6ff2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074d990` | `—` | `0x74d990` | `0x6fedf0` | No | No |  |
| `FUN_006feca0` | `—` | `0x6feca0` | `0x6fee54` | No | No |  |
| `FUN_0074dbc0` | `—` | `0x74dbc0` | `0x6fee68` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x6fee6e` | No | No |  |
| `FUN_0074ca90` | `—` | `0x74ca90` | `0x6feec2` | No | No |  |
| `FUN_0074da20` | `—` | `0x74da20` | `0x6feedd` | No | No |  |
| `FUN_0074da20` | `—` | `0x74da20` | `0x6feefe` | No | No |  |
| `FUN_0074da20` | `—` | `0x74da20` | `0x6fef21` | No | No |  |
| `FUN_0074c690` | `—` | `0x74c690` | `0x6ff166` | No | No |  |
| `FUN_0074c6c0` | `—` | `0x74c6c0` | `0x6ff176` | No | No |  |
| `FUN_0074c690` | `—` | `0x74c690` | `0x6ff190` | No | No |  |
| `FUN_0074c6c0` | `—` | `0x74c6c0` | `0x6ff19b` | No | No |  |
| `FUN_0074da20` | `—` | `0x74da20` | `0x6ff1a4` | No | No |  |
| `FUN_0074c200` | `—` | `0x74c200` | `0x6ff1ce` | No | No |  |
| `FUN_0074c800` | `—` | `0x74c800` | `0x6ff1f2` | No | No |  |
| `FUN_00749c50` | `—` | `0x749c50` | `0x6ff1fa` | No | No |  |
| `FUN_0074da20` | `—` | `0x74da20` | `0x6ff20e` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x6ff221` | No | No |  |
| `FUN_00749d40` | `—` | `0x749d40` | `0x6ff236` | No | No |  |
| `FUN_0074da20` | `—` | `0x74da20` | `0x6ff24b` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x6ff25e` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x6ff264` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x6ff277` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x6ff280` | No | No |  |
| `FUN_007f10b0` | `—` | `0x7f10b0` | `0x6ff288` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x6ff28f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ff33e` | FUN_006ff2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
