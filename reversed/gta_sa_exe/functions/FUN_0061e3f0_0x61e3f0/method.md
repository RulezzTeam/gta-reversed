# Function: `FUN_0061e3f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61e3f0` |
| **Signature** | `undefined FUN_0061e3f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 93 | **Edges:** 139

```mermaid
flowchart TD
    BB0["Block 0\n0x61e3f0\n0x61e452"]
    BB1["Block 1\n0x61e49a\n0x61e4a3"]
    BB2["Block 2\n0x61e4a5\n0x61e4a9"]
    BB3["Block 3\n0x61e4ab\n0x61e4b6"]
    BB4["Block 4\n0x61e4e4\n0x61e4ea"]
    BB5["Block 5\n0x61e4b8\n0x61e4e2"]
    BB6["Block 6\n0x61e4f2\n0x61e505"]
    BB7["Block 7\n0x61e5f6\n0x61e600"]
    BB8["Block 8\n0x61e678\n0x61e67c"]
    BB9["Block 9\n0x61e682\n0x61e690"]
    BB10["Block 10\n0x61e692\n0x61e6b1"]
    BB11["Block 11\n0x61e6b3\n0x61e6b5"]
    BB12["Block 12\n0x61e6bb\n0x61e6bb"]
    BB13["Block 13\n0x61e6be\n0x61e6dd"]
    BB14["Block 14\n0x61e6df\n0x61e6f0"]
    BB15["Block 15\n0x61e6fc\n0x61e709"]
    BB16["Block 16\n0x61e70b\n0x61e70d"]
    BB17["Block 17\n0x61e6f2\n0x61e6fa"]
    BB18["Block 18\n0x61e713\n0x61e71f"]
    BB19["Block 19\n0x61e721\n0x61e74e"]
    BB20["Block 20\n0x61e792\n0x61e7a1"]
    BB21["Block 21\n0x61e7a3\n0x61e7a5"]
    BB22["Block 22\n0x61e7a7\n0x61e7aa"]
    BB23["Block 23\n0x61e7ad\n0x61e7af"]
    BB24["Block 24\n0x61e7b1\n0x61e7c6"]
    BB25["Block 25\n0x61e7c8\n0x61e7e2"]
    BB26["Block 26\n0x61e750\n0x61e752"]
    BB27["Block 27\n0x61e754\n0x61e757"]
    BB28["Block 28\n0x61e75a\n0x61e75c"]
    BB29["Block 29\n0x61e75e\n0x61e773"]
    BB30["Block 30\n0x61e775\n0x61e790"]
    BB31["Block 31\n0x61e7e5\n0x61e7f4"]
    BB32["Block 32\n0x61e830\n0x61e83f"]
    BB33["Block 33\n0x61e841\n0x61e847"]
    BB34["Block 34\n0x61e849\n0x61e84c"]
    BB35["Block 35\n0x61e84f\n0x61e855"]
    BB36["Block 36\n0x61e857\n0x61e86e"]
    BB37["Block 37\n0x61e870\n0x61e874"]
    BB38["Block 38\n0x61e7f6\n0x61e7fc"]
    BB39["Block 39\n0x61e7fe\n0x61e801"]
    BB40["Block 40\n0x61e804\n0x61e80a"]
    BB41["Block 41\n0x61e80c\n0x61e823"]
    BB42["Block 42\n0x61e825\n0x61e82e"]
    BB43["Block 43\n0x61e877\n0x61e887"]
    BB44["Block 44\n0x61e88b\n0x61e88f"]
    BB45["Block 45\n0x61e891\n0x61e896"]
    BB46["Block 46\n0x61e898\n0x61e8a6"]
    BB47["Block 47\n0x61e8a8\n0x61e8b6"]
    BB48["Block 48\n0x61e8b8\n0x61e8c4"]
    BB49["Block 49\n0x61e8c6\n0x61e8c6"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB44
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB43
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 43 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61e3f0 | 0x61e452 | 0 | 2 |
| 1 | 0x61e49a | 0x61e4a3 | 1 | 2 |
| 2 | 0x61e4a5 | 0x61e4a9 | 1 | 2 |
| 3 | 0x61e4ab | 0x61e4b6 | 1 | 2 |
| 4 | 0x61e4e4 | 0x61e4ea | 2 | 1 |
| 5 | 0x61e4b8 | 0x61e4e2 | 2 | 1 |
| 6 | 0x61e4f2 | 0x61e505 | 2 | 2 |
| 7 | 0x61e5f6 | 0x61e600 | 1 | 2 |
| 8 | 0x61e678 | 0x61e67c | 1 | 2 |
| 9 | 0x61e682 | 0x61e690 | 1 | 2 |
| 10 | 0x61e692 | 0x61e6b1 | 1 | 2 |
| 11 | 0x61e6b3 | 0x61e6b5 | 1 | 1 |
| 12 | 0x61e6bb | 0x61e6bb | 2 | 1 |
| 13 | 0x61e6be | 0x61e6dd | 2 | 2 |
| 14 | 0x61e6df | 0x61e6f0 | 1 | 2 |
| 15 | 0x61e6fc | 0x61e709 | 2 | 2 |
| 16 | 0x61e70b | 0x61e70d | 1 | 1 |
| 17 | 0x61e6f2 | 0x61e6fa | 1 | 1 |
| 18 | 0x61e713 | 0x61e71f | 3 | 1 |
| 19 | 0x61e721 | 0x61e74e | 2 | 2 |
| 20 | 0x61e792 | 0x61e7a1 | 1 | 2 |
| 21 | 0x61e7a3 | 0x61e7a5 | 1 | 2 |
| 22 | 0x61e7a7 | 0x61e7aa | 1 | 1 |
| 23 | 0x61e7ad | 0x61e7af | 2 | 2 |
| 24 | 0x61e7b1 | 0x61e7c6 | 1 | 1 |
| 25 | 0x61e7c8 | 0x61e7e2 | 2 | 1 |
| 26 | 0x61e750 | 0x61e752 | 1 | 2 |
| 27 | 0x61e754 | 0x61e757 | 1 | 1 |
| 28 | 0x61e75a | 0x61e75c | 2 | 2 |
| 29 | 0x61e75e | 0x61e773 | 1 | 1 |
| 30 | 0x61e775 | 0x61e790 | 2 | 1 |
| 31 | 0x61e7e5 | 0x61e7f4 | 3 | 2 |
| 32 | 0x61e830 | 0x61e83f | 1 | 2 |
| 33 | 0x61e841 | 0x61e847 | 1 | 2 |
| 34 | 0x61e849 | 0x61e84c | 1 | 1 |
| 35 | 0x61e84f | 0x61e855 | 2 | 2 |
| 36 | 0x61e857 | 0x61e86e | 1 | 1 |
| 37 | 0x61e870 | 0x61e874 | 2 | 1 |
| 38 | 0x61e7f6 | 0x61e7fc | 1 | 2 |
| 39 | 0x61e7fe | 0x61e801 | 1 | 1 |
| 40 | 0x61e804 | 0x61e80a | 2 | 2 |
| 41 | 0x61e80c | 0x61e823 | 1 | 1 |
| 42 | 0x61e825 | 0x61e82e | 2 | 1 |
| 43 | 0x61e877 | 0x61e887 | 2 | 1 |
| 44 | 0x61e88b | 0x61e88f | 2 | 2 |
| 45 | 0x61e891 | 0x61e896 | 1 | 2 |
| 46 | 0x61e898 | 0x61e8a6 | 1 | 2 |
| 47 | 0x61e8a8 | 0x61e8b6 | 1 | 2 |
| 48 | 0x61e8b8 | 0x61e8c4 | 1 | 2 |
| 49 | 0x61e8c6 | 0x61e8c6 | 1 | 1 |
| 50 | 0x61e8cd | 0x61e8d8 | 6 | 0 |
| 51 | 0x61e602 | 0x61e617 | 1 | 2 |
| 52 | 0x61e61d | 0x61e62b | 1 | 2 |
| 53 | 0x61e637 | 0x61e645 | 1 | 2 |
| 54 | 0x61e651 | 0x61e651 | 1 | 1 |
| 55 | 0x61e647 | 0x61e64f | 1 | 1 |
| 56 | 0x61e62d | 0x61e635 | 1 | 1 |
| 57 | 0x61e619 | 0x61e61b | 1 | 1 |
| 58 | 0x61e653 | 0x61e658 | 2 | 1 |
| 59 | 0x61e659 | 0x61e675 | 3 | 0 |
| 60 | 0x61e50b | 0x61e518 | 1 | 2 |
| 61 | 0x61e558 | 0x61e55d | 1 | 1 |
| 62 | 0x61e51a | 0x61e52c | 1 | 2 |
| 63 | 0x61e52e | 0x61e531 | 1 | 2 |
| 64 | 0x61e533 | 0x61e536 | 2 | 2 |
| 65 | 0x61e544 | 0x61e556 | 1 | 1 |
| 66 | 0x61e538 | 0x61e542 | 2 | 1 |
| 67 | 0x61e55f | 0x61e564 | 2 | 1 |
| 68 | 0x61e565 | 0x61e57a | 2 | 2 |
| 69 | 0x61e57c | 0x61e57c | 1 | 1 |
| 70 | 0x61e580 | 0x61e582 | 2 | 2 |
| 71 | 0x61e584 | 0x61e584 | 1 | 1 |
| 72 | 0x61e588 | 0x61e58e | 2 | 2 |
| 73 | 0x61e590 | 0x61e590 | 1 | 1 |
| 74 | 0x61e594 | 0x61e596 | 2 | 2 |
| 75 | 0x61e598 | 0x61e598 | 1 | 1 |
| 76 | 0x61e59c | 0x61e59e | 2 | 2 |
| 77 | 0x61e5a0 | 0x61e5ae | 1 | 2 |
| 78 | 0x61e5b0 | 0x61e5b2 | 1 | 2 |
| 79 | 0x61e5b4 | 0x61e5b5 | 1 | 1 |
| 80 | 0x61e5ba | 0x61e5bc | 2 | 2 |
| 81 | 0x61e5be | 0x61e5c1 | 1 | 1 |
| 82 | 0x61e5c6 | 0x61e5c8 | 2 | 2 |
| 83 | 0x61e5ca | 0x61e5cd | 1 | 1 |
| 84 | 0x61e5d2 | 0x61e5d4 | 2 | 2 |
| 85 | 0x61e5d6 | 0x61e5d9 | 1 | 1 |
| 86 | 0x61e5de | 0x61e5f3 | 4 | 0 |
| 87 | 0x61e454 | 0x61e46b | 1 | 2 |
| 88 | 0x61e46d | 0x61e473 | 1 | 2 |
| 89 | 0x61e475 | 0x61e478 | 1 | 2 |
| 90 | 0x61e47a | 0x61e47d | 1 | 2 |
| 91 | 0x61e47f | 0x61e481 | 3 | 1 |
| 92 | 0x61e486 | 0x61e497 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar1` | local | 5 |
| `fVar3` | local | 4 |
| `iVar4` | local | 3 |
| `iVar5` | local | 1 |
| `iVar6` | local | 3 |
| `iVar7` | local | 10 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 8 |
| `uStack_c` | local | 3 |
| `uVar10` | local | 3 |
| `uVar11` | local | 11 |
| `uVar12` | local | 9 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6924b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0061e3f0["FUN_0061e3f0"]
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061e3f0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061e3f0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061e3f0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061e3f0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061e3f0 -->|"call"| FUN_004d68b0_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0061e3f0 -->|"call"| FUN_006010a0_callee
    FUN_006924b0_callee["FUN_006924b0"]
    FUN_0061e3f0 -->|"call"| FUN_006924b0_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_0061e3f0 -->|"call"| FUN_005dec00_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0061e3f0 -->|"call"| FUN_004d4610_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0061e3f0 -->|"call"| FUN_004cea80_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0061e3f0 -->|"call"| FUN_004cea80_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0061e3f0 -->|"call"| FUN_004cea80_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0061e3f0 -->|"call"| FUN_004cea80_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0061e3f0 -->|"call"| FUN_004d4610_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_0061e3f0 -->|"call"| FUN_005dec00_callee
    FUN_004d3aa0_callee["FUN_004d3aa0"]
    FUN_0061e3f0 -->|"call"| FUN_004d3aa0_callee
    FUN_004d3aa0_callee["FUN_004d3aa0"]
    FUN_0061e3f0 -->|"call"| FUN_004d3aa0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61e405` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61e412` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61e421` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61e42e` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61e43d` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x61e45e` | No | No |  |
| `FUN_006924b0` | `—` | `0x6924b0` | `0x61e481` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x61e51e` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x61e565` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x61e5b5` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x61e5c1` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x61e5cd` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x61e5d9` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x61e659` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x61e669` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x61e765` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x61e7b8` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x61e813` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x61e85e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62a590` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
