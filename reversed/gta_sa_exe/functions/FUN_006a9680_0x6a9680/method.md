# Function: `FUN_006a9680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a9680` |
| **Signature** | `undefined FUN_006a9680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 110

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9680\n0x6a96a3"]
    BB1["Block 1\n0x6a96a9\n0x6a96d6"]
    BB2["Block 2\n0x6a96dc\n0x6a96e4"]
    BB3["Block 3\n0x6a9858\n0x6a9866"]
    BB4["Block 4\n0x6a986c\n0x6a9874"]
    BB5["Block 5\n0x6a9880\n0x6a9890"]
    BB6["Block 6\n0x6a9896\n0x6a989a"]
    BB7["Block 7\n0x6a98a0\n0x6a98ad"]
    BB8["Block 8\n0x6a98af\n0x6a98b8"]
    BB9["Block 9\n0x6a98be\n0x6a98c3"]
    BB10["Block 10\n0x6a98c9\n0x6a98cc"]
    BB11["Block 11\n0x6a98d2\n0x6a98da"]
    BB12["Block 12\n0x6a98dc\n0x6a98dc"]
    BB13["Block 13\n0x6a98df\n0x6a98e4"]
    BB14["Block 14\n0x6a98eb\n0x6a98eb"]
    BB15["Block 15\n0x6a98e6\n0x6a98e9"]
    BB16["Block 16\n0x6a98ee\n0x6a992e"]
    BB17["Block 17\n0x6a9934\n0x6a993f"]
    BB18["Block 18\n0x6a9941\n0x6a9965"]
    BB19["Block 19\n0x6a9967\n0x6a9967"]
    BB20["Block 20\n0x6a9969\n0x6a9974"]
    BB21["Block 21\n0x6a9976\n0x6a999a"]
    BB22["Block 22\n0x6a999c\n0x6a999c"]
    BB23["Block 23\n0x6a999e\n0x6a99a9"]
    BB24["Block 24\n0x6a99ab\n0x6a99bc"]
    BB25["Block 25\n0x6a99c0\n0x6a99c2"]
    BB26["Block 26\n0x6a96ea\n0x6a96f8"]
    BB27["Block 27\n0x6a96fe\n0x6a9706"]
    BB28["Block 28\n0x6a9710\n0x6a9720"]
    BB29["Block 29\n0x6a9726\n0x6a972a"]
    BB30["Block 30\n0x6a9730\n0x6a9739"]
    BB31["Block 31\n0x6a973f\n0x6a9748"]
    BB32["Block 32\n0x6a974f\n0x6a974f"]
    BB33["Block 33\n0x6a974a\n0x6a974d"]
    BB34["Block 34\n0x6a9752\n0x6a9757"]
    BB35["Block 35\n0x6a975e\n0x6a975e"]
    BB36["Block 36\n0x6a9759\n0x6a975c"]
    BB37["Block 37\n0x6a9761\n0x6a97a1"]
    BB38["Block 38\n0x6a97a7\n0x6a97b2"]
    BB39["Block 39\n0x6a97b8\n0x6a97dc"]
    BB40["Block 40\n0x6a97de\n0x6a97de"]
    BB41["Block 41\n0x6a97e0\n0x6a97eb"]
    BB42["Block 42\n0x6a97ed\n0x6a9811"]
    BB43["Block 43\n0x6a9813\n0x6a9813"]
    BB44["Block 44\n0x6a9815\n0x6a9820"]
    BB45["Block 45\n0x6a9822\n0x6a9843"]
    BB46["Block 46\n0x6a9847\n0x6a9849"]
    BB47["Block 47\n0x6a99c9\n0x6a99d1"]
    BB48["Block 48\n0x6a99d7\n0x6a9a87"]
    BB49["Block 49\n0x6a9aa0\n0x6a9aa7"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB47
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB47
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB47
    BB25 -->|"branch true"| BB5
    BB26 -->|"branch false"| BB47
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB46
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB46
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB46
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB28
    BB47 -->|"branch true"| BB48
    BB48 -->|"switch case"| BB49
    MORE["... 17 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a9680 | 0x6a96a3 | 0 | 2 |
| 1 | 0x6a96a9 | 0x6a96d6 | 1 | 2 |
| 2 | 0x6a96dc | 0x6a96e4 | 1 | 2 |
| 3 | 0x6a9858 | 0x6a9866 | 1 | 2 |
| 4 | 0x6a986c | 0x6a9874 | 1 | 1 |
| 5 | 0x6a9880 | 0x6a9890 | 2 | 2 |
| 6 | 0x6a9896 | 0x6a989a | 1 | 2 |
| 7 | 0x6a98a0 | 0x6a98ad | 1 | 2 |
| 8 | 0x6a98af | 0x6a98b8 | 1 | 2 |
| 9 | 0x6a98be | 0x6a98c3 | 2 | 2 |
| 10 | 0x6a98c9 | 0x6a98cc | 1 | 2 |
| 11 | 0x6a98d2 | 0x6a98da | 1 | 2 |
| 12 | 0x6a98dc | 0x6a98dc | 1 | 1 |
| 13 | 0x6a98df | 0x6a98e4 | 2 | 2 |
| 14 | 0x6a98eb | 0x6a98eb | 1 | 1 |
| 15 | 0x6a98e6 | 0x6a98e9 | 1 | 1 |
| 16 | 0x6a98ee | 0x6a992e | 2 | 2 |
| 17 | 0x6a9934 | 0x6a993f | 1 | 2 |
| 18 | 0x6a9941 | 0x6a9965 | 1 | 2 |
| 19 | 0x6a9967 | 0x6a9967 | 1 | 1 |
| 20 | 0x6a9969 | 0x6a9974 | 2 | 2 |
| 21 | 0x6a9976 | 0x6a999a | 1 | 2 |
| 22 | 0x6a999c | 0x6a999c | 1 | 1 |
| 23 | 0x6a999e | 0x6a99a9 | 2 | 2 |
| 24 | 0x6a99ab | 0x6a99bc | 1 | 1 |
| 25 | 0x6a99c0 | 0x6a99c2 | 10 | 2 |
| 26 | 0x6a96ea | 0x6a96f8 | 1 | 2 |
| 27 | 0x6a96fe | 0x6a9706 | 1 | 1 |
| 28 | 0x6a9710 | 0x6a9720 | 2 | 2 |
| 29 | 0x6a9726 | 0x6a972a | 1 | 2 |
| 30 | 0x6a9730 | 0x6a9739 | 1 | 2 |
| 31 | 0x6a973f | 0x6a9748 | 1 | 2 |
| 32 | 0x6a974f | 0x6a974f | 1 | 1 |
| 33 | 0x6a974a | 0x6a974d | 1 | 1 |
| 34 | 0x6a9752 | 0x6a9757 | 2 | 2 |
| 35 | 0x6a975e | 0x6a975e | 1 | 1 |
| 36 | 0x6a9759 | 0x6a975c | 1 | 1 |
| 37 | 0x6a9761 | 0x6a97a1 | 2 | 2 |
| 38 | 0x6a97a7 | 0x6a97b2 | 1 | 2 |
| 39 | 0x6a97b8 | 0x6a97dc | 1 | 2 |
| 40 | 0x6a97de | 0x6a97de | 1 | 1 |
| 41 | 0x6a97e0 | 0x6a97eb | 2 | 2 |
| 42 | 0x6a97ed | 0x6a9811 | 1 | 2 |
| 43 | 0x6a9813 | 0x6a9813 | 1 | 1 |
| 44 | 0x6a9815 | 0x6a9820 | 2 | 2 |
| 45 | 0x6a9822 | 0x6a9843 | 1 | 1 |
| 46 | 0x6a9847 | 0x6a9849 | 8 | 2 |
| 47 | 0x6a99c9 | 0x6a99d1 | 5 | 2 |
| 48 | 0x6a99d7 | 0x6a9a87 | 1 | 5 |
| 49 | 0x6a9aa0 | 0x6a9aa7 | 1 | 1 |
| 50 | 0x6a9a97 | 0x6a9a9e | 1 | 1 |
| 51 | 0x6a9a8e | 0x6a9a95 | 1 | 1 |
| 52 | 0x6a9aa9 | 0x6a9aa9 | 1 | 1 |
| 53 | 0x6a9ab0 | 0x6a9ab7 | 5 | 2 |
| 54 | 0x6a9abd | 0x6a9abf | 1 | 2 |
| 55 | 0x6a9ac5 | 0x6a9ae0 | 1 | 2 |
| 56 | 0x6a9af0 | 0x6a9af0 | 1 | 1 |
| 57 | 0x6a9ae2 | 0x6a9aee | 1 | 1 |
| 58 | 0x6a9af2 | 0x6a9bab | 2 | 2 |
| 59 | 0x6a9bad | 0x6a9bb9 | 1 | 2 |
| 60 | 0x6a9bc2 | 0x6a9bc5 | 1 | 1 |
| 61 | 0x6a9bbb | 0x6a9bc0 | 1 | 1 |
| 62 | 0x6a9bca | 0x6a9be7 | 3 | 1 |
| 63 | 0x6a9bea | 0x6a9bf7 | 3 | 2 |
| 64 | 0x6a9bf9 | 0x6a9c0a | 1 | 2 |
| 65 | 0x6a9c0c | 0x6a9c60 | 1 | 1 |
| 66 | 0x6a9c67 | 0x6a9c76 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fStack_44` | local | 24 |
| `fStack_48` | local | 25 |
| `fStack_4c` | local | 38 |
| `fVar13` | local | 10 |
| `fVar14` | local | 4 |
| `fVar2` | local | 8 |
| `iVar12` | local | 12 |
| `iVar8` | local | 3 |
| `iVar9` | local | 7 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |
| `pfVar4` | local | 6 |
| `pfVar7` | local | 6 |
| `piVar10` | local | 2 |
| `piVar5` | local | 4 |
| `puStack_8` | local | 34 |
| `pvStack_c` | local | 35 |
| `pvVar6` | local | 6 |
| `uStack_38` | local | 25 |
| `uStack_3c` | local | 25 |
| `uStack_4` | local | 35 |
| `uStack_40` | local | 25 |
| `uVar11` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f6420, 8) |
| call_arg | callee: (ram, 0x5a0d90, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x56d280, 8) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x5a1d70, 8) |
| call_arg | callee: (ram, 0x54f610, 8) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x45afb0, 8) |
| global_write | addr: (unique, 0x100006de, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56d230, 8) |
| call_arg | callee: (ram, 0x4ab270, 8) |
| call_arg | callee: (ram, 0x4ab2d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006a9680["FUN_006a9680"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006a9680
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006a9680 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_006a9680 --->|"indirect"| None_callee
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_006a9680 -->|"call"| FUN_004f6420_callee
    thunk_FUN_0040191e_callee["thunk_FUN_0040191e"]
    FUN_006a9680 -->|"call"| thunk_FUN_0040191e_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006a9680 -->|"call"| FUN_0059c890_callee
    _rand_callee["_rand"]
    FUN_006a9680 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006a9680 -->|"call"| _rand_callee
    FUN_0056d280_callee["FUN_0056d280"]
    FUN_006a9680 -->|"call"| FUN_0056d280_callee
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_006a9680 -->|"call"| FUN_005a1ee0_callee
    FUN_005a1d70_callee["FUN_005a1d70"]
    FUN_006a9680 -->|"call"| FUN_005a1d70_callee
    FUN_0054f610_callee["FUN_0054f610"]
    FUN_006a9680 -->|"call"| FUN_0054f610_callee
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_006a9680 -->|"call"| FUN_004241c0_callee
    _rand_callee["_rand"]
    FUN_006a9680 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006a9680 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006a9680 -->|"call"| _rand_callee
    thunk_FUN_015658a0_callee["thunk_FUN_015658a0"]
    FUN_006a9680 -->|"call"| thunk_FUN_015658a0_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_006a9680 -->|"call"| FUN_0059ad70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6a9732` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a9826` | Yes | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6a983e` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x6a99b7` | No | Yes | FUN_0040191e |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6a99fd` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a9a2c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a9a53` | No | No |  |
| `FUN_0056d280` | `—` | `0x56d280` | `0x6a9ab0` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x6a9aca` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x6a9ae7` | No | No |  |
| `FUN_0054f610` | `—` | `0x54f610` | `0x6a9afd` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x6a9b09` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a9b25` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a9b3c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a9b75` | No | No |  |
| `thunk_FUN_015658a0` | `—` | `0x45afb0` | `0x6a9b9a` | No | Yes | FUN_015658a0 |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x6a9bbb` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x6a9bc5` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x6a9bcc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a9bd7` | Yes | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6a9be2` | No | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x6a9bf0` | No | No |  |
| `FUN_004ab270` | `—` | `0x4ab270` | `0x6a9c10` | No | No |  |
| `FUN_004ab2d0` | `—` | `0x4ab2d0` | `0x6a9c33` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6a9c60` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b36cf` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
