# Function: `FUN_007abda5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7abda5` |
| **Signature** | `undefined FUN_007abda5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 133

```mermaid
flowchart TD
    BB0["Block 0\n0x7abda5\n0x7abdc4"]
    BB1["Block 1\n0x7abdca\n0x7abdd5"]
    BB2["Block 2\n0x7abdd7\n0x7abdda"]
    BB3["Block 3\n0x7abddd\n0x7abde4"]
    BB4["Block 4\n0x7abde6\n0x7abded"]
    BB5["Block 5\n0x7abdf4\n0x7abdf7"]
    BB6["Block 6\n0x7abdf9\n0x7abe00"]
    BB7["Block 7\n0x7abe02\n0x7abe02"]
    BB8["Block 8\n0x7abe05\n0x7abe0b"]
    BB9["Block 9\n0x7abe0d\n0x7abe1f"]
    BB10["Block 10\n0x7abe2b\n0x7abe2f"]
    BB11["Block 11\n0x7abe35\n0x7abe3f"]
    BB12["Block 12\n0x7abe41\n0x7abe41"]
    BB13["Block 13\n0x7abe41\n0x7abe41"]
    BB14["Block 14\n0x7abe43\n0x7abe45"]
    BB15["Block 15\n0x7abe48\n0x7abe48"]
    BB16["Block 16\n0x7abe48\n0x7abe48"]
    BB17["Block 17\n0x7abe4a\n0x7abe4f"]
    BB18["Block 18\n0x7abe51\n0x7abe5c"]
    BB19["Block 19\n0x7abe5e\n0x7abe62"]
    BB20["Block 20\n0x7abe64\n0x7abe73"]
    BB21["Block 21\n0x7abe76\n0x7abe7d"]
    BB22["Block 22\n0x7abe7f\n0x7abe84"]
    BB23["Block 23\n0x7abe86\n0x7abe8a"]
    BB24["Block 24\n0x7abe90\n0x7abe9c"]
    BB25["Block 25\n0x7abea4\n0x7abea7"]
    BB26["Block 26\n0x7abea9\n0x7abea9"]
    BB27["Block 27\n0x7abe9e\n0x7abea2"]
    BB28["Block 28\n0x7abeb0\n0x7abeb3"]
    BB29["Block 29\n0x7abeb5\n0x7abeb9"]
    BB30["Block 30\n0x7ac280\n0x7ac290"]
    BB31["Block 31\n0x7abebf\n0x7abec3"]
    BB32["Block 32\n0x7abec5\n0x7abed3"]
    BB33["Block 33\n0x7abed9\n0x7abee4"]
    BB34["Block 34\n0x7abeea\n0x7abf0d"]
    BB35["Block 35\n0x7abf13\n0x7abf23"]
    BB36["Block 36\n0x7abf29\n0x7abf3d"]
    BB37["Block 37\n0x7abf43\n0x7abf48"]
    BB38["Block 38\n0x7abf4a\n0x7abf60"]
    BB39["Block 39\n0x7abf66\n0x7abf6a"]
    BB40["Block 40\n0x7abf6c\n0x7abf84"]
    BB41["Block 41\n0x7abf8a\n0x7abf9a"]
    BB42["Block 42\n0x7abfa0\n0x7abfae"]
    BB43["Block 43\n0x7abfb4\n0x7abfba"]
    BB44["Block 44\n0x7abfc0\n0x7abfd3"]
    BB45["Block 45\n0x7abfd9\n0x7abfed"]
    BB46["Block 46\n0x7abff3\n0x7ac007"]
    BB47["Block 47\n0x7ac00d\n0x7ac02a"]
    BB48["Block 48\n0x7ac030\n0x7ac05b"]
    BB49["Block 49\n0x7ac061\n0x7ac06a"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB18
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB38
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 25 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7abda5 | 0x7abdc4 | 0 | 2 |
| 1 | 0x7abdca | 0x7abdd5 | 1 | 2 |
| 2 | 0x7abdd7 | 0x7abdda | 1 | 1 |
| 3 | 0x7abddd | 0x7abde4 | 2 | 2 |
| 4 | 0x7abde6 | 0x7abded | 1 | 2 |
| 5 | 0x7abdf4 | 0x7abdf7 | 2 | 2 |
| 6 | 0x7abdf9 | 0x7abe00 | 1 | 2 |
| 7 | 0x7abe02 | 0x7abe02 | 1 | 1 |
| 8 | 0x7abe05 | 0x7abe0b | 4 | 2 |
| 9 | 0x7abe0d | 0x7abe1f | 2 | 2 |
| 10 | 0x7abe2b | 0x7abe2f | 1 | 2 |
| 11 | 0x7abe35 | 0x7abe3f | 1 | 1 |
| 12 | 0x7abe41 | 0x7abe41 | 2 | 2 |
| 13 | 0x7abe41 | 0x7abe41 | 1 | 1 |
| 14 | 0x7abe43 | 0x7abe45 | 1 | 1 |
| 15 | 0x7abe48 | 0x7abe48 | 2 | 2 |
| 16 | 0x7abe48 | 0x7abe48 | 1 | 1 |
| 17 | 0x7abe4a | 0x7abe4f | 1 | 2 |
| 18 | 0x7abe51 | 0x7abe5c | 2 | 2 |
| 19 | 0x7abe5e | 0x7abe62 | 1 | 2 |
| 20 | 0x7abe64 | 0x7abe73 | 1 | 1 |
| 21 | 0x7abe76 | 0x7abe7d | 3 | 2 |
| 22 | 0x7abe7f | 0x7abe84 | 1 | 2 |
| 23 | 0x7abe86 | 0x7abe8a | 1 | 2 |
| 24 | 0x7abe90 | 0x7abe9c | 1 | 2 |
| 25 | 0x7abea4 | 0x7abea7 | 1 | 2 |
| 26 | 0x7abea9 | 0x7abea9 | 1 | 1 |
| 27 | 0x7abe9e | 0x7abea2 | 1 | 1 |
| 28 | 0x7abeb0 | 0x7abeb3 | 4 | 2 |
| 29 | 0x7abeb5 | 0x7abeb9 | 1 | 2 |
| 30 | 0x7ac280 | 0x7ac290 | 2 | 1 |
| 31 | 0x7abebf | 0x7abec3 | 3 | 2 |
| 32 | 0x7abec5 | 0x7abed3 | 2 | 2 |
| 33 | 0x7abed9 | 0x7abee4 | 1 | 2 |
| 34 | 0x7abeea | 0x7abf0d | 1 | 2 |
| 35 | 0x7abf13 | 0x7abf23 | 1 | 2 |
| 36 | 0x7abf29 | 0x7abf3d | 1 | 2 |
| 37 | 0x7abf43 | 0x7abf48 | 1 | 2 |
| 38 | 0x7abf4a | 0x7abf60 | 2 | 2 |
| 39 | 0x7abf66 | 0x7abf6a | 1 | 2 |
| 40 | 0x7abf6c | 0x7abf84 | 2 | 2 |
| 41 | 0x7abf8a | 0x7abf9a | 1 | 2 |
| 42 | 0x7abfa0 | 0x7abfae | 1 | 2 |
| 43 | 0x7abfb4 | 0x7abfba | 1 | 2 |
| 44 | 0x7abfc0 | 0x7abfd3 | 2 | 2 |
| 45 | 0x7abfd9 | 0x7abfed | 1 | 2 |
| 46 | 0x7abff3 | 0x7ac007 | 1 | 2 |
| 47 | 0x7ac00d | 0x7ac02a | 1 | 2 |
| 48 | 0x7ac030 | 0x7ac05b | 2 | 2 |
| 49 | 0x7ac061 | 0x7ac06a | 1 | 2 |
| 50 | 0x7ac06c | 0x7ac07b | 1 | 2 |
| 51 | 0x7ac081 | 0x7ac08f | 2 | 2 |
| 52 | 0x7ac095 | 0x7ac0ad | 1 | 2 |
| 53 | 0x7ac0b3 | 0x7ac0da | 1 | 2 |
| 54 | 0x7ac0e0 | 0x7ac0ee | 2 | 2 |
| 55 | 0x7ac0f4 | 0x7ac11f | 2 | 2 |
| 56 | 0x7ac125 | 0x7ac12e | 1 | 2 |
| 57 | 0x7ac130 | 0x7ac13f | 1 | 2 |
| 58 | 0x7ac145 | 0x7ac153 | 2 | 2 |
| 59 | 0x7ac159 | 0x7ac171 | 1 | 2 |
| 60 | 0x7ac177 | 0x7ac19e | 1 | 2 |
| 61 | 0x7ac1a4 | 0x7ac1b0 | 2 | 2 |
| 62 | 0x7ac1b6 | 0x7ac1c6 | 2 | 2 |
| 63 | 0x7ac1cc | 0x7ac1dc | 1 | 2 |
| 64 | 0x7ac1e2 | 0x7ac214 | 1 | 2 |
| 65 | 0x7ac216 | 0x7ac21a | 1 | 2 |
| 66 | 0x7ac21c | 0x7ac233 | 1 | 2 |
| 67 | 0x7ac235 | 0x7ac253 | 1 | 1 |
| 68 | 0x7ac256 | 0x7ac256 | 2 | 2 |
| 69 | 0x7ac256 | 0x7ac256 | 1 | 1 |
| 70 | 0x7ac258 | 0x7ac25a | 1 | 1 |
| 71 | 0x7ac25d | 0x7ac25d | 2 | 2 |
| 72 | 0x7ac25d | 0x7ac25d | 1 | 1 |
| 73 | 0x7ac25f | 0x7ac265 | 1 | 1 |
| 74 | 0x7ac269 | 0x7ac26c | 30 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar12` | local | 3 |
| `iVar3` | local | 2 |
| `iVar5` | local | 16 |
| `iVar6` | local | 24 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 49 |
| `piVar11` | local | 11 |
| `piVar2` | local | 1 |
| `piVar4` | local | 3 |
| `puStack_c` | local | 3 |
| `puVar1` | local | 1 |
| `puVar8` | local | 7 |
| `puVar9` | local | 13 |
| `uStack_10` | local | 7 |
| `uStack_18` | local | 6 |
| `uVar10` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79092d, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000043c, 4) |
| global_write | addr: (unique, 0x10000454, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7b25d6, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7abb88, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7aba8f, 8) |
| call_arg | callee: (ram, 0x7abaf3, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7aba8f, 8) |
| call_arg | callee: (ram, 0x7abaf3, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| global_write | addr: (unique, 0x6c00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007abda5["FUN_007abda5"]
    FUN_0079092d_callee["FUN_0079092d"]
    FUN_007abda5 -->|"call"| FUN_0079092d_callee
    operator_new_callee["operator_new"]
    FUN_007abda5 -->|"call"| operator_new_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007abda5 -->|"call"| FUN_007b25ab_callee
    FUN_007b25d6_callee["FUN_007b25d6"]
    FUN_007abda5 -->|"call"| FUN_007b25d6_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007abda5 -->|"call"| FUN_007b25ab_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007abda5 -->|"call"| FUN_007b25ab_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007abda5 -->|"call"| FUN_007b25ab_callee
    FUN_007abb88_callee["FUN_007abb88"]
    FUN_007abda5 -->|"call"| FUN_007abb88_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007abda5 -->|"call"| FUN_007b25ab_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007abda5 -->|"call"| FUN_007b25ab_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007abda5 -->|"call"| FUN_007b25ab_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007abda5 -->|"call"| FUN_007b25ab_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007abda5 -->|"call"| FUN_007b25ab_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007abda5 -->|"call"| FUN_007b25ab_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007abda5 -->|"call"| FUN_007b25ab_callee
    FUN_007aba8f_callee["FUN_007aba8f"]
    FUN_007abda5 -->|"call"| FUN_007aba8f_callee
    FUN_007abaf3_callee["FUN_007abaf3"]
    FUN_007abda5 -->|"call"| FUN_007abaf3_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079092d` | `—` | `0x79092d` | `0x7abdbb` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7abe14` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7abeca` | No | No |  |
| `FUN_007b25d6` | `—` | `0x7b25d6` | `0x7abedb` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7abf04` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7abf1a` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7abf34` | No | No |  |
| `FUN_007abb88` | `—` | `0x7abb88` | `0x7abf57` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7abf79` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7abf91` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7abfa5` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7abfca` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7abfe4` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7abffe` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7ac052` | No | No |  |
| `FUN_007aba8f` | `—` | `0x7aba8f` | `0x7ac072` | No | No |  |
| `FUN_007abaf3` | `—` | `0x7abaf3` | `0x7ac086` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7ac0a4` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7ac116` | No | No |  |
| `FUN_007aba8f` | `—` | `0x7aba8f` | `0x7ac136` | No | No |  |
| `FUN_007abaf3` | `—` | `0x7abaf3` | `0x7ac14a` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7ac168` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7ac1bd` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7ac1d3` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7ac20b` | No | No |  |
| `FUN_00780e8c` | `—` | `0x780e8c` | `0x7ac22a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ac24a` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x7ac26c` | No | Yes | _free |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7ac288` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881b0c` | — | — | DATA | No | Yes |
