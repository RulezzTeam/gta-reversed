# Function: `FUN_00419f07`

| Property | Value |
| -------- | ----- |
| **Address** | `0x419f07` |
| **Signature** | `undefined FUN_00419f07(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 110

```mermaid
flowchart TD
    BB0["Block 0\n0x419f07\n0x419f2c"]
    BB1["Block 1\n0x419f2e\n0x419f3b"]
    BB2["Block 2\n0x419f3d\n0x419f54"]
    BB3["Block 3\n0x419f55\n0x419f5f"]
    BB4["Block 4\n0x419f61\n0x419f6f"]
    BB5["Block 5\n0x419f74\n0x41a095"]
    BB6["Block 6\n0x41a09e\n0x41a0cf"]
    BB7["Block 7\n0x41a0d1\n0x41a0dc"]
    BB8["Block 8\n0x41a0e2\n0x41a0e8"]
    BB9["Block 9\n0x41a0f0\n0x41a10e"]
    BB10["Block 10\n0x41a110\n0x41a118"]
    BB11["Block 11\n0x41a1ce\n0x41a595"]
    BB12["Block 12\n0x41a11e\n0x41a12c"]
    BB13["Block 13\n0x41a13f\n0x41a13f"]
    BB14["Block 14\n0x41a12e\n0x41a13d"]
    BB15["Block 15\n0x41a146\n0x41a15e"]
    BB16["Block 16\n0x41a161\n0x41a167"]
    BB17["Block 17\n0x41a16d\n0x41a17d"]
    BB18["Block 18\n0x41a17f\n0x41a185"]
    BB19["Block 19\n0x41a188\n0x41a1a4"]
    BB20["Block 20\n0x41a1aa\n0x41a1ae"]
    BB21["Block 21\n0x41a3ae\n0x41a3b2"]
    BB22["Block 22\n0x41a3b8\n0x41a3c1"]
    BB23["Block 23\n0x41a3c5\n0x41a3e4"]
    BB24["Block 24\n0x41a3e6\n0x41a3ee"]
    BB25["Block 25\n0x41a1ce\n0x41a595"]
    BB26["Block 26\n0x41a3f4\n0x41a402"]
    BB27["Block 27\n0x41a415\n0x41a415"]
    BB28["Block 28\n0x41a404\n0x41a413"]
    BB29["Block 29\n0x41a41c\n0x41a434"]
    BB30["Block 30\n0x41a437\n0x41a43d"]
    BB31["Block 31\n0x41a443\n0x41a462"]
    BB32["Block 32\n0x41a464\n0x41a483"]
    BB33["Block 33\n0x41a485\n0x41a48d"]
    BB34["Block 34\n0x41a1ce\n0x41a595"]
    BB35["Block 35\n0x41a493\n0x41a4a1"]
    BB36["Block 36\n0x41a4b4\n0x41a4b4"]
    BB37["Block 37\n0x41a4a3\n0x41a4b2"]
    BB38["Block 38\n0x41a4bb\n0x41a4da"]
    BB39["Block 39\n0x41a4dd\n0x41a4ee"]
    BB40["Block 40\n0x41a1b4\n0x41a1bc"]
    BB41["Block 41\n0x41a1c0\n0x41a1c4"]
    BB42["Block 42\n0x41a1d5\n0x41a1d5"]
    BB43["Block 43\n0x41a1c6\n0x41a1cc"]
    BB44["Block 44\n0x41a1d7\n0x41a1db"]
    BB45["Block 45\n0x41a1e1\n0x41a223"]
    BB46["Block 46\n0x41a229\n0x41a233"]
    BB47["Block 47\n0x41a239\n0x41a24e"]
    BB48["Block 48\n0x41a252\n0x41a275"]
    BB49["Block 49\n0x41a277\n0x41a27f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB9
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB40
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB23
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x419f07 | 0x419f2c | 0 | 2 |
| 1 | 0x419f2e | 0x419f3b | 1 | 2 |
| 2 | 0x419f3d | 0x419f54 | 2 | 0 |
| 3 | 0x419f55 | 0x419f5f | 1 | 2 |
| 4 | 0x419f61 | 0x419f6f | 1 | 1 |
| 5 | 0x419f74 | 0x41a095 | 2 | 2 |
| 6 | 0x41a09e | 0x41a0cf | 1 | 2 |
| 7 | 0x41a0d1 | 0x41a0dc | 1 | 2 |
| 8 | 0x41a0e2 | 0x41a0e8 | 1 | 1 |
| 9 | 0x41a0f0 | 0x41a10e | 2 | 2 |
| 10 | 0x41a110 | 0x41a118 | 1 | 2 |
| 11 | 0x41a1ce | 0x41a595 | 1 | 0 |
| 12 | 0x41a11e | 0x41a12c | 1 | 2 |
| 13 | 0x41a13f | 0x41a13f | 1 | 1 |
| 14 | 0x41a12e | 0x41a13d | 1 | 1 |
| 15 | 0x41a146 | 0x41a15e | 2 | 1 |
| 16 | 0x41a161 | 0x41a167 | 2 | 2 |
| 17 | 0x41a16d | 0x41a17d | 2 | 2 |
| 18 | 0x41a17f | 0x41a185 | 1 | 1 |
| 19 | 0x41a188 | 0x41a1a4 | 2 | 2 |
| 20 | 0x41a1aa | 0x41a1ae | 1 | 2 |
| 21 | 0x41a3ae | 0x41a3b2 | 1 | 2 |
| 22 | 0x41a3b8 | 0x41a3c1 | 1 | 1 |
| 23 | 0x41a3c5 | 0x41a3e4 | 2 | 2 |
| 24 | 0x41a3e6 | 0x41a3ee | 1 | 2 |
| 25 | 0x41a1ce | 0x41a595 | 1 | 0 |
| 26 | 0x41a3f4 | 0x41a402 | 1 | 2 |
| 27 | 0x41a415 | 0x41a415 | 1 | 1 |
| 28 | 0x41a404 | 0x41a413 | 1 | 1 |
| 29 | 0x41a41c | 0x41a434 | 2 | 1 |
| 30 | 0x41a437 | 0x41a43d | 2 | 2 |
| 31 | 0x41a443 | 0x41a462 | 1 | 2 |
| 32 | 0x41a464 | 0x41a483 | 1 | 2 |
| 33 | 0x41a485 | 0x41a48d | 1 | 2 |
| 34 | 0x41a1ce | 0x41a595 | 1 | 0 |
| 35 | 0x41a493 | 0x41a4a1 | 1 | 2 |
| 36 | 0x41a4b4 | 0x41a4b4 | 1 | 1 |
| 37 | 0x41a4a3 | 0x41a4b2 | 1 | 1 |
| 38 | 0x41a4bb | 0x41a4da | 2 | 1 |
| 39 | 0x41a4dd | 0x41a4ee | 4 | 2 |
| 40 | 0x41a1b4 | 0x41a1bc | 1 | 1 |
| 41 | 0x41a1c0 | 0x41a1c4 | 2 | 2 |
| 42 | 0x41a1d5 | 0x41a1d5 | 1 | 1 |
| 43 | 0x41a1c6 | 0x41a1cc | 1 | 1 |
| 44 | 0x41a1d7 | 0x41a1db | 2 | 2 |
| 45 | 0x41a1e1 | 0x41a223 | 1 | 2 |
| 46 | 0x41a229 | 0x41a233 | 1 | 2 |
| 47 | 0x41a239 | 0x41a24e | 1 | 1 |
| 48 | 0x41a252 | 0x41a275 | 2 | 2 |
| 49 | 0x41a277 | 0x41a27f | 1 | 2 |
| 50 | 0x41a1ce | 0x41a595 | 1 | 0 |
| 51 | 0x41a285 | 0x41a293 | 1 | 2 |
| 52 | 0x41a2a6 | 0x41a2a6 | 1 | 1 |
| 53 | 0x41a295 | 0x41a2a4 | 1 | 1 |
| 54 | 0x41a2ad | 0x41a2c5 | 2 | 1 |
| 55 | 0x41a2c8 | 0x41a2ce | 2 | 2 |
| 56 | 0x41a2d4 | 0x41a2f7 | 1 | 2 |
| 57 | 0x41a2f9 | 0x41a314 | 1 | 2 |
| 58 | 0x41a316 | 0x41a31e | 1 | 2 |
| 59 | 0x41a1ce | 0x41a595 | 1 | 0 |
| 60 | 0x41a324 | 0x41a332 | 1 | 2 |
| 61 | 0x41a345 | 0x41a345 | 1 | 1 |
| 62 | 0x41a334 | 0x41a343 | 1 | 1 |
| 63 | 0x41a34c | 0x41a36b | 2 | 1 |
| 64 | 0x41a36e | 0x41a38b | 4 | 2 |
| 65 | 0x41a391 | 0x41a3a9 | 3 | 1 |
| 66 | 0x41a4f4 | 0x41a4f9 | 4 | 2 |
| 67 | 0x41a57d | 0x41a595 | 1 | 0 |
| 68 | 0x41a4fb | 0x41a4fd | 1 | 1 |
| 69 | 0x41a500 | 0x41a51e | 2 | 2 |
| 70 | 0x41a520 | 0x41a528 | 1 | 2 |
| 71 | 0x41a1ce | 0x41a595 | 1 | 0 |
| 72 | 0x41a52e | 0x41a53c | 1 | 2 |
| 73 | 0x41a54f | 0x41a54f | 1 | 1 |
| 74 | 0x41a53e | 0x41a54d | 1 | 1 |
| 75 | 0x41a556 | 0x41a56e | 2 | 1 |
| 76 | 0x41a571 | 0x41a577 | 2 | 2 |
| 77 | 0x41a57d | 0x41a595 | 1 | 0 |
| 78 | 0x41a097 | 0x41a595 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_11a` | local | 27 |
| `cVar3` | local | 5 |
| `cVar4` | local | 5 |
| `iStack_104` | local | 3 |
| `iStack_10c` | local | 3 |
| `iStack_110` | local | 3 |
| `iStack_118` | local | 6 |
| `iStack_ec` | local | 16 |
| `iStack_f0` | local | 16 |
| `iVar10` | local | 12 |
| `iVar2` | local | 1 |
| `iVar7` | local | 11 |
| `iVar9` | local | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `psVar1` | local | 1 |
| `puVar8` | local | 12 |
| `pvStack_4` | local | 38 |
| `uStack_24` | local | 32 |
| `uStack_28` | local | 32 |
| `uStack_a8` | local | 11 |
| `uStack_ac` | local | 11 |
| `uStack_b0` | local | 11 |
| `uStack_b8` | local | 10 |
| `uStack_bc` | local | 10 |
| `uStack_c0` | local | 10 |
| `uStack_f4` | local | 28 |
| `uStack_f8` | local | 28 |
| `uStack_fc` | local | 28 |
| `uVar5` | local | 3 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50ce80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x40ee70, 8) |
| call_arg | callee: (ram, 0x415590, 8) |
| call_arg | callee: (ram, 0x417f20, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000039f, 4) |
| global_write | addr: (unique, 0x1000039b, 4) |
| global_write | addr: (unique, 0x100003a7, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x416330, 8) |
| call_arg | callee: (ram, 0x40ee70, 8) |
| call_arg | callee: (ram, 0x415590, 8) |
| call_arg | callee: (ram, 0x415cf0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000413, 4) |
| global_write | addr: (unique, 0x1000040f, 4) |
| global_write | addr: (unique, 0x1000041b, 4) |
| global_write | addr: (register, 0x0, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00419f07["FUN_00419f07"]
    FUN_0040a155_caller["FUN_0040a155"]
    FUN_0040a155_caller --> FUN_00419f07
    FUN_0050ce80_callee["FUN_0050ce80"]
    FUN_00419f07 -->|"call"| FUN_0050ce80_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00419f07 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00419f07 -->|"call"| FUN_0054f1b0_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_00419f07 -->|"call"| FUN_0059b920_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_00419f07 -->|"call"| thunk_FUN_015611b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00419f07 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00419f07 -->|"call"| FUN_0059c890_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_00419f07 -->|"call"| thunk_FUN_015611b0_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_00419f07 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_00419f07 -->|"call"| FUN_0040fd10_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00419f07 -->|"call"| FUN_0059acd0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00419f07 -->|"call"| FUN_00535300_callee
    thunk_FUN_01567850_callee["thunk_FUN_01567850"]
    FUN_00419f07 -->|"call"| thunk_FUN_01567850_callee
    FUN_00415590_callee["FUN_00415590"]
    FUN_00419f07 -->|"call"| FUN_00415590_callee
    FUN_00417f20_callee["FUN_00417f20"]
    FUN_00419f07 -->|"call"| FUN_00417f20_callee
    FUN_00416330_callee["FUN_00416330"]
    FUN_00419f07 -->|"call"| FUN_00416330_callee
    thunk_FUN_01567850_callee["thunk_FUN_01567850"]
    FUN_00419f07 -->|"call"| thunk_FUN_01567850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a155` | `—` | `0x40a155` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050ce80` | `—` | `0x50ce80` | `0x419f34` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x419f63` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x419f6f` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x419f95` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x419fb4` | No | Yes | FUN_015611b0 |
| `FUN_0059c890` | `—` | `0x59c890` | `0x419fd1` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x419ff2` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x419fff` | No | Yes | FUN_015611b0 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x41a030` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x41a067` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x41a07e` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x41a085` | No | No |  |
| `thunk_FUN_01567850` | `—` | `0x40ee70` | `0x41a0b1` | No | Yes | FUN_01567850 |
| `FUN_00415590` | `—` | `0x415590` | `0x41a0c5` | No | No |  |
| `FUN_00417f20` | `—` | `0x417f20` | `0x41a104` | No | No |  |
| `FUN_00416330` | `—` | `0x416330` | `0x41a180` | No | No |  |
| `thunk_FUN_01567850` | `—` | `0x40ee70` | `0x41a202` | No | Yes | FUN_01567850 |
| `FUN_00415590` | `—` | `0x415590` | `0x41a219` | No | No |  |
| `FUN_00415cf0` | `—` | `0x415cf0` | `0x41a26b` | No | No |  |
| `FUN_00415cf0` | `—` | `0x415cf0` | `0x41a30a` | No | No |  |
| `FUN_00415cf0` | `—` | `0x415cf0` | `0x41a3da` | No | No |  |
| `FUN_00415cf0` | `—` | `0x415cf0` | `0x41a479` | No | No |  |
| `FUN_00415590` | `—` | `0x415590` | `0x41a514` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a166` | FUN_0040a155 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00419f07 | — | READ | Yes | Yes |
