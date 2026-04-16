# Function: `FUN_00800c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x800c80` |
| **Signature** | `undefined FUN_00800c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 106 | **Edges:** 166

```mermaid
flowchart TD
    BB0["Block 0\n0x800c80\n0x800ca9"]
    BB1["Block 1\n0x800e54\n0x800e5a"]
    BB2["Block 2\n0x800f68\n0x800f6b"]
    BB3["Block 3\n0x801103\n0x801106"]
    BB4["Block 4\n0x8011f8\n0x801205"]
    BB5["Block 5\n0x80120b\n0x80120e"]
    BB6["Block 6\n0x8012cc\n0x8012d7"]
    BB7["Block 7\n0x8012d9\n0x8012d9"]
    BB8["Block 8\n0x8012dc\n0x801334"]
    BB9["Block 9\n0x801336\n0x80133d"]
    BB10["Block 10\n0x80133f\n0x801342"]
    BB11["Block 11\n0x801349\n0x801363"]
    BB12["Block 12\n0x801365\n0x801378"]
    BB13["Block 13\n0x80137a\n0x801380"]
    BB14["Block 14\n0x801214\n0x80121f"]
    BB15["Block 15\n0x801225\n0x801228"]
    BB16["Block 16\n0x801235\n0x80124f"]
    BB17["Block 17\n0x801251\n0x8012ab"]
    BB18["Block 18\n0x8012ad\n0x8012bb"]
    BB19["Block 19\n0x8012c1\n0x8012cb"]
    BB20["Block 20\n0x80110c\n0x801119"]
    BB21["Block 21\n0x80111b\n0x80111e"]
    BB22["Block 22\n0x801179\n0x801184"]
    BB23["Block 23\n0x801186\n0x801189"]
    BB24["Block 24\n0x80118c\n0x801199"]
    BB25["Block 25\n0x80119b\n0x8011a2"]
    BB26["Block 26\n0x8011a8\n0x8011ab"]
    BB27["Block 27\n0x8011b4\n0x8011ce"]
    BB28["Block 28\n0x8011d0\n0x8011e3"]
    BB29["Block 29\n0x8011e5\n0x8011eb"]
    BB30["Block 30\n0x8011ed\n0x8011f7"]
    BB31["Block 31\n0x801120\n0x801127"]
    BB32["Block 32\n0x80112d\n0x80112d"]
    BB33["Block 33\n0x801130\n0x80114a"]
    BB34["Block 34\n0x80114c\n0x80114c"]
    BB35["Block 35\n0x80114f\n0x80115d"]
    BB36["Block 36\n0x801166\n0x80116c"]
    BB37["Block 37\n0x80116e\n0x801178"]
    BB38["Block 38\n0x800f71\n0x800f7e"]
    BB39["Block 39\n0x800f84\n0x800f87"]
    BB40["Block 40\n0x80103e\n0x801049"]
    BB41["Block 41\n0x80104b\n0x801052"]
    BB42["Block 42\n0x801055\n0x8010a6"]
    BB43["Block 43\n0x8010a8\n0x8010af"]
    BB44["Block 44\n0x8010b5\n0x8010b8"]
    BB45["Block 45\n0x8010bf\n0x8010d9"]
    BB46["Block 46\n0x8010db\n0x8010ee"]
    BB47["Block 47\n0x8010f0\n0x8010f6"]
    BB48["Block 48\n0x8010f8\n0x801102"]
    BB49["Block 49\n0x800f8d\n0x800f98"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB38
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB20
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB33
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB45
    MORE["... 56 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x800c80 | 0x800ca9 | 0 | 2 |
| 1 | 0x800e54 | 0x800e5a | 1 | 2 |
| 2 | 0x800f68 | 0x800f6b | 1 | 2 |
| 3 | 0x801103 | 0x801106 | 1 | 2 |
| 4 | 0x8011f8 | 0x801205 | 1 | 2 |
| 5 | 0x80120b | 0x80120e | 1 | 2 |
| 6 | 0x8012cc | 0x8012d7 | 2 | 2 |
| 7 | 0x8012d9 | 0x8012d9 | 1 | 1 |
| 8 | 0x8012dc | 0x801334 | 2 | 2 |
| 9 | 0x801336 | 0x80133d | 2 | 2 |
| 10 | 0x80133f | 0x801342 | 1 | 1 |
| 11 | 0x801349 | 0x801363 | 2 | 2 |
| 12 | 0x801365 | 0x801378 | 2 | 2 |
| 13 | 0x80137a | 0x801380 | 2 | 2 |
| 14 | 0x801214 | 0x80121f | 1 | 2 |
| 15 | 0x801225 | 0x801228 | 1 | 1 |
| 16 | 0x801235 | 0x80124f | 2 | 2 |
| 17 | 0x801251 | 0x8012ab | 2 | 2 |
| 18 | 0x8012ad | 0x8012bb | 2 | 2 |
| 19 | 0x8012c1 | 0x8012cb | 1 | 0 |
| 20 | 0x80110c | 0x801119 | 1 | 2 |
| 21 | 0x80111b | 0x80111e | 1 | 2 |
| 22 | 0x801179 | 0x801184 | 2 | 2 |
| 23 | 0x801186 | 0x801189 | 1 | 1 |
| 24 | 0x80118c | 0x801199 | 2 | 2 |
| 25 | 0x80119b | 0x8011a2 | 2 | 2 |
| 26 | 0x8011a8 | 0x8011ab | 1 | 1 |
| 27 | 0x8011b4 | 0x8011ce | 2 | 2 |
| 28 | 0x8011d0 | 0x8011e3 | 2 | 2 |
| 29 | 0x8011e5 | 0x8011eb | 2 | 2 |
| 30 | 0x8011ed | 0x8011f7 | 1 | 0 |
| 31 | 0x801120 | 0x801127 | 1 | 2 |
| 32 | 0x80112d | 0x80112d | 1 | 1 |
| 33 | 0x801130 | 0x80114a | 2 | 2 |
| 34 | 0x80114c | 0x80114c | 1 | 1 |
| 35 | 0x80114f | 0x80115d | 2 | 2 |
| 36 | 0x801166 | 0x80116c | 2 | 2 |
| 37 | 0x80116e | 0x801178 | 1 | 0 |
| 38 | 0x800f71 | 0x800f7e | 1 | 2 |
| 39 | 0x800f84 | 0x800f87 | 1 | 2 |
| 40 | 0x80103e | 0x801049 | 2 | 2 |
| 41 | 0x80104b | 0x801052 | 1 | 1 |
| 42 | 0x801055 | 0x8010a6 | 2 | 2 |
| 43 | 0x8010a8 | 0x8010af | 2 | 2 |
| 44 | 0x8010b5 | 0x8010b8 | 1 | 1 |
| 45 | 0x8010bf | 0x8010d9 | 2 | 2 |
| 46 | 0x8010db | 0x8010ee | 2 | 2 |
| 47 | 0x8010f0 | 0x8010f6 | 2 | 2 |
| 48 | 0x8010f8 | 0x801102 | 1 | 0 |
| 49 | 0x800f8d | 0x800f98 | 1 | 2 |
| 50 | 0x800f9e | 0x800fa1 | 1 | 1 |
| 51 | 0x800fae | 0x800fc8 | 2 | 2 |
| 52 | 0x800fca | 0x80101d | 2 | 2 |
| 53 | 0x80101f | 0x80102d | 2 | 2 |
| 54 | 0x801033 | 0x80103d | 1 | 0 |
| 55 | 0x800e60 | 0x800e6d | 1 | 2 |
| 56 | 0x800e6f | 0x800e72 | 1 | 2 |
| 57 | 0x800ee0 | 0x800eeb | 2 | 2 |
| 58 | 0x800eed | 0x800eed | 1 | 1 |
| 59 | 0x800ef0 | 0x800f12 | 2 | 2 |
| 60 | 0x800f14 | 0x800f1b | 2 | 2 |
| 61 | 0x800f21 | 0x800f21 | 1 | 1 |
| 62 | 0x800f24 | 0x800f3e | 2 | 2 |
| 63 | 0x800f40 | 0x800f53 | 2 | 2 |
| 64 | 0x800f55 | 0x800f5b | 2 | 2 |
| 65 | 0x800f5d | 0x800f67 | 1 | 0 |
| 66 | 0x800e74 | 0x800e7b | 1 | 2 |
| 67 | 0x800e81 | 0x800e81 | 1 | 1 |
| 68 | 0x800e84 | 0x800e9e | 2 | 2 |
| 69 | 0x800ea0 | 0x800ec4 | 2 | 2 |
| 70 | 0x800ecd | 0x800ed3 | 2 | 2 |
| 71 | 0x800ed5 | 0x800edf | 1 | 0 |
| 72 | 0x800caf | 0x800cbc | 1 | 2 |
| 73 | 0x800cc2 | 0x800cc5 | 1 | 2 |
| 74 | 0x800daa | 0x800db2 | 2 | 2 |
| 75 | 0x800db4 | 0x800db9 | 1 | 2 |
| 76 | 0x800dd7 | 0x800dde | 2 | 2 |
| 77 | 0x800de0 | 0x800dfb | 2 | 1 |
| 78 | 0x800dfe | 0x800dfe | 2 | 2 |
| 79 | 0x800dfe | 0x800dfe | 1 | 1 |
| 80 | 0x800e00 | 0x800e05 | 1 | 1 |
| 81 | 0x800e06 | 0x800e06 | 2 | 2 |
| 82 | 0x800e06 | 0x800e06 | 1 | 1 |
| 83 | 0x800e08 | 0x800e0b | 1 | 2 |
| 84 | 0x800dbb | 0x800dc9 | 1 | 1 |
| 85 | 0x800dcc | 0x800dcc | 2 | 2 |
| 86 | 0x800dcc | 0x800dcc | 1 | 1 |
| 87 | 0x800dce | 0x800dd0 | 1 | 1 |
| 88 | 0x800dd3 | 0x800dd3 | 2 | 2 |
| 89 | 0x800dd3 | 0x800dd3 | 1 | 1 |
| 90 | 0x800e0d | 0x800e16 | 3 | 2 |
| 91 | 0x800e1c | 0x800e21 | 1 | 2 |
| 92 | 0x800e27 | 0x800e3d | 1 | 1 |
| 93 | 0x800e40 | 0x800e40 | 2 | 2 |
| 94 | 0x800e40 | 0x800e40 | 1 | 1 |
| 95 | 0x800e42 | 0x800e44 | 1 | 1 |
| 96 | 0x800e47 | 0x800e47 | 2 | 2 |
| 97 | 0x800e47 | 0x800e47 | 1 | 1 |
| 98 | 0x800e49 | 0x800e53 | 1 | 0 |
| 99 | 0x800ccb | 0x800ce3 | 1 | 2 |
| 100 | 0x800ce9 | 0x800d01 | 1 | 2 |
| 101 | 0x800d07 | 0x800d6a | 1 | 2 |
| 102 | 0x800d6c | 0x800d7f | 1 | 2 |
| 103 | 0x800d81 | 0x800d8b | 1 | 1 |
| 104 | 0x800d8f | 0x800da9 | 3 | 0 |
| 105 | 0x801382 | 0x80138c | 13 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 5 |
| `iStack_410c` | local | 6 |
| `iVar4` | local | 39 |
| `iVar5` | local | 46 |
| `iVar6` | local | 19 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar10` | local | 33 |
| `pbVar13` | local | 18 |
| `puVar11` | local | 18 |
| `puVar12` | local | 18 |
| `puVar14` | local | 3 |
| `puVar8` | local | 6 |
| `uStack_4` | local | 12 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar7` | local | 11 |
| `uVar9` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x8027a0, 8) |
| call_arg | callee: (ram, 0x80c470, 8) |
| call_arg | callee: (ram, 0x80aa80, 8) |
| call_arg | callee: (ram, 0x80af60, 8) |
| call_arg | callee: (ram, 0x80bf20, 8) |
| call_arg | callee: (ram, 0x80c520, 8) |
| call_arg | callee: (ram, 0x7ffff0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x800c80, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000674, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000064c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000069c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00800c80["FUN_00800c80"]
    FUN_008001e0_caller["FUN_008001e0"]
    FUN_008001e0_caller --> FUN_00800c80
    FUN_00800c80_caller["FUN_00800c80"]
    FUN_00800c80_caller --> FUN_00800c80
    FUN_008026e0_callee["FUN_008026e0"]
    FUN_00800c80 -->|"call"| FUN_008026e0_callee
    FUN_008027a0_callee["FUN_008027a0"]
    FUN_00800c80 -->|"call"| FUN_008027a0_callee
    FUN_0080c470_callee["FUN_0080c470"]
    FUN_00800c80 -->|"call"| FUN_0080c470_callee
    FUN_0080aa80_callee["FUN_0080aa80"]
    FUN_00800c80 -->|"call"| FUN_0080aa80_callee
    FUN_0080af60_callee["FUN_0080af60"]
    FUN_00800c80 -->|"call"| FUN_0080af60_callee
    FUN_0080bf20_callee["FUN_0080bf20"]
    FUN_00800c80 -->|"call"| FUN_0080bf20_callee
    FUN_0080c520_callee["FUN_0080c520"]
    FUN_00800c80 -->|"call"| FUN_0080c520_callee
    FUN_007ffff0_callee["FUN_007ffff0"]
    FUN_00800c80 -->|"call"| FUN_007ffff0_callee
    FUN_00800c80_callee["FUN_00800c80"]
    FUN_00800c80 -->|"call"| FUN_00800c80_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_00800c80 -->|"call"| FUN_00802740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008001e0` | `—` | `0x8001e0` |
| `FUN_00800c80` | `—` | `0x800c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x800cd7` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x800cea` | No | No |  |
| `FUN_0080c470` | `—` | `0x80c470` | `0x800cf7` | No | No |  |
| `FUN_0080aa80` | `—` | `0x80aa80` | `0x800d15` | No | No |  |
| `FUN_0080af60` | `—` | `0x80af60` | `0x800d30` | No | No |  |
| `FUN_0080bf20` | `—` | `0x80bf20` | `0x800d4c` | No | No |  |
| `FUN_0080c520` | `—` | `0x80c520` | `0x800d59` | No | No |  |
| `FUN_007ffff0` | `—` | `0x7ffff0` | `0x800d6d` | No | No |  |
| `FUN_00800c80` | `—` | `0x800c80` | `0x800d91` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x800d97` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80035f` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800d91` | FUN_00800c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
