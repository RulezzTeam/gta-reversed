# Function: `FUN_00783eaf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783eaf` |
| **Signature** | `undefined FUN_00783eaf(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x783eaf\n0x783ed2"]
    BB1["Block 1\n0x783ed4\n0x783edf"]
    BB2["Block 2\n0x783ee1\n0x783eec"]
    BB3["Block 3\n0x783f37\n0x783f7b"]
    BB4["Block 4\n0x784189\n0x78418d"]
    BB5["Block 5\n0x783f81\n0x783f8a"]
    BB6["Block 6\n0x783f90\n0x783fa1"]
    BB7["Block 7\n0x783fa7\n0x783fb1"]
    BB8["Block 8\n0x783fb3\n0x783fb8"]
    BB9["Block 9\n0x783fbe\n0x783fbe"]
    BB10["Block 10\n0x783fba\n0x783fbc"]
    BB11["Block 11\n0x783fc1\n0x783fc6"]
    BB12["Block 12\n0x783fcc\n0x783fcc"]
    BB13["Block 13\n0x783fc8\n0x783fca"]
    BB14["Block 14\n0x783fcf\n0x783fd1"]
    BB15["Block 15\n0x78401b\n0x78402d"]
    BB16["Block 16\n0x78402f\n0x78402f"]
    BB17["Block 17\n0x783fd3\n0x783fe0"]
    BB18["Block 18\n0x783fe2\n0x783ff4"]
    BB19["Block 19\n0x783ff6\n0x783ffc"]
    BB20["Block 20\n0x784003\n0x78400e"]
    BB21["Block 21\n0x784010\n0x784014"]
    BB22["Block 22\n0x784016\n0x784019"]
    BB23["Block 23\n0x784032\n0x78403d"]
    BB24["Block 24\n0x784043\n0x784049"]
    BB25["Block 25\n0x78404b\n0x784053"]
    BB26["Block 26\n0x784055\n0x78405d"]
    BB27["Block 27\n0x784063\n0x784075"]
    BB28["Block 28\n0x784077\n0x78408c"]
    BB29["Block 29\n0x78408e\n0x784091"]
    BB30["Block 30\n0x784094\n0x7840a0"]
    BB31["Block 31\n0x784093\n0x784093"]
    BB32["Block 32\n0x7840a2\n0x7840a4"]
    BB33["Block 33\n0x7840a6\n0x7840b4"]
    BB34["Block 34\n0x7840b6\n0x78418d"]
    BB35["Block 35\n0x7840e3\n0x7840e9"]
    BB36["Block 36\n0x7840ed\n0x7840f4"]
    BB37["Block 37\n0x7840f6\n0x7840f6"]
    BB38["Block 38\n0x7840fa\n0x7840ff"]
    BB39["Block 39\n0x784101\n0x784104"]
    BB40["Block 40\n0x784106\n0x78410a"]
    BB41["Block 41\n0x78410d\n0x784122"]
    BB42["Block 42\n0x784189\n0x78418d"]
    BB43["Block 43\n0x784124\n0x78413a"]
    BB44["Block 44\n0x784189\n0x78418d"]
    BB45["Block 45\n0x783eee\n0x783f29"]
    BB46["Block 46\n0x784189\n0x78418d"]
    BB47["Block 47\n0x783f2f\n0x783f32"]
    BB48["Block 48\n0x78413c\n0x78414f"]
    BB49["Block 49\n0x784151\n0x78415c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB45
    BB3 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB36
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB23
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB7
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB36
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB30
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB48
    BB45 -->|"branch false"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783eaf | 0x783ed2 | 0 | 2 |
| 1 | 0x783ed4 | 0x783edf | 1 | 2 |
| 2 | 0x783ee1 | 0x783eec | 1 | 2 |
| 3 | 0x783f37 | 0x783f7b | 3 | 2 |
| 4 | 0x784189 | 0x78418d | 1 | 0 |
| 5 | 0x783f81 | 0x783f8a | 1 | 2 |
| 6 | 0x783f90 | 0x783fa1 | 1 | 2 |
| 7 | 0x783fa7 | 0x783fb1 | 2 | 2 |
| 8 | 0x783fb3 | 0x783fb8 | 1 | 2 |
| 9 | 0x783fbe | 0x783fbe | 1 | 1 |
| 10 | 0x783fba | 0x783fbc | 1 | 1 |
| 11 | 0x783fc1 | 0x783fc6 | 2 | 2 |
| 12 | 0x783fcc | 0x783fcc | 1 | 1 |
| 13 | 0x783fc8 | 0x783fca | 1 | 1 |
| 14 | 0x783fcf | 0x783fd1 | 2 | 2 |
| 15 | 0x78401b | 0x78402d | 1 | 2 |
| 16 | 0x78402f | 0x78402f | 1 | 1 |
| 17 | 0x783fd3 | 0x783fe0 | 1 | 2 |
| 18 | 0x783fe2 | 0x783ff4 | 1 | 2 |
| 19 | 0x783ff6 | 0x783ffc | 1 | 2 |
| 20 | 0x784003 | 0x78400e | 1 | 2 |
| 21 | 0x784010 | 0x784014 | 1 | 2 |
| 22 | 0x784016 | 0x784019 | 1 | 1 |
| 23 | 0x784032 | 0x78403d | 9 | 2 |
| 24 | 0x784043 | 0x784049 | 1 | 2 |
| 25 | 0x78404b | 0x784053 | 2 | 2 |
| 26 | 0x784055 | 0x78405d | 1 | 2 |
| 27 | 0x784063 | 0x784075 | 3 | 2 |
| 28 | 0x784077 | 0x78408c | 1 | 2 |
| 29 | 0x78408e | 0x784091 | 1 | 1 |
| 30 | 0x784094 | 0x7840a0 | 2 | 2 |
| 31 | 0x784093 | 0x784093 | 1 | 1 |
| 32 | 0x7840a2 | 0x7840a4 | 1 | 2 |
| 33 | 0x7840a6 | 0x7840b4 | 1 | 2 |
| 34 | 0x7840b6 | 0x78418d | 1 | 0 |
| 35 | 0x7840e3 | 0x7840e9 | 1 | 1 |
| 36 | 0x7840ed | 0x7840f4 | 6 | 2 |
| 37 | 0x7840f6 | 0x7840f6 | 1 | 1 |
| 38 | 0x7840fa | 0x7840ff | 2 | 2 |
| 39 | 0x784101 | 0x784104 | 1 | 2 |
| 40 | 0x784106 | 0x78410a | 1 | 1 |
| 41 | 0x78410d | 0x784122 | 2 | 2 |
| 42 | 0x784189 | 0x78418d | 1 | 0 |
| 43 | 0x784124 | 0x78413a | 2 | 2 |
| 44 | 0x784189 | 0x78418d | 1 | 0 |
| 45 | 0x783eee | 0x783f29 | 1 | 2 |
| 46 | 0x784189 | 0x78418d | 1 | 0 |
| 47 | 0x783f2f | 0x783f32 | 1 | 1 |
| 48 | 0x78413c | 0x78414f | 2 | 2 |
| 49 | 0x784151 | 0x78415c | 1 | 2 |
| 50 | 0x784164 | 0x784175 | 1 | 1 |
| 51 | 0x78415e | 0x784162 | 1 | 1 |
| 52 | 0x784179 | 0x784185 | 2 | 1 |
| 53 | 0x784189 | 0x78418d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_60` | local | 24 |
| `iStack_8` | local | 23 |
| `iStack_c` | local | 26 |
| `iVar1` | local | 1 |
| `iVar2` | local | 15 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 2 |
| `pcStack_14` | local | 30 |
| `pcStack_18` | local | 32 |
| `pcVar5` | local | 3 |
| `pcVar6` | local | 9 |
| `piStack_20` | local | 15 |
| `psStack_1c` | local | 24 |
| `psStack_58` | local | 24 |
| `uStack_10` | local | 22 |
| `uStack_24` | local | 16 |
| `uStack_2c` | local | 8 |
| `uStack_34` | local | 23 |
| `uStack_36` | local | 23 |
| `uStack_38` | local | 23 |
| `uStack_3a` | local | 23 |
| `uStack_3c` | local | 23 |
| `uStack_3e` | local | 23 |
| `uStack_40` | local | 23 |
| `uStack_4c` | local | 24 |
| `uStack_50` | local | 24 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | short * |
| parameter | param_2 | char * |
| parameter | param_5 | uint |
| parameter | param_4 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x79665b, 8) |
| call_arg | callee: (ram, 0x783c43, 8) |
| call_arg | callee: (ram, 0x766088, 8) |
| call_arg | callee: (ram, 0x825d50, 8) |
| call_arg | callee: (ram, 0x825d50, 8) |
| call_arg | callee: (ram, 0x825d50, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x783df1, 8) |
| call_arg | callee: (ram, 0x7af4cf, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00783eaf["FUN_00783eaf"]
    FUN_0077107f_caller["FUN_0077107f"]
    FUN_0077107f_caller --> FUN_00783eaf
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_00783eaf -->|"call"| FUN_00783a03_callee
    FUN_0079665b_callee["FUN_0079665b"]
    FUN_00783eaf -->|"call"| FUN_0079665b_callee
    FUN_00783c43_callee["FUN_00783c43"]
    FUN_00783eaf -->|"call"| FUN_00783c43_callee
    FUN_00766088_callee["FUN_00766088"]
    FUN_00783eaf -->|"call"| FUN_00766088_callee
    FUN_00825d50_callee["FUN_00825d50"]
    FUN_00783eaf -->|"call"| FUN_00825d50_callee
    FUN_00825d50_callee["FUN_00825d50"]
    FUN_00783eaf -->|"call"| FUN_00825d50_callee
    FUN_00825d50_callee["FUN_00825d50"]
    FUN_00783eaf -->|"call"| FUN_00825d50_callee
    _isdigit_callee["_isdigit"]
    FUN_00783eaf -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_00783eaf -->|"call"| _isdigit_callee
    _atol_callee["_atol"]
    FUN_00783eaf -->|"call"| _atol_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00783eaf -->|"call"| FUN_0076eb84_callee
    FUN_00783df1_callee["FUN_00783df1"]
    FUN_00783eaf -->|"call"| FUN_00783df1_callee
    FUN_007af4cf_callee["FUN_007af4cf"]
    FUN_00783eaf -->|"call"| FUN_007af4cf_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_00783eaf -->|"call"| FUN_00783a03_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077107f` | `—` | `0x77107f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00783a03` | `—` | `0x783a03` | `0x783f22` | No | No |  |
| `FUN_0079665b` | `—` | `0x79665b` | `0x783f61` | No | No |  |
| `FUN_00783c43` | `—` | `0x783c43` | `0x783f74` | No | No |  |
| `FUN_00766088` | `—` | `0x766088` | `0x783fd9` | No | No |  |
| `FUN_00825d50` | `—` | `0x825d50` | `0x783fe6` | No | No |  |
| `FUN_00825d50` | `—` | `0x825d50` | `0x78401f` | No | No |  |
| `FUN_00825d50` | `—` | `0x825d50` | `0x78406a` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x784084` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x784098` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x7840a9` | No | Yes | _atol |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x7840d1` | No | No |  |
| `FUN_00783df1` | `—` | `0x783df1` | `0x78411b` | No | No |  |
| `FUN_007af4cf` | `—` | `0x7af4cf` | `0x784133` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x784148` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7711c1` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
