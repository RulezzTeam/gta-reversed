# Function: `FUN_007a0301`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a0301` |
| **Signature** | `undefined FUN_007a0301(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 128 | **Edges:** 198

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0301\n0x7a031b"]
    BB1["Block 1\n0x7a031e\n0x7a031e"]
    BB2["Block 2\n0x7a031e\n0x7a031e"]
    BB3["Block 3\n0x7a0320\n0x7a0322"]
    BB4["Block 4\n0x7a0325\n0x7a0325"]
    BB5["Block 5\n0x7a0325\n0x7a0325"]
    BB6["Block 6\n0x7a0327\n0x7a0329"]
    BB7["Block 7\n0x7a032c\n0x7a032c"]
    BB8["Block 8\n0x7a032c\n0x7a032c"]
    BB9["Block 9\n0x7a032e\n0x7a0333"]
    BB10["Block 10\n0x7a0339\n0x7a0339"]
    BB11["Block 11\n0x7a0339\n0x7a0339"]
    BB12["Block 12\n0x7a033b\n0x7a033f"]
    BB13["Block 13\n0x7a0345\n0x7a0345"]
    BB14["Block 14\n0x7a0345\n0x7a0345"]
    BB15["Block 15\n0x7a0347\n0x7a0357"]
    BB16["Block 16\n0x7a035d\n0x7a0365"]
    BB17["Block 17\n0x7a0366\n0x7a037b"]
    BB18["Block 18\n0x7a0381\n0x7a0387"]
    BB19["Block 19\n0x7a038d\n0x7a0393"]
    BB20["Block 20\n0x7a0399\n0x7a039f"]
    BB21["Block 21\n0x7a03a5\n0x7a03ab"]
    BB22["Block 22\n0x7a03b1\n0x7a03b7"]
    BB23["Block 23\n0x7a03bd\n0x7a03c3"]
    BB24["Block 24\n0x7a049b\n0x7a04a1"]
    BB25["Block 25\n0x7a04aa\n0x7a04b3"]
    BB26["Block 26\n0x7a04a3\n0x7a04a8"]
    BB27["Block 27\n0x7a04b6\n0x7a04c1"]
    BB28["Block 28\n0x7a04c3\n0x7a04c6"]
    BB29["Block 29\n0x7a04f6\n0x7a04f6"]
    BB30["Block 30\n0x7a04c8\n0x7a04d0"]
    BB31["Block 31\n0x7a04d6\n0x7a04dc"]
    BB32["Block 32\n0x7a04de\n0x7a04ed"]
    BB33["Block 33\n0x7a04ef\n0x7a04ef"]
    BB34["Block 34\n0x7a04f2\n0x7a04f4"]
    BB35["Block 35\n0x7a03c9\n0x7a03d4"]
    BB36["Block 36\n0x7a03da\n0x7a03dc"]
    BB37["Block 37\n0x7a03e2\n0x7a03ed"]
    BB38["Block 38\n0x7a03f3\n0x7a03f6"]
    BB39["Block 39\n0x7a03f9\n0x7a0409"]
    BB40["Block 40\n0x7a040b\n0x7a0413"]
    BB41["Block 41\n0x7a0415\n0x7a041e"]
    BB42["Block 42\n0x7a0420\n0x7a042f"]
    BB43["Block 43\n0x7a0431\n0x7a0436"]
    BB44["Block 44\n0x7a0438\n0x7a0438"]
    BB45["Block 45\n0x7a043c\n0x7a044a"]
    BB46["Block 46\n0x7a044c\n0x7a0458"]
    BB47["Block 47\n0x7a045b\n0x7a0469"]
    BB48["Block 48\n0x7a046b\n0x7a046b"]
    BB49["Block 49\n0x7a046d\n0x7a0473"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB47
    MORE["... 78 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a0301 | 0x7a031b | 0 | 1 |
| 1 | 0x7a031e | 0x7a031e | 2 | 2 |
| 2 | 0x7a031e | 0x7a031e | 1 | 1 |
| 3 | 0x7a0320 | 0x7a0322 | 1 | 1 |
| 4 | 0x7a0325 | 0x7a0325 | 2 | 2 |
| 5 | 0x7a0325 | 0x7a0325 | 1 | 1 |
| 6 | 0x7a0327 | 0x7a0329 | 1 | 1 |
| 7 | 0x7a032c | 0x7a032c | 2 | 2 |
| 8 | 0x7a032c | 0x7a032c | 1 | 1 |
| 9 | 0x7a032e | 0x7a0333 | 1 | 1 |
| 10 | 0x7a0339 | 0x7a0339 | 2 | 2 |
| 11 | 0x7a0339 | 0x7a0339 | 1 | 1 |
| 12 | 0x7a033b | 0x7a033f | 1 | 1 |
| 13 | 0x7a0345 | 0x7a0345 | 2 | 2 |
| 14 | 0x7a0345 | 0x7a0345 | 1 | 1 |
| 15 | 0x7a0347 | 0x7a0357 | 1 | 2 |
| 16 | 0x7a035d | 0x7a0365 | 1 | 1 |
| 17 | 0x7a0366 | 0x7a037b | 2 | 2 |
| 18 | 0x7a0381 | 0x7a0387 | 1 | 2 |
| 19 | 0x7a038d | 0x7a0393 | 1 | 2 |
| 20 | 0x7a0399 | 0x7a039f | 1 | 2 |
| 21 | 0x7a03a5 | 0x7a03ab | 1 | 2 |
| 22 | 0x7a03b1 | 0x7a03b7 | 1 | 2 |
| 23 | 0x7a03bd | 0x7a03c3 | 1 | 2 |
| 24 | 0x7a049b | 0x7a04a1 | 6 | 2 |
| 25 | 0x7a04aa | 0x7a04b3 | 1 | 1 |
| 26 | 0x7a04a3 | 0x7a04a8 | 2 | 1 |
| 27 | 0x7a04b6 | 0x7a04c1 | 2 | 2 |
| 28 | 0x7a04c3 | 0x7a04c6 | 1 | 2 |
| 29 | 0x7a04f6 | 0x7a04f6 | 2 | 1 |
| 30 | 0x7a04c8 | 0x7a04d0 | 1 | 2 |
| 31 | 0x7a04d6 | 0x7a04dc | 1 | 2 |
| 32 | 0x7a04de | 0x7a04ed | 1 | 2 |
| 33 | 0x7a04ef | 0x7a04ef | 1 | 1 |
| 34 | 0x7a04f2 | 0x7a04f4 | 3 | 1 |
| 35 | 0x7a03c9 | 0x7a03d4 | 1 | 2 |
| 36 | 0x7a03da | 0x7a03dc | 1 | 2 |
| 37 | 0x7a03e2 | 0x7a03ed | 1 | 2 |
| 38 | 0x7a03f3 | 0x7a03f6 | 1 | 1 |
| 39 | 0x7a03f9 | 0x7a0409 | 2 | 2 |
| 40 | 0x7a040b | 0x7a0413 | 1 | 2 |
| 41 | 0x7a0415 | 0x7a041e | 1 | 2 |
| 42 | 0x7a0420 | 0x7a042f | 1 | 2 |
| 43 | 0x7a0431 | 0x7a0436 | 1 | 2 |
| 44 | 0x7a0438 | 0x7a0438 | 1 | 1 |
| 45 | 0x7a043c | 0x7a044a | 4 | 2 |
| 46 | 0x7a044c | 0x7a0458 | 1 | 1 |
| 47 | 0x7a045b | 0x7a0469 | 2 | 2 |
| 48 | 0x7a046b | 0x7a046b | 1 | 1 |
| 49 | 0x7a046d | 0x7a0473 | 2 | 2 |
| 50 | 0x7a0475 | 0x7a047c | 1 | 1 |
| 51 | 0x7a047f | 0x7a0490 | 4 | 2 |
| 52 | 0x7a0496 | 0x7a0499 | 2 | 1 |
| 53 | 0x7a04f9 | 0x7a0506 | 5 | 2 |
| 54 | 0x7a050c | 0x7a0510 | 1 | 2 |
| 55 | 0x7a0512 | 0x7a0512 | 1 | 1 |
| 56 | 0x7a0515 | 0x7a051a | 3 | 2 |
| 57 | 0x7a051c | 0x7a0529 | 2 | 2 |
| 58 | 0x7a052b | 0x7a052e | 2 | 2 |
| 59 | 0x7a0593 | 0x7a05a7 | 1 | 2 |
| 60 | 0x7a05c8 | 0x7a07fb | 1 | 0 |
| 61 | 0x7a05a9 | 0x7a05b8 | 1 | 2 |
| 62 | 0x7a05c8 | 0x7a07fb | 1 | 0 |
| 63 | 0x7a05ba | 0x7a05c6 | 1 | 2 |
| 64 | 0x7a05c8 | 0x7a07fb | 1 | 0 |
| 65 | 0x7a05d2 | 0x7a05e9 | 1 | 1 |
| 66 | 0x7a05eb | 0x7a05eb | 2 | 2 |
| 67 | 0x7a05eb | 0x7a05eb | 1 | 1 |
| 68 | 0x7a05ed | 0x7a05f3 | 1 | 1 |
| 69 | 0x7a05f5 | 0x7a05f5 | 2 | 2 |
| 70 | 0x7a05f5 | 0x7a05f5 | 1 | 1 |
| 71 | 0x7a05f7 | 0x7a05fa | 1 | 1 |
| 72 | 0x7a05fc | 0x7a05fc | 2 | 2 |
| 73 | 0x7a05fc | 0x7a05fc | 1 | 1 |
| 74 | 0x7a05fe | 0x7a0601 | 1 | 1 |
| 75 | 0x7a0603 | 0x7a0603 | 2 | 2 |
| 76 | 0x7a0603 | 0x7a0603 | 1 | 1 |
| 77 | 0x7a0605 | 0x7a061a | 1 | 2 |
| 78 | 0x7a0620 | 0x7a0623 | 2 | 2 |
| 79 | 0x7a07f7 | 0x7a0816 | 2 | 0 |
| 80 | 0x7a0629 | 0x7a0642 | 1 | 2 |
| 81 | 0x7a0644 | 0x7a064a | 1 | 2 |
| 82 | 0x7a064c | 0x7a0652 | 1 | 2 |
| 83 | 0x7a0654 | 0x7a065a | 1 | 2 |
| 84 | 0x7a065c | 0x7a0662 | 1 | 2 |
| 85 | 0x7a0664 | 0x7a066a | 1 | 2 |
| 86 | 0x7a066c | 0x7a0672 | 1 | 2 |
| 87 | 0x7a0678 | 0x7a0687 | 7 | 2 |
| 88 | 0x7a0689 | 0x7a068b | 1 | 1 |
| 89 | 0x7a068e | 0x7a06a1 | 2 | 2 |
| 90 | 0x7a06a3 | 0x7a06a7 | 1 | 2 |
| 91 | 0x7a06e1 | 0x7a06fb | 2 | 2 |
| 92 | 0x7a06a9 | 0x7a06ac | 1 | 2 |
| 93 | 0x7a06ae | 0x7a06b2 | 1 | 2 |
| 94 | 0x7a06b8 | 0x7a06c1 | 1 | 2 |
| 95 | 0x7a06c3 | 0x7a06d0 | 1 | 2 |
| 96 | 0x7a0822 | 0x7a0832 | 2 | 1 |
| 97 | 0x7a0701 | 0x7a070a | 5 | 2 |
| 98 | 0x7a0710 | 0x7a0715 | 2 | 2 |
| 99 | 0x7a0717 | 0x7a071d | 1 | 1 |
| 100 | 0x7a071f | 0x7a072e | 2 | 2 |
| 101 | 0x7a0730 | 0x7a0752 | 2 | 2 |
| 102 | 0x7a0754 | 0x7a077e | 1 | 2 |
| 103 | 0x7a0530 | 0x7a054b | 1 | 2 |
| 104 | 0x7a05c8 | 0x7a07fb | 1 | 0 |
| 105 | 0x7a054d | 0x7a0556 | 1 | 1 |
| 106 | 0x7a0558 | 0x7a0558 | 2 | 2 |
| 107 | 0x7a0558 | 0x7a0558 | 1 | 1 |
| 108 | 0x7a055a | 0x7a0576 | 1 | 2 |
| 109 | 0x7a07f7 | 0x7a07fb | 1 | 0 |
| 110 | 0x7a0780 | 0x7a0787 | 2 | 2 |
| 111 | 0x7a0789 | 0x7a0793 | 2 | 2 |
| 112 | 0x7a0795 | 0x7a0798 | 1 | 1 |
| 113 | 0x7a079a | 0x7a079e | 2 | 2 |
| 114 | 0x7a07a0 | 0x7a07a5 | 6 | 2 |
| 115 | 0x7a07a7 | 0x7a07a9 | 1 | 2 |
| 116 | 0x7a07ab | 0x7a07b3 | 2 | 2 |
| 117 | 0x7a07b5 | 0x7a07b7 | 1 | 1 |
| 118 | 0x7a07bc | 0x7a07bf | 2 | 2 |
| 119 | 0x7a07c1 | 0x7a07c4 | 2 | 0 |
| 120 | 0x7a07ca | 0x7a07ce | 1 | 2 |
| 121 | 0x7a07f7 | 0x7a07fb | 1 | 0 |
| 122 | 0x7a07d0 | 0x7a07d2 | 1 | 2 |
| 123 | 0x7a07d4 | 0x7a07d4 | 1 | 1 |
| 124 | 0x7a07d6 | 0x7a07de | 2 | 2 |
| 125 | 0x7a07e0 | 0x7a07e2 | 1 | 1 |
| 126 | 0x7a07e7 | 0x7a07ea | 2 | 2 |
| 127 | 0x7a07ec | 0x7a07ef | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iStack_18` | local | 44 |
| `iVar8` | local | 12 |
| `iVar9` | local | 29 |
| `in_ECX` | local | 1 |
| `piStack_1c` | local | 47 |
| `piStack_20` | local | 46 |
| `piVar11` | local | 15 |
| `piVar3` | local | 1 |
| `puStack_10` | local | 46 |
| `puStack_c` | local | 45 |
| `puVar12` | local | 5 |
| `puVar6` | local | 26 |
| `pvVar7` | local | 2 |
| `uStack_14` | local | 47 |
| `uStack_24` | local | 39 |
| `uStack_28` | local | 51 |
| `uStack_2c` | local | 45 |
| `uStack_30` | local | 45 |
| `uStack_8` | local | 43 |
| `uVar1` | local | 1 |
| `uVar10` | local | 9 |
| `uVar4` | local | 1 |
| `uVar5` | local | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x79fb55, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x79f990, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a0301["FUN_007a0301"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007a0301
    operator_new_callee["operator_new"]
    FUN_007a0301 -->|"call"| operator_new_callee
    FUN_0079fb55_callee["FUN_0079fb55"]
    FUN_007a0301 -->|"call"| FUN_0079fb55_callee
    operator_new_callee["operator_new"]
    FUN_007a0301 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_007a0301 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_007a0301 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_007a0301 -->|"call"| operator_new_callee
    FUN_0079f990_callee["FUN_0079f990"]
    FUN_007a0301 -->|"call"| FUN_0079f990_callee
    FUN_0079fb55_callee["FUN_0079fb55"]
    FUN_007a0301 -->|"call"| FUN_0079fb55_callee
    FUN_0079fb55_callee["FUN_0079fb55"]
    FUN_007a0301 -->|"call"| FUN_0079fb55_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a0301 -->|"call"| FUN_00784bd1_callee
    _free_callee["_free"]
    FUN_007a0301 -->|"call"| _free_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a0301 -->|"call"| FUN_00784bd1_callee
    _free_callee["_free"]
    FUN_007a0301 -->|"call"| _free_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a0301 -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a0301 -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7a053b` | No | No |  |
| `FUN_0079fb55` | `—` | `0x79fb55` | `0x7a056f` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a0599` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a05aa` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a05bb` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a05d3` | No | No |  |
| `FUN_0079f990` | `—` | `0x79f990` | `0x7a06f2` | No | No |  |
| `FUN_0079fb55` | `—` | `0x79fb55` | `0x7a0749` | No | No |  |
| `FUN_0079fb55` | `—` | `0x79fb55` | `0x7a0775` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a07b7` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7a07c4` | No | Yes | _free |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a07e2` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7a07ef` | No | Yes | _free |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a0809` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a0825` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5d76` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
