# Function: `FUN_00626fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x626fc0` |
| **Signature** | `undefined FUN_00626fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x626fc0\n0x627010"]
    BB1["Block 1\n0x6274b7\n0x6274bd"]
    BB2["Block 2\n0x6274c6\n0x6274cf"]
    BB3["Block 3\n0x627508\n0x627517"]
    BB4["Block 4\n0x627519\n0x627519"]
    BB5["Block 5\n0x62751d\n0x627535"]
    BB6["Block 6\n0x627551\n0x627551"]
    BB7["Block 7\n0x627537\n0x62754f"]
    BB8["Block 8\n0x627553\n0x627591"]
    BB9["Block 9\n0x627593\n0x6275a7"]
    BB10["Block 10\n0x6274d1\n0x6274e9"]
    BB11["Block 11\n0x6274ff\n0x627503"]
    BB12["Block 12\n0x6274eb\n0x6274fa"]
    BB13["Block 13\n0x6275ac\n0x6275cf"]
    BB14["Block 14\n0x6275bb\n0x6275cf"]
    BB15["Block 15\n0x627016\n0x627016"]
    BB16["Block 16\n0x62701c\n0x627022"]
    BB17["Block 17\n0x6270ab\n0x6270fa"]
    BB18["Block 18\n0x627100\n0x6275cf"]
    BB19["Block 19\n0x6275bb\n0x6275cf"]
    BB20["Block 20\n0x627028\n0x627029"]
    BB21["Block 21\n0x627073\n0x62708b"]
    BB22["Block 22\n0x62708d\n0x6275cf"]
    BB23["Block 23\n0x6275bb\n0x6275cf"]
    BB24["Block 24\n0x62702b\n0x627031"]
    BB25["Block 25\n0x627037\n0x62704f"]
    BB26["Block 26\n0x627051\n0x6275cf"]
    BB27["Block 27\n0x6275bb\n0x6275cf"]
    BB28["Block 28\n0x6275bb\n0x6275cf"]
    BB29["Block 29\n0x627110\n0x62711a"]
    BB30["Block 30\n0x62711c\n0x62712e"]
    BB31["Block 31\n0x627130\n0x627130"]
    BB32["Block 32\n0x627136\n0x627145"]
    BB33["Block 33\n0x627192\n0x6271a1"]
    BB34["Block 34\n0x627389\n0x6273bb"]
    BB35["Block 35\n0x6271a7\n0x6271af"]
    BB36["Block 36\n0x6271b1\n0x6271b1"]
    BB37["Block 37\n0x6271b4\n0x6271bc"]
    BB38["Block 38\n0x6271c3\n0x6271c3"]
    BB39["Block 39\n0x6271be\n0x6271c1"]
    BB40["Block 40\n0x6271c6\n0x62720d"]
    BB41["Block 41\n0x627214\n0x627214"]
    BB42["Block 42\n0x62720f\n0x627212"]
    BB43["Block 43\n0x627217\n0x627236"]
    BB44["Block 44\n0x62723d\n0x62723d"]
    BB45["Block 45\n0x627238\n0x62723b"]
    BB46["Block 46\n0x627240\n0x627261"]
    BB47["Block 47\n0x627268\n0x627268"]
    BB48["Block 48\n0x627263\n0x627266"]
    BB49["Block 49\n0x62726b\n0x627289"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB28
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x626fc0 | 0x627010 | 0 | 2 |
| 1 | 0x6274b7 | 0x6274bd | 1 | 2 |
| 2 | 0x6274c6 | 0x6274cf | 1 | 2 |
| 3 | 0x627508 | 0x627517 | 1 | 2 |
| 4 | 0x627519 | 0x627519 | 1 | 1 |
| 5 | 0x62751d | 0x627535 | 2 | 2 |
| 6 | 0x627551 | 0x627551 | 1 | 1 |
| 7 | 0x627537 | 0x62754f | 1 | 1 |
| 8 | 0x627553 | 0x627591 | 2 | 2 |
| 9 | 0x627593 | 0x6275a7 | 1 | 1 |
| 10 | 0x6274d1 | 0x6274e9 | 1 | 2 |
| 11 | 0x6274ff | 0x627503 | 1 | 1 |
| 12 | 0x6274eb | 0x6274fa | 1 | 1 |
| 13 | 0x6275ac | 0x6275cf | 4 | 0 |
| 14 | 0x6275bb | 0x6275cf | 1 | 0 |
| 15 | 0x627016 | 0x627016 | 1 | 2 |
| 16 | 0x62701c | 0x627022 | 1 | 2 |
| 17 | 0x6270ab | 0x6270fa | 1 | 2 |
| 18 | 0x627100 | 0x6275cf | 1 | 0 |
| 19 | 0x6275bb | 0x6275cf | 1 | 0 |
| 20 | 0x627028 | 0x627029 | 1 | 2 |
| 21 | 0x627073 | 0x62708b | 1 | 2 |
| 22 | 0x62708d | 0x6275cf | 1 | 0 |
| 23 | 0x6275bb | 0x6275cf | 1 | 0 |
| 24 | 0x62702b | 0x627031 | 1 | 2 |
| 25 | 0x627037 | 0x62704f | 1 | 2 |
| 26 | 0x627051 | 0x6275cf | 1 | 0 |
| 27 | 0x6275bb | 0x6275cf | 1 | 0 |
| 28 | 0x6275bb | 0x6275cf | 1 | 0 |
| 29 | 0x627110 | 0x62711a | 1 | 2 |
| 30 | 0x62711c | 0x62712e | 1 | 2 |
| 31 | 0x627130 | 0x627130 | 1 | 1 |
| 32 | 0x627136 | 0x627145 | 2 | 2 |
| 33 | 0x627192 | 0x6271a1 | 1 | 2 |
| 34 | 0x627389 | 0x6273bb | 1 | 2 |
| 35 | 0x6271a7 | 0x6271af | 1 | 2 |
| 36 | 0x6271b1 | 0x6271b1 | 1 | 1 |
| 37 | 0x6271b4 | 0x6271bc | 2 | 2 |
| 38 | 0x6271c3 | 0x6271c3 | 1 | 1 |
| 39 | 0x6271be | 0x6271c1 | 1 | 1 |
| 40 | 0x6271c6 | 0x62720d | 2 | 2 |
| 41 | 0x627214 | 0x627214 | 1 | 1 |
| 42 | 0x62720f | 0x627212 | 1 | 1 |
| 43 | 0x627217 | 0x627236 | 2 | 2 |
| 44 | 0x62723d | 0x62723d | 1 | 1 |
| 45 | 0x627238 | 0x62723b | 1 | 1 |
| 46 | 0x627240 | 0x627261 | 2 | 2 |
| 47 | 0x627268 | 0x627268 | 1 | 1 |
| 48 | 0x627263 | 0x627266 | 1 | 1 |
| 49 | 0x62726b | 0x627289 | 2 | 2 |
| 50 | 0x62728b | 0x6272a3 | 1 | 2 |
| 51 | 0x6272a9 | 0x6272c8 | 1 | 1 |
| 52 | 0x6272cd | 0x6272d5 | 1 | 2 |
| 53 | 0x6272dc | 0x6272dc | 1 | 1 |
| 54 | 0x6272d7 | 0x6272da | 1 | 1 |
| 55 | 0x6272df | 0x6272fd | 2 | 2 |
| 56 | 0x6272ff | 0x627317 | 1 | 2 |
| 57 | 0x62731d | 0x62733c | 1 | 1 |
| 58 | 0x627341 | 0x627359 | 1 | 2 |
| 59 | 0x62735b | 0x62736d | 1 | 1 |
| 60 | 0x627372 | 0x627387 | 2 | 1 |
| 61 | 0x627147 | 0x62715b | 2 | 2 |
| 62 | 0x627161 | 0x62718d | 1 | 1 |
| 63 | 0x6273db | 0x6273e3 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 3 |
| `fStack_38` | local | 18 |
| `fStack_3c` | local | 18 |
| `fStack_40` | local | 19 |
| `fStack_44` | local | 18 |
| `fStack_48` | local | 18 |
| `fStack_4c` | local | 18 |
| `fStack_50` | local | 18 |
| `fVar1` | local | 1 |
| `fVar12` | local | 7 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar10` | local | 2 |
| `iVar7` | local | 31 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `pfVar11` | local | 9 |
| `pfVar8` | local | 3 |
| `puStack_8` | local | 37 |
| `pvStack_c` | local | 37 |
| `uStack_4` | local | 47 |
| `uVar4` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x62f370, 8) |
| call_arg | callee: (ram, 0x62f360, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x46ac10, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x46ac10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x401c26, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61f8b0, 8) |
| call_arg | callee: (ram, 0x621500, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61f3f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00626fc0["FUN_00626fc0"]
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_00626fc0 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00626fc0 -->|"call"| FUN_00743c60_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00626fc0 -->|"call"| FUN_0061a5a0_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_00626fc0 -->|"call"| FUN_00691fc0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00626fc0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00626fc0 -->|"call"| FUN_0062f310_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00626fc0 -->|"call"| FUN_0062f310_callee
    FUN_0062f370_callee["FUN_0062f370"]
    FUN_00626fc0 -->|"call"| FUN_0062f370_callee
    FUN_0062f360_callee["FUN_0062f360"]
    FUN_00626fc0 -->|"call"| FUN_0062f360_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00626fc0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_00626fc0 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00626fc0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156e100_callee["thunk_FUN_0156e100"]
    FUN_00626fc0 -->|"call"| thunk_FUN_0156e100_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00626fc0 -->|"call"| FUN_0059c910_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00626fc0 -->|"call"| FUN_0056a490_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00626fc0 -->|"call"| FUN_0061a5a0_callee
    FUN_00668120_callee["FUN_00668120"]
    FUN_00626fc0 -->|"call"| FUN_00668120_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x626ff7` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x626ffe` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x627039` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x62705e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x627075` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x62709f` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x6270ba` | No | No |  |
| `FUN_0062f370` | `—` | `0x62f370` | `0x6270cc` | No | No |  |
| `FUN_0062f360` | `—` | `0x62f360` | `0x6270dd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6270e4` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x627104` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x627149` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x627188` | No | Yes | FUN_0156e100 |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6271e4` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x62727f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62728d` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x6272c3` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x6272f3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x627301` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x627337` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x627343` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x627382` | No | Yes | FUN_0156e100 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6273a5` | No | No |  |
| `FUN_00401c26` | `—` | `0x401c26` | `0x6273e3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6274d3` | No | No |  |
| `FUN_0061f8b0` | `—` | `0x61f8b0` | `0x6274f3` | No | No |  |
| `FUN_00621500` | `—` | `0x621500` | `0x627510` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62751f` | No | No |  |
| `FUN_0061f3f0` | `—` | `0x61f3f0` | `0x62754a` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x62757c` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x627587` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6275a7` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62c16f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c2c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c30b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c3be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c3f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c4c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cc4a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cc5d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d207` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
