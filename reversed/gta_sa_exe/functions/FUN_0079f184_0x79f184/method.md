# Function: `FUN_0079f184`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79f184` |
| **Signature** | `undefined FUN_0079f184(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 115 | **Edges:** 184

```mermaid
flowchart TD
    BB0["Block 0\n0x79f184\n0x79f1d7"]
    BB1["Block 1\n0x79f1d9\n0x79f1e5"]
    BB2["Block 2\n0x79f1e7\n0x79f1f6"]
    BB3["Block 3\n0x79f23c\n0x79f247"]
    BB4["Block 4\n0x79f249\n0x79f250"]
    BB5["Block 5\n0x79f252\n0x79f263"]
    BB6["Block 6\n0x79f265\n0x79f268"]
    BB7["Block 7\n0x79f26d\n0x79f272"]
    BB8["Block 8\n0x79f274\n0x79f277"]
    BB9["Block 9\n0x79f279\n0x79f285"]
    BB10["Block 10\n0x79f287\n0x79f293"]
    BB11["Block 11\n0x79f295\n0x79f297"]
    BB12["Block 12\n0x79f299\n0x79f29e"]
    BB13["Block 13\n0x79f2a0\n0x79f2a0"]
    BB14["Block 14\n0x79f2a4\n0x79f2a8"]
    BB15["Block 15\n0x79f2aa\n0x79f2b6"]
    BB16["Block 16\n0x79f2b8\n0x79f2bf"]
    BB17["Block 17\n0x79f2c9\n0x79f2cb"]
    BB18["Block 18\n0x79f2cd\n0x79f2cd"]
    BB19["Block 19\n0x79f2c1\n0x79f2c7"]
    BB20["Block 20\n0x79f2cf\n0x79f2d6"]
    BB21["Block 21\n0x79f2e5\n0x79f2ea"]
    BB22["Block 22\n0x79f1f8\n0x79f1fb"]
    BB23["Block 23\n0x79f1fd\n0x79f205"]
    BB24["Block 24\n0x79f208\n0x79f213"]
    BB25["Block 25\n0x79f219\n0x79f21e"]
    BB26["Block 26\n0x79f220\n0x79f22d"]
    BB27["Block 27\n0x79f2ef\n0x79f2f4"]
    BB28["Block 28\n0x79f233\n0x79f237"]
    BB29["Block 29\n0x79f2f7\n0x79f300"]
    BB30["Block 30\n0x79f302\n0x79f305"]
    BB31["Block 31\n0x79f307\n0x79f30e"]
    BB32["Block 32\n0x79f310\n0x79f315"]
    BB33["Block 33\n0x79f317\n0x79f317"]
    BB34["Block 34\n0x79f31a\n0x79f31e"]
    BB35["Block 35\n0x79f320\n0x79f324"]
    BB36["Block 36\n0x79f326\n0x79f329"]
    BB37["Block 37\n0x79f32b\n0x79f334"]
    BB38["Block 38\n0x79f338\n0x79f33c"]
    BB39["Block 39\n0x79f33e\n0x79f352"]
    BB40["Block 40\n0x79f354\n0x79f360"]
    BB41["Block 41\n0x79f366\n0x79f37a"]
    BB42["Block 42\n0x79f37c\n0x79f383"]
    BB43["Block 43\n0x79f393\n0x79f39e"]
    BB44["Block 44\n0x79f3a0\n0x79f3a7"]
    BB45["Block 45\n0x79f3b7\n0x79f3c2"]
    BB46["Block 46\n0x79f3c4\n0x79f3cb"]
    BB47["Block 47\n0x79f3d8\n0x79f3e3"]
    BB48["Block 48\n0x79f3e5\n0x79f3ec"]
    BB49["Block 49\n0x79f3f9\n0x79f404"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB22
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB41
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB34
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB26
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 65 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79f184 | 0x79f1d7 | 0 | 2 |
| 1 | 0x79f1d9 | 0x79f1e5 | 1 | 2 |
| 2 | 0x79f1e7 | 0x79f1f6 | 1 | 2 |
| 3 | 0x79f23c | 0x79f247 | 3 | 2 |
| 4 | 0x79f249 | 0x79f250 | 1 | 2 |
| 5 | 0x79f252 | 0x79f263 | 1 | 2 |
| 6 | 0x79f265 | 0x79f268 | 1 | 1 |
| 7 | 0x79f26d | 0x79f272 | 3 | 2 |
| 8 | 0x79f274 | 0x79f277 | 1 | 2 |
| 9 | 0x79f279 | 0x79f285 | 1 | 2 |
| 10 | 0x79f287 | 0x79f293 | 1 | 2 |
| 11 | 0x79f295 | 0x79f297 | 1 | 1 |
| 12 | 0x79f299 | 0x79f29e | 2 | 2 |
| 13 | 0x79f2a0 | 0x79f2a0 | 1 | 1 |
| 14 | 0x79f2a4 | 0x79f2a8 | 2 | 2 |
| 15 | 0x79f2aa | 0x79f2b6 | 2 | 2 |
| 16 | 0x79f2b8 | 0x79f2bf | 1 | 2 |
| 17 | 0x79f2c9 | 0x79f2cb | 1 | 2 |
| 18 | 0x79f2cd | 0x79f2cd | 1 | 1 |
| 19 | 0x79f2c1 | 0x79f2c7 | 1 | 1 |
| 20 | 0x79f2cf | 0x79f2d6 | 2 | 2 |
| 21 | 0x79f2e5 | 0x79f2ea | 1 | 1 |
| 22 | 0x79f1f8 | 0x79f1fb | 1 | 1 |
| 23 | 0x79f1fd | 0x79f205 | 2 | 1 |
| 24 | 0x79f208 | 0x79f213 | 2 | 2 |
| 25 | 0x79f219 | 0x79f21e | 1 | 1 |
| 26 | 0x79f220 | 0x79f22d | 2 | 2 |
| 27 | 0x79f2ef | 0x79f2f4 | 1 | 1 |
| 28 | 0x79f233 | 0x79f237 | 1 | 1 |
| 29 | 0x79f2f7 | 0x79f300 | 2 | 2 |
| 30 | 0x79f302 | 0x79f305 | 1 | 2 |
| 31 | 0x79f307 | 0x79f30e | 1 | 2 |
| 32 | 0x79f310 | 0x79f315 | 1 | 2 |
| 33 | 0x79f317 | 0x79f317 | 1 | 1 |
| 34 | 0x79f31a | 0x79f31e | 2 | 2 |
| 35 | 0x79f320 | 0x79f324 | 1 | 2 |
| 36 | 0x79f326 | 0x79f329 | 3 | 2 |
| 37 | 0x79f32b | 0x79f334 | 1 | 1 |
| 38 | 0x79f338 | 0x79f33c | 2 | 2 |
| 39 | 0x79f33e | 0x79f352 | 1 | 2 |
| 40 | 0x79f354 | 0x79f360 | 2 | 2 |
| 41 | 0x79f366 | 0x79f37a | 2 | 2 |
| 42 | 0x79f37c | 0x79f383 | 1 | 2 |
| 43 | 0x79f393 | 0x79f39e | 2 | 2 |
| 44 | 0x79f3a0 | 0x79f3a7 | 1 | 2 |
| 45 | 0x79f3b7 | 0x79f3c2 | 2 | 2 |
| 46 | 0x79f3c4 | 0x79f3cb | 1 | 2 |
| 47 | 0x79f3d8 | 0x79f3e3 | 2 | 2 |
| 48 | 0x79f3e5 | 0x79f3ec | 1 | 2 |
| 49 | 0x79f3f9 | 0x79f404 | 2 | 2 |
| 50 | 0x79f406 | 0x79f40d | 1 | 2 |
| 51 | 0x79f41a | 0x79f425 | 2 | 2 |
| 52 | 0x79f42b | 0x79f432 | 1 | 2 |
| 53 | 0x79f438 | 0x79f438 | 1 | 1 |
| 54 | 0x79f40f | 0x79f418 | 1 | 1 |
| 55 | 0x79f3ee | 0x79f3f7 | 1 | 1 |
| 56 | 0x79f3cd | 0x79f3d6 | 1 | 1 |
| 57 | 0x79f3a9 | 0x79f3b2 | 1 | 1 |
| 58 | 0x79f385 | 0x79f38e | 1 | 1 |
| 59 | 0x79f43f | 0x79f44d | 6 | 2 |
| 60 | 0x79f44f | 0x79f44f | 1 | 1 |
| 61 | 0x79f453 | 0x79f464 | 2 | 2 |
| 62 | 0x79f46a | 0x79f470 | 1 | 1 |
| 63 | 0x79f473 | 0x79f48c | 2 | 2 |
| 64 | 0x79f492 | 0x79f497 | 1 | 2 |
| 65 | 0x79f49d | 0x79f4a2 | 1 | 2 |
| 66 | 0x79f4a8 | 0x79f4ad | 1 | 2 |
| 67 | 0x79f4b3 | 0x79f4c8 | 1 | 2 |
| 68 | 0x79f4ca | 0x79f4d0 | 2 | 2 |
| 69 | 0x79f4d2 | 0x79f4db | 1 | 1 |
| 70 | 0x79f4df | 0x79f4ea | 2 | 2 |
| 71 | 0x79f4ec | 0x79f50d | 1 | 2 |
| 72 | 0x79f50f | 0x79f51d | 1 | 2 |
| 73 | 0x79f523 | 0x79f523 | 2 | 1 |
| 74 | 0x79f526 | 0x79f536 | 2 | 2 |
| 75 | 0x79f538 | 0x79f53c | 2 | 2 |
| 76 | 0x79f53e | 0x79f541 | 2 | 2 |
| 77 | 0x79f2da | 0x79f2dc | 18 | 1 |
| 78 | 0x79f547 | 0x79f55a | 1 | 2 |
| 79 | 0x79f560 | 0x79f566 | 2 | 2 |
| 80 | 0x79f56c | 0x79f56f | 1 | 1 |
| 81 | 0x79f572 | 0x79f595 | 2 | 2 |
| 82 | 0x79f59b | 0x79f5a5 | 1 | 2 |
| 83 | 0x79f5b2 | 0x79f5b2 | 1 | 1 |
| 84 | 0x79f5a7 | 0x79f5b0 | 1 | 1 |
| 85 | 0x79f5b4 | 0x79f5b9 | 2 | 2 |
| 86 | 0x79f2dd | 0x79f723 | 1 | 0 |
| 87 | 0x79f5bf | 0x79f5d7 | 1 | 2 |
| 88 | 0x79f2dd | 0x79f732 | 1 | 0 |
| 89 | 0x79f5dd | 0x79f5e9 | 1 | 2 |
| 90 | 0x79f2dd | 0x79f740 | 1 | 0 |
| 91 | 0x79f5ef | 0x79f602 | 1 | 1 |
| 92 | 0x79f605 | 0x79f605 | 2 | 2 |
| 93 | 0x79f605 | 0x79f605 | 1 | 1 |
| 94 | 0x79f607 | 0x79f609 | 1 | 1 |
| 95 | 0x79f60c | 0x79f60c | 2 | 2 |
| 96 | 0x79f60c | 0x79f60c | 1 | 1 |
| 97 | 0x79f60e | 0x79f626 | 1 | 1 |
| 98 | 0x79f629 | 0x79f62f | 2 | 2 |
| 99 | 0x79f635 | 0x79f638 | 1 | 1 |
| 100 | 0x79f643 | 0x79f643 | 3 | 2 |
| 101 | 0x79f648 | 0x79f64b | 1 | 2 |
| 102 | 0x79f64d | 0x79f654 | 1 | 1 |
| 103 | 0x79f656 | 0x79f68d | 2 | 2 |
| 104 | 0x79f68f | 0x79f6a7 | 2 | 2 |
| 105 | 0x79f6a9 | 0x79f6c5 | 1 | 2 |
| 106 | 0x79f6c7 | 0x79f6ce | 1 | 2 |
| 107 | 0x79f6d8 | 0x79f6d8 | 1 | 1 |
| 108 | 0x79f6d0 | 0x79f6d6 | 1 | 1 |
| 109 | 0x79f6da | 0x79f6da | 2 | 1 |
| 110 | 0x79f6dd | 0x79f6e6 | 3 | 2 |
| 111 | 0x79f6e8 | 0x79f6f5 | 2 | 2 |
| 112 | 0x79f6fb | 0x79f708 | 2 | 2 |
| 113 | 0x79f70e | 0x79f719 | 2 | 1 |
| 114 | 0x79f2dd | 0x79f2e4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_50` | local | 24 |
| `bVar1` | local | 1 |
| `fStack_20` | local | 34 |
| `fVar4` | local | 1 |
| `iVar10` | local | 6 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `piStack_28` | local | 21 |
| `piVar2` | local | 1 |
| `puStack_10` | local | 39 |
| `puStack_24` | local | 26 |
| `puStack_2c` | local | 19 |
| `puStack_30` | local | 15 |
| `puStack_8` | local | 37 |
| `puVar11` | local | 6 |
| `puVar13` | local | 6 |
| `puVar7` | local | 20 |
| `puVar8` | local | 10 |
| `puVar9` | local | 4 |
| `pvVar6` | local | 1 |
| `uStack_14` | local | 36 |
| `uStack_18` | local | 31 |
| `uStack_1c` | local | 29 |
| `uStack_c` | local | 42 |
| `uVar12` | local | 7 |
| `uVar5` | local | 23 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x8, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100004ed, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079f184["FUN_0079f184"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_0079f184
    operator_new_callee["operator_new"]
    FUN_0079f184 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_0079f184 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_0079f184 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0079f184 -->|"call"| FUN_007854e4_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079f184 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079f184 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079f184 -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x79f59d` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x79f5a9` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x79f5cb` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x79f5de` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79f610` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79f72a` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79f739` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5c1b` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
