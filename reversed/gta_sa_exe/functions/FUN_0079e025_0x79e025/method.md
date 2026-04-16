# Function: `FUN_0079e025`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79e025` |
| **Signature** | `undefined FUN_0079e025(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x79e025\n0x79e04e"]
    BB1["Block 1\n0x79e386\n0x79e389"]
    BB2["Block 2\n0x79e38f\n0x79e38f"]
    BB3["Block 3\n0x79e053\n0x79e061"]
    BB4["Block 4\n0x79e067\n0x79e06b"]
    BB5["Block 5\n0x79e071\n0x79e08a"]
    BB6["Block 6\n0x79e090\n0x79e097"]
    BB7["Block 7\n0x79e09a\n0x79e0b9"]
    BB8["Block 8\n0x79e0bf\n0x79e0cc"]
    BB9["Block 9\n0x79e0cf\n0x79e0e1"]
    BB10["Block 10\n0x79e0e3\n0x79e0e9"]
    BB11["Block 11\n0x79e0eb\n0x79e0f4"]
    BB12["Block 12\n0x79e0f7\n0x79e10c"]
    BB13["Block 13\n0x79e114\n0x79e11a"]
    BB14["Block 14\n0x79e10e\n0x79e112"]
    BB15["Block 15\n0x79e11e\n0x79e121"]
    BB16["Block 16\n0x79e123\n0x79e123"]
    BB17["Block 17\n0x79e12a\n0x79e13c"]
    BB18["Block 18\n0x79e13e\n0x79e142"]
    BB19["Block 19\n0x79e144\n0x79e14a"]
    BB20["Block 20\n0x79e14c\n0x79e153"]
    BB21["Block 21\n0x79e155\n0x79e158"]
    BB22["Block 22\n0x79e15a\n0x79e15d"]
    BB23["Block 23\n0x79e15f\n0x79e167"]
    BB24["Block 24\n0x79e169\n0x79e16e"]
    BB25["Block 25\n0x79e170\n0x79e170"]
    BB26["Block 26\n0x79e172\n0x79e17b"]
    BB27["Block 27\n0x79e17d\n0x79e17f"]
    BB28["Block 28\n0x79e185\n0x79e195"]
    BB29["Block 29\n0x79e19b\n0x79e1b9"]
    BB30["Block 30\n0x79e1bf\n0x79e1db"]
    BB31["Block 31\n0x79e1e9\n0x79e1e9"]
    BB32["Block 32\n0x79e1dd\n0x79e1e7"]
    BB33["Block 33\n0x79e1ec\n0x79e1ef"]
    BB34["Block 34\n0x79e1f5\n0x79e20b"]
    BB35["Block 35\n0x79e211\n0x79e21e"]
    BB36["Block 36\n0x79e224\n0x79e23e"]
    BB37["Block 37\n0x79e243\n0x79e246"]
    BB38["Block 38\n0x79e250\n0x79e250"]
    BB39["Block 39\n0x79e248\n0x79e24e"]
    BB40["Block 40\n0x79e256\n0x79e278"]
    BB41["Block 41\n0x79e27e\n0x79e2a5"]
    BB42["Block 42\n0x79e2a7\n0x79e2cb"]
    BB43["Block 43\n0x79e2cb\n0x79e2cb"]
    BB44["Block 44\n0x79e2d0\n0x79e2e0"]
    BB45["Block 45\n0x79e2e2\n0x79e2ed"]
    BB46["Block 46\n0x79e2f3\n0x79e308"]
    BB47["Block 47\n0x79e30c\n0x79e322"]
    BB48["Block 48\n0x79e328\n0x79e332"]
    BB49["Block 49\n0x79e340\n0x79e340"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB48
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB28
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB9
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB28
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB23
    BB27 -->|"branch false"| BB47
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB47
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB37
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB43
    BB45 -->|"branch false"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB7
    BB48 -->|"branch true"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79e025 | 0x79e04e | 0 | 1 |
| 1 | 0x79e386 | 0x79e389 | 2 | 2 |
| 2 | 0x79e38f | 0x79e38f | 1 | 1 |
| 3 | 0x79e053 | 0x79e061 | 1 | 2 |
| 4 | 0x79e067 | 0x79e06b | 1 | 2 |
| 5 | 0x79e071 | 0x79e08a | 1 | 2 |
| 6 | 0x79e090 | 0x79e097 | 1 | 1 |
| 7 | 0x79e09a | 0x79e0b9 | 2 | 2 |
| 8 | 0x79e0bf | 0x79e0cc | 1 | 1 |
| 9 | 0x79e0cf | 0x79e0e1 | 2 | 2 |
| 10 | 0x79e0e3 | 0x79e0e9 | 1 | 2 |
| 11 | 0x79e0eb | 0x79e0f4 | 1 | 1 |
| 12 | 0x79e0f7 | 0x79e10c | 3 | 2 |
| 13 | 0x79e114 | 0x79e11a | 1 | 1 |
| 14 | 0x79e10e | 0x79e112 | 1 | 1 |
| 15 | 0x79e11e | 0x79e121 | 2 | 2 |
| 16 | 0x79e123 | 0x79e123 | 1 | 1 |
| 17 | 0x79e12a | 0x79e13c | 2 | 2 |
| 18 | 0x79e13e | 0x79e142 | 1 | 2 |
| 19 | 0x79e144 | 0x79e14a | 1 | 2 |
| 20 | 0x79e14c | 0x79e153 | 1 | 2 |
| 21 | 0x79e155 | 0x79e158 | 1 | 2 |
| 22 | 0x79e15a | 0x79e15d | 2 | 1 |
| 23 | 0x79e15f | 0x79e167 | 2 | 2 |
| 24 | 0x79e169 | 0x79e16e | 1 | 2 |
| 25 | 0x79e170 | 0x79e170 | 1 | 1 |
| 26 | 0x79e172 | 0x79e17b | 3 | 2 |
| 27 | 0x79e17d | 0x79e17f | 1 | 2 |
| 28 | 0x79e185 | 0x79e195 | 5 | 2 |
| 29 | 0x79e19b | 0x79e1b9 | 1 | 2 |
| 30 | 0x79e1bf | 0x79e1db | 1 | 2 |
| 31 | 0x79e1e9 | 0x79e1e9 | 1 | 1 |
| 32 | 0x79e1dd | 0x79e1e7 | 1 | 1 |
| 33 | 0x79e1ec | 0x79e1ef | 2 | 2 |
| 34 | 0x79e1f5 | 0x79e20b | 1 | 2 |
| 35 | 0x79e211 | 0x79e21e | 1 | 2 |
| 36 | 0x79e224 | 0x79e23e | 1 | 1 |
| 37 | 0x79e243 | 0x79e246 | 2 | 2 |
| 38 | 0x79e250 | 0x79e250 | 1 | 1 |
| 39 | 0x79e248 | 0x79e24e | 1 | 1 |
| 40 | 0x79e256 | 0x79e278 | 2 | 2 |
| 41 | 0x79e27e | 0x79e2a5 | 1 | 2 |
| 42 | 0x79e2a7 | 0x79e2cb | 1 | 1 |
| 43 | 0x79e2cb | 0x79e2cb | 2 | 2 |
| 44 | 0x79e2d0 | 0x79e2e0 | 1 | 1 |
| 45 | 0x79e2e2 | 0x79e2ed | 1 | 2 |
| 46 | 0x79e2f3 | 0x79e308 | 1 | 1 |
| 47 | 0x79e30c | 0x79e322 | 3 | 2 |
| 48 | 0x79e328 | 0x79e332 | 2 | 2 |
| 49 | 0x79e340 | 0x79e340 | 1 | 1 |
| 50 | 0x79e334 | 0x79e33e | 1 | 1 |
| 51 | 0x79e344 | 0x79e348 | 2 | 2 |
| 52 | 0x79e34a | 0x79e357 | 1 | 2 |
| 53 | 0x79e359 | 0x79e364 | 1 | 2 |
| 54 | 0x79e366 | 0x79e37c | 1 | 1 |
| 55 | 0x79e3b7 | 0x79e3bc | 6 | 1 |
| 56 | 0x79e391 | 0x79e396 | 4 | 2 |
| 57 | 0x79e398 | 0x79e39a | 1 | 1 |
| 58 | 0x79e39f | 0x79e3a4 | 3 | 2 |
| 59 | 0x79e3a6 | 0x79e3a8 | 1 | 1 |
| 60 | 0x79e3ad | 0x79e3b6 | 2 | 0 |
| 61 | 0x79e37f | 0x79e383 | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_6c` | local | 31 |
| `aiStack_ec` | local | 28 |
| `auStack_5c` | local | 32 |
| `bVar13` | local | 7 |
| `iStack_14` | local | 38 |
| `iStack_18` | local | 38 |
| `iStack_28` | local | 35 |
| `iStack_4c` | local | 10 |
| `iStack_8` | local | 39 |
| `iVar12` | local | 14 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `piStack_24` | local | 38 |
| `piStack_c` | local | 39 |
| `piVar6` | local | 3 |
| `puStack_1c` | local | 38 |
| `puStack_30` | local | 37 |
| `puVar11` | local | 7 |
| `puVar2` | local | 2 |
| `puVar4` | local | 1 |
| `puVar9` | local | 4 |
| `pvVar8` | local | 2 |
| `uStack_10` | local | 38 |
| `uStack_20` | local | 39 |
| `uStack_2c` | local | 34 |
| `uStack_34` | local | 38 |
| `uStack_38` | local | 36 |
| `uStack_3c` | local | 38 |
| `uVar1` | local | 1 |
| `uVar10` | local | 3 |
| `uVar3` | local | 1 |
| `uVar7` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xffffffffffffffe4, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x79df56, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x78572c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079e025["FUN_0079e025"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_0079e025
    FUN_0079df56_callee["FUN_0079df56"]
    FUN_0079e025 -->|"call"| FUN_0079df56_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0079e025 -->|"call"| FUN_00784f26_callee
    operator_new_callee["operator_new"]
    FUN_0079e025 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_0079e025 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_0079e025 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0079e025 -->|"call"| FUN_007854e4_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0079e025 -->|"call"| FUN_00784f26_callee
    FUN_0078572c_callee["FUN_0078572c"]
    FUN_0079e025 -->|"call"| FUN_0078572c_callee
    operator_new_callee["operator_new"]
    FUN_0079e025 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_0079e025 -->|"call"| FUN_007851ab_callee
    FUN_0078543d_callee["FUN_0078543d"]
    FUN_0079e025 -->|"call"| FUN_0078543d_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079e025 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079e025 -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079df56` | `—` | `0x79df56` | `0x79e18e` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x79e1ad` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79e1d1` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x79e1df` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x79e202` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x79e215` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x79e269` | No | No |  |
| `FUN_0078572c` | `—` | `0x78572c` | `0x79e28a` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79e32a` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x79e336` | No | No |  |
| `FUN_0078543d` | `—` | `0x78543d` | `0x79e34e` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79e39a` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79e3a8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5de1` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
