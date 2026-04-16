# Function: `FUN_00612716`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612716` |
| **Signature** | `undefined FUN_00612716(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x612716\n0x612742"]
    BB1["Block 1\n0x6129d1\n0x6129d1"]
    BB2["Block 2\n0x612881\n0x61289c"]
    BB3["Block 3\n0x6128a2\n0x6128ba"]
    BB4["Block 4\n0x612843\n0x61285e"]
    BB5["Block 5\n0x612864\n0x61287c"]
    BB6["Block 6\n0x61298d\n0x6129a8"]
    BB7["Block 7\n0x6129aa\n0x6129c1"]
    BB8["Block 8\n0x6128bf\n0x6128da"]
    BB9["Block 9\n0x6128ed\n0x6128ed"]
    BB10["Block 10\n0x6128dc\n0x6128eb"]
    BB11["Block 11\n0x6128ef\n0x6128fe"]
    BB12["Block 12\n0x612900\n0x612903"]
    BB13["Block 13\n0x61290c\n0x61291b"]
    BB14["Block 14\n0x612921\n0x61293b"]
    BB15["Block 15\n0x61294f\n0x612957"]
    BB16["Block 16\n0x612959\n0x61295c"]
    BB17["Block 17\n0x61293d\n0x612940"]
    BB18["Block 18\n0x61295e\n0x61295e"]
    BB19["Block 19\n0x612942\n0x612945"]
    BB20["Block 20\n0x612947\n0x61294d"]
    BB21["Block 21\n0x612964\n0x612966"]
    BB22["Block 22\n0x612905\n0x61290a"]
    BB23["Block 23\n0x612968\n0x61298b"]
    BB24["Block 24\n0x612807\n0x612822"]
    BB25["Block 25\n0x612828\n0x61283e"]
    BB26["Block 26\n0x6129c3\n0x6129cf"]
    BB27["Block 27\n0x612749\n0x612764"]
    BB28["Block 28\n0x612777\n0x612777"]
    BB29["Block 29\n0x612766\n0x612775"]
    BB30["Block 30\n0x612779\n0x612788"]
    BB31["Block 31\n0x61278a\n0x612791"]
    BB32["Block 32\n0x612797\n0x6127a9"]
    BB33["Block 33\n0x6127d3\n0x6127d9"]
    BB34["Block 34\n0x6127cc\n0x6127d1"]
    BB35["Block 35\n0x6127c5\n0x6127ca"]
    BB36["Block 36\n0x6127be\n0x6127c3"]
    BB37["Block 37\n0x6127b7\n0x6127bc"]
    BB38["Block 38\n0x6127b0\n0x6127b5"]
    BB39["Block 39\n0x6127df\n0x612802"]
    BB40["Block 40\n0x6129d5\n0x6129e6"]
    BB41["Block 41\n0x6129f9\n0x6129ff"]
    BB42["Block 42\n0x6129e8\n0x6129f7"]
    BB43["Block 43\n0x612a02\n0x612a1e"]
    BB44["Block 44\n0x612a24\n0x612a2e"]
    BB45["Block 45\n0x612acd\n0x612ae9"]
    BB46["Block 46\n0x612a34\n0x612a4e"]
    BB47["Block 47\n0x612a68\n0x612a68"]
    BB48["Block 48\n0x612a50\n0x612a66"]
    BB49["Block 49\n0x612a6a\n0x612a9c"]
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB40
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB40
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB40
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB40
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB40
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB40
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB40
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB40
    BB26 -->|"fallthrough"| BB40
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"switch case"| BB38
    BB32 -->|"switch case"| BB37
    BB32 -->|"switch case"| BB36
    BB32 -->|"switch case"| BB35
    BB32 -->|"switch case"| BB34
    BB32 -->|"switch case"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB40
    BB34 -->|"fallthrough"| BB39
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 24 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612716 | 0x612742 | 0 | 7 |
| 1 | 0x6129d1 | 0x6129d1 | 1 | 1 |
| 2 | 0x612881 | 0x61289c | 1 | 2 |
| 3 | 0x6128a2 | 0x6128ba | 1 | 1 |
| 4 | 0x612843 | 0x61285e | 1 | 2 |
| 5 | 0x612864 | 0x61287c | 1 | 1 |
| 6 | 0x61298d | 0x6129a8 | 1 | 2 |
| 7 | 0x6129aa | 0x6129c1 | 1 | 1 |
| 8 | 0x6128bf | 0x6128da | 1 | 2 |
| 9 | 0x6128ed | 0x6128ed | 1 | 1 |
| 10 | 0x6128dc | 0x6128eb | 1 | 1 |
| 11 | 0x6128ef | 0x6128fe | 2 | 2 |
| 12 | 0x612900 | 0x612903 | 1 | 2 |
| 13 | 0x61290c | 0x61291b | 2 | 2 |
| 14 | 0x612921 | 0x61293b | 1 | 2 |
| 15 | 0x61294f | 0x612957 | 1 | 2 |
| 16 | 0x612959 | 0x61295c | 1 | 2 |
| 17 | 0x61293d | 0x612940 | 1 | 2 |
| 18 | 0x61295e | 0x61295e | 3 | 1 |
| 19 | 0x612942 | 0x612945 | 1 | 2 |
| 20 | 0x612947 | 0x61294d | 1 | 1 |
| 21 | 0x612964 | 0x612966 | 4 | 2 |
| 22 | 0x612905 | 0x61290a | 1 | 1 |
| 23 | 0x612968 | 0x61298b | 2 | 1 |
| 24 | 0x612807 | 0x612822 | 1 | 2 |
| 25 | 0x612828 | 0x61283e | 1 | 1 |
| 26 | 0x6129c3 | 0x6129cf | 4 | 1 |
| 27 | 0x612749 | 0x612764 | 1 | 2 |
| 28 | 0x612777 | 0x612777 | 1 | 1 |
| 29 | 0x612766 | 0x612775 | 1 | 1 |
| 30 | 0x612779 | 0x612788 | 2 | 2 |
| 31 | 0x61278a | 0x612791 | 1 | 2 |
| 32 | 0x612797 | 0x6127a9 | 2 | 6 |
| 33 | 0x6127d3 | 0x6127d9 | 1 | 2 |
| 34 | 0x6127cc | 0x6127d1 | 1 | 1 |
| 35 | 0x6127c5 | 0x6127ca | 1 | 1 |
| 36 | 0x6127be | 0x6127c3 | 1 | 1 |
| 37 | 0x6127b7 | 0x6127bc | 1 | 1 |
| 38 | 0x6127b0 | 0x6127b5 | 1 | 1 |
| 39 | 0x6127df | 0x612802 | 6 | 1 |
| 40 | 0x6129d5 | 0x6129e6 | 12 | 2 |
| 41 | 0x6129f9 | 0x6129ff | 1 | 1 |
| 42 | 0x6129e8 | 0x6129f7 | 1 | 1 |
| 43 | 0x612a02 | 0x612a1e | 2 | 2 |
| 44 | 0x612a24 | 0x612a2e | 1 | 2 |
| 45 | 0x612acd | 0x612ae9 | 1 | 1 |
| 46 | 0x612a34 | 0x612a4e | 1 | 2 |
| 47 | 0x612a68 | 0x612a68 | 1 | 1 |
| 48 | 0x612a50 | 0x612a66 | 1 | 1 |
| 49 | 0x612a6a | 0x612a9c | 2 | 2 |
| 50 | 0x612ab2 | 0x612ab2 | 1 | 1 |
| 51 | 0x612a9e | 0x612ab0 | 1 | 1 |
| 52 | 0x612ab4 | 0x612acb | 2 | 1 |
| 53 | 0x612aec | 0x612af3 | 2 | 2 |
| 54 | 0x612af5 | 0x612af8 | 1 | 2 |
| 55 | 0x612afa | 0x612b59 | 1 | 1 |
| 56 | 0x612b5e | 0x612b65 | 3 | 2 |
| 57 | 0x612b6b | 0x612b77 | 1 | 2 |
| 58 | 0x612b7d | 0x612b8c | 1 | 1 |
| 59 | 0x612b90 | 0x612ba1 | 2 | 2 |
| 60 | 0x612ba3 | 0x612bac | 1 | 2 |
| 61 | 0x612bae | 0x612bb0 | 1 | 2 |
| 62 | 0x612bb2 | 0x612bba | 1 | 2 |
| 63 | 0x612bbc | 0x612bbc | 1 | 1 |
| 64 | 0x612bbf | 0x612bc4 | 2 | 2 |
| 65 | 0x612bcb | 0x612bcb | 1 | 1 |
| 66 | 0x612bc6 | 0x612bc9 | 1 | 1 |
| 67 | 0x612bce | 0x612bf6 | 2 | 2 |
| 68 | 0x612bf8 | 0x612c01 | 1 | 2 |
| 69 | 0x612c03 | 0x612c09 | 2 | 1 |
| 70 | 0x612c0d | 0x612c0f | 5 | 2 |
| 71 | 0x612c15 | 0x612c17 | 1 | 2 |
| 72 | 0x612c19 | 0x612c60 | 1 | 1 |
| 73 | 0x612c66 | 0x612c79 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_3c` | local | 4 |
| `fVar3` | local | 2 |
| `fVar4` | local | 24 |
| `iVar10` | local | 1 |
| `iVar11` | local | 4 |
| `iVar12` | local | 8 |
| `iVar5` | local | 13 |
| `iVar6` | local | 23 |
| `in_EAX` | local | 1 |
| `param_1` | param | 9 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar1` | local | 1 |
| `pfVar8` | local | 3 |
| `pfVar9` | local | 3 |
| `puStack_8` | local | 52 |
| `pvStack_c` | local | 53 |
| `uStack_16` | local | 51 |
| `uStack_2e` | local | 3 |
| `uStack_4` | local | 68 |
| `uVar2` | local | 1 |
| `uVar7` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | int |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4720, 8) |
| call_arg | callee: (ram, 0x5ddb70, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5e89b0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| call_arg | callee: (ram, 0x5e4720, 8) |
| call_arg | callee: (ram, 0x5ddc60, 8) |
| call_arg | callee: (ram, 0x5e4720, 8) |
| call_arg | callee: (ram, 0x5de340, 8) |
| call_arg | callee: (ram, 0x5e4720, 8) |
| call_arg | callee: (ram, 0x5de340, 8) |
| call_arg | callee: (ram, 0x5e4720, 8) |
| call_arg | callee: (ram, 0x5ddb70, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x5e89b0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| call_arg | callee: (ram, 0x5e4720, 8) |
| call_arg | callee: (ram, 0x5ddb70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x439a80, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00612716["FUN_00612716"]
    FUN_004018c3_caller["FUN_004018c3"]
    FUN_004018c3_caller --> FUN_00612716
    FUN_005e4720_callee["FUN_005e4720"]
    FUN_00612716 -->|"call"| FUN_005e4720_callee
    FUN_005ddb70_callee["FUN_005ddb70"]
    FUN_00612716 -->|"call"| FUN_005ddb70_callee
    _rand_callee["_rand"]
    FUN_00612716 -->|"call"| _rand_callee
    FUN_005e89b0_callee["FUN_005e89b0"]
    FUN_00612716 -->|"call"| FUN_005e89b0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00612716 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_00612716 -->|"call"| FUN_005e61f0_callee
    FUN_005e4720_callee["FUN_005e4720"]
    FUN_00612716 -->|"call"| FUN_005e4720_callee
    FUN_005ddc60_callee["FUN_005ddc60"]
    FUN_00612716 -->|"call"| FUN_005ddc60_callee
    FUN_005e4720_callee["FUN_005e4720"]
    FUN_00612716 -->|"call"| FUN_005e4720_callee
    FUN_005de340_callee["FUN_005de340"]
    FUN_00612716 -->|"call"| FUN_005de340_callee
    FUN_005e4720_callee["FUN_005e4720"]
    FUN_00612716 -->|"call"| FUN_005e4720_callee
    FUN_005de340_callee["FUN_005de340"]
    FUN_00612716 -->|"call"| FUN_005de340_callee
    FUN_005e4720_callee["FUN_005e4720"]
    FUN_00612716 -->|"call"| FUN_005e4720_callee
    FUN_005ddb70_callee["FUN_005ddb70"]
    FUN_00612716 -->|"call"| FUN_005ddb70_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00612716 -->|"call"| FUN_00407180_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00612716 -->|"call"| FUN_00407180_callee
    FUN_005e89b0_callee["FUN_005e89b0"]
    FUN_00612716 -->|"call"| FUN_005e89b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004018c3` | `—` | `0x4018c3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x61274e` | No | No |  |
| `FUN_005ddb70` | `—` | `0x5ddb70` | `0x61276e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x612797` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x6127e7` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x6127ef` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x6127fd` | No | No |  |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x61280c` | No | No |  |
| `FUN_005ddc60` | `—` | `0x5ddc60` | `0x61282f` | No | No |  |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x612848` | No | No |  |
| `FUN_005de340` | `—` | `0x5de340` | `0x61286d` | No | No |  |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x612886` | No | No |  |
| `FUN_005de340` | `—` | `0x5de340` | `0x6128ab` | No | No |  |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x6128c4` | No | No |  |
| `FUN_005ddb70` | `—` | `0x5ddb70` | `0x6128e4` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x612910` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x612925` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x612970` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x612978` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x612986` | No | No |  |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x612992` | No | No |  |
| `FUN_005ddb70` | `—` | `0x5ddb70` | `0x6129b2` | No | No |  |
| `FUN_00439a80` | `—` | `0x439a80` | `0x612a0a` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x612a10` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x612a36` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x612a54` | No | No |  |
| `FUN_00460c80` | `—` | `0x460c80` | `0x612a61` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x612a7f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x612a86` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x612aab` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x612ac6` | No | No |  |
| `FUN_00673d00` | `—` | `0x673d00` | `0x612ad4` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x612ae4` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x612afb` | No | No |  |
| `FUN_004aedf0` | `—` | `0x4aedf0` | `0x612b08` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x612b2c` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x612b35` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x612b44` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x612b4c` | No | No |  |
| `FUN_004aeea0` | `—` | `0x4aeea0` | `0x612b59` | No | No |  |
| `FUN_004af820` | `—` | `0x4af820` | `0x612c1e` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x612c4b` | No | No |  |
| `FUN_004af890` | `—` | `0x4af890` | `0x612c60` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 797 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4018c9` | FUN_004018c3 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
