# Function: `FUN_00797168`

| Property | Value |
| -------- | ----- |
| **Address** | `0x797168` |
| **Signature** | `undefined FUN_00797168(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 137

```mermaid
flowchart TD
    BB0["Block 0\n0x797168\n0x79717c"]
    BB1["Block 1\n0x79717e\n0x797182"]
    BB2["Block 2\n0x797184\n0x797189"]
    BB3["Block 3\n0x79718b\n0x79718f"]
    BB4["Block 4\n0x797191\n0x797196"]
    BB5["Block 5\n0x797198\n0x79719c"]
    BB6["Block 6\n0x79719e\n0x79752c"]
    BB7["Block 7\n0x7971a5\n0x7971ab"]
    BB8["Block 8\n0x7971ad\n0x7971bf"]
    BB9["Block 9\n0x7971b7\n0x7971bd"]
    BB10["Block 10\n0x7971c2\n0x7971c4"]
    BB11["Block 11\n0x7971ce\n0x7971ce"]
    BB12["Block 12\n0x7971c6\n0x7971cc"]
    BB13["Block 13\n0x7971d1\n0x7971d3"]
    BB14["Block 14\n0x7971dd\n0x7971dd"]
    BB15["Block 15\n0x7971d5\n0x7971db"]
    BB16["Block 16\n0x7971e0\n0x7971f9"]
    BB17["Block 17\n0x797211\n0x797211"]
    BB18["Block 18\n0x7971fb\n0x79720f"]
    BB19["Block 19\n0x797214\n0x797219"]
    BB20["Block 20\n0x79721b\n0x797227"]
    BB21["Block 21\n0x797229\n0x797229"]
    BB22["Block 22\n0x797250\n0x79726b"]
    BB23["Block 23\n0x79726d\n0x797272"]
    BB24["Block 24\n0x797274\n0x797278"]
    BB25["Block 25\n0x79727a\n0x797280"]
    BB26["Block 26\n0x7972a8\n0x7972b2"]
    BB27["Block 27\n0x7972b4\n0x7972d6"]
    BB28["Block 28\n0x797282\n0x79728a"]
    BB29["Block 29\n0x7972db\n0x7972db"]
    BB30["Block 30\n0x79728c\n0x7972a6"]
    BB31["Block 31\n0x7972de\n0x7972e1"]
    BB32["Block 32\n0x7972e7\n0x7972f7"]
    BB33["Block 33\n0x7972f9\n0x7972fe"]
    BB34["Block 34\n0x79722e\n0x79723c"]
    BB35["Block 35\n0x797303\n0x797306"]
    BB36["Block 36\n0x797308\n0x79731f"]
    BB37["Block 37\n0x797325\n0x79732f"]
    BB38["Block 38\n0x797345\n0x797345"]
    BB39["Block 39\n0x797331\n0x797343"]
    BB40["Block 40\n0x797347\n0x79734f"]
    BB41["Block 41\n0x797355\n0x79735f"]
    BB42["Block 42\n0x797371\n0x797371"]
    BB43["Block 43\n0x797361\n0x79736f"]
    BB44["Block 44\n0x797373\n0x797378"]
    BB45["Block 45\n0x79737e\n0x797383"]
    BB46["Block 46\n0x797385\n0x797396"]
    BB47["Block 47\n0x79739c\n0x7973ab"]
    BB48["Block 48\n0x7973b9\n0x7973b9"]
    BB49["Block 49\n0x7973ad\n0x7973b7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB34
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB34
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 38 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x797168 | 0x79717c | 0 | 2 |
| 1 | 0x79717e | 0x797182 | 1 | 2 |
| 2 | 0x797184 | 0x797189 | 2 | 2 |
| 3 | 0x79718b | 0x79718f | 1 | 2 |
| 4 | 0x797191 | 0x797196 | 2 | 2 |
| 5 | 0x797198 | 0x79719c | 1 | 2 |
| 6 | 0x79719e | 0x79752c | 3 | 0 |
| 7 | 0x7971a5 | 0x7971ab | 2 | 2 |
| 8 | 0x7971ad | 0x7971bf | 1 | 1 |
| 9 | 0x7971b7 | 0x7971bd | 1 | 1 |
| 10 | 0x7971c2 | 0x7971c4 | 2 | 2 |
| 11 | 0x7971ce | 0x7971ce | 1 | 1 |
| 12 | 0x7971c6 | 0x7971cc | 1 | 1 |
| 13 | 0x7971d1 | 0x7971d3 | 2 | 2 |
| 14 | 0x7971dd | 0x7971dd | 1 | 1 |
| 15 | 0x7971d5 | 0x7971db | 1 | 1 |
| 16 | 0x7971e0 | 0x7971f9 | 2 | 2 |
| 17 | 0x797211 | 0x797211 | 1 | 1 |
| 18 | 0x7971fb | 0x79720f | 1 | 1 |
| 19 | 0x797214 | 0x797219 | 2 | 2 |
| 20 | 0x79721b | 0x797227 | 1 | 2 |
| 21 | 0x797229 | 0x797229 | 1 | 1 |
| 22 | 0x797250 | 0x79726b | 1 | 2 |
| 23 | 0x79726d | 0x797272 | 1 | 1 |
| 24 | 0x797274 | 0x797278 | 1 | 2 |
| 25 | 0x79727a | 0x797280 | 1 | 2 |
| 26 | 0x7972a8 | 0x7972b2 | 1 | 2 |
| 27 | 0x7972b4 | 0x7972d6 | 1 | 1 |
| 28 | 0x797282 | 0x79728a | 1 | 2 |
| 29 | 0x7972db | 0x7972db | 2 | 1 |
| 30 | 0x79728c | 0x7972a6 | 1 | 1 |
| 31 | 0x7972de | 0x7972e1 | 3 | 2 |
| 32 | 0x7972e7 | 0x7972f7 | 2 | 2 |
| 33 | 0x7972f9 | 0x7972fe | 1 | 1 |
| 34 | 0x79722e | 0x79723c | 3 | 1 |
| 35 | 0x797303 | 0x797306 | 1 | 2 |
| 36 | 0x797308 | 0x79731f | 1 | 2 |
| 37 | 0x797325 | 0x79732f | 2 | 2 |
| 38 | 0x797345 | 0x797345 | 1 | 1 |
| 39 | 0x797331 | 0x797343 | 1 | 1 |
| 40 | 0x797347 | 0x79734f | 2 | 2 |
| 41 | 0x797355 | 0x79735f | 1 | 2 |
| 42 | 0x797371 | 0x797371 | 1 | 1 |
| 43 | 0x797361 | 0x79736f | 1 | 1 |
| 44 | 0x797373 | 0x797378 | 2 | 2 |
| 45 | 0x79737e | 0x797383 | 1 | 2 |
| 46 | 0x797385 | 0x797396 | 1 | 2 |
| 47 | 0x79739c | 0x7973ab | 2 | 2 |
| 48 | 0x7973b9 | 0x7973b9 | 1 | 1 |
| 49 | 0x7973ad | 0x7973b7 | 1 | 1 |
| 50 | 0x7973bb | 0x7973c0 | 2 | 2 |
| 51 | 0x7973c6 | 0x7973c9 | 1 | 2 |
| 52 | 0x7973cb | 0x7973d1 | 1 | 2 |
| 53 | 0x7973d3 | 0x7973e1 | 1 | 2 |
| 54 | 0x7973f3 | 0x7973f6 | 2 | 1 |
| 55 | 0x7973e3 | 0x7973f1 | 1 | 1 |
| 56 | 0x7973fb | 0x797407 | 2 | 2 |
| 57 | 0x79740d | 0x797417 | 2 | 2 |
| 58 | 0x797429 | 0x797429 | 1 | 1 |
| 59 | 0x797419 | 0x797427 | 1 | 1 |
| 60 | 0x79742b | 0x797433 | 2 | 2 |
| 61 | 0x797439 | 0x79743e | 1 | 2 |
| 62 | 0x797440 | 0x797457 | 1 | 2 |
| 63 | 0x79745d | 0x797467 | 2 | 2 |
| 64 | 0x797475 | 0x797475 | 1 | 1 |
| 65 | 0x797469 | 0x797473 | 1 | 1 |
| 66 | 0x797477 | 0x79747f | 2 | 2 |
| 67 | 0x797485 | 0x797488 | 1 | 2 |
| 68 | 0x79748a | 0x797490 | 1 | 2 |
| 69 | 0x797496 | 0x7974a4 | 1 | 2 |
| 70 | 0x79752f | 0x797537 | 2 | 1 |
| 71 | 0x7974aa | 0x7974b3 | 1 | 1 |
| 72 | 0x7974b8 | 0x7974ca | 2 | 2 |
| 73 | 0x79723f | 0x797246 | 12 | 1 |
| 74 | 0x797248 | 0x79724b | 2 | 1 |
| 75 | 0x7974d0 | 0x7974df | 2 | 1 |
| 76 | 0x7974e4 | 0x7974e9 | 2 | 2 |
| 77 | 0x7974eb | 0x7974ef | 1 | 1 |
| 78 | 0x7974f1 | 0x7974f7 | 2 | 2 |
| 79 | 0x7974f9 | 0x7974fc | 1 | 2 |
| 80 | 0x7974fe | 0x797500 | 1 | 2 |
| 81 | 0x797502 | 0x797508 | 1 | 1 |
| 82 | 0x79750a | 0x797510 | 4 | 2 |
| 83 | 0x797512 | 0x797515 | 1 | 2 |
| 84 | 0x797517 | 0x797519 | 1 | 2 |
| 85 | 0x79751b | 0x79751d | 1 | 2 |
| 86 | 0x79751f | 0x797523 | 1 | 1 |
| 87 | 0x797529 | 0x79752c | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_1c` | local | 63 |
| `iStack_8` | local | 9 |
| `iVar3` | local | 7 |
| `iVar4` | local | 12 |
| `in_ECX` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar8` | local | 4 |
| `piStack_14` | local | 63 |
| `piStack_18` | local | 63 |
| `piStack_20` | local | 61 |
| `piStack_24` | local | 61 |
| `piVar6` | local | 2 |
| `puStack_10` | local | 61 |
| `puStack_c` | local | 63 |
| `puVar1` | local | 1 |
| `pvVar2` | local | 8 |
| `uStack_28` | local | 3 |
| `uVar5` | local | 9 |
| `uVar7` | local | 2 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (ram, 0x79279c, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x794287, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78283c, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x78283c, 8) |
| call_arg | callee: (ram, 0x793eb2, 8) |
| call_arg | callee: (ram, 0x796f1a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x792897, 8) |
| call_arg | callee: (ram, 0x796f1a, 8) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00797168["FUN_00797168"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00797168
    operator_new_callee["operator_new"]
    FUN_00797168 -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_00797168 -->|"call"| FUN_00783021_callee
    FUN_0079279c_callee["FUN_0079279c"]
    FUN_00797168 -->|"call"| FUN_0079279c_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_00797168 -->|"call"| FUN_007921dc_callee
    None_callee[""]
    FUN_00797168 --->|"indirect"| None_callee
    FUN_00794287_callee["FUN_00794287"]
    FUN_00797168 -->|"call"| FUN_00794287_callee
    operator_new_callee["operator_new"]
    FUN_00797168 -->|"call"| operator_new_callee
    FUN_0078283c_callee["FUN_0078283c"]
    FUN_00797168 -->|"call"| FUN_0078283c_callee
    operator_new_callee["operator_new"]
    FUN_00797168 -->|"call"| operator_new_callee
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_00797168 -->|"call"| FUN_0079280e_callee
    FUN_0078283c_callee["FUN_0078283c"]
    FUN_00797168 -->|"call"| FUN_0078283c_callee
    FUN_00793eb2_callee["FUN_00793eb2"]
    FUN_00797168 -->|"call"| FUN_00793eb2_callee
    FUN_00796f1a_callee["FUN_00796f1a"]
    FUN_00797168 -->|"call"| FUN_00796f1a_callee
    operator_new_callee["operator_new"]
    FUN_00797168 -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_00797168 -->|"call"| FUN_00783021_callee
    operator_new_callee["operator_new"]
    FUN_00797168 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_00797168 -->|"call"| FUN_00781fab_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7971f1` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x797207` | No | No |  |
| `FUN_0079279c` | `—` | `0x79279c` | `0x797220` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x797237` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x797246` | Yes | No |  |
| `FUN_00794287` | `—` | `0x794287` | `0x797264` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x797282` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x79729e` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7972a8` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x7972be` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x7972cb` | No | No |  |
| `FUN_00793eb2` | `—` | `0x793eb2` | `0x7972f0` | No | No |  |
| `FUN_00796f1a` | `—` | `0x796f1a` | `0x797312` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x797327` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x79733c` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x797357` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79736a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x797387` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79739e` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x7973b2` | No | No |  |
| `FUN_00792897` | `—` | `0x792897` | `0x7973da` | No | No |  |
| `FUN_00796f1a` | `—` | `0x796f1a` | `0x7973ec` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x7973f6` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79740f` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x797422` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x797442` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79745f` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79746e` | No | No |  |
| `FUN_00792897` | `—` | `0x792897` | `0x79749d` | No | No |  |
| `FUN_00796f1a` | `—` | `0x796f1a` | `0x7974b3` | No | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x7974d4` | No | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x7974df` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7974ef` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x797508` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x797523` | Yes | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x797532` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b816` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
