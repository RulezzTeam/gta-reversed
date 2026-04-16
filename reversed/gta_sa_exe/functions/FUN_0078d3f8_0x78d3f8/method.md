# Function: `FUN_0078d3f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78d3f8` |
| **Signature** | `undefined FUN_0078d3f8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 112 | **Edges:** 176

```mermaid
flowchart TD
    BB0["Block 0\n0x78d3f8\n0x78d40f"]
    BB1["Block 1\n0x78d415\n0x78d420"]
    BB2["Block 2\n0x78d422\n0x78d428"]
    BB3["Block 3\n0x78d42a\n0x78d42e"]
    BB4["Block 4\n0x78d430\n0x78d436"]
    BB5["Block 5\n0x78d438\n0x78d439"]
    BB6["Block 6\n0x78d43c\n0x78d440"]
    BB7["Block 7\n0x78d442\n0x78d45b"]
    BB8["Block 8\n0x78d467\n0x78d470"]
    BB9["Block 9\n0x78d472\n0x78d472"]
    BB10["Block 10\n0x78d472\n0x78d472"]
    BB11["Block 11\n0x78d474\n0x78d476"]
    BB12["Block 12\n0x78d479\n0x78d479"]
    BB13["Block 13\n0x78d479\n0x78d479"]
    BB14["Block 14\n0x78d47b\n0x78d480"]
    BB15["Block 15\n0x78d482\n0x78d48d"]
    BB16["Block 16\n0x78d48f\n0x78d49a"]
    BB17["Block 17\n0x78d49c\n0x78d49d"]
    BB18["Block 18\n0x78d49f\n0x78d4a7"]
    BB19["Block 19\n0x78d4a9\n0x78d4b5"]
    BB20["Block 20\n0x78d4bb\n0x78d4cd"]
    BB21["Block 21\n0x78d4d3\n0x78d4e2"]
    BB22["Block 22\n0x78d4e4\n0x78d4e7"]
    BB23["Block 23\n0x78d4ea\n0x78d4f3"]
    BB24["Block 24\n0x78d4f5\n0x78d4f8"]
    BB25["Block 25\n0x78d4fb\n0x78d502"]
    BB26["Block 26\n0x78d504\n0x78d50d"]
    BB27["Block 27\n0x78d50f\n0x78d526"]
    BB28["Block 28\n0x78d528\n0x78d531"]
    BB29["Block 29\n0x78d534\n0x78d536"]
    BB30["Block 30\n0x78d555\n0x78d563"]
    BB31["Block 31\n0x78d538\n0x78d54e"]
    BB32["Block 32\n0x78d5ef\n0x78d5f8"]
    BB33["Block 33\n0x78d5fe\n0x78d611"]
    BB34["Block 34\n0x78d620\n0x78d620"]
    BB35["Block 35\n0x78d613\n0x78d61e"]
    BB36["Block 36\n0x78d623\n0x78d629"]
    BB37["Block 37\n0x78d62b\n0x78d62b"]
    BB38["Block 38\n0x78d62f\n0x78d63d"]
    BB39["Block 39\n0x78d643\n0x78d654"]
    BB40["Block 40\n0x78d65a\n0x78d66f"]
    BB41["Block 41\n0x78d672\n0x78d675"]
    BB42["Block 42\n0x78d677\n0x78d67f"]
    BB43["Block 43\n0x78d687\n0x78d699"]
    BB44["Block 44\n0x78d69b\n0x78d6a1"]
    BB45["Block 45\n0x78d6a3\n0x78d6a9"]
    BB46["Block 46\n0x78d6ab\n0x78d6c2"]
    BB47["Block 47\n0x78d6c4\n0x78d6ca"]
    BB48["Block 48\n0x78d6cc\n0x78d6cc"]
    BB49["Block 49\n0x78d6cf\n0x78d6de"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB15
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB47
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB43
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB41
    MORE["... 62 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78d3f8 | 0x78d40f | 0 | 2 |
| 1 | 0x78d415 | 0x78d420 | 1 | 2 |
| 2 | 0x78d422 | 0x78d428 | 1 | 1 |
| 3 | 0x78d42a | 0x78d42e | 2 | 2 |
| 4 | 0x78d430 | 0x78d436 | 1 | 2 |
| 5 | 0x78d438 | 0x78d439 | 1 | 1 |
| 6 | 0x78d43c | 0x78d440 | 3 | 2 |
| 7 | 0x78d442 | 0x78d45b | 2 | 2 |
| 8 | 0x78d467 | 0x78d470 | 1 | 1 |
| 9 | 0x78d472 | 0x78d472 | 2 | 2 |
| 10 | 0x78d472 | 0x78d472 | 1 | 1 |
| 11 | 0x78d474 | 0x78d476 | 1 | 1 |
| 12 | 0x78d479 | 0x78d479 | 2 | 2 |
| 13 | 0x78d479 | 0x78d479 | 1 | 1 |
| 14 | 0x78d47b | 0x78d480 | 1 | 2 |
| 15 | 0x78d482 | 0x78d48d | 2 | 2 |
| 16 | 0x78d48f | 0x78d49a | 1 | 2 |
| 17 | 0x78d49c | 0x78d49d | 1 | 1 |
| 18 | 0x78d49f | 0x78d4a7 | 3 | 2 |
| 19 | 0x78d4a9 | 0x78d4b5 | 2 | 2 |
| 20 | 0x78d4bb | 0x78d4cd | 2 | 2 |
| 21 | 0x78d4d3 | 0x78d4e2 | 1 | 2 |
| 22 | 0x78d4e4 | 0x78d4e7 | 1 | 1 |
| 23 | 0x78d4ea | 0x78d4f3 | 2 | 2 |
| 24 | 0x78d4f5 | 0x78d4f8 | 1 | 1 |
| 25 | 0x78d4fb | 0x78d502 | 2 | 2 |
| 26 | 0x78d504 | 0x78d50d | 1 | 2 |
| 27 | 0x78d50f | 0x78d526 | 1 | 2 |
| 28 | 0x78d528 | 0x78d531 | 1 | 1 |
| 29 | 0x78d534 | 0x78d536 | 4 | 1 |
| 30 | 0x78d555 | 0x78d563 | 2 | 2 |
| 31 | 0x78d538 | 0x78d54e | 1 | 2 |
| 32 | 0x78d5ef | 0x78d5f8 | 1 | 2 |
| 33 | 0x78d5fe | 0x78d611 | 1 | 2 |
| 34 | 0x78d620 | 0x78d620 | 1 | 1 |
| 35 | 0x78d613 | 0x78d61e | 1 | 1 |
| 36 | 0x78d623 | 0x78d629 | 2 | 2 |
| 37 | 0x78d62b | 0x78d62b | 1 | 1 |
| 38 | 0x78d62f | 0x78d63d | 2 | 2 |
| 39 | 0x78d643 | 0x78d654 | 1 | 2 |
| 40 | 0x78d65a | 0x78d66f | 1 | 1 |
| 41 | 0x78d672 | 0x78d675 | 2 | 2 |
| 42 | 0x78d677 | 0x78d67f | 1 | 2 |
| 43 | 0x78d687 | 0x78d699 | 2 | 2 |
| 44 | 0x78d69b | 0x78d6a1 | 1 | 2 |
| 45 | 0x78d6a3 | 0x78d6a9 | 1 | 2 |
| 46 | 0x78d6ab | 0x78d6c2 | 1 | 2 |
| 47 | 0x78d6c4 | 0x78d6ca | 5 | 2 |
| 48 | 0x78d6cc | 0x78d6cc | 1 | 1 |
| 49 | 0x78d6cf | 0x78d6de | 3 | 2 |
| 50 | 0x78d6e0 | 0x78d6fb | 2 | 2 |
| 51 | 0x78d701 | 0x78d71b | 1 | 2 |
| 52 | 0x78d721 | 0x78d737 | 1 | 1 |
| 53 | 0x78d73c | 0x78d74f | 2 | 2 |
| 54 | 0x78d755 | 0x78d75d | 1 | 2 |
| 55 | 0x78d763 | 0x78d766 | 1 | 1 |
| 56 | 0x78d768 | 0x78d786 | 2 | 2 |
| 57 | 0x78d788 | 0x78d791 | 1 | 2 |
| 58 | 0x78d793 | 0x78d79c | 1 | 2 |
| 59 | 0x78d79e | 0x78d7af | 1 | 2 |
| 60 | 0x78d7b1 | 0x78d7b7 | 4 | 2 |
| 61 | 0x78d7b9 | 0x78d7c0 | 1 | 1 |
| 62 | 0x78d7c3 | 0x78d7f1 | 2 | 2 |
| 63 | 0x78d7f3 | 0x78d7fc | 2 | 2 |
| 64 | 0x78d7fe | 0x78d80d | 1 | 1 |
| 65 | 0x78d810 | 0x78d810 | 2 | 1 |
| 66 | 0x78d814 | 0x78d81a | 3 | 2 |
| 67 | 0x78d820 | 0x78d829 | 2 | 2 |
| 68 | 0x78d82b | 0x78d831 | 1 | 2 |
| 69 | 0x78d83f | 0x78d868 | 1 | 2 |
| 70 | 0x78d86e | 0x78d86e | 1 | 1 |
| 71 | 0x78d833 | 0x78d83d | 1 | 1 |
| 72 | 0x78d871 | 0x78d87d | 2 | 2 |
| 73 | 0x78d5ec | 0x78d5ee | 1 | 0 |
| 74 | 0x78d883 | 0x78d890 | 3 | 2 |
| 75 | 0x78d896 | 0x78d89a | 1 | 2 |
| 76 | 0x78d8a0 | 0x78d8aa | 1 | 2 |
| 77 | 0x78d8b3 | 0x78d8c0 | 1 | 1 |
| 78 | 0x78d8ac | 0x78d8b1 | 1 | 1 |
| 79 | 0x78d8c1 | 0x78d8c9 | 2 | 2 |
| 80 | 0x78d8cf | 0x78d8fb | 1 | 1 |
| 81 | 0x78d8fe | 0x78d8fe | 2 | 2 |
| 82 | 0x78d8fe | 0x78d8fe | 1 | 1 |
| 83 | 0x78d900 | 0x78d905 | 1 | 1 |
| 84 | 0x78d909 | 0x78d909 | 2 | 2 |
| 85 | 0x78d909 | 0x78d909 | 1 | 1 |
| 86 | 0x78d90b | 0x78d90b | 1 | 2 |
| 87 | 0x78d90d | 0x78d911 | 1 | 2 |
| 88 | 0x78d913 | 0x78d92f | 1 | 2 |
| 89 | 0x78d931 | 0x78d936 | 2 | 2 |
| 90 | 0x78d938 | 0x78d93a | 1 | 1 |
| 91 | 0x78d93d | 0x78d94d | 2 | 2 |
| 92 | 0x78d94f | 0x78d952 | 3 | 1 |
| 93 | 0x78d554 | 0x78d554 | 1 | 1 |
| 94 | 0x78d565 | 0x78d577 | 2 | 2 |
| 95 | 0x78d57d | 0x78d59f | 1 | 1 |
| 96 | 0x78d5a2 | 0x78d5a2 | 2 | 2 |
| 97 | 0x78d5a2 | 0x78d5a2 | 1 | 1 |
| 98 | 0x78d5a4 | 0x78d5a9 | 1 | 1 |
| 99 | 0x78d5ac | 0x78d5ac | 2 | 2 |
| 100 | 0x78d5ac | 0x78d5ac | 1 | 1 |
| 101 | 0x78d5ae | 0x78d5bc | 1 | 1 |
| 102 | 0x78d5bf | 0x78d5bf | 2 | 2 |
| 103 | 0x78d5bf | 0x78d5bf | 1 | 1 |
| 104 | 0x78d5c1 | 0x78d5c3 | 1 | 1 |
| 105 | 0x78d5c6 | 0x78d5c6 | 2 | 2 |
| 106 | 0x78d5c6 | 0x78d5c6 | 1 | 1 |
| 107 | 0x78d5cb | 0x78d5cb | 4 | 1 |
| 108 | 0x78d5ce | 0x78d5d7 | 2 | 2 |
| 109 | 0x78d5df | 0x78d5e2 | 6 | 0 |
| 110 | 0x78d45d | 0x78d462 | 2 | 1 |
| 111 | 0x78d5ec | 0x78d5ee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_20` | local | 41 |
| `iStack_28` | local | 37 |
| `iStack_38` | local | 40 |
| `iStack_44` | local | 45 |
| `iVar2` | local | 38 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 8 |
| `piVar1` | local | 1 |
| `piVar6` | local | 5 |
| `puStack_14` | local | 42 |
| `puStack_18` | local | 48 |
| `puStack_1c` | local | 44 |
| `puStack_24` | local | 41 |
| `puStack_2c` | local | 55 |
| `puStack_30` | local | 52 |
| `puStack_3c` | local | 37 |
| `puStack_48` | local | 44 |
| `puStack_4c` | local | 41 |
| `puStack_50` | local | 43 |
| `puStack_8` | local | 40 |
| `puVar10` | local | 7 |
| `puVar11` | local | 18 |
| `puVar5` | local | 14 |
| `puVar8` | local | 22 |
| `puVar9` | local | 3 |
| `uStack_10` | local | 43 |
| `uStack_34` | local | 38 |
| `uStack_40` | local | 37 |
| `uStack_54` | local | 37 |
| `uStack_c` | local | 41 |
| `uVar3` | local | 23 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x785f11, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000501, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x785538, 8) |
| call_arg | callee: (ram, 0x785545, 8) |
| call_arg | callee: (ram, 0x7855f9, 8) |
| call_arg | callee: (ram, 0x785545, 8) |
| call_arg | callee: (ram, 0x788a64, 8) |
| call_arg | callee: (ram, 0x7854fe, 8) |
| call_arg | callee: (ram, 0x784f82, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000685, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100006a5, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7855f9, 8) |
| call_arg | callee: (ram, 0x7854fe, 8) |
| call_arg | callee: (ram, 0x784f82, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x785569, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0078d3f8["FUN_0078d3f8"]
    FUN_00791f82_caller["FUN_00791f82"]
    FUN_00791f82_caller --> FUN_0078d3f8
    FUN_00785f11_callee["FUN_00785f11"]
    FUN_0078d3f8 -->|"call"| FUN_00785f11_callee
    operator_new_callee["operator_new"]
    FUN_0078d3f8 -->|"call"| operator_new_callee
    FUN_00785538_callee["FUN_00785538"]
    FUN_0078d3f8 -->|"call"| FUN_00785538_callee
    FUN_00785545_callee["FUN_00785545"]
    FUN_0078d3f8 -->|"call"| FUN_00785545_callee
    FUN_007855f9_callee["FUN_007855f9"]
    FUN_0078d3f8 -->|"call"| FUN_007855f9_callee
    FUN_00785545_callee["FUN_00785545"]
    FUN_0078d3f8 -->|"call"| FUN_00785545_callee
    FUN_00788a64_callee["FUN_00788a64"]
    FUN_0078d3f8 -->|"call"| FUN_00788a64_callee
    FUN_007854fe_callee["FUN_007854fe"]
    FUN_0078d3f8 -->|"call"| FUN_007854fe_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_0078d3f8 -->|"call"| FUN_00784f82_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0078d3f8 -->|"call"| FUN_007854e4_callee
    _free_callee["_free"]
    FUN_0078d3f8 -->|"call"| _free_callee
    FUN_007855f9_callee["FUN_007855f9"]
    FUN_0078d3f8 -->|"call"| FUN_007855f9_callee
    FUN_007854fe_callee["FUN_007854fe"]
    FUN_0078d3f8 -->|"call"| FUN_007854fe_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_0078d3f8 -->|"call"| FUN_00784f82_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0078d3f8 -->|"call"| FUN_007854e4_callee
    FUN_00785569_callee["FUN_00785569"]
    FUN_0078d3f8 -->|"call"| FUN_00785569_callee
    FUN_00785569_callee["FUN_00785569"]
    FUN_0078d3f8 -->|"call"| FUN_00785569_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791f82` | `—` | `0x791f82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785f11` | `—` | `0x785f11` | `0x78d408` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x78d44e` | No | No |  |
| `FUN_00785538` | `—` | `0x785538` | `0x78d4c6` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x78d4db` | No | No |  |
| `FUN_007855f9` | `—` | `0x7855f9` | `0x78d4ec` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x78d506` | No | No |  |
| `FUN_00788a64` | `—` | `0x788a64` | `0x78d547` | No | No |  |
| `FUN_007854fe` | `—` | `0x7854fe` | `0x78d55c` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78d56f` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78d58c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78d5e2` | No | Yes | _free |
| `FUN_007855f9` | `—` | `0x7855f9` | `0x78d5f1` | No | No |  |
| `FUN_007854fe` | `—` | `0x7854fe` | `0x78d607` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78d6f3` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78d70d` | No | No |  |
| `FUN_00785569` | `—` | `0x785569` | `0x78d7f5` | No | No |  |
| `FUN_00785569` | `—` | `0x785569` | `0x78d822` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78d851` | No | No |  |
| `FUN_0078721d` | `—` | `0x78721d` | `0x78d876` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78d8c1` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78d8de` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78d924` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791fdf` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
