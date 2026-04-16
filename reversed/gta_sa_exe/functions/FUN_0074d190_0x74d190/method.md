# Function: `FUN_0074d190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d190` |
| **Signature** | `undefined FUN_0074d190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x74d190\n0x74d1af"]
    BB1["Block 1\n0x74d6ba\n0x74d6c3"]
    BB2["Block 2\n0x74d1b5\n0x74d1be"]
    BB3["Block 3\n0x74d1c4\n0x74d1c9"]
    BB4["Block 4\n0x74d697\n0x74d6ad"]
    BB5["Block 5\n0x74d1cf\n0x74d1d6"]
    BB6["Block 6\n0x74d20e\n0x74d21f"]
    BB7["Block 7\n0x74d6ba\n0x74d6c3"]
    BB8["Block 8\n0x74d1d8\n0x74d1e9"]
    BB9["Block 9\n0x74d6ba\n0x74d6c3"]
    BB10["Block 10\n0x74d1ef\n0x74d202"]
    BB11["Block 11\n0x74d204\n0x74d20d"]
    BB12["Block 12\n0x74d225\n0x74d240"]
    BB13["Block 13\n0x74d6ba\n0x74d6c3"]
    BB14["Block 14\n0x74d246\n0x74d24d"]
    BB15["Block 15\n0x74d24f\n0x74d25c"]
    BB16["Block 16\n0x74d262\n0x74d269"]
    BB17["Block 17\n0x74d26f\n0x74d274"]
    BB18["Block 18\n0x74d27a\n0x74d27f"]
    BB19["Block 19\n0x74d281\n0x74d298"]
    BB20["Block 20\n0x74d29e\n0x74d2a3"]
    BB21["Block 21\n0x74d2a5\n0x74d2b3"]
    BB22["Block 22\n0x74d2b5\n0x74d2b5"]
    BB23["Block 23\n0x74d2b8\n0x74d2cc"]
    BB24["Block 24\n0x74d2d2\n0x74d2db"]
    BB25["Block 25\n0x74d2dd\n0x74d2e6"]
    BB26["Block 26\n0x74d2e8\n0x74d301"]
    BB27["Block 27\n0x74d3ac\n0x74d3b6"]
    BB28["Block 28\n0x74d3bc\n0x74d3c1"]
    BB29["Block 29\n0x74d3c3\n0x74d3c9"]
    BB30["Block 30\n0x74d3cc\n0x74d3f2"]
    BB31["Block 31\n0x74d3f4\n0x74d404"]
    BB32["Block 32\n0x74d40b\n0x74d430"]
    BB33["Block 33\n0x74d30d\n0x74d30d"]
    BB34["Block 34\n0x74d30f\n0x74d331"]
    BB35["Block 35\n0x74d333\n0x74d33e"]
    BB36["Block 36\n0x74d344\n0x74d35c"]
    BB37["Block 37\n0x74d362\n0x74d387"]
    BB38["Block 38\n0x74d38d\n0x74d396"]
    BB39["Block 39\n0x74d431\n0x74d447"]
    BB40["Block 40\n0x74d44d\n0x74d453"]
    BB41["Block 41\n0x74d455\n0x74d462"]
    BB42["Block 42\n0x74d39c\n0x74d3a7"]
    BB43["Block 43\n0x74d463\n0x74d46e"]
    BB44["Block 44\n0x74d522\n0x74d52c"]
    BB45["Block 45\n0x74d532\n0x74d537"]
    BB46["Block 46\n0x74d539\n0x74d53f"]
    BB47["Block 47\n0x74d542\n0x74d568"]
    BB48["Block 48\n0x74d56a\n0x74d579"]
    BB49["Block 49\n0x74d580\n0x74d5a6"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB12
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB44
    BB16 -->|"branch false"| BB35
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB44
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB23
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB33
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB44
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d190 | 0x74d1af | 0 | 2 |
| 1 | 0x74d6ba | 0x74d6c3 | 1 | 0 |
| 2 | 0x74d1b5 | 0x74d1be | 1 | 2 |
| 3 | 0x74d1c4 | 0x74d1c9 | 1 | 2 |
| 4 | 0x74d697 | 0x74d6ad | 2 | 1 |
| 5 | 0x74d1cf | 0x74d1d6 | 1 | 2 |
| 6 | 0x74d20e | 0x74d21f | 1 | 2 |
| 7 | 0x74d6ba | 0x74d6c3 | 1 | 0 |
| 8 | 0x74d1d8 | 0x74d1e9 | 1 | 2 |
| 9 | 0x74d6ba | 0x74d6c3 | 1 | 0 |
| 10 | 0x74d1ef | 0x74d202 | 1 | 2 |
| 11 | 0x74d204 | 0x74d20d | 1 | 0 |
| 12 | 0x74d225 | 0x74d240 | 2 | 2 |
| 13 | 0x74d6ba | 0x74d6c3 | 1 | 0 |
| 14 | 0x74d246 | 0x74d24d | 1 | 2 |
| 15 | 0x74d24f | 0x74d25c | 1 | 2 |
| 16 | 0x74d262 | 0x74d269 | 2 | 2 |
| 17 | 0x74d26f | 0x74d274 | 1 | 2 |
| 18 | 0x74d27a | 0x74d27f | 1 | 2 |
| 19 | 0x74d281 | 0x74d298 | 1 | 2 |
| 20 | 0x74d29e | 0x74d2a3 | 2 | 2 |
| 21 | 0x74d2a5 | 0x74d2b3 | 1 | 2 |
| 22 | 0x74d2b5 | 0x74d2b5 | 1 | 1 |
| 23 | 0x74d2b8 | 0x74d2cc | 2 | 2 |
| 24 | 0x74d2d2 | 0x74d2db | 1 | 2 |
| 25 | 0x74d2dd | 0x74d2e6 | 3 | 2 |
| 26 | 0x74d2e8 | 0x74d301 | 1 | 2 |
| 27 | 0x74d3ac | 0x74d3b6 | 2 | 2 |
| 28 | 0x74d3bc | 0x74d3c1 | 1 | 2 |
| 29 | 0x74d3c3 | 0x74d3c9 | 1 | 1 |
| 30 | 0x74d3cc | 0x74d3f2 | 2 | 2 |
| 31 | 0x74d3f4 | 0x74d404 | 1 | 1 |
| 32 | 0x74d40b | 0x74d430 | 2 | 0 |
| 33 | 0x74d30d | 0x74d30d | 2 | 2 |
| 34 | 0x74d30f | 0x74d331 | 1 | 1 |
| 35 | 0x74d333 | 0x74d33e | 4 | 2 |
| 36 | 0x74d344 | 0x74d35c | 2 | 2 |
| 37 | 0x74d362 | 0x74d387 | 1 | 2 |
| 38 | 0x74d38d | 0x74d396 | 1 | 2 |
| 39 | 0x74d431 | 0x74d447 | 1 | 2 |
| 40 | 0x74d44d | 0x74d453 | 2 | 2 |
| 41 | 0x74d455 | 0x74d462 | 1 | 1 |
| 42 | 0x74d39c | 0x74d3a7 | 1 | 1 |
| 43 | 0x74d463 | 0x74d46e | 2 | 2 |
| 44 | 0x74d522 | 0x74d52c | 5 | 2 |
| 45 | 0x74d532 | 0x74d537 | 1 | 2 |
| 46 | 0x74d539 | 0x74d53f | 1 | 1 |
| 47 | 0x74d542 | 0x74d568 | 2 | 2 |
| 48 | 0x74d56a | 0x74d579 | 1 | 1 |
| 49 | 0x74d580 | 0x74d5a6 | 2 | 0 |
| 50 | 0x74d474 | 0x74d485 | 2 | 2 |
| 51 | 0x74d48b | 0x74d49f | 2 | 2 |
| 52 | 0x74d6ba | 0x74d6c3 | 1 | 0 |
| 53 | 0x74d4a5 | 0x74d4ae | 1 | 2 |
| 54 | 0x74d4b4 | 0x74d4b9 | 1 | 2 |
| 55 | 0x74d600 | 0x74d60a | 2 | 2 |
| 56 | 0x74d679 | 0x74d67a | 1 | 1 |
| 57 | 0x74d60c | 0x74d611 | 1 | 2 |
| 58 | 0x74d613 | 0x74d619 | 1 | 1 |
| 59 | 0x74d61c | 0x74d642 | 2 | 2 |
| 60 | 0x74d644 | 0x74d654 | 1 | 1 |
| 61 | 0x74d65b | 0x74d677 | 2 | 1 |
| 62 | 0x74d67e | 0x74d695 | 2 | 1 |
| 63 | 0x74d6ae | 0x74d6c3 | 2 | 0 |
| 64 | 0x74d4bf | 0x74d4c4 | 1 | 2 |
| 65 | 0x74d4c6 | 0x74d4d0 | 1 | 1 |
| 66 | 0x74d4d3 | 0x74d4e2 | 2 | 2 |
| 67 | 0x74d4e8 | 0x74d4f0 | 1 | 2 |
| 68 | 0x74d4f2 | 0x74d4f9 | 1 | 1 |
| 69 | 0x74d4fc | 0x74d50d | 2 | 2 |
| 70 | 0x74d5a7 | 0x74d5b2 | 1 | 2 |
| 71 | 0x74d5f6 | 0x74d5ff | 1 | 0 |
| 72 | 0x74d5b4 | 0x74d5bc | 2 | 1 |
| 73 | 0x74d513 | 0x74d51d | 1 | 1 |
| 74 | 0x74d5be | 0x74d5be | 2 | 2 |
| 75 | 0x74d5c0 | 0x74d5c5 | 1 | 2 |
| 76 | 0x74d5c7 | 0x74d5cd | 1 | 1 |
| 77 | 0x74d5d0 | 0x74d5e6 | 2 | 0 |
| 78 | 0x74d5e7 | 0x74d5f5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_1c` | local | 7 |
| `iStack_3c` | local | 72 |
| `iStack_4` | local | 23 |
| `iStack_8` | local | 23 |
| `iVar4` | local | 5 |
| `iVar5` | local | 13 |
| `iVar6` | local | 9 |
| `iVar9` | local | 1 |
| `param_1` | param | 68 |
| `puVar7` | local | 3 |
| `puVar8` | local | 3 |
| `sVar3` | local | 7 |
| `uStack_10` | local | 23 |
| `uStack_14` | local | 23 |
| `uStack_18` | local | 23 |
| `uStack_20` | local | 6 |
| `uStack_24` | local | 6 |
| `uStack_28` | local | 9 |
| `uStack_38` | local | 4 |
| `uStack_c` | local | 23 |
| `uVar1` | local | 2 |
| `uVar10` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x74ca90, 8) |
| call_arg | callee: (ram, 0x74c310, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ed4f0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| global_write | addr: (unique, 0x1000035c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x807de0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74c7d0, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74e150, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed4f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0074d190["FUN_0074d190"]
    FUN_0072e270_caller["FUN_0072e270"]
    FUN_0072e270_caller --> FUN_0074d190
    FUN_0072e220_caller["FUN_0072e220"]
    FUN_0072e220_caller --> FUN_0074d190
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_0074d190
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_0074d190
    FUN_0072e080_caller["FUN_0072e080"]
    FUN_0072e080_caller --> FUN_0074d190
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0074d190 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0074d190 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0074d190 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0074d190 -->|"call"| FUN_007ec9d0_callee
    FUN_0074ca90_callee["FUN_0074ca90"]
    FUN_0074d190 -->|"call"| FUN_0074ca90_callee
    FUN_0074c310_callee["FUN_0074c310"]
    FUN_0074d190 -->|"call"| FUN_0074c310_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0074d190 -->|"call"| FUN_007ec9d0_callee
    FUN_007ed4f0_callee["FUN_007ed4f0"]
    FUN_0074d190 -->|"call"| FUN_007ed4f0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0074d190 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0074d190 -->|"call"| FUN_007ec9d0_callee
    FUN_00807de0_callee["FUN_00807de0"]
    FUN_0074d190 -->|"call"| FUN_00807de0_callee
    FUN_0074c7d0_callee["FUN_0074c7d0"]
    FUN_0074d190 -->|"call"| FUN_0074c7d0_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074d190 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_0074d190 --->|"indirect"| None_callee
    FUN_0074e150_callee["FUN_0074e150"]
    FUN_0074d190 -->|"call"| FUN_0074e150_callee
    None_callee[""]
    FUN_0074d190 --->|"indirect"| None_callee
    FUN_007ed4f0_callee["FUN_007ed4f0"]
    FUN_0074d190 -->|"call"| FUN_007ed4f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072e270` | `—` | `0x72e270` |
| `FUN_0072e220` | `—` | `0x72e220` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_0074b420` | `—` | `0x74b420` |
| `FUN_0072e080` | `—` | `0x72e080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74d1a5` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x74d1de` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x74d1f7` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x74d214` | No | No |  |
| `FUN_0074ca90` | `—` | `0x74ca90` | `0x74d234` | No | No |  |
| `FUN_0074c310` | `—` | `0x74c310` | `0x74d252` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x74d28e` | No | No |  |
| `FUN_007ed4f0` | `—` | `0x7ed4f0` | `0x74d2c2` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x74d2f7` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x74d351` | No | No |  |
| `FUN_00807de0` | `—` | `0x807de0` | `0x74d3c4` | No | No |  |
| `FUN_0074c7d0` | `—` | `0x74c7d0` | `0x74d3da` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74d3e5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74d3fb` | Yes | No |  |
| `FUN_0074e150` | `—` | `0x74e150` | `0x74d40f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74d41e` | Yes | No |  |
| `FUN_007ed4f0` | `—` | `0x7ed4f0` | `0x74d43d` | No | No |  |
| `FUN_007ed4f0` | `—` | `0x7ed4f0` | `0x74d464` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74d495` | No | No |  |
| `FUN_0074d870` | `—` | `0x74d870` | `0x74d4cb` | No | No |  |
| `FUN_0074e600` | `—` | `0x74e600` | `0x74d4d8` | No | No |  |
| `FUN_0074d870` | `—` | `0x74d870` | `0x74d4f4` | No | No |  |
| `FUN_00808980` | `—` | `0x808980` | `0x74d503` | No | No |  |
| `FUN_00807de0` | `—` | `0x807de0` | `0x74d53a` | No | No |  |
| `FUN_0074c7d0` | `—` | `0x74c7d0` | `0x74d550` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74d55b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74d570` | Yes | No |  |
| `FUN_0074e150` | `—` | `0x74e150` | `0x74d584` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74d594` | Yes | No |  |
| `FUN_0074c800` | `—` | `0x74c800` | `0x74d5a8` | No | No |  |
| `FUN_00807de0` | `—` | `0x807de0` | `0x74d5c8` | No | No |  |
| `FUN_0074d6d0` | `—` | `0x74d6d0` | `0x74d5d5` | No | No |  |
| `FUN_00807de0` | `—` | `0x807de0` | `0x74d614` | No | No |  |
| `FUN_0074c7d0` | `—` | `0x74c7d0` | `0x74d62a` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74d635` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74d64b` | Yes | No |  |
| `FUN_0074e150` | `—` | `0x74e150` | `0x74d65f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74d66e` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74d68b` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74d6a4` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74d6b2` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72e247` | FUN_0072e220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e333` | FUN_0072e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b7a3` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b1cc` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e107` | FUN_0072e080 | — | UNCONDITIONAL_CALL | Yes | Yes |
