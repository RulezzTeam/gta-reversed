# Function: `FUN_011594a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11594a0` |
| **Signature** | `undefined FUN_011594a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x11594a0\n0x1159503"]
    BB1["Block 1\n0x1159505\n0x1159523"]
    BB2["Block 2\n0x1159525\n0x115952e"]
    BB3["Block 3\n0x115952f\n0x1159550"]
    BB4["Block 4\n0x1159554\n0x1159582"]
    BB5["Block 5\n0x1159588\n0x1159594"]
    BB6["Block 6\n0x11595a5\n0x11595ad"]
    BB7["Block 7\n0x1159596\n0x11595a3"]
    BB8["Block 8\n0x11595b2\n0x11595d4"]
    BB9["Block 9\n0x1159606\n0x115960d"]
    BB10["Block 10\n0x1159614\n0x1159614"]
    BB11["Block 11\n0x1159614\n0x1159614"]
    BB12["Block 12\n0x1159616\n0x1159643"]
    BB13["Block 13\n0x1159645\n0x1159645"]
    BB14["Block 14\n0x1159645\n0x1159645"]
    BB15["Block 15\n0x1159647\n0x115970e"]
    BB16["Block 16\n0x1159714\n0x115971b"]
    BB17["Block 17\n0x115971f\n0x115971f"]
    BB18["Block 18\n0x115971f\n0x115971f"]
    BB19["Block 19\n0x1159721\n0x115976b"]
    BB20["Block 20\n0x1159771\n0x1159779"]
    BB21["Block 21\n0x1159780\n0x115979a"]
    BB22["Block 22\n0x115979c\n0x11597cb"]
    BB23["Block 23\n0x11597cb\n0x11597cb"]
    BB24["Block 24\n0x11597d0\n0x11597da"]
    BB25["Block 25\n0x11597dc\n0x11597ec"]
    BB26["Block 26\n0x11597ec\n0x11597ec"]
    BB27["Block 27\n0x11597f0\n0x11597fa"]
    BB28["Block 28\n0x11597fc\n0x115980d"]
    BB29["Block 29\n0x115980d\n0x115980d"]
    BB30["Block 30\n0x1159810\n0x115981a"]
    BB31["Block 31\n0x115981c\n0x1159824"]
    BB32["Block 32\n0x115982a\n0x1159832"]
    BB33["Block 33\n0x1159838\n0x1159840"]
    BB34["Block 34\n0x1159846\n0x115984e"]
    BB35["Block 35\n0x1159854\n0x115985c"]
    BB36["Block 36\n0x1159862\n0x115986a"]
    BB37["Block 37\n0x1159870\n0x1159878"]
    BB38["Block 38\n0x115987e\n0x115988f"]
    BB39["Block 39\n0x1159891\n0x11598a2"]
    BB40["Block 40\n0x11598a4\n0x11598b4"]
    BB41["Block 41\n0x11598b6\n0x11598c4"]
    BB42["Block 42\n0x11598c6\n0x11598f0"]
    BB43["Block 43\n0x115998c\n0x11599a2"]
    BB44["Block 44\n0x11598f6\n0x11598fd"]
    BB45["Block 45\n0x11595d6\n0x11595ec"]
    BB46["Block 46\n0x1159975\n0x115998b"]
    BB47["Block 47\n0x11595f2\n0x1159601"]
    BB48["Block 48\n0x1159900\n0x115993d"]
    BB49["Block 49\n0x115993f\n0x115994b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB49
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB45
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB48
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB49
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB23
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB26
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB29
    BB31 -->|"branch false"| BB48
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB48
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB48
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB48
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB48
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"fallthrough"| BB48
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB49 -->|"branch true"| BB4
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11594a0 | 0x1159503 | 0 | 2 |
| 1 | 0x1159505 | 0x1159523 | 1 | 2 |
| 2 | 0x1159525 | 0x115952e | 1 | 0 |
| 3 | 0x115952f | 0x1159550 | 2 | 1 |
| 4 | 0x1159554 | 0x1159582 | 2 | 2 |
| 5 | 0x1159588 | 0x1159594 | 1 | 2 |
| 6 | 0x11595a5 | 0x11595ad | 1 | 1 |
| 7 | 0x1159596 | 0x11595a3 | 1 | 1 |
| 8 | 0x11595b2 | 0x11595d4 | 2 | 2 |
| 9 | 0x1159606 | 0x115960d | 1 | 1 |
| 10 | 0x1159614 | 0x1159614 | 2 | 2 |
| 11 | 0x1159614 | 0x1159614 | 1 | 1 |
| 12 | 0x1159616 | 0x1159643 | 1 | 1 |
| 13 | 0x1159645 | 0x1159645 | 2 | 2 |
| 14 | 0x1159645 | 0x1159645 | 1 | 1 |
| 15 | 0x1159647 | 0x115970e | 1 | 2 |
| 16 | 0x1159714 | 0x115971b | 1 | 1 |
| 17 | 0x115971f | 0x115971f | 2 | 2 |
| 18 | 0x115971f | 0x115971f | 1 | 1 |
| 19 | 0x1159721 | 0x115976b | 1 | 2 |
| 20 | 0x1159771 | 0x1159779 | 1 | 2 |
| 21 | 0x1159780 | 0x115979a | 2 | 2 |
| 22 | 0x115979c | 0x11597cb | 2 | 1 |
| 23 | 0x11597cb | 0x11597cb | 2 | 2 |
| 24 | 0x11597d0 | 0x11597da | 1 | 1 |
| 25 | 0x11597dc | 0x11597ec | 1 | 1 |
| 26 | 0x11597ec | 0x11597ec | 2 | 2 |
| 27 | 0x11597f0 | 0x11597fa | 1 | 1 |
| 28 | 0x11597fc | 0x115980d | 1 | 1 |
| 29 | 0x115980d | 0x115980d | 2 | 2 |
| 30 | 0x1159810 | 0x115981a | 1 | 1 |
| 31 | 0x115981c | 0x1159824 | 1 | 2 |
| 32 | 0x115982a | 0x1159832 | 1 | 2 |
| 33 | 0x1159838 | 0x1159840 | 1 | 2 |
| 34 | 0x1159846 | 0x115984e | 1 | 2 |
| 35 | 0x1159854 | 0x115985c | 1 | 2 |
| 36 | 0x1159862 | 0x115986a | 1 | 2 |
| 37 | 0x1159870 | 0x1159878 | 1 | 2 |
| 38 | 0x115987e | 0x115988f | 1 | 2 |
| 39 | 0x1159891 | 0x11598a2 | 1 | 2 |
| 40 | 0x11598a4 | 0x11598b4 | 1 | 2 |
| 41 | 0x11598b6 | 0x11598c4 | 1 | 2 |
| 42 | 0x11598c6 | 0x11598f0 | 2 | 2 |
| 43 | 0x115998c | 0x11599a2 | 1 | 0 |
| 44 | 0x11598f6 | 0x11598fd | 1 | 1 |
| 45 | 0x11595d6 | 0x11595ec | 1 | 2 |
| 46 | 0x1159975 | 0x115998b | 1 | 0 |
| 47 | 0x11595f2 | 0x1159601 | 1 | 1 |
| 48 | 0x1159900 | 0x115993d | 13 | 2 |
| 49 | 0x115993f | 0x115994b | 3 | 2 |
| 50 | 0x1159951 | 0x1159974 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_134c` | local | 30 |
| `apuStack_13ac` | local | 32 |
| `bStack_1040` | local | 36 |
| `bVar6` | local | 1 |
| `cStack_1346` | local | 31 |
| `cStack_1347` | local | 31 |
| `cStack_1348` | local | 31 |
| `cStack_804` | local | 41 |
| `cVar3` | local | 9 |
| `iStack_13bc` | local | 31 |
| `iStack_13e8` | local | 4 |
| `iVar7` | local | 14 |
| `iVar9` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcStack_1400` | local | 39 |
| `pcStack_1408` | local | 35 |
| `pcVar1` | local | 2 |
| `pcVar10` | local | 9 |
| `pcVar4` | local | 2 |
| `pcVar8` | local | 9 |
| `ppuStack_13fc` | local | 40 |
| `puStack_13c0` | local | 33 |
| `puStack_1404` | local | 35 |
| `puStack_140c` | local | 35 |
| `puVar11` | local | 4 |
| `puVar12` | local | 3 |
| `puVar13` | local | 8 |
| `puVar16` | local | 4 |
| `puVar2` | local | 1 |
| `uStack_103d` | local | 36 |
| `uStack_103e` | local | 36 |
| `uStack_103f` | local | 36 |
| `uStack_13b4` | local | 31 |
| `uStack_13b8` | local | 27 |
| `uStack_13c4` | local | 31 |
| `uStack_13c5` | local | 30 |
| `uStack_13c6` | local | 30 |
| `uStack_13c7` | local | 30 |
| `uStack_13c8` | local | 30 |
| `uStack_13cc` | local | 27 |
| `uStack_13ec` | local | 4 |
| `uStack_1410` | local | 36 |
| `uStack_c` | local | 33 |
| `uVar14` | local | 6 |
| `uVar15` | local | 2 |
| `uVar17` | local | 5 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155794e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x155785a, 4) |
| call_arg | callee: (ram, 0x15576ee, 4) |
| call_arg | callee: (ram, 0x155765a, 4) |
| call_arg | callee: (unique, 0x1000037e, 4) |
| call_arg | callee: (ram, 0x1158670, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x155783a, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100003c7, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x155784e, 4) |
| call_arg | callee: (ram, 0x1159380, 8) |
| call_arg | callee: (ram, 0x155785a, 4) |
| call_arg | callee: (unique, 0x10000382, 4) |
| call_arg | callee: (unique, 0x10000382, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x10000382, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x155785a, 4) |
| global_write | addr: (unique, 0x1000035e, 4) |
| global_write | addr: (unique, 0x1000035e, 4) |
| global_write | addr: (unique, 0x10000375, 4) |
| global_write | addr: (unique, 0x10000375, 4) |
| global_write | addr: (unique, 0x1000028c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_011594a0["FUN_011594a0"]
    FUN_01157eb0_caller["FUN_01157eb0"]
    FUN_01157eb0_caller --> FUN_011594a0
    None_callee[""]
    FUN_011594a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011594a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011594a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011594a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011594a0 --->|"indirect"| None_callee
    FUN_01158670_callee["FUN_01158670"]
    FUN_011594a0 -->|"call"| FUN_01158670_callee
    None_callee[""]
    FUN_011594a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011594a0 --->|"indirect"| None_callee
    FUN_01159380_callee["FUN_01159380"]
    FUN_011594a0 -->|"call"| FUN_01159380_callee
    None_callee[""]
    FUN_011594a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011594a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011594a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011594a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011594a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011594a0 --->|"indirect"| None_callee
    FUN_01138bd0_callee["FUN_01138bd0"]
    FUN_011594a0 -->|"call"| FUN_01138bd0_callee
    FUN_01138c30_callee["FUN_01138c30"]
    FUN_011594a0 -->|"call"| FUN_01138c30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157eb0` | `—` | `0x1157eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x115951b` | Yes | No |  |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x1159566` | Yes | No |  |
| `(ram, 0x15576ee, 4)` | `—` | `(ram, 0x15576ee, 4)` | `0x1159579` | Yes | No |  |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x11595cb` | Yes | No |  |
| `(unique, 0x1000037e, 4)` | `—` | `(unique, 0x1000037e, 4)` | `0x11595e8` | Yes | No |  |
| `FUN_01158670` | `—` | `0x1158670` | `0x11595f9` | No | No |  |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x1159632` | Yes | No |  |
| `(ram, 0x155784e, 4)` | `—` | `(ram, 0x155784e, 4)` | `0x11596a2` | Yes | No |  |
| `FUN_01159380` | `—` | `0x1159380` | `0x11596bc` | No | No |  |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x11596d9` | Yes | No |  |
| `(unique, 0x10000382, 4)` | `—` | `(unique, 0x10000382, 4)` | `0x11596ed` | Yes | No |  |
| `(unique, 0x10000382, 4)` | `—` | `(unique, 0x10000382, 4)` | `0x1159701` | Yes | No |  |
| `(unique, 0x10000382, 4)` | `—` | `(unique, 0x10000382, 4)` | `0x1159730` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1159763` | Yes | No |  |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x11597aa` | Yes | No |  |
| `FUN_01138bd0` | `—` | `0x1138bd0` | `0x1159885` | No | No |  |
| `FUN_01138c30` | `—` | `0x1138c30` | `0x1159898` | No | No |  |
| `FUN_01138bd0` | `—` | `0x1138bd0` | `0x11598aa` | No | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x11598ca` | Yes | No |  |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x11598e7` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1159956` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x115997a` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1159991` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157ee0` | FUN_01157eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
