# Function: `FUN_007aafef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aafef` |
| **Signature** | `undefined FUN_007aafef(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 142 | **Edges:** 233

```mermaid
flowchart TD
    BB0["Block 0\n0x7aafef\n0x7ab00c"]
    BB1["Block 1\n0x7ab00e\n0x7ab32e"]
    BB2["Block 2\n0x7ab016\n0x7ab028"]
    BB3["Block 3\n0x7ab02e\n0x7ab02e"]
    BB4["Block 4\n0x7ab032\n0x7ab058"]
    BB5["Block 5\n0x7ab05e\n0x7ab06d"]
    BB6["Block 6\n0x7ab070\n0x7ab07e"]
    BB7["Block 7\n0x7ab176\n0x7ab17c"]
    BB8["Block 8\n0x7ab17e\n0x7ab184"]
    BB9["Block 9\n0x7ab084\n0x7ab085"]
    BB10["Block 10\n0x7ab163\n0x7ab169"]
    BB11["Block 11\n0x7ab16b\n0x7ab174"]
    BB12["Block 12\n0x7ab187\n0x7ab18a"]
    BB13["Block 13\n0x7ab08b\n0x7ab08c"]
    BB14["Block 14\n0x7ab105\n0x7ab118"]
    BB15["Block 15\n0x7ab11a\n0x7ab133"]
    BB16["Block 16\n0x7ab15d\n0x7ab161"]
    BB17["Block 17\n0x7ab135\n0x7ab13c"]
    BB18["Block 18\n0x7ab13e\n0x7ab13e"]
    BB19["Block 19\n0x7ab141\n0x7ab143"]
    BB20["Block 20\n0x7ab14f\n0x7ab15b"]
    BB21["Block 21\n0x7ab145\n0x7ab14b"]
    BB22["Block 22\n0x7ab08e\n0x7ab08f"]
    BB23["Block 23\n0x7ab095\n0x7ab0a6"]
    BB24["Block 24\n0x7ab0ac\n0x7ab0c5"]
    BB25["Block 25\n0x7ab0fc\n0x7ab100"]
    BB26["Block 26\n0x7ab0c7\n0x7ab0ce"]
    BB27["Block 27\n0x7ab0d4\n0x7ab0d4"]
    BB28["Block 28\n0x7ab0d7\n0x7ab0dc"]
    BB29["Block 29\n0x7ab0ee\n0x7ab0fa"]
    BB30["Block 30\n0x7ab0de\n0x7ab0e4"]
    BB31["Block 31\n0x7ab18e\n0x7ab18e"]
    BB32["Block 32\n0x7ab191\n0x7ab197"]
    BB33["Block 33\n0x7ab19d\n0x7ab1a3"]
    BB34["Block 34\n0x7ab1a9\n0x7ab1ad"]
    BB35["Block 35\n0x7ab1b3\n0x7ab1b8"]
    BB36["Block 36\n0x7ab1ba\n0x7ab1c3"]
    BB37["Block 37\n0x7ab1c5\n0x7ab1c8"]
    BB38["Block 38\n0x7ab1ca\n0x7ab1cf"]
    BB39["Block 39\n0x7ab1d1\n0x7ab1d4"]
    BB40["Block 40\n0x7ab1d6\n0x7ab1d6"]
    BB41["Block 41\n0x7ab1d7\n0x7ab1db"]
    BB42["Block 42\n0x7ab1dd\n0x7ab1e8"]
    BB43["Block 43\n0x7ab1ea\n0x7ab1f0"]
    BB44["Block 44\n0x7ab1f2\n0x7ab1f4"]
    BB45["Block 45\n0x7ab1f5\n0x7ab1f8"]
    BB46["Block 46\n0x7ab1fa\n0x7ab1fd"]
    BB47["Block 47\n0x7ab206\n0x7ab209"]
    BB48["Block 48\n0x7ab1ff\n0x7ab202"]
    BB49["Block 49\n0x7ab20b\n0x7ab20d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB33
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB32
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB32
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB31
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB31
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB31
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB31
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB32
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB28
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB6
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB49
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 92 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aafef | 0x7ab00c | 0 | 2 |
| 1 | 0x7ab00e | 0x7ab32e | 1 | 0 |
| 2 | 0x7ab016 | 0x7ab028 | 1 | 2 |
| 3 | 0x7ab02e | 0x7ab02e | 1 | 1 |
| 4 | 0x7ab032 | 0x7ab058 | 2 | 2 |
| 5 | 0x7ab05e | 0x7ab06d | 1 | 1 |
| 6 | 0x7ab070 | 0x7ab07e | 2 | 2 |
| 7 | 0x7ab176 | 0x7ab17c | 1 | 2 |
| 8 | 0x7ab17e | 0x7ab184 | 1 | 1 |
| 9 | 0x7ab084 | 0x7ab085 | 1 | 2 |
| 10 | 0x7ab163 | 0x7ab169 | 1 | 2 |
| 11 | 0x7ab16b | 0x7ab174 | 1 | 1 |
| 12 | 0x7ab187 | 0x7ab18a | 2 | 1 |
| 13 | 0x7ab08b | 0x7ab08c | 1 | 2 |
| 14 | 0x7ab105 | 0x7ab118 | 1 | 2 |
| 15 | 0x7ab11a | 0x7ab133 | 1 | 2 |
| 16 | 0x7ab15d | 0x7ab161 | 1 | 1 |
| 17 | 0x7ab135 | 0x7ab13c | 1 | 2 |
| 18 | 0x7ab13e | 0x7ab13e | 1 | 1 |
| 19 | 0x7ab141 | 0x7ab143 | 2 | 2 |
| 20 | 0x7ab14f | 0x7ab15b | 1 | 1 |
| 21 | 0x7ab145 | 0x7ab14b | 1 | 2 |
| 22 | 0x7ab08e | 0x7ab08f | 1 | 2 |
| 23 | 0x7ab095 | 0x7ab0a6 | 1 | 2 |
| 24 | 0x7ab0ac | 0x7ab0c5 | 1 | 2 |
| 25 | 0x7ab0fc | 0x7ab100 | 1 | 1 |
| 26 | 0x7ab0c7 | 0x7ab0ce | 1 | 2 |
| 27 | 0x7ab0d4 | 0x7ab0d4 | 1 | 1 |
| 28 | 0x7ab0d7 | 0x7ab0dc | 2 | 2 |
| 29 | 0x7ab0ee | 0x7ab0fa | 1 | 1 |
| 30 | 0x7ab0de | 0x7ab0e4 | 1 | 2 |
| 31 | 0x7ab18e | 0x7ab18e | 11 | 1 |
| 32 | 0x7ab191 | 0x7ab197 | 4 | 2 |
| 33 | 0x7ab19d | 0x7ab1a3 | 2 | 2 |
| 34 | 0x7ab1a9 | 0x7ab1ad | 1 | 2 |
| 35 | 0x7ab1b3 | 0x7ab1b8 | 1 | 2 |
| 36 | 0x7ab1ba | 0x7ab1c3 | 1 | 2 |
| 37 | 0x7ab1c5 | 0x7ab1c8 | 1 | 2 |
| 38 | 0x7ab1ca | 0x7ab1cf | 1 | 2 |
| 39 | 0x7ab1d1 | 0x7ab1d4 | 1 | 2 |
| 40 | 0x7ab1d6 | 0x7ab1d6 | 1 | 1 |
| 41 | 0x7ab1d7 | 0x7ab1db | 4 | 2 |
| 42 | 0x7ab1dd | 0x7ab1e8 | 1 | 2 |
| 43 | 0x7ab1ea | 0x7ab1f0 | 1 | 2 |
| 44 | 0x7ab1f2 | 0x7ab1f4 | 1 | 1 |
| 45 | 0x7ab1f5 | 0x7ab1f8 | 3 | 2 |
| 46 | 0x7ab1fa | 0x7ab1fd | 1 | 2 |
| 47 | 0x7ab206 | 0x7ab209 | 1 | 2 |
| 48 | 0x7ab1ff | 0x7ab202 | 1 | 2 |
| 49 | 0x7ab20b | 0x7ab20d | 3 | 1 |
| 50 | 0x7ab20e | 0x7ab213 | 6 | 2 |
| 51 | 0x7ab215 | 0x7ab21b | 1 | 2 |
| 52 | 0x7ab221 | 0x7ab238 | 1 | 2 |
| 53 | 0x7ab23a | 0x7ab248 | 1 | 2 |
| 54 | 0x7ab24a | 0x7ab24c | 2 | 1 |
| 55 | 0x7ab24d | 0x7ab24f | 3 | 2 |
| 56 | 0x7ab255 | 0x7ab261 | 1 | 2 |
| 57 | 0x7ab267 | 0x7ab271 | 2 | 2 |
| 58 | 0x7ab273 | 0x7ab27e | 1 | 2 |
| 59 | 0x7ab280 | 0x7ab298 | 1 | 1 |
| 60 | 0x7ab29b | 0x7ab2a3 | 2 | 2 |
| 61 | 0x7ab2a5 | 0x7ab2a5 | 1 | 1 |
| 62 | 0x7ab2a9 | 0x7ab2ac | 2 | 2 |
| 63 | 0x7ab2ae | 0x7ab2ae | 1 | 1 |
| 64 | 0x7ab2b2 | 0x7ab2b6 | 2 | 2 |
| 65 | 0x7ab2b8 | 0x7ab2bc | 1 | 2 |
| 66 | 0x7ab2be | 0x7ab2c2 | 2 | 2 |
| 67 | 0x7ab2c4 | 0x7ab2c8 | 1 | 2 |
| 68 | 0x7ab2ca | 0x7ab2cd | 2 | 1 |
| 69 | 0x7ab2cf | 0x7ab2d2 | 2 | 2 |
| 70 | 0x7ab2d4 | 0x7ab2d4 | 1 | 1 |
| 71 | 0x7ab2d8 | 0x7ab2de | 3 | 2 |
| 72 | 0x7ab2e0 | 0x7ab2e7 | 1 | 2 |
| 73 | 0x7ab2fa | 0x7ab307 | 2 | 2 |
| 74 | 0x7ab309 | 0x7ab30d | 1 | 2 |
| 75 | 0x7ab32f | 0x7ab339 | 1 | 2 |
| 76 | 0x7ab346 | 0x7ab346 | 1 | 1 |
| 77 | 0x7ab33b | 0x7ab344 | 1 | 1 |
| 78 | 0x7ab348 | 0x7ab34d | 2 | 2 |
| 79 | 0x7ab32c | 0x7ab354 | 1 | 0 |
| 80 | 0x7ab356 | 0x7ab376 | 1 | 2 |
| 81 | 0x7ab37f | 0x7ab38e | 1 | 2 |
| 82 | 0x7ab390 | 0x7ab394 | 1 | 2 |
| 83 | 0x7ab396 | 0x7ab398 | 1 | 1 |
| 84 | 0x7ab39b | 0x7ab3a0 | 2 | 2 |
| 85 | 0x7ab3b8 | 0x7ab3be | 1 | 2 |
| 86 | 0x7ab3ec | 0x7ab3f0 | 1 | 2 |
| 87 | 0x7ab3c0 | 0x7ab3c6 | 1 | 2 |
| 88 | 0x7ab3f2 | 0x7ab3f5 | 2 | 1 |
| 89 | 0x7ab3c8 | 0x7ab3db | 2 | 1 |
| 90 | 0x7ab3a2 | 0x7ab3b6 | 1 | 1 |
| 91 | 0x7ab3f8 | 0x7ab405 | 2 | 2 |
| 92 | 0x7ab407 | 0x7ab40f | 2 | 2 |
| 93 | 0x7ab411 | 0x7ab418 | 1 | 1 |
| 94 | 0x7ab41b | 0x7ab431 | 2 | 2 |
| 95 | 0x7ab433 | 0x7ab437 | 1 | 2 |
| 96 | 0x7ab439 | 0x7ab43d | 2 | 2 |
| 97 | 0x7ab43f | 0x7ab443 | 1 | 2 |
| 98 | 0x7ab445 | 0x7ab44b | 2 | 1 |
| 99 | 0x7ab44c | 0x7ab44f | 3 | 2 |
| 100 | 0x7ab513 | 0x7ab52a | 1 | 1 |
| 101 | 0x7ab3dc | 0x7ab3e7 | 2 | 1 |
| 102 | 0x7ab455 | 0x7ab464 | 1 | 2 |
| 103 | 0x7ab466 | 0x7ab46f | 2 | 2 |
| 104 | 0x7ab471 | 0x7ab471 | 1 | 1 |
| 105 | 0x7ab478 | 0x7ab480 | 2 | 2 |
| 106 | 0x7ab482 | 0x7ab4a5 | 2 | 2 |
| 107 | 0x7ab4a7 | 0x7ab4af | 1 | 1 |
| 108 | 0x7ab4b2 | 0x7ab4b8 | 2 | 2 |
| 109 | 0x7ab52f | 0x7ab54e | 1 | 1 |
| 110 | 0x7ab32c | 0x7ab55e | 4 | 0 |
| 111 | 0x7ab4ba | 0x7ab4c6 | 1 | 2 |
| 112 | 0x7ab4c8 | 0x7ab4d4 | 2 | 2 |
| 113 | 0x7ab4d6 | 0x7ab4dd | 2 | 2 |
| 114 | 0x7ab4df | 0x7ab4e6 | 2 | 2 |
| 115 | 0x7ab4e8 | 0x7ab4ee | 1 | 1 |
| 116 | 0x7ab4f0 | 0x7ab4f4 | 2 | 2 |
| 117 | 0x7ab4f6 | 0x7ab500 | 2 | 2 |
| 118 | 0x7ab506 | 0x7ab50d | 1 | 2 |
| 119 | 0x7ab563 | 0x7ab565 | 1 | 2 |
| 120 | 0x7ab567 | 0x7ab56f | 1 | 2 |
| 121 | 0x7ab571 | 0x7ab577 | 1 | 2 |
| 122 | 0x7ab579 | 0x7ab579 | 1 | 1 |
| 123 | 0x7ab57c | 0x7ab582 | 3 | 2 |
| 124 | 0x7ab584 | 0x7ab589 | 1 | 2 |
| 125 | 0x7ab58b | 0x7ab58b | 1 | 1 |
| 126 | 0x7ab50f | 0x7ab511 | 1 | 1 |
| 127 | 0x7ab58e | 0x7ab593 | 6 | 2 |
| 128 | 0x7ab595 | 0x7ab59c | 1 | 2 |
| 129 | 0x7ab59e | 0x7ab5a0 | 1 | 2 |
| 130 | 0x7ab5a2 | 0x7ab5aa | 1 | 2 |
| 131 | 0x7ab5ac | 0x7ab5b2 | 1 | 2 |
| 132 | 0x7ab5b4 | 0x7ab5b4 | 1 | 1 |
| 133 | 0x7ab5b7 | 0x7ab5ba | 3 | 2 |
| 134 | 0x7ab5bc | 0x7ab5c1 | 1 | 2 |
| 135 | 0x7ab5c3 | 0x7ab5c3 | 2 | 1 |
| 136 | 0x7ab5c6 | 0x7ab5d4 | 5 | 2 |
| 137 | 0x7ab5d6 | 0x7ab5d8 | 1 | 1 |
| 138 | 0x7ab32c | 0x7ab5e5 | 2 | 0 |
| 139 | 0x7ab2e9 | 0x7ab2f2 | 2 | 2 |
| 140 | 0x7ab30f | 0x7ab321 | 8 | 2 |
| 141 | 0x7ab327 | 0x7ab32e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_50` | local | 20 |
| `bVar3` | local | 9 |
| `iStack_14` | local | 20 |
| `iStack_18` | local | 16 |
| `iStack_c` | local | 20 |
| `iVar1` | local | 5 |
| `iVar10` | local | 26 |
| `iVar2` | local | 2 |
| `iVar9` | local | 9 |
| `in_ECX` | local | 23 |
| `piStack_1c` | local | 20 |
| `piStack_2c` | local | 29 |
| `piVar11` | local | 11 |
| `piVar8` | local | 6 |
| `puStack_24` | local | 21 |
| `puStack_28` | local | 21 |
| `pvVar5` | local | 1 |
| `uStack_10` | local | 20 |
| `uStack_20` | local | 17 |
| `uStack_30` | local | 28 |
| `uStack_34` | local | 30 |
| `uStack_38` | local | 27 |
| `uStack_3c` | local | 15 |
| `uStack_8` | local | 19 |
| `uVar12` | local | 3 |
| `uVar13` | local | 3 |
| `uVar4` | local | 16 |
| `uVar6` | local | 17 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| global_write | addr: (stack, 0xffffffffffffffd8, 4) |
| global_write | addr: (stack, 0xffffffffffffffd8, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007aafef["FUN_007aafef"]
    operator_new_callee["operator_new"]
    FUN_007aafef -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007aafef -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007aafef -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007aafef -->|"call"| FUN_007854e4_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007aafef -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007aafef -->|"call"| FUN_007899a1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007aafef -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007aafef -->|"call"| FUN_00784bd1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7ab331` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7ab33d` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7ab36f` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7ab387` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7ab3dc` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7ab546` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7ab557` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7ab5d8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ab60b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
