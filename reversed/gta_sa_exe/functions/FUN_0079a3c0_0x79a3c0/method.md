# Function: `FUN_0079a3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79a3c0` |
| **Signature** | `undefined FUN_0079a3c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 97 | **Edges:** 152

```mermaid
flowchart TD
    BB0["Block 0\n0x79a3c0\n0x79a3e6"]
    BB1["Block 1\n0x79a3ec\n0x79a3f0"]
    BB2["Block 2\n0x79a883\n0x79a888"]
    BB3["Block 3\n0x79a3f6\n0x79a402"]
    BB4["Block 4\n0x79a409\n0x79a409"]
    BB5["Block 5\n0x79a404\n0x79a407"]
    BB6["Block 6\n0x79a40b\n0x79a411"]
    BB7["Block 7\n0x79a413\n0x79a415"]
    BB8["Block 8\n0x79a416\n0x79a435"]
    BB9["Block 9\n0x79a43b\n0x79a447"]
    BB10["Block 10\n0x79a449\n0x79a44c"]
    BB11["Block 11\n0x79a452\n0x79a467"]
    BB12["Block 12\n0x79a46d\n0x79a46d"]
    BB13["Block 13\n0x79a46f\n0x79a46f"]
    BB14["Block 14\n0x79a476\n0x79a479"]
    BB15["Block 15\n0x79a47b\n0x79a496"]
    BB16["Block 16\n0x79a49c\n0x79a49c"]
    BB17["Block 17\n0x79a49e\n0x79a49e"]
    BB18["Block 18\n0x79a4a5\n0x79a4a8"]
    BB19["Block 19\n0x79a4aa\n0x79a4ad"]
    BB20["Block 20\n0x79a4af\n0x79a4c2"]
    BB21["Block 21\n0x79a4c8\n0x79a4c8"]
    BB22["Block 22\n0x79a4ca\n0x79a4ca"]
    BB23["Block 23\n0x79a4d1\n0x79a4d4"]
    BB24["Block 24\n0x79a4f2\n0x79a4f7"]
    BB25["Block 25\n0x79a4f9\n0x79a4f9"]
    BB26["Block 26\n0x79a4d6\n0x79a4ed"]
    BB27["Block 27\n0x79a4fc\n0x79a511"]
    BB28["Block 28\n0x79a6ce\n0x79a6d3"]
    BB29["Block 29\n0x79a516\n0x79a525"]
    BB30["Block 30\n0x79a527\n0x79a531"]
    BB31["Block 31\n0x79a533\n0x79a53c"]
    BB32["Block 32\n0x79a53f\n0x79a543"]
    BB33["Block 33\n0x79a545\n0x79a54c"]
    BB34["Block 34\n0x79a552\n0x79a554"]
    BB35["Block 35\n0x79a55a\n0x79a56d"]
    BB36["Block 36\n0x79a577\n0x79a577"]
    BB37["Block 37\n0x79a56f\n0x79a575"]
    BB38["Block 38\n0x79a57a\n0x79a584"]
    BB39["Block 39\n0x79a596\n0x79a596"]
    BB40["Block 40\n0x79a586\n0x79a594"]
    BB41["Block 41\n0x79a598\n0x79a59f"]
    BB42["Block 42\n0x79a5a5\n0x79a5af"]
    BB43["Block 43\n0x79a5c1\n0x79a5c1"]
    BB44["Block 44\n0x79a5b1\n0x79a5bf"]
    BB45["Block 45\n0x79a5c3\n0x79a5ca"]
    BB46["Block 46\n0x79a5d0\n0x79a5da"]
    BB47["Block 47\n0x79a5dc\n0x79a5ef"]
    BB48["Block 48\n0x79a5f5\n0x79a605"]
    BB49["Block 49\n0x79a608\n0x79a60f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 47 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79a3c0 | 0x79a3e6 | 0 | 2 |
| 1 | 0x79a3ec | 0x79a3f0 | 1 | 2 |
| 2 | 0x79a883 | 0x79a888 | 2 | 0 |
| 3 | 0x79a3f6 | 0x79a402 | 1 | 2 |
| 4 | 0x79a409 | 0x79a409 | 1 | 1 |
| 5 | 0x79a404 | 0x79a407 | 1 | 1 |
| 6 | 0x79a40b | 0x79a411 | 2 | 2 |
| 7 | 0x79a413 | 0x79a415 | 1 | 1 |
| 8 | 0x79a416 | 0x79a435 | 2 | 2 |
| 9 | 0x79a43b | 0x79a447 | 1 | 2 |
| 10 | 0x79a449 | 0x79a44c | 1 | 2 |
| 11 | 0x79a452 | 0x79a467 | 1 | 2 |
| 12 | 0x79a46d | 0x79a46d | 1 | 2 |
| 13 | 0x79a46f | 0x79a46f | 1 | 1 |
| 14 | 0x79a476 | 0x79a479 | 2 | 2 |
| 15 | 0x79a47b | 0x79a496 | 2 | 2 |
| 16 | 0x79a49c | 0x79a49c | 1 | 2 |
| 17 | 0x79a49e | 0x79a49e | 1 | 1 |
| 18 | 0x79a4a5 | 0x79a4a8 | 3 | 2 |
| 19 | 0x79a4aa | 0x79a4ad | 1 | 2 |
| 20 | 0x79a4af | 0x79a4c2 | 1 | 2 |
| 21 | 0x79a4c8 | 0x79a4c8 | 1 | 2 |
| 22 | 0x79a4ca | 0x79a4ca | 1 | 1 |
| 23 | 0x79a4d1 | 0x79a4d4 | 2 | 2 |
| 24 | 0x79a4f2 | 0x79a4f7 | 2 | 2 |
| 25 | 0x79a4f9 | 0x79a4f9 | 1 | 1 |
| 26 | 0x79a4d6 | 0x79a4ed | 2 | 1 |
| 27 | 0x79a4fc | 0x79a511 | 3 | 1 |
| 28 | 0x79a6ce | 0x79a6d3 | 2 | 2 |
| 29 | 0x79a516 | 0x79a525 | 1 | 2 |
| 30 | 0x79a527 | 0x79a531 | 1 | 2 |
| 31 | 0x79a533 | 0x79a53c | 1 | 1 |
| 32 | 0x79a53f | 0x79a543 | 3 | 2 |
| 33 | 0x79a545 | 0x79a54c | 1 | 2 |
| 34 | 0x79a552 | 0x79a554 | 2 | 2 |
| 35 | 0x79a55a | 0x79a56d | 1 | 2 |
| 36 | 0x79a577 | 0x79a577 | 1 | 1 |
| 37 | 0x79a56f | 0x79a575 | 1 | 1 |
| 38 | 0x79a57a | 0x79a584 | 2 | 2 |
| 39 | 0x79a596 | 0x79a596 | 1 | 1 |
| 40 | 0x79a586 | 0x79a594 | 1 | 1 |
| 41 | 0x79a598 | 0x79a59f | 2 | 2 |
| 42 | 0x79a5a5 | 0x79a5af | 1 | 2 |
| 43 | 0x79a5c1 | 0x79a5c1 | 1 | 1 |
| 44 | 0x79a5b1 | 0x79a5bf | 1 | 1 |
| 45 | 0x79a5c3 | 0x79a5ca | 2 | 2 |
| 46 | 0x79a5d0 | 0x79a5da | 1 | 2 |
| 47 | 0x79a5dc | 0x79a5ef | 1 | 2 |
| 48 | 0x79a5f5 | 0x79a605 | 1 | 1 |
| 49 | 0x79a608 | 0x79a60f | 2 | 2 |
| 50 | 0x79a615 | 0x79a621 | 1 | 2 |
| 51 | 0x79a627 | 0x79a635 | 1 | 2 |
| 52 | 0x79a722 | 0x79a72e | 3 | 1 |
| 53 | 0x79a63b | 0x79a64f | 1 | 2 |
| 54 | 0x79a655 | 0x79a671 | 1 | 2 |
| 55 | 0x79a677 | 0x79a693 | 1 | 2 |
| 56 | 0x79a699 | 0x79a6a1 | 1 | 1 |
| 57 | 0x79a6a4 | 0x79a6c3 | 2 | 1 |
| 58 | 0x79a6c5 | 0x79a6c9 | 1 | 2 |
| 59 | 0x79a6cb | 0x79a6cb | 3 | 1 |
| 60 | 0x79a6d9 | 0x79a6db | 1 | 2 |
| 61 | 0x79a6e1 | 0x79a6e3 | 2 | 2 |
| 62 | 0x79a7d3 | 0x79a7d8 | 2 | 1 |
| 63 | 0x79a7de | 0x79a7e0 | 2 | 2 |
| 64 | 0x79a7da | 0x79a7dd | 1 | 1 |
| 65 | 0x79a7e2 | 0x79a7eb | 1 | 2 |
| 66 | 0x79a812 | 0x79a815 | 1 | 2 |
| 67 | 0x79a817 | 0x79a817 | 1 | 1 |
| 68 | 0x79a81c | 0x79a838 | 2 | 1 |
| 69 | 0x79a7ed | 0x79a7f0 | 1 | 2 |
| 70 | 0x79a7f2 | 0x79a7f2 | 1 | 1 |
| 71 | 0x79a7f7 | 0x79a810 | 2 | 1 |
| 72 | 0x79a6e9 | 0x79a6f5 | 1 | 2 |
| 73 | 0x79a733 | 0x79a733 | 1 | 1 |
| 74 | 0x79a6f7 | 0x79a712 | 1 | 1 |
| 75 | 0x79a735 | 0x79a737 | 2 | 2 |
| 76 | 0x79a73d | 0x79a745 | 1 | 2 |
| 77 | 0x79a747 | 0x79a751 | 1 | 2 |
| 78 | 0x79a757 | 0x79a76a | 2 | 2 |
| 79 | 0x79a77c | 0x79a77c | 1 | 1 |
| 80 | 0x79a76c | 0x79a77a | 1 | 1 |
| 81 | 0x79a77e | 0x79a783 | 2 | 2 |
| 82 | 0x79a83a | 0x79a83c | 3 | 2 |
| 83 | 0x79a83e | 0x79a844 | 1 | 1 |
| 84 | 0x79a846 | 0x79a849 | 15 | 1 |
| 85 | 0x79a789 | 0x79a7af | 1 | 2 |
| 86 | 0x79a7b5 | 0x79a7c1 | 1 | 2 |
| 87 | 0x79a7c7 | 0x79a7d1 | 1 | 1 |
| 88 | 0x79a84b | 0x79a850 | 4 | 2 |
| 89 | 0x79a852 | 0x79a856 | 1 | 1 |
| 90 | 0x79a858 | 0x79a85a | 2 | 2 |
| 91 | 0x79a85c | 0x79a862 | 1 | 1 |
| 92 | 0x79a864 | 0x79a869 | 2 | 2 |
| 93 | 0x79a86b | 0x79a86f | 1 | 1 |
| 94 | 0x79a871 | 0x79a876 | 2 | 2 |
| 95 | 0x79a878 | 0x79a87c | 1 | 1 |
| 96 | 0x79a885 | 0x79a888 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 11 |
| `iStack_10` | local | 32 |
| `iStack_14` | local | 61 |
| `iStack_28` | local | 61 |
| `iStack_2c` | local | 66 |
| `iVar1` | local | 1 |
| `iVar3` | local | 16 |
| `iVar4` | local | 5 |
| `in_ECX` | local | 7 |
| `param_1` | param | 14 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `ppuStack_1c` | local | 61 |
| `ppuStack_20` | local | 61 |
| `puStack_18` | local | 62 |
| `puStack_24` | local | 62 |
| `puStack_30` | local | 60 |
| `puStack_8` | local | 62 |
| `puStack_c` | local | 61 |
| `puVar10` | local | 4 |
| `puVar7` | local | 17 |
| `puVar8` | local | 1 |
| `puVar9` | local | 5 |
| `pvVar6` | local | 4 |
| `uVar12` | local | 3 |
| `uVar2` | local | 4 |
| `uVar5` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79665b, 8) |
| call_arg | callee: (ram, 0x793567, 8) |
| call_arg | callee: (ram, 0x79665b, 8) |
| call_arg | callee: (ram, 0x793567, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| global_write | addr: (stack, 0xffffffffffffffe4, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| global_write | addr: (stack, 0xffffffffffffffe0, 4) |
| call_arg | callee: (ram, 0x793eb2, 8) |
| call_arg | callee: (ram, 0x796f1a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x79270f, 8) |
| call_arg | callee: (ram, 0x793eb2, 8) |
| call_arg | callee: (ram, 0x796dfa, 8) |
| call_arg | callee: (ram, 0x796f1a, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7994a6, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (ram, 0x7941e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079a3c0["FUN_0079a3c0"]
    FUN_0079a88b_caller["FUN_0079a88b"]
    FUN_0079a88b_caller --> FUN_0079a3c0
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0079a3c0
    FUN_0079665b_callee["FUN_0079665b"]
    FUN_0079a3c0 -->|"call"| FUN_0079665b_callee
    FUN_00793567_callee["FUN_00793567"]
    FUN_0079a3c0 -->|"call"| FUN_00793567_callee
    FUN_0079665b_callee["FUN_0079665b"]
    FUN_0079a3c0 -->|"call"| FUN_0079665b_callee
    FUN_00793567_callee["FUN_00793567"]
    FUN_0079a3c0 -->|"call"| FUN_00793567_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079a3c0 -->|"call"| FUN_007921dc_callee
    operator_new_callee["operator_new"]
    FUN_0079a3c0 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_0079a3c0 -->|"call"| FUN_00781fab_callee
    operator_new_callee["operator_new"]
    FUN_0079a3c0 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_0079a3c0 -->|"call"| FUN_00781fab_callee
    FUN_00793eb2_callee["FUN_00793eb2"]
    FUN_0079a3c0 -->|"call"| FUN_00793eb2_callee
    FUN_00796f1a_callee["FUN_00796f1a"]
    FUN_0079a3c0 -->|"call"| FUN_00796f1a_callee
    FUN_0079270f_callee["FUN_0079270f"]
    FUN_0079a3c0 -->|"call"| FUN_0079270f_callee
    FUN_00793eb2_callee["FUN_00793eb2"]
    FUN_0079a3c0 -->|"call"| FUN_00793eb2_callee
    FUN_00796dfa_callee["FUN_00796dfa"]
    FUN_0079a3c0 -->|"call"| FUN_00796dfa_callee
    FUN_00796f1a_callee["FUN_00796f1a"]
    FUN_0079a3c0 -->|"call"| FUN_00796f1a_callee
    None_callee[""]
    FUN_0079a3c0 --->|"indirect"| None_callee
    FUN_007994a6_callee["FUN_007994a6"]
    FUN_0079a3c0 -->|"call"| FUN_007994a6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079a88b` | `—` | `0x79a88b` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079665b` | `—` | `0x79665b` | `0x79a42e` | No | No |  |
| `FUN_00793567` | `—` | `0x793567` | `0x79a460` | No | No |  |
| `FUN_0079665b` | `—` | `0x79665b` | `0x79a48f` | No | No |  |
| `FUN_00793567` | `—` | `0x793567` | `0x79a4bb` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79a4e5` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79a57c` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79a58f` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79a5a7` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79a5ba` | No | No |  |
| `FUN_00793eb2` | `—` | `0x793eb2` | `0x79a5e4` | No | No |  |
| `FUN_00796f1a` | `—` | `0x796f1a` | `0x79a5fb` | No | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x79a61a` | No | No |  |
| `FUN_00793eb2` | `—` | `0x793eb2` | `0x79a62e` | No | No |  |
| `FUN_00796dfa` | `—` | `0x796dfa` | `0x79a646` | No | No |  |
| `FUN_00796f1a` | `—` | `0x796f1a` | `0x79a660` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a66d` | Yes | No |  |
| `FUN_007994a6` | `—` | `0x7994a6` | `0x79a682` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a68f` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79a6eb` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x79a70b` | No | No |  |
| `FUN_007941e0` | `—` | `0x7941e0` | `0x79a729` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a749` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79a762` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79a775` | No | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x79a7a0` | No | No |  |
| `FUN_007930de` | `—` | `0x7930de` | `0x79a7a8` | No | No |  |
| `FUN_00798d2f` | `—` | `0x798d2f` | `0x79a7b8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a7cd` | Yes | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79a808` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79a82d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a844` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a856` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a862` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a86f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79a87c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79a988` | FUN_0079a88b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b65a` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
