# Function: `FUN_004b8ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b8ce0` |
| **Signature** | `undefined FUN_004b8ce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x4b8ce0\n0x4b8d06"]
    BB1["Block 1\n0x4b8d0c\n0x4b8d14"]
    BB2["Block 2\n0x4b8d1b\n0x4b8d1b"]
    BB3["Block 3\n0x4b8d16\n0x4b8d19"]
    BB4["Block 4\n0x4b8d1e\n0x4b8d27"]
    BB5["Block 5\n0x4b8d29\n0x4b8d29"]
    BB6["Block 6\n0x4b8d2c\n0x4b8db5"]
    BB7["Block 7\n0x4b8db7\n0x4b8dd1"]
    BB8["Block 8\n0x4b8dee\n0x4b8df1"]
    BB9["Block 9\n0x4b8df7\n0x4b8df9"]
    BB10["Block 10\n0x4b8dff\n0x4b8e05"]
    BB11["Block 11\n0x4b8e59\n0x4b8e5f"]
    BB12["Block 12\n0x4b8e65\n0x4b8eaa"]
    BB13["Block 13\n0x4b8ec7\n0x4b8ed4"]
    BB14["Block 14\n0x4b8eac\n0x4b8ec2"]
    BB15["Block 15\n0x4b8e07\n0x4b8e4a"]
    BB16["Block 16\n0x4b8ed9\n0x4b8edc"]
    BB17["Block 17\n0x4b8ede\n0x4b8ee1"]
    BB18["Block 18\n0x4b8ee3\n0x4b8ee6"]
    BB19["Block 19\n0x4b8eec\n0x4b8eef"]
    BB20["Block 20\n0x4b8ef5\n0x4b8ef8"]
    BB21["Block 21\n0x4b8efe\n0x4b8f01"]
    BB22["Block 22\n0x4b8f03\n0x4b8f05"]
    BB23["Block 23\n0x4b8f0b\n0x4b8f0e"]
    BB24["Block 24\n0x4b8f10\n0x4b8f13"]
    BB25["Block 25\n0x4b8f15\n0x4b8f18"]
    BB26["Block 26\n0x4b8f1e\n0x4b8f24"]
    BB27["Block 27\n0x4b8fbf\n0x4b8fc2"]
    BB28["Block 28\n0x4b8fc4\n0x4b8fc7"]
    BB29["Block 29\n0x4b8fcd\n0x4b8fd0"]
    BB30["Block 30\n0x4b8fd2\n0x4b8fd4"]
    BB31["Block 31\n0x4b8fda\n0x4b8fe0"]
    BB32["Block 32\n0x4b8fe6\n0x4b8fe9"]
    BB33["Block 33\n0x4b8fef\n0x4b902a"]
    BB34["Block 34\n0x4b8f2a\n0x4b8f3c"]
    BB35["Block 35\n0x4b8f3e\n0x4b8f56"]
    BB36["Block 36\n0x4b8f62\n0x4b8f62"]
    BB37["Block 37\n0x4b8f58\n0x4b8f60"]
    BB38["Block 38\n0x4b8f64\n0x4b8f6c"]
    BB39["Block 39\n0x4b8f70\n0x4b8f88"]
    BB40["Block 40\n0x4b8f97\n0x4b8f97"]
    BB41["Block 41\n0x4b8f8a\n0x4b8f95"]
    BB42["Block 42\n0x4b8f99\n0x4b8fba"]
    BB43["Block 43\n0x4b904d\n0x4b9057"]
    BB44["Block 44\n0x4b921d\n0x4b921f"]
    BB45["Block 45\n0x4b9221\n0x4b9239"]
    BB46["Block 46\n0x4b9248\n0x4b9248"]
    BB47["Block 47\n0x4b923b\n0x4b9246"]
    BB48["Block 48\n0x4b924a\n0x4b926a"]
    BB49["Block 49\n0x4b926b\n0x4b927d"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB43
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB43
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB43
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB34
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 27 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b8ce0 | 0x4b8d06 | 0 | 2 |
| 1 | 0x4b8d0c | 0x4b8d14 | 1 | 2 |
| 2 | 0x4b8d1b | 0x4b8d1b | 1 | 1 |
| 3 | 0x4b8d16 | 0x4b8d19 | 1 | 1 |
| 4 | 0x4b8d1e | 0x4b8d27 | 2 | 2 |
| 5 | 0x4b8d29 | 0x4b8d29 | 1 | 1 |
| 6 | 0x4b8d2c | 0x4b8db5 | 2 | 2 |
| 7 | 0x4b8db7 | 0x4b8dd1 | 1 | 2 |
| 8 | 0x4b8dee | 0x4b8df1 | 2 | 2 |
| 9 | 0x4b8df7 | 0x4b8df9 | 1 | 2 |
| 10 | 0x4b8dff | 0x4b8e05 | 1 | 2 |
| 11 | 0x4b8e59 | 0x4b8e5f | 1 | 2 |
| 12 | 0x4b8e65 | 0x4b8eaa | 1 | 2 |
| 13 | 0x4b8ec7 | 0x4b8ed4 | 1 | 1 |
| 14 | 0x4b8eac | 0x4b8ec2 | 1 | 1 |
| 15 | 0x4b8e07 | 0x4b8e4a | 1 | 1 |
| 16 | 0x4b8ed9 | 0x4b8edc | 1 | 2 |
| 17 | 0x4b8ede | 0x4b8ee1 | 1 | 2 |
| 18 | 0x4b8ee3 | 0x4b8ee6 | 2 | 2 |
| 19 | 0x4b8eec | 0x4b8eef | 1 | 2 |
| 20 | 0x4b8ef5 | 0x4b8ef8 | 1 | 2 |
| 21 | 0x4b8efe | 0x4b8f01 | 2 | 2 |
| 22 | 0x4b8f03 | 0x4b8f05 | 1 | 2 |
| 23 | 0x4b8f0b | 0x4b8f0e | 2 | 2 |
| 24 | 0x4b8f10 | 0x4b8f13 | 1 | 2 |
| 25 | 0x4b8f15 | 0x4b8f18 | 1 | 2 |
| 26 | 0x4b8f1e | 0x4b8f24 | 3 | 2 |
| 27 | 0x4b8fbf | 0x4b8fc2 | 3 | 2 |
| 28 | 0x4b8fc4 | 0x4b8fc7 | 1 | 2 |
| 29 | 0x4b8fcd | 0x4b8fd0 | 3 | 2 |
| 30 | 0x4b8fd2 | 0x4b8fd4 | 1 | 2 |
| 31 | 0x4b8fda | 0x4b8fe0 | 2 | 2 |
| 32 | 0x4b8fe6 | 0x4b8fe9 | 1 | 2 |
| 33 | 0x4b8fef | 0x4b902a | 1 | 1 |
| 34 | 0x4b8f2a | 0x4b8f3c | 1 | 2 |
| 35 | 0x4b8f3e | 0x4b8f56 | 1 | 2 |
| 36 | 0x4b8f62 | 0x4b8f62 | 1 | 1 |
| 37 | 0x4b8f58 | 0x4b8f60 | 1 | 1 |
| 38 | 0x4b8f64 | 0x4b8f6c | 2 | 1 |
| 39 | 0x4b8f70 | 0x4b8f88 | 2 | 2 |
| 40 | 0x4b8f97 | 0x4b8f97 | 1 | 1 |
| 41 | 0x4b8f8a | 0x4b8f95 | 1 | 1 |
| 42 | 0x4b8f99 | 0x4b8fba | 2 | 1 |
| 43 | 0x4b904d | 0x4b9057 | 3 | 2 |
| 44 | 0x4b921d | 0x4b921f | 1 | 2 |
| 45 | 0x4b9221 | 0x4b9239 | 1 | 2 |
| 46 | 0x4b9248 | 0x4b9248 | 1 | 1 |
| 47 | 0x4b923b | 0x4b9246 | 1 | 1 |
| 48 | 0x4b924a | 0x4b926a | 2 | 1 |
| 49 | 0x4b926b | 0x4b927d | 2 | 1 |
| 50 | 0x4b905d | 0x4b905f | 1 | 2 |
| 51 | 0x4b9065 | 0x4b9068 | 1 | 2 |
| 52 | 0x4b906a | 0x4b9081 | 1 | 2 |
| 53 | 0x4b9083 | 0x4b9097 | 1 | 2 |
| 54 | 0x4b90cd | 0x4b90db | 2 | 2 |
| 55 | 0x4b9099 | 0x4b90a4 | 1 | 2 |
| 56 | 0x4b90dd | 0x4b90fe | 2 | 2 |
| 57 | 0x4b911b | 0x4b9129 | 1 | 1 |
| 58 | 0x4b9100 | 0x4b9116 | 1 | 1 |
| 59 | 0x4b90a6 | 0x4b90be | 3 | 2 |
| 60 | 0x4b912e | 0x4b912e | 1 | 1 |
| 61 | 0x4b90c0 | 0x4b90cb | 1 | 1 |
| 62 | 0x4b9130 | 0x4b916a | 2 | 2 |
| 63 | 0x4b9170 | 0x4b9194 | 1 | 2 |
| 64 | 0x4b91ab | 0x4b91b5 | 1 | 1 |
| 65 | 0x4b9196 | 0x4b91a6 | 1 | 1 |
| 66 | 0x4b9282 | 0x4b9288 | 8 | 1 |
| 67 | 0x4b91ba | 0x4b91d2 | 1 | 2 |
| 68 | 0x4b91e1 | 0x4b91e1 | 1 | 1 |
| 69 | 0x4b91d4 | 0x4b91df | 1 | 1 |
| 70 | 0x4b91e3 | 0x4b921b | 2 | 1 |
| 71 | 0x4b8dd3 | 0x4b8de9 | 1 | 1 |
| 72 | 0x4b9032 | 0x4b9034 | 3 | 2 |
| 73 | 0x4b8e4f | 0x4b8e54 | 1 | 1 |
| 74 | 0x4b903a | 0x4b9048 | 1 | 1 |
| 75 | 0x4b928d | 0x4b9294 | 10 | 1 |
| 76 | 0x4b9295 | 0x4b929e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `bVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iStack_10` | local | 12 |
| `iVar11` | local | 4 |
| `iVar7` | local | 22 |
| `iVar9` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar12` | local | 3 |
| `pfVar6` | local | 3 |
| `piVar8` | local | 1 |
| `puStack_8` | local | 47 |
| `pvStack_c` | local | 47 |
| `sVar1` | local | 1 |
| `sVar2` | local | 1 |
| `uStack_4` | local | 62 |
| `uVar10` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e360, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5f3bc0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x631d70, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e360, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e360, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e360, 8) |
| call_arg | callee: (ram, 0x5f3bc0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x678700, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x5f3bc0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004b8ce0["FUN_004b8ce0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b8ce0
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b8ce0 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b8ce0 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_004b8ce0 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b8ce0 -->|"call"| FUN_0061a5a0_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_004b8ce0 -->|"call"| FUN_00618970_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b8ce0 -->|"call"| FUN_0061a5a0_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_004b8ce0 -->|"call"| FUN_00618970_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b8ce0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_015655e0_callee["thunk_FUN_015655e0"]
    FUN_004b8ce0 -->|"call"| thunk_FUN_015655e0_callee
    FUN_005f3bc0_callee["FUN_005f3bc0"]
    FUN_004b8ce0 -->|"call"| FUN_005f3bc0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b8ce0 -->|"call"| FUN_0061a5a0_callee
    FUN_00631d70_callee["FUN_00631d70"]
    FUN_004b8ce0 -->|"call"| FUN_00631d70_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b8ce0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_015655e0_callee["thunk_FUN_015655e0"]
    FUN_004b8ce0 -->|"call"| thunk_FUN_015655e0_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_004b8ce0 -->|"call"| FUN_00618970_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b8ce0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_015655e0_callee["thunk_FUN_015655e0"]
    FUN_004b8ce0 -->|"call"| thunk_FUN_015655e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681720` | `—` | `0x681720` | `0x4b8dae` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4b8dc0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b8dc9` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b8dd5` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4b8e2f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b8e36` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4b8e8d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b8e94` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4b8eb2` | No | Yes | FUN_015655e0 |
| `FUN_005f3bc0` | `—` | `0x5f3bc0` | `0x4b8f2f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b8f40` | No | No |  |
| `FUN_00631d70` | `—` | `0x631d70` | `0x4b8f5b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b8f72` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4b8f90` | No | Yes | FUN_015655e0 |
| `FUN_00618970` | `—` | `0x618970` | `0x4b9017` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b901e` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4b9040` | No | Yes | FUN_015655e0 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b90a8` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4b90c6` | No | Yes | FUN_015655e0 |
| `FUN_005f3bc0` | `—` | `0x5f3bc0` | `0x4b90df` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b90e8` | No | No |  |
| `FUN_00678700` | `—` | `0x678700` | `0x4b9105` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4b9162` | No | No |  |
| `FUN_005f3bc0` | `—` | `0x5f3bc0` | `0x4b9175` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b917e` | No | No |  |
| `FUN_00631d70` | `—` | `0x631d70` | `0x4b9199` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b91bc` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4b91da` | No | Yes | FUN_015655e0 |
| `FUN_00618970` | `—` | `0x618970` | `0x4b9216` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b9223` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4b9241` | No | Yes | FUN_015655e0 |
| `FUN_00618970` | `—` | `0x618970` | `0x4b927d` | No | No |  |
| `FUN_0060a040` | `—` | `0x60a040` | `0x4b9288` | No | No |  |
| `FUN_00402027` | `—` | `0x402027` | `0x4b929e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3920` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b8ce0 | — | READ | Yes | Yes |
