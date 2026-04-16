# Function: `FUN_007cf9b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf9b0` |
| **Signature** | `undefined FUN_007cf9b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf9b0\n0x7cf9c0"]
    BB1["Block 1\n0x7cfd96\n0x7cfdb3"]
    BB2["Block 2\n0x7cf9c6\n0x7cf9d7"]
    BB3["Block 3\n0x7cf9dd\n0x7cfa15"]
    BB4["Block 4\n0x7cfa17\n0x7cfa29"]
    BB5["Block 5\n0x7cfa2a\n0x7cfa3f"]
    BB6["Block 6\n0x7cfa41\n0x7cfa5d"]
    BB7["Block 7\n0x7cfa5e\n0x7cfa6c"]
    BB8["Block 8\n0x7cfa6e\n0x7cfa71"]
    BB9["Block 9\n0x7cfa73\n0x7cfa85"]
    BB10["Block 10\n0x7cfa88\n0x7cfab4"]
    BB11["Block 11\n0x7cfab5\n0x7cfb0f"]
    BB12["Block 12\n0x7cfb88\n0x7cfb88"]
    BB13["Block 13\n0x7cfb57\n0x7cfb6a"]
    BB14["Block 14\n0x7cfb16\n0x7cfb23"]
    BB15["Block 15\n0x7cfb25\n0x7cfb38"]
    BB16["Block 16\n0x7cfb6c\n0x7cfb86"]
    BB17["Block 17\n0x7cfb3a\n0x7cfb47"]
    BB18["Block 18\n0x7cfb49\n0x7cfb55"]
    BB19["Block 19\n0x7cfb8f\n0x7cfba7"]
    BB20["Block 20\n0x7cfbad\n0x7cfbb8"]
    BB21["Block 21\n0x7cfbba\n0x7cfbd2"]
    BB22["Block 22\n0x7cfbd3\n0x7cfc02"]
    BB23["Block 23\n0x7cfc04\n0x7cfc26"]
    BB24["Block 24\n0x7cfc27\n0x7cfc2e"]
    BB25["Block 25\n0x7cfc32\n0x7cfc41"]
    BB26["Block 26\n0x7cfc43\n0x7cfc47"]
    BB27["Block 27\n0x7cfc49\n0x7cfc4d"]
    BB28["Block 28\n0x7cfc53\n0x7cfc58"]
    BB29["Block 29\n0x7cfc5e\n0x7cfc6c"]
    BB30["Block 30\n0x7cfc6e\n0x7cfc6e"]
    BB31["Block 31\n0x7cfc71\n0x7cfc83"]
    BB32["Block 32\n0x7cfc85\n0x7cfc99"]
    BB33["Block 33\n0x7cfc9b\n0x7cfcb8"]
    BB34["Block 34\n0x7cfcba\n0x7cfcbc"]
    BB35["Block 35\n0x7cfcbf\n0x7cfcc1"]
    BB36["Block 36\n0x7cfcc3\n0x7cfccc"]
    BB37["Block 37\n0x7cfcce\n0x7cfce6"]
    BB38["Block 38\n0x7cfceb\n0x7cfcff"]
    BB39["Block 39\n0x7cfd01\n0x7cfd24"]
    BB40["Block 40\n0x7cfd26\n0x7cfd29"]
    BB41["Block 41\n0x7cfd2c\n0x7cfd37"]
    BB42["Block 42\n0x7cfd39\n0x7cfd81"]
    BB43["Block 43\n0x7cfd83\n0x7cfd95"]
    BB44["Block 44\n0x7cfdb6\n0x7cfdbe"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB44
    BB2 -->|"branch false"| BB44
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"switch case"| BB17
    BB11 -->|"switch case"| BB19
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB43
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB42
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB42
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf9b0 | 0x7cf9c0 | 0 | 2 |
| 1 | 0x7cfd96 | 0x7cfdb3 | 1 | 1 |
| 2 | 0x7cf9c6 | 0x7cf9d7 | 1 | 2 |
| 3 | 0x7cf9dd | 0x7cfa15 | 1 | 2 |
| 4 | 0x7cfa17 | 0x7cfa29 | 1 | 0 |
| 5 | 0x7cfa2a | 0x7cfa3f | 1 | 2 |
| 6 | 0x7cfa41 | 0x7cfa5d | 1 | 0 |
| 7 | 0x7cfa5e | 0x7cfa6c | 1 | 2 |
| 8 | 0x7cfa6e | 0x7cfa71 | 1 | 2 |
| 9 | 0x7cfa73 | 0x7cfa85 | 1 | 1 |
| 10 | 0x7cfa88 | 0x7cfab4 | 2 | 0 |
| 11 | 0x7cfab5 | 0x7cfb0f | 1 | 6 |
| 12 | 0x7cfb88 | 0x7cfb88 | 1 | 1 |
| 13 | 0x7cfb57 | 0x7cfb6a | 1 | 1 |
| 14 | 0x7cfb16 | 0x7cfb23 | 1 | 2 |
| 15 | 0x7cfb25 | 0x7cfb38 | 1 | 1 |
| 16 | 0x7cfb6c | 0x7cfb86 | 1 | 1 |
| 17 | 0x7cfb3a | 0x7cfb47 | 1 | 2 |
| 18 | 0x7cfb49 | 0x7cfb55 | 1 | 1 |
| 19 | 0x7cfb8f | 0x7cfba7 | 8 | 2 |
| 20 | 0x7cfbad | 0x7cfbb8 | 1 | 2 |
| 21 | 0x7cfbba | 0x7cfbd2 | 1 | 0 |
| 22 | 0x7cfbd3 | 0x7cfc02 | 1 | 2 |
| 23 | 0x7cfc04 | 0x7cfc26 | 1 | 0 |
| 24 | 0x7cfc27 | 0x7cfc2e | 1 | 2 |
| 25 | 0x7cfc32 | 0x7cfc41 | 2 | 2 |
| 26 | 0x7cfc43 | 0x7cfc47 | 2 | 2 |
| 27 | 0x7cfc49 | 0x7cfc4d | 1 | 2 |
| 28 | 0x7cfc53 | 0x7cfc58 | 2 | 2 |
| 29 | 0x7cfc5e | 0x7cfc6c | 1 | 2 |
| 30 | 0x7cfc6e | 0x7cfc6e | 1 | 1 |
| 31 | 0x7cfc71 | 0x7cfc83 | 2 | 2 |
| 32 | 0x7cfc85 | 0x7cfc99 | 2 | 2 |
| 33 | 0x7cfc9b | 0x7cfcb8 | 1 | 2 |
| 34 | 0x7cfcba | 0x7cfcbc | 1 | 1 |
| 35 | 0x7cfcbf | 0x7cfcc1 | 2 | 2 |
| 36 | 0x7cfcc3 | 0x7cfccc | 1 | 1 |
| 37 | 0x7cfcce | 0x7cfce6 | 2 | 2 |
| 38 | 0x7cfceb | 0x7cfcff | 3 | 2 |
| 39 | 0x7cfd01 | 0x7cfd24 | 1 | 2 |
| 40 | 0x7cfd26 | 0x7cfd29 | 1 | 1 |
| 41 | 0x7cfd2c | 0x7cfd37 | 2 | 2 |
| 42 | 0x7cfd39 | 0x7cfd81 | 5 | 1 |
| 43 | 0x7cfd83 | 0x7cfd95 | 2 | 0 |
| 44 | 0x7cfdb6 | 0x7cfdbe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 46 |
| `iStack_14` | local | 43 |
| `iStack_18` | local | 40 |
| `iStack_1c` | local | 41 |
| `iStack_20` | local | 9 |
| `iStack_28` | local | 32 |
| `iStack_2c` | local | 34 |
| `iStack_38` | local | 19 |
| `iStack_3c` | local | 22 |
| `iStack_40` | local | 22 |
| `iStack_8` | local | 42 |
| `iStack_c` | local | 42 |
| `iVar2` | local | 19 |
| `iVar3` | local | 2 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `iVar8` | local | 5 |
| `param_1` | param | 1 |
| `puVar6` | local | 4 |
| `puVar7` | local | 9 |
| `uStack_24` | local | 40 |
| `uStack_30` | local | 3 |
| `uStack_34` | local | 9 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecef0, 8) |
| call_arg | callee: (ram, 0x7d36d0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7d2e80, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| call_arg | callee: (ram, 0x7d4660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x825f7c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| call_arg | callee: (ram, 0x7d4660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7da870, 8) |
| call_arg | callee: (ram, 0x7d3ab0, 8) |
| call_arg | callee: (ram, 0x7d5190, 8) |
| call_arg | callee: (ram, 0x7d5790, 8) |
| call_arg | callee: (ram, 0x7d1340, 8) |
| call_arg | callee: (ram, 0x7d6000, 8) |
| call_arg | callee: (ram, 0x7d6020, 8) |
| call_arg | callee: (ram, 0x7d13e0, 8) |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x8027a0, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x802860, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007cf9b0["FUN_007cf9b0"]
    FUN_007ecef0_callee["FUN_007ecef0"]
    FUN_007cf9b0 -->|"call"| FUN_007ecef0_callee
    FUN_007d36d0_callee["FUN_007d36d0"]
    FUN_007cf9b0 -->|"call"| FUN_007d36d0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007cf9b0 -->|"call"| FUN_007ece20_callee
    FUN_007d2e80_callee["FUN_007d2e80"]
    FUN_007cf9b0 -->|"call"| FUN_007d2e80_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007cf9b0 -->|"call"| FUN_007ece20_callee
    FUN_007d4660_callee["FUN_007d4660"]
    FUN_007cf9b0 -->|"call"| FUN_007d4660_callee
    __setjmp3_callee["__setjmp3"]
    FUN_007cf9b0 -->|"call"| __setjmp3_callee
    None_callee[""]
    FUN_007cf9b0 --->|"indirect"| None_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007cf9b0 -->|"call"| FUN_007ece20_callee
    FUN_007d4660_callee["FUN_007d4660"]
    FUN_007cf9b0 -->|"call"| FUN_007d4660_callee
    FUN_007da870_callee["FUN_007da870"]
    FUN_007cf9b0 -->|"call"| FUN_007da870_callee
    FUN_007d3ab0_callee["FUN_007d3ab0"]
    FUN_007cf9b0 -->|"call"| FUN_007d3ab0_callee
    FUN_007d5190_callee["FUN_007d5190"]
    FUN_007cf9b0 -->|"call"| FUN_007d5190_callee
    FUN_007d5790_callee["FUN_007d5790"]
    FUN_007cf9b0 -->|"call"| FUN_007d5790_callee
    FUN_007d1340_callee["FUN_007d1340"]
    FUN_007cf9b0 -->|"call"| FUN_007d1340_callee
    FUN_007d6000_callee["FUN_007d6000"]
    FUN_007cf9b0 -->|"call"| FUN_007d6000_callee
    FUN_007d6020_callee["FUN_007d6020"]
    FUN_007cf9b0 -->|"call"| FUN_007d6020_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ecef0` | `—` | `0x7ecef0` | `0x7cf9cb` | No | No |  |
| `FUN_007d36d0` | `—` | `0x7d36d0` | `0x7cfa05` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cfa19` | No | No |  |
| `FUN_007d2e80` | `—` | `0x7d2e80` | `0x7cfa2e` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cfa42` | No | No |  |
| `FUN_007d4660` | `—` | `0x7d4660` | `0x7cfa4d` | No | No |  |
| `__setjmp3` | `—` | `0x825f7c` | `0x7cfa62` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cfa7c` | Yes | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cfa8d` | No | No |  |
| `FUN_007d4660` | `—` | `0x7d4660` | `0x7cfa9e` | No | No |  |
| `FUN_007da870` | `—` | `0x7da870` | `0x7cfac2` | No | No |  |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` | `0x7cfacf` | No | No |  |
| `FUN_007d5190` | `—` | `0x7d5190` | `0x7cfaf2` | No | No |  |
| `FUN_007d5790` | `—` | `0x7d5790` | `0x7cfafb` | No | No |  |
| `FUN_007d1340` | `—` | `0x7d1340` | `0x7cfb29` | No | No |  |
| `FUN_007d6000` | `—` | `0x7d6000` | `0x7cfb4d` | No | No |  |
| `FUN_007d6020` | `—` | `0x7d6020` | `0x7cfb62` | No | No |  |
| `FUN_007d13e0` | `—` | `0x7d13e0` | `0x7cfb7e` | No | No |  |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x7cfb9b` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x7cfbae` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7cfbbb` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cfbc2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cfbf1` | Yes | No |  |
| `FUN_00802860` | `—` | `0x802860` | `0x7cfc05` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7cfc0b` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cfc16` | No | No |  |
| `FUN_007d4b80` | `—` | `0x7d4b80` | `0x7cfc8f` | No | No |  |
| `FUN_007d5440` | `—` | `0x7d5440` | `0x7cfcab` | No | No |  |
| `FUN_007d4b80` | `—` | `0x7d4b80` | `0x7cfcf5` | No | No |  |
| `FUN_007d5530` | `—` | `0x7d5530` | `0x7cfd15` | No | No |  |
| `FUN_007d4380` | `—` | `0x7d4380` | `0x7cfd41` | No | No |  |
| `FUN_007d43e0` | `—` | `0x7d43e0` | `0x7cfd4e` | No | No |  |
| `FUN_007d4660` | `—` | `0x7d4660` | `0x7cfd5e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cfd72` | Yes | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cfd85` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7cfda2` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7cfdae` | No | No |  |
