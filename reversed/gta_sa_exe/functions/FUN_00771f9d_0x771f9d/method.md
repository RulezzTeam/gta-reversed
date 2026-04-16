# Function: `FUN_00771f9d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x771f9d` |
| **Signature** | `undefined FUN_00771f9d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 114 | **Edges:** 184

```mermaid
flowchart TD
    BB0["Block 0\n0x771f9d\n0x771fac"]
    BB1["Block 1\n0x77252d\n0x772530"]
    BB2["Block 2\n0x771fb2\n0x771fbd"]
    BB3["Block 3\n0x771fbd\n0x771fbd"]
    BB4["Block 4\n0x771fbf\n0x771fc7"]
    BB5["Block 5\n0x772004\n0x772530"]
    BB6["Block 6\n0x771fc9\n0x771fe8"]
    BB7["Block 7\n0x771fea\n0x771ffd"]
    BB8["Block 8\n0x77248c\n0x772496"]
    BB9["Block 9\n0x772498\n0x7724a3"]
    BB10["Block 10\n0x772468\n0x772472"]
    BB11["Block 11\n0x772474\n0x772483"]
    BB12["Block 12\n0x772458\n0x77245e"]
    BB13["Block 13\n0x772439\n0x77244e"]
    BB14["Block 14\n0x772450\n0x772456"]
    BB15["Block 15\n0x772461\n0x772461"]
    BB16["Block 16\n0x77241a\n0x77242f"]
    BB17["Block 17\n0x772431\n0x772437"]
    BB18["Block 18\n0x772463\n0x772466"]
    BB19["Block 19\n0x77240c\n0x772415"]
    BB20["Block 20\n0x7723d8\n0x7723e2"]
    BB21["Block 21\n0x7723f3\n0x7723f3"]
    BB22["Block 22\n0x7723e4\n0x7723f1"]
    BB23["Block 23\n0x7723f5\n0x772407"]
    BB24["Block 24\n0x7723a0\n0x7723aa"]
    BB25["Block 25\n0x7723bb\n0x7723bb"]
    BB26["Block 26\n0x7723ac\n0x7723b9"]
    BB27["Block 27\n0x7723bd\n0x7723d3"]
    BB28["Block 28\n0x77237a\n0x772384"]
    BB29["Block 29\n0x77238a\n0x77239b"]
    BB30["Block 30\n0x7724a5\n0x7724a5"]
    BB31["Block 31\n0x77234d\n0x772357"]
    BB32["Block 32\n0x77236b\n0x77236b"]
    BB33["Block 33\n0x772359\n0x772369"]
    BB34["Block 34\n0x77236d\n0x772375"]
    BB35["Block 35\n0x772313\n0x772325"]
    BB36["Block 36\n0x772335\n0x772338"]
    BB37["Block 37\n0x77233e\n0x772348"]
    BB38["Block 38\n0x772327\n0x772330"]
    BB39["Block 39\n0x77230e\n0x772311"]
    BB40["Block 40\n0x7722fa\n0x7722fa"]
    BB41["Block 41\n0x7722fb\n0x772309"]
    BB42["Block 42\n0x7724a7\n0x7724aa"]
    BB43["Block 43\n0x7722ae\n0x7722b7"]
    BB44["Block 44\n0x7722e4\n0x7722f5"]
    BB45["Block 45\n0x7722b9\n0x7722df"]
    BB46["Block 46\n0x772245\n0x772252"]
    BB47["Block 47\n0x772260\n0x772266"]
    BB48["Block 48\n0x772268\n0x77226b"]
    BB49["Block 49\n0x7722a2\n0x7722ac"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"switch case"| BB46
    BB7 -->|"switch case"| BB43
    BB7 -->|"switch case"| BB40
    BB7 -->|"switch case"| BB39
    BB7 -->|"switch case"| BB35
    BB7 -->|"switch case"| BB31
    BB7 -->|"switch case"| BB28
    BB7 -->|"switch case"| BB24
    BB7 -->|"switch case"| BB20
    BB7 -->|"switch case"| BB19
    BB7 -->|"switch case"| BB16
    BB7 -->|"switch case"| BB13
    BB7 -->|"switch case"| BB12
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB30
    BB9 -->|"fallthrough"| BB42
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB30
    BB11 -->|"fallthrough"| BB42
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB42
    BB30 -->|"fallthrough"| BB42
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 64 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x771f9d | 0x771fac | 0 | 2 |
| 1 | 0x77252d | 0x772530 | 1 | 0 |
| 2 | 0x771fb2 | 0x771fbd | 1 | 1 |
| 3 | 0x771fbd | 0x771fbd | 2 | 2 |
| 4 | 0x771fbf | 0x771fc7 | 1 | 2 |
| 5 | 0x772004 | 0x772530 | 1 | 0 |
| 6 | 0x771fc9 | 0x771fe8 | 1 | 1 |
| 7 | 0x771fea | 0x771ffd | 1 | 28 |
| 8 | 0x77248c | 0x772496 | 1 | 2 |
| 9 | 0x772498 | 0x7724a3 | 1 | 1 |
| 10 | 0x772468 | 0x772472 | 1 | 2 |
| 11 | 0x772474 | 0x772483 | 1 | 1 |
| 12 | 0x772458 | 0x77245e | 1 | 1 |
| 13 | 0x772439 | 0x77244e | 1 | 2 |
| 14 | 0x772450 | 0x772456 | 1 | 1 |
| 15 | 0x772461 | 0x772461 | 3 | 1 |
| 16 | 0x77241a | 0x77242f | 1 | 2 |
| 17 | 0x772431 | 0x772437 | 1 | 1 |
| 18 | 0x772463 | 0x772466 | 3 | 1 |
| 19 | 0x77240c | 0x772415 | 1 | 1 |
| 20 | 0x7723d8 | 0x7723e2 | 1 | 2 |
| 21 | 0x7723f3 | 0x7723f3 | 1 | 1 |
| 22 | 0x7723e4 | 0x7723f1 | 1 | 1 |
| 23 | 0x7723f5 | 0x772407 | 2 | 1 |
| 24 | 0x7723a0 | 0x7723aa | 1 | 2 |
| 25 | 0x7723bb | 0x7723bb | 1 | 1 |
| 26 | 0x7723ac | 0x7723b9 | 1 | 1 |
| 27 | 0x7723bd | 0x7723d3 | 2 | 1 |
| 28 | 0x77237a | 0x772384 | 1 | 2 |
| 29 | 0x77238a | 0x77239b | 1 | 1 |
| 30 | 0x7724a5 | 0x7724a5 | 3 | 1 |
| 31 | 0x77234d | 0x772357 | 1 | 2 |
| 32 | 0x77236b | 0x77236b | 1 | 1 |
| 33 | 0x772359 | 0x772369 | 1 | 1 |
| 34 | 0x77236d | 0x772375 | 2 | 1 |
| 35 | 0x772313 | 0x772325 | 1 | 2 |
| 36 | 0x772335 | 0x772338 | 1 | 2 |
| 37 | 0x77233e | 0x772348 | 1 | 1 |
| 38 | 0x772327 | 0x772330 | 1 | 1 |
| 39 | 0x77230e | 0x772311 | 1 | 1 |
| 40 | 0x7722fa | 0x7722fa | 1 | 1 |
| 41 | 0x7722fb | 0x772309 | 2 | 1 |
| 42 | 0x7724a7 | 0x7724aa | 5 | 1 |
| 43 | 0x7722ae | 0x7722b7 | 1 | 2 |
| 44 | 0x7722e4 | 0x7722f5 | 1 | 1 |
| 45 | 0x7722b9 | 0x7722df | 1 | 1 |
| 46 | 0x772245 | 0x772252 | 1 | 2 |
| 47 | 0x772260 | 0x772266 | 1 | 2 |
| 48 | 0x772268 | 0x77226b | 1 | 2 |
| 49 | 0x7722a2 | 0x7722ac | 2 | 1 |
| 50 | 0x77226d | 0x772270 | 1 | 2 |
| 51 | 0x772296 | 0x77229d | 1 | 1 |
| 52 | 0x772272 | 0x772277 | 1 | 1 |
| 53 | 0x772254 | 0x77225e | 1 | 1 |
| 54 | 0x7721c2 | 0x7721cd | 1 | 2 |
| 55 | 0x772239 | 0x772240 | 1 | 1 |
| 56 | 0x7721cf | 0x7721d4 | 1 | 2 |
| 57 | 0x77222d | 0x772234 | 1 | 1 |
| 58 | 0x7721d6 | 0x7721db | 1 | 2 |
| 59 | 0x772221 | 0x772228 | 1 | 1 |
| 60 | 0x7721dd | 0x7721e2 | 1 | 2 |
| 61 | 0x772215 | 0x77221c | 1 | 1 |
| 62 | 0x7721e4 | 0x7721e9 | 1 | 2 |
| 63 | 0x7721eb | 0x7721f0 | 1 | 2 |
| 64 | 0x772209 | 0x772213 | 2 | 1 |
| 65 | 0x7721f2 | 0x7721f7 | 1 | 2 |
| 66 | 0x7721fd | 0x772204 | 1 | 1 |
| 67 | 0x77219c | 0x7721a5 | 1 | 2 |
| 68 | 0x7721a7 | 0x7721b1 | 1 | 1 |
| 69 | 0x7721b6 | 0x7721bd | 1 | 1 |
| 70 | 0x772150 | 0x772159 | 1 | 2 |
| 71 | 0x772186 | 0x772197 | 1 | 1 |
| 72 | 0x77215b | 0x772181 | 1 | 1 |
| 73 | 0x772118 | 0x772127 | 1 | 2 |
| 74 | 0x77212d | 0x77212d | 1 | 1 |
| 75 | 0x772130 | 0x772149 | 2 | 2 |
| 76 | 0x7720d1 | 0x7720db | 1 | 2 |
| 77 | 0x7720dd | 0x7720e3 | 1 | 1 |
| 78 | 0x7720e6 | 0x7720ef | 2 | 2 |
| 79 | 0x7720f5 | 0x7720f5 | 1 | 1 |
| 80 | 0x7720f8 | 0x772111 | 2 | 2 |
| 81 | 0x77209a | 0x7720a6 | 1 | 2 |
| 82 | 0x7720a8 | 0x7720ab | 1 | 2 |
| 83 | 0x7720ad | 0x7720b0 | 2 | 2 |
| 84 | 0x7720b2 | 0x7720b5 | 1 | 2 |
| 85 | 0x7720c5 | 0x7720cf | 2 | 1 |
| 86 | 0x7720b7 | 0x7720ba | 2 | 1 |
| 87 | 0x772061 | 0x77206d | 1 | 2 |
| 88 | 0x77206f | 0x772072 | 1 | 2 |
| 89 | 0x772088 | 0x77208d | 2 | 1 |
| 90 | 0x77227f | 0x772291 | 8 | 1 |
| 91 | 0x772074 | 0x772074 | 1 | 1 |
| 92 | 0x772059 | 0x77205f | 1 | 1 |
| 93 | 0x77207b | 0x772083 | 2 | 1 |
| 94 | 0x772044 | 0x772047 | 1 | 2 |
| 95 | 0x772049 | 0x77204f | 1 | 1 |
| 96 | 0x77202c | 0x77203f | 1 | 1 |
| 97 | 0x772024 | 0x772027 | 1 | 1 |
| 98 | 0x7720bd | 0x7720c0 | 3 | 1 |
| 99 | 0x772052 | 0x772054 | 3 | 1 |
| 100 | 0x7724af | 0x7724b7 | 29 | 2 |
| 101 | 0x7724b9 | 0x7724bf | 2 | 2 |
| 102 | 0x7724c1 | 0x7724c5 | 1 | 1 |
| 103 | 0x7724c7 | 0x7724d1 | 2 | 2 |
| 104 | 0x7724d3 | 0x7724d6 | 2 | 2 |
| 105 | 0x7724e6 | 0x7724f0 | 1 | 2 |
| 106 | 0x772504 | 0x772504 | 1 | 1 |
| 107 | 0x7724f2 | 0x772502 | 1 | 1 |
| 108 | 0x772506 | 0x772508 | 2 | 2 |
| 109 | 0x772529 | 0x772529 | 1 | 1 |
| 110 | 0x77250a | 0x772527 | 1 | 1 |
| 111 | 0x7724d8 | 0x7724da | 1 | 2 |
| 112 | 0x7724dc | 0x7724e4 | 1 | 1 |
| 113 | 0x77252d | 0x772530 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apuStack_48` | local | 82 |
| `dVar1` | local | 8 |
| `iVar7` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pcVar10` | local | 9 |
| `puVar2` | local | 6 |
| `puVar4` | local | 10 |
| `puVar5` | local | 52 |
| `puVar9` | local | 13 |
| `pvVar6` | local | 7 |
| `uStack_8` | local | 55 |
| `uVar3` | local | 2 |
| `uVar8` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f69, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x770859, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7705fa, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00771f9d["FUN_00771f9d"]
    None_callee[""]
    FUN_00771f9d --->|"indirect"| None_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00771f9d -->|"call"| FUN_0076eb84_callee
    FUN_00781f69_callee["FUN_00781f69"]
    FUN_00771f9d -->|"call"| FUN_00781f69_callee
    FUN_00770859_callee["FUN_00770859"]
    FUN_00771f9d -->|"call"| FUN_00770859_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00771f9d -->|"call"| FUN_0076eb84_callee
    FUN_007705fa_callee["FUN_007705fa"]
    FUN_00771f9d -->|"call"| FUN_007705fa_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00771f9d -->|"call"| FUN_0076eb84_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00771f9d -->|"call"| FUN_0076eb84_callee
    FUN_007706ad_callee["FUN_007706ad"]
    FUN_00771f9d -->|"call"| FUN_007706ad_callee
    FUN_00771a47_callee["FUN_00771a47"]
    FUN_00771f9d -->|"call"| FUN_00771a47_callee
    operator_new_callee["operator_new"]
    FUN_00771f9d -->|"call"| operator_new_callee
    FUN_00784a6d_callee["FUN_00784a6d"]
    FUN_00771f9d -->|"call"| FUN_00784a6d_callee
    FUN_0076fc31_callee["FUN_0076fc31"]
    FUN_00771f9d -->|"call"| FUN_0076fc31_callee
    operator_new_callee["operator_new"]
    FUN_00771f9d -->|"call"| operator_new_callee
    FUN_00784a6d_callee["FUN_00784a6d"]
    FUN_00771f9d -->|"call"| FUN_00784a6d_callee
    operator_new_callee["operator_new"]
    FUN_00771f9d -->|"call"| operator_new_callee
    FUN_0078219e_callee["FUN_0078219e"]
    FUN_00771f9d -->|"call"| FUN_0078219e_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x771fe3` | Yes | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x772010` | No | No |  |
| `FUN_00781f69` | `—` | `0x781f69` | `0x772032` | No | No |  |
| `FUN_00770859` | `—` | `0x770859` | `0x77207e` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x77216b` | No | No |  |
| `FUN_007705fa` | `—` | `0x7705fa` | `0x77218f` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x772282` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x7722c9` | No | No |  |
| `FUN_007706ad` | `—` | `0x7706ad` | `0x7722ed` | No | No |  |
| `FUN_00771a47` | `—` | `0x771a47` | `0x772304` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77234f` | No | No |  |
| `FUN_00784a6d` | `—` | `0x784a6d` | `0x772362` | No | No |  |
| `FUN_0076fc31` | `—` | `0x76fc31` | `0x772370` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77237c` | No | No |  |
| `FUN_00784a6d` | `—` | `0x784a6d` | `0x772396` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7723a2` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x7723b2` | No | No |  |
| `FUN_0076fc31` | `—` | `0x76fc31` | `0x7723c0` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7723da` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x7723ea` | No | No |  |
| `FUN_0076fc31` | `—` | `0x76fc31` | `0x7723f8` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77246a` | No | No |  |
| `FUN_007848de` | `—` | `0x7848de` | `0x772483` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77248e` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x77249e` | No | No |  |
| `FUN_0076fc31` | `—` | `0x76fc31` | `0x7724aa` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7724c5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7724e2` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7724e8` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x7724fd` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x772516` | No | No |  |
