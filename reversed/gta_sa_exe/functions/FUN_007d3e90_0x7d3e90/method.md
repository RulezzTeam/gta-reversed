# Function: `FUN_007d3e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3e90` |
| **Signature** | `undefined FUN_007d3e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3e90\n0x7d3e99"]
    BB1["Block 1\n0x7d3e9b\n0x7d3ea1"]
    BB2["Block 2\n0x7d3ea4\n0x7d3eac"]
    BB3["Block 3\n0x7d3eb2\n0x7d3eb6"]
    BB4["Block 4\n0x7d3ebc\n0x7d3ecd"]
    BB5["Block 5\n0x7d4002\n0x7d4009"]
    BB6["Block 6\n0x7d3fd9\n0x7d3fe0"]
    BB7["Block 7\n0x7d3fe2\n0x7d3fe9"]
    BB8["Block 8\n0x7d3feb\n0x7d3ff1"]
    BB9["Block 9\n0x7d3ff7\n0x7d3ffd"]
    BB10["Block 10\n0x7d3f9a\n0x7d3fa8"]
    BB11["Block 11\n0x7d3faa\n0x7d3fb0"]
    BB12["Block 12\n0x7d3fb6\n0x7d3fb8"]
    BB13["Block 13\n0x7d3fbe\n0x7d3fd8"]
    BB14["Block 14\n0x7d3f68\n0x7d3f75"]
    BB15["Block 15\n0x7d3f77\n0x7d3f7d"]
    BB16["Block 16\n0x7d3f83\n0x7d3f89"]
    BB17["Block 17\n0x7d3f8f\n0x7d3f95"]
    BB18["Block 18\n0x7d3f2c\n0x7d3f3a"]
    BB19["Block 19\n0x7d3f40\n0x7d3f46"]
    BB20["Block 20\n0x7d3f48\n0x7d3f4a"]
    BB21["Block 21\n0x7d3f4c\n0x7d3f67"]
    BB22["Block 22\n0x7d3f05\n0x7d3f0c"]
    BB23["Block 23\n0x7d3f0e\n0x7d3f15"]
    BB24["Block 24\n0x7d3f1b\n0x7d3f21"]
    BB25["Block 25\n0x7d3f23\n0x7d3f2a"]
    BB26["Block 26\n0x7d3ed4\n0x7d3edb"]
    BB27["Block 27\n0x7d3ee1\n0x7d3ee7"]
    BB28["Block 28\n0x7d3ee9\n0x7d3ee9"]
    BB29["Block 29\n0x7d3ef0\n0x7d3ef7"]
    BB30["Block 30\n0x7d3efa\n0x7d3f04"]
    BB31["Block 31\n0x7d400f\n0x7d4013"]
    BB32["Block 32\n0x7d4015\n0x7d4020"]
    BB33["Block 33\n0x7d4023\n0x7d403d"]
    BB34["Block 34\n0x7d4040\n0x7d4045"]
    BB35["Block 35\n0x7d404b\n0x7d4053"]
    BB36["Block 36\n0x7d4055\n0x7d4055"]
    BB37["Block 37\n0x7d405b\n0x7d409b"]
    BB38["Block 38\n0x7d409d\n0x7d40a8"]
    BB39["Block 39\n0x7d40ab\n0x7d40b3"]
    BB40["Block 40\n0x7d40b5\n0x7d40cf"]
    BB41["Block 41\n0x7d40d1\n0x7d40d1"]
    BB42["Block 42\n0x7d40d4\n0x7d40ed"]
    BB43["Block 43\n0x7d40f3\n0x7d4101"]
    BB44["Block 44\n0x7d4130\n0x7d4138"]
    BB45["Block 45\n0x7d413a\n0x7d413f"]
    BB46["Block 46\n0x7d4141\n0x7d4149"]
    BB47["Block 47\n0x7d414b\n0x7d4156"]
    BB48["Block 48\n0x7d4159\n0x7d4167"]
    BB49["Block 49\n0x7d4103\n0x7d4105"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB31
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB26
    BB4 -->|"switch case"| BB22
    BB4 -->|"switch case"| BB18
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB31
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB30
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB31
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB30
    BB9 -->|"fallthrough"| BB29
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB30
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB30
    BB17 -->|"fallthrough"| BB29
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 24 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3e90 | 0x7d3e99 | 0 | 2 |
| 1 | 0x7d3e9b | 0x7d3ea1 | 1 | 1 |
| 2 | 0x7d3ea4 | 0x7d3eac | 2 | 2 |
| 3 | 0x7d3eb2 | 0x7d3eb6 | 1 | 2 |
| 4 | 0x7d3ebc | 0x7d3ecd | 1 | 8 |
| 5 | 0x7d4002 | 0x7d4009 | 1 | 2 |
| 6 | 0x7d3fd9 | 0x7d3fe0 | 1 | 2 |
| 7 | 0x7d3fe2 | 0x7d3fe9 | 1 | 2 |
| 8 | 0x7d3feb | 0x7d3ff1 | 2 | 2 |
| 9 | 0x7d3ff7 | 0x7d3ffd | 1 | 1 |
| 10 | 0x7d3f9a | 0x7d3fa8 | 1 | 2 |
| 11 | 0x7d3faa | 0x7d3fb0 | 1 | 2 |
| 12 | 0x7d3fb6 | 0x7d3fb8 | 1 | 2 |
| 13 | 0x7d3fbe | 0x7d3fd8 | 1 | 0 |
| 14 | 0x7d3f68 | 0x7d3f75 | 1 | 2 |
| 15 | 0x7d3f77 | 0x7d3f7d | 1 | 2 |
| 16 | 0x7d3f83 | 0x7d3f89 | 2 | 2 |
| 17 | 0x7d3f8f | 0x7d3f95 | 1 | 1 |
| 18 | 0x7d3f2c | 0x7d3f3a | 1 | 2 |
| 19 | 0x7d3f40 | 0x7d3f46 | 1 | 2 |
| 20 | 0x7d3f48 | 0x7d3f4a | 1 | 2 |
| 21 | 0x7d3f4c | 0x7d3f67 | 1 | 0 |
| 22 | 0x7d3f05 | 0x7d3f0c | 1 | 2 |
| 23 | 0x7d3f0e | 0x7d3f15 | 1 | 2 |
| 24 | 0x7d3f1b | 0x7d3f21 | 2 | 2 |
| 25 | 0x7d3f23 | 0x7d3f2a | 1 | 1 |
| 26 | 0x7d3ed4 | 0x7d3edb | 1 | 2 |
| 27 | 0x7d3ee1 | 0x7d3ee7 | 1 | 2 |
| 28 | 0x7d3ee9 | 0x7d3ee9 | 1 | 1 |
| 29 | 0x7d3ef0 | 0x7d3ef7 | 4 | 1 |
| 30 | 0x7d3efa | 0x7d3f04 | 10 | 0 |
| 31 | 0x7d400f | 0x7d4013 | 10 | 2 |
| 32 | 0x7d4015 | 0x7d4020 | 1 | 1 |
| 33 | 0x7d4023 | 0x7d403d | 2 | 1 |
| 34 | 0x7d4040 | 0x7d4045 | 2 | 2 |
| 35 | 0x7d404b | 0x7d4053 | 1 | 2 |
| 36 | 0x7d4055 | 0x7d4055 | 1 | 1 |
| 37 | 0x7d405b | 0x7d409b | 2 | 2 |
| 38 | 0x7d409d | 0x7d40a8 | 1 | 1 |
| 39 | 0x7d40ab | 0x7d40b3 | 2 | 2 |
| 40 | 0x7d40b5 | 0x7d40cf | 2 | 2 |
| 41 | 0x7d40d1 | 0x7d40d1 | 1 | 1 |
| 42 | 0x7d40d4 | 0x7d40ed | 2 | 1 |
| 43 | 0x7d40f3 | 0x7d4101 | 2 | 2 |
| 44 | 0x7d4130 | 0x7d4138 | 1 | 2 |
| 45 | 0x7d413a | 0x7d413f | 1 | 2 |
| 46 | 0x7d4141 | 0x7d4149 | 1 | 2 |
| 47 | 0x7d414b | 0x7d4156 | 3 | 1 |
| 48 | 0x7d4159 | 0x7d4167 | 2 | 1 |
| 49 | 0x7d4103 | 0x7d4105 | 1 | 2 |
| 50 | 0x7d4107 | 0x7d410f | 1 | 2 |
| 51 | 0x7d4111 | 0x7d4111 | 1 | 1 |
| 52 | 0x7d4116 | 0x7d411d | 2 | 1 |
| 53 | 0x7d4120 | 0x7d4128 | 2 | 2 |
| 54 | 0x7d416a | 0x7d41c8 | 2 | 2 |
| 55 | 0x7d41ca | 0x7d41e1 | 1 | 1 |
| 56 | 0x7d41e4 | 0x7d4208 | 2 | 2 |
| 57 | 0x7d420a | 0x7d4210 | 1 | 1 |
| 58 | 0x7d4213 | 0x7d421b | 2 | 2 |
| 59 | 0x7d421d | 0x7d4221 | 1 | 2 |
| 60 | 0x7d4271 | 0x7d4277 | 2 | 2 |
| 61 | 0x7d4279 | 0x7d4285 | 1 | 1 |
| 62 | 0x7d4288 | 0x7d428e | 2 | 2 |
| 63 | 0x7d4290 | 0x7d4290 | 1 | 1 |
| 64 | 0x7d4223 | 0x7d422a | 1 | 2 |
| 65 | 0x7d422c | 0x7d4232 | 1 | 1 |
| 66 | 0x7d4235 | 0x7d423b | 2 | 2 |
| 67 | 0x7d423d | 0x7d4254 | 1 | 1 |
| 68 | 0x7d4257 | 0x7d425d | 2 | 2 |
| 69 | 0x7d425f | 0x7d426f | 1 | 1 |
| 70 | 0x7d4295 | 0x7d429c | 2 | 1 |
| 71 | 0x7d429f | 0x7d42b0 | 3 | 2 |
| 72 | 0x7d42b2 | 0x7d42c5 | 1 | 1 |
| 73 | 0x7d42c8 | 0x7d42c9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 4 |
| `param_1` | param | 46 |
| `param_2` | param | 46 |
| `param_3` | param | 46 |
| `pcVar5` | local | 3 |
| `uVar3` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e7530, 8) |
| call_arg | callee: (ram, 0x7e6870, 8) |
| call_arg | callee: (ram, 0x7e71a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7e6870, 8) |
| call_arg | callee: (ram, 0x7e71a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7e6870, 8) |
| call_arg | callee: (ram, 0x7e71a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7e1aa0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7e1a70, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7e1a70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7e1410, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007d3e90["FUN_007d3e90"]
    FUN_007d4380_caller["FUN_007d4380"]
    FUN_007d4380_caller --> FUN_007d3e90
    FUN_007e7530_callee["FUN_007e7530"]
    FUN_007d3e90 -->|"call"| FUN_007e7530_callee
    FUN_007e6870_callee["FUN_007e6870"]
    FUN_007d3e90 -->|"call"| FUN_007e6870_callee
    FUN_007e71a0_callee["FUN_007e71a0"]
    FUN_007d3e90 -->|"call"| FUN_007e71a0_callee
    FUN_007e6870_callee["FUN_007e6870"]
    FUN_007d3e90 -->|"call"| FUN_007e6870_callee
    FUN_007e71a0_callee["FUN_007e71a0"]
    FUN_007d3e90 -->|"call"| FUN_007e71a0_callee
    FUN_007e6870_callee["FUN_007e6870"]
    FUN_007d3e90 -->|"call"| FUN_007e6870_callee
    FUN_007e71a0_callee["FUN_007e71a0"]
    FUN_007d3e90 -->|"call"| FUN_007e71a0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d3e90 -->|"call"| FUN_007d34f0_callee
    FUN_007e1aa0_callee["FUN_007e1aa0"]
    FUN_007d3e90 -->|"call"| FUN_007e1aa0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007d3e90 -->|"call"| FUN_007da850_callee
    FUN_007e19f0_callee["FUN_007e19f0"]
    FUN_007d3e90 -->|"call"| FUN_007e19f0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007d3e90 -->|"call"| FUN_007d2e10_callee
    FUN_007e1a70_callee["FUN_007e1a70"]
    FUN_007d3e90 -->|"call"| FUN_007e1a70_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d3e90 -->|"call"| FUN_007d34f0_callee
    FUN_007e1a70_callee["FUN_007e1a70"]
    FUN_007d3e90 -->|"call"| FUN_007e1a70_callee
    FUN_007e1410_callee["FUN_007e1410"]
    FUN_007d3e90 -->|"call"| FUN_007e1410_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d3e90 -->|"call"| FUN_007d34f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d4380` | `—` | `0x7d4380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007e7530` | `—` | `0x7e7530` | `0x7d3e9c` | No | No |  |
| `FUN_007e6870` | `—` | `0x7e6870` | `0x7d3ef2` | No | No |  |
| `FUN_007e71a0` | `—` | `0x7e71a0` | `0x7d3efb` | No | No |  |
| `FUN_007e6870` | `—` | `0x7e6870` | `0x7d3f55` | No | No |  |
| `FUN_007e71a0` | `—` | `0x7e71a0` | `0x7d3f5e` | No | No |  |
| `FUN_007e6870` | `—` | `0x7e6870` | `0x7d3fc6` | No | No |  |
| `FUN_007e71a0` | `—` | `0x7e71a0` | `0x7d3fcf` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d401b` | No | No |  |
| `FUN_007e1aa0` | `—` | `0x7e1aa0` | `0x7d405e` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7d406b` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7d4075` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7d4081` | No | No |  |
| `FUN_007e1a70` | `—` | `0x7e1a70` | `0x7d408a` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d40a3` | No | No |  |
| `FUN_007e1a70` | `—` | `0x7e1a70` | `0x7d40da` | No | No |  |
| `FUN_007e1410` | `—` | `0x7e1410` | `0x7d40f6` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d4118` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d4151` | No | No |  |
| `FUN_007e6fc0` | `—` | `0x7e6fc0` | `0x7d41dc` | No | No |  |
| `FUN_007decc0` | `—` | `0x7decc0` | `0x7d41fb` | No | No |  |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` | `0x7d420b` | No | No |  |
| `FUN_007e6b90` | `—` | `0x7e6b90` | `0x7d422d` | No | No |  |
| `FUN_007e6870` | `—` | `0x7e6870` | `0x7d424f` | No | No |  |
| `FUN_007e6870` | `—` | `0x7e6870` | `0x7d4280` | No | No |  |
| `FUN_007e6870` | `—` | `0x7e6870` | `0x7d4297` | No | No |  |
| `FUN_007e71a0` | `—` | `0x7e71a0` | `0x7d42a0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7d42c3` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d43b5` | FUN_007d4380 | — | UNCONDITIONAL_CALL | Yes | Yes |
