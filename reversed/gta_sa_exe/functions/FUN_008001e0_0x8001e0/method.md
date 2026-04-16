# Function: `FUN_008001e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8001e0` |
| **Signature** | `undefined FUN_008001e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 124

```mermaid
flowchart TD
    BB0["Block 0\n0x8001e0\n0x800209"]
    BB1["Block 1\n0x80020b\n0x80023c"]
    BB2["Block 2\n0x80023d\n0x800250"]
    BB3["Block 3\n0x80026d\n0x800273"]
    BB4["Block 4\n0x800291\n0x800298"]
    BB5["Block 5\n0x800275\n0x800283"]
    BB6["Block 6\n0x80028b\n0x80028f"]
    BB7["Block 7\n0x800285\n0x800289"]
    BB8["Block 8\n0x800252\n0x80026b"]
    BB9["Block 9\n0x80029b\n0x8002a0"]
    BB10["Block 10\n0x8002a2\n0x8002a6"]
    BB11["Block 11\n0x8002a8\n0x8002ae"]
    BB12["Block 12\n0x8002b3\n0x8002bb"]
    BB13["Block 13\n0x8002bd\n0x8002c5"]
    BB14["Block 14\n0x8002c7\n0x8002d5"]
    BB15["Block 15\n0x8002d7\n0x8002e0"]
    BB16["Block 16\n0x8002ed\n0x8002fc"]
    BB17["Block 17\n0x8002fe\n0x800308"]
    BB18["Block 18\n0x8002e2\n0x8002eb"]
    BB19["Block 19\n0x80030e\n0x800319"]
    BB20["Block 20\n0x80031b\n0x80031f"]
    BB21["Block 21\n0x800343\n0x800350"]
    BB22["Block 22\n0x800352\n0x80035c"]
    BB23["Block 23\n0x800321\n0x800321"]
    BB24["Block 24\n0x800325\n0x80033c"]
    BB25["Block 25\n0x8006f8\n0x8006ff"]
    BB26["Block 26\n0x800369\n0x800375"]
    BB27["Block 27\n0x80037b\n0x80037e"]
    BB28["Block 28\n0x800651\n0x80066e"]
    BB29["Block 29\n0x80068e\n0x8006ab"]
    BB30["Block 30\n0x800670\n0x80068a"]
    BB31["Block 31\n0x8006ad\n0x8006b4"]
    BB32["Block 32\n0x8006b6\n0x8006b6"]
    BB33["Block 33\n0x8006b9\n0x8006d3"]
    BB34["Block 34\n0x8006d5\n0x8006ec"]
    BB35["Block 35\n0x8006ee\n0x8006f4"]
    BB36["Block 36\n0x800384\n0x800387"]
    BB37["Block 37\n0x80038d\n0x80039d"]
    BB38["Block 38\n0x8005d1\n0x8005eb"]
    BB39["Block 39\n0x8005f1\n0x8005f1"]
    BB40["Block 40\n0x8005f4\n0x800618"]
    BB41["Block 41\n0x80061a\n0x80063a"]
    BB42["Block 42\n0x80063c\n0x80064a"]
    BB43["Block 43\n0x800546\n0x800551"]
    BB44["Block 44\n0x800557\n0x800557"]
    BB45["Block 45\n0x80055a\n0x800574"]
    BB46["Block 46\n0x800576\n0x8005b6"]
    BB47["Block 47\n0x8005c0\n0x8005ca"]
    BB48["Block 48\n0x8004b1\n0x8004bc"]
    BB49["Block 49\n0x8004c2\n0x8004c2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"switch case"| BB26
    BB24 -->|"switch case"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch true"| BB33
    BB36 -->|"branch true"| BB37
    BB37 -->|"switch case"| BB48
    BB37 -->|"switch case"| BB43
    BB37 -->|"switch case"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch true"| BB40
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch true"| BB45
    BB48 -->|"branch true"| BB49
    MORE["... 23 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8001e0 | 0x800209 | 0 | 2 |
| 1 | 0x80020b | 0x80023c | 1 | 0 |
| 2 | 0x80023d | 0x800250 | 1 | 2 |
| 3 | 0x80026d | 0x800273 | 1 | 2 |
| 4 | 0x800291 | 0x800298 | 1 | 1 |
| 5 | 0x800275 | 0x800283 | 1 | 2 |
| 6 | 0x80028b | 0x80028f | 1 | 1 |
| 7 | 0x800285 | 0x800289 | 1 | 1 |
| 8 | 0x800252 | 0x80026b | 1 | 1 |
| 9 | 0x80029b | 0x8002a0 | 4 | 2 |
| 10 | 0x8002a2 | 0x8002a6 | 1 | 2 |
| 11 | 0x8002a8 | 0x8002ae | 1 | 1 |
| 12 | 0x8002b3 | 0x8002bb | 3 | 2 |
| 13 | 0x8002bd | 0x8002c5 | 1 | 2 |
| 14 | 0x8002c7 | 0x8002d5 | 2 | 1 |
| 15 | 0x8002d7 | 0x8002e0 | 2 | 2 |
| 16 | 0x8002ed | 0x8002fc | 1 | 2 |
| 17 | 0x8002fe | 0x800308 | 1 | 0 |
| 18 | 0x8002e2 | 0x8002eb | 1 | 1 |
| 19 | 0x80030e | 0x800319 | 2 | 2 |
| 20 | 0x80031b | 0x80031f | 1 | 2 |
| 21 | 0x800343 | 0x800350 | 1 | 2 |
| 22 | 0x800352 | 0x80035c | 1 | 0 |
| 23 | 0x800321 | 0x800321 | 1 | 1 |
| 24 | 0x800325 | 0x80033c | 3 | 5 |
| 25 | 0x8006f8 | 0x8006ff | 1 | 1 |
| 26 | 0x800369 | 0x800375 | 1 | 2 |
| 27 | 0x80037b | 0x80037e | 1 | 2 |
| 28 | 0x800651 | 0x80066e | 2 | 2 |
| 29 | 0x80068e | 0x8006ab | 2 | 2 |
| 30 | 0x800670 | 0x80068a | 2 | 2 |
| 31 | 0x8006ad | 0x8006b4 | 2 | 2 |
| 32 | 0x8006b6 | 0x8006b6 | 1 | 1 |
| 33 | 0x8006b9 | 0x8006d3 | 2 | 2 |
| 34 | 0x8006d5 | 0x8006ec | 2 | 2 |
| 35 | 0x8006ee | 0x8006f4 | 2 | 2 |
| 36 | 0x800384 | 0x800387 | 1 | 2 |
| 37 | 0x80038d | 0x80039d | 1 | 5 |
| 38 | 0x8005d1 | 0x8005eb | 1 | 2 |
| 39 | 0x8005f1 | 0x8005f1 | 1 | 1 |
| 40 | 0x8005f4 | 0x800618 | 2 | 2 |
| 41 | 0x80061a | 0x80063a | 2 | 2 |
| 42 | 0x80063c | 0x80064a | 2 | 2 |
| 43 | 0x800546 | 0x800551 | 1 | 2 |
| 44 | 0x800557 | 0x800557 | 1 | 1 |
| 45 | 0x80055a | 0x800574 | 2 | 2 |
| 46 | 0x800576 | 0x8005b6 | 2 | 2 |
| 47 | 0x8005c0 | 0x8005ca | 2 | 2 |
| 48 | 0x8004b1 | 0x8004bc | 1 | 2 |
| 49 | 0x8004c2 | 0x8004c2 | 1 | 1 |
| 50 | 0x8004c5 | 0x8004df | 2 | 2 |
| 51 | 0x8004e1 | 0x80052f | 2 | 2 |
| 52 | 0x800535 | 0x80053f | 2 | 2 |
| 53 | 0x8003a4 | 0x8003af | 1 | 2 |
| 54 | 0x8003b5 | 0x8003b5 | 1 | 1 |
| 55 | 0x8003b8 | 0x8003d2 | 2 | 2 |
| 56 | 0x8003d4 | 0x800413 | 2 | 2 |
| 57 | 0x800419 | 0x800423 | 2 | 2 |
| 58 | 0x80042a | 0x800435 | 1 | 2 |
| 59 | 0x80043b | 0x80043b | 1 | 1 |
| 60 | 0x80043e | 0x800458 | 2 | 2 |
| 61 | 0x80045a | 0x80049a | 2 | 2 |
| 62 | 0x8004a0 | 0x8004aa | 2 | 2 |
| 63 | 0x800701 | 0x800718 | 1 | 1 |
| 64 | 0x80035d | 0x800364 | 1 | 1 |
| 65 | 0x800720 | 0x800726 | 17 | 2 |
| 66 | 0x800728 | 0x80072e | 1 | 2 |
| 67 | 0x800730 | 0x800736 | 1 | 1 |
| 68 | 0x800739 | 0x80073f | 3 | 2 |
| 69 | 0x800741 | 0x800747 | 1 | 1 |
| 70 | 0x80074a | 0x800751 | 2 | 2 |
| 71 | 0x800753 | 0x800759 | 1 | 1 |
| 72 | 0x80075c | 0x80076b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 4 |
| `bVar6` | local | 3 |
| `bVar7` | local | 3 |
| `iStack_21c` | local | 3 |
| `iStack_220` | local | 15 |
| `iVar10` | local | 4 |
| `iVar16` | local | 19 |
| `iVar17` | local | 3 |
| `iVar9` | local | 33 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar1` | local | 3 |
| `pbVar12` | local | 15 |
| `pbVar2` | local | 3 |
| `pbVar3` | local | 2 |
| `pcStack_210` | local | 31 |
| `pcVar11` | local | 1 |
| `puVar13` | local | 12 |
| `puVar15` | local | 11 |
| `uStack_204` | local | 2 |
| `uStack_208` | local | 27 |
| `uStack_20c` | local | 30 |
| `uVar14` | local | 1 |
| `uVar5` | local | 1 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ffff0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x80cd10, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7fb0e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x800c80, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x800810, 8) |
| call_arg | callee: (stack, 0xfffffffffffffdf0, 4) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x800810, 8) |
| call_arg | callee: (register, 0x0, 4) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (register, 0x0, 4) |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x801390, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_008001e0["FUN_008001e0"]
    FUN_004cd250_caller["FUN_004cd250"]
    FUN_004cd250_caller --> FUN_008001e0
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_008001e0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_008001e0 -->|"call"| FUN_00808820_callee
    FUN_007ffff0_callee["FUN_007ffff0"]
    FUN_008001e0 -->|"call"| FUN_007ffff0_callee
    FUN_0080cd10_callee["FUN_0080cd10"]
    FUN_008001e0 -->|"call"| FUN_0080cd10_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_008001e0 -->|"call"| FUN_007fb2d0_callee
    FUN_007fb0e0_callee["FUN_007fb0e0"]
    FUN_008001e0 -->|"call"| FUN_007fb0e0_callee
    FUN_00800c80_callee["FUN_00800c80"]
    FUN_008001e0 -->|"call"| FUN_00800c80_callee
    FUN_00800810_callee["FUN_00800810"]
    FUN_008001e0 -->|"call"| FUN_00800810_callee
    None_callee[""]
    FUN_008001e0 --->|"indirect"| None_callee
    FUN_00800810_callee["FUN_00800810"]
    FUN_008001e0 -->|"call"| FUN_00800810_callee
    None_callee[""]
    FUN_008001e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008001e0 --->|"indirect"| None_callee
    FUN_00801390_callee["FUN_00801390"]
    FUN_008001e0 -->|"call"| FUN_00801390_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_008001e0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_008001e0 -->|"call"| FUN_00808820_callee
    FUN_007faff0_callee["FUN_007faff0"]
    FUN_008001e0 -->|"call"| FUN_007faff0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_008001e0 -->|"call"| FUN_007faec0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cd250` | `—` | `0x4cd250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80021a` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x800228` | No | No |  |
| `FUN_007ffff0` | `—` | `0x7ffff0` | `0x800253` | No | No |  |
| `FUN_0080cd10` | `—` | `0x80cd10` | `0x8002cd` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x8002f2` | No | No |  |
| `FUN_007fb0e0` | `—` | `0x7fb0e0` | `0x800346` | No | No |  |
| `FUN_00800c80` | `—` | `0x800c80` | `0x80035f` | No | No |  |
| `FUN_00800810` | `—` | `0x800810` | `0x8005d2` | No | No |  |
| `(stack, 0xfffffffffffffdf0, 4)` | `—` | `(stack, 0xfffffffffffffdf0, 4)` | `0x80061b` | Yes | No |  |
| `FUN_00800810` | `—` | `0x800810` | `0x800656` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x800676` | Yes | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x800694` | Yes | No |  |
| `FUN_00801390` | `—` | `0x801390` | `0x8006fa` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80070a` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x800718` | No | No |  |
| `FUN_007faff0` | `—` | `0x7faff0` | `0x800731` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x800742` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x800754` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd347` | FUN_004cd250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7365` | FUN_007f72e0 | — | DATA | No | Yes |
