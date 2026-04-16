# Function: `FUN_00738b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x738b20` |
| **Signature** | `undefined FUN_00738b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 141 | **Edges:** 227

```mermaid
flowchart TD
    BB0["Block 0\n0x738b20\n0x738b2d"]
    BB1["Block 1\n0x738b33\n0x738b3b"]
    BB2["Block 2\n0x738b40\n0x738b5e"]
    BB3["Block 3\n0x738b64\n0x738b6a"]
    BB4["Block 4\n0x738b6c\n0x738b71"]
    BB5["Block 5\n0x738b73\n0x738b78"]
    BB6["Block 6\n0x738b7b\n0x738b80"]
    BB7["Block 7\n0x738b82\n0x738b89"]
    BB8["Block 8\n0x738b8b\n0x738b92"]
    BB9["Block 9\n0x738b94\n0x738b94"]
    BB10["Block 10\n0x738b97\n0x738b9c"]
    BB11["Block 11\n0x738b9e\n0x738ba1"]
    BB12["Block 12\n0x738ba3\n0x738ba6"]
    BB13["Block 13\n0x738bac\n0x738bbd"]
    BB14["Block 14\n0x738bbf\n0x738bcf"]
    BB15["Block 15\n0x738bd1\n0x738be1"]
    BB16["Block 16\n0x738be3\n0x738bf3"]
    BB17["Block 17\n0x738bf5\n0x738bf5"]
    BB18["Block 18\n0x738bff\n0x738c02"]
    BB19["Block 19\n0x738c04\n0x738c14"]
    BB20["Block 20\n0x738c16\n0x738c24"]
    BB21["Block 21\n0x738c26\n0x738c2e"]
    BB22["Block 22\n0x738c3a\n0x738c42"]
    BB23["Block 23\n0x738c30\n0x738c44"]
    BB24["Block 24\n0x738c47\n0x738c60"]
    BB25["Block 25\n0x738c63\n0x738c68"]
    BB26["Block 26\n0x738c6a\n0x738c6d"]
    BB27["Block 27\n0x738c73\n0x738cfa"]
    BB28["Block 28\n0x738cfc\n0x738cfc"]
    BB29["Block 29\n0x738d00\n0x738d0c"]
    BB30["Block 30\n0x738d12\n0x738d1a"]
    BB31["Block 31\n0x738d20\n0x738dab"]
    BB32["Block 32\n0x738db2\n0x738db2"]
    BB33["Block 33\n0x738dad\n0x738db0"]
    BB34["Block 34\n0x738db5\n0x738f1c"]
    BB35["Block 35\n0x738f22\n0x738f2b"]
    BB36["Block 36\n0x738f2d\n0x738f2f"]
    BB37["Block 37\n0x738f99\n0x738f9e"]
    BB38["Block 38\n0x7390c8\n0x7390cb"]
    BB39["Block 39\n0x7390d1\n0x7390e3"]
    BB40["Block 40\n0x7390ea\n0x7390ea"]
    BB41["Block 41\n0x7390e5\n0x7390e8"]
    BB42["Block 42\n0x7390ed\n0x739123"]
    BB43["Block 43\n0x739129\n0x739177"]
    BB44["Block 44\n0x73918d\n0x739196"]
    BB45["Block 45\n0x739179\n0x739188"]
    BB46["Block 46\n0x73919b\n0x73919e"]
    BB47["Block 47\n0x7391a4\n0x7391a7"]
    BB48["Block 48\n0x739745\n0x73974a"]
    BB49["Block 49\n0x739751\n0x739751"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB31
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 91 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x738b20 | 0x738b2d | 0 | 2 |
| 1 | 0x738b33 | 0x738b3b | 1 | 1 |
| 2 | 0x738b40 | 0x738b5e | 2 | 2 |
| 3 | 0x738b64 | 0x738b6a | 1 | 2 |
| 4 | 0x738b6c | 0x738b71 | 1 | 2 |
| 5 | 0x738b73 | 0x738b78 | 1 | 1 |
| 6 | 0x738b7b | 0x738b80 | 3 | 2 |
| 7 | 0x738b82 | 0x738b89 | 1 | 2 |
| 8 | 0x738b8b | 0x738b92 | 1 | 2 |
| 9 | 0x738b94 | 0x738b94 | 1 | 1 |
| 10 | 0x738b97 | 0x738b9c | 4 | 2 |
| 11 | 0x738b9e | 0x738ba1 | 1 | 2 |
| 12 | 0x738ba3 | 0x738ba6 | 1 | 2 |
| 13 | 0x738bac | 0x738bbd | 3 | 2 |
| 14 | 0x738bbf | 0x738bcf | 1 | 2 |
| 15 | 0x738bd1 | 0x738be1 | 1 | 2 |
| 16 | 0x738be3 | 0x738bf3 | 1 | 2 |
| 17 | 0x738bf5 | 0x738bf5 | 1 | 1 |
| 18 | 0x738bff | 0x738c02 | 5 | 2 |
| 19 | 0x738c04 | 0x738c14 | 1 | 2 |
| 20 | 0x738c16 | 0x738c24 | 1 | 2 |
| 21 | 0x738c26 | 0x738c2e | 1 | 2 |
| 22 | 0x738c3a | 0x738c42 | 1 | 1 |
| 23 | 0x738c30 | 0x738c44 | 1 | 1 |
| 24 | 0x738c47 | 0x738c60 | 2 | 1 |
| 25 | 0x738c63 | 0x738c68 | 5 | 2 |
| 26 | 0x738c6a | 0x738c6d | 1 | 2 |
| 27 | 0x738c73 | 0x738cfa | 2 | 2 |
| 28 | 0x738cfc | 0x738cfc | 1 | 1 |
| 29 | 0x738d00 | 0x738d0c | 2 | 2 |
| 30 | 0x738d12 | 0x738d1a | 1 | 1 |
| 31 | 0x738d20 | 0x738dab | 2 | 2 |
| 32 | 0x738db2 | 0x738db2 | 1 | 1 |
| 33 | 0x738dad | 0x738db0 | 1 | 1 |
| 34 | 0x738db5 | 0x738f1c | 2 | 2 |
| 35 | 0x738f22 | 0x738f2b | 3 | 2 |
| 36 | 0x738f2d | 0x738f2f | 1 | 2 |
| 37 | 0x738f99 | 0x738f9e | 2 | 2 |
| 38 | 0x7390c8 | 0x7390cb | 1 | 2 |
| 39 | 0x7390d1 | 0x7390e3 | 1 | 2 |
| 40 | 0x7390ea | 0x7390ea | 1 | 1 |
| 41 | 0x7390e5 | 0x7390e8 | 1 | 1 |
| 42 | 0x7390ed | 0x739123 | 2 | 2 |
| 43 | 0x739129 | 0x739177 | 1 | 2 |
| 44 | 0x73918d | 0x739196 | 1 | 1 |
| 45 | 0x739179 | 0x739188 | 1 | 1 |
| 46 | 0x73919b | 0x73919e | 1 | 2 |
| 47 | 0x7391a4 | 0x7391a7 | 1 | 2 |
| 48 | 0x739745 | 0x73974a | 2 | 2 |
| 49 | 0x739751 | 0x739751 | 1 | 1 |
| 50 | 0x73974c | 0x73974f | 1 | 1 |
| 51 | 0x739754 | 0x739782 | 2 | 2 |
| 52 | 0x739784 | 0x739789 | 1 | 2 |
| 53 | 0x739790 | 0x739790 | 1 | 1 |
| 54 | 0x73978b | 0x73978e | 1 | 1 |
| 55 | 0x739793 | 0x7397c5 | 2 | 2 |
| 56 | 0x7397c7 | 0x7397cd | 2 | 2 |
| 57 | 0x7397cf | 0x7397f3 | 1 | 2 |
| 58 | 0x7397f5 | 0x7397fc | 2 | 1 |
| 59 | 0x7397ff | 0x73980c | 3 | 1 |
| 60 | 0x7391ad | 0x7391b0 | 1 | 2 |
| 61 | 0x7391b6 | 0x7391bb | 1 | 2 |
| 62 | 0x7391c1 | 0x7391d2 | 1 | 2 |
| 63 | 0x7391d4 | 0x7391e2 | 1 | 1 |
| 64 | 0x7391e7 | 0x73920c | 2 | 2 |
| 65 | 0x739213 | 0x739213 | 1 | 1 |
| 66 | 0x73920e | 0x739211 | 1 | 1 |
| 67 | 0x739216 | 0x73929a | 2 | 1 |
| 68 | 0x7392a0 | 0x7392a6 | 2 | 2 |
| 69 | 0x7392a8 | 0x7392ad | 1 | 2 |
| 70 | 0x7392af | 0x7392d7 | 1 | 2 |
| 71 | 0x7392d9 | 0x7392e1 | 1 | 1 |
| 72 | 0x7392e5 | 0x7392f1 | 4 | 2 |
| 73 | 0x7392f3 | 0x7392f9 | 1 | 2 |
| 74 | 0x7392fb | 0x739308 | 1 | 2 |
| 75 | 0x73930a | 0x73930e | 2 | 1 |
| 76 | 0x739311 | 0x73931d | 2 | 2 |
| 77 | 0x73931f | 0x739332 | 1 | 2 |
| 78 | 0x739334 | 0x739345 | 1 | 2 |
| 79 | 0x739347 | 0x73934e | 2 | 2 |
| 80 | 0x739350 | 0x739350 | 1 | 1 |
| 81 | 0x739355 | 0x739382 | 4 | 2 |
| 82 | 0x739384 | 0x739384 | 1 | 1 |
| 83 | 0x739387 | 0x7393aa | 2 | 2 |
| 84 | 0x7393ac | 0x7393b1 | 1 | 2 |
| 85 | 0x7393b3 | 0x7393b3 | 1 | 1 |
| 86 | 0x7393b6 | 0x7393c6 | 2 | 1 |
| 87 | 0x7393ca | 0x7393d2 | 2 | 2 |
| 88 | 0x7393d4 | 0x7393d4 | 1 | 1 |
| 89 | 0x7393d7 | 0x7393dc | 2 | 2 |
| 90 | 0x7393de | 0x7393de | 1 | 1 |
| 91 | 0x7393e1 | 0x739418 | 2 | 2 |
| 92 | 0x739420 | 0x739420 | 1 | 1 |
| 93 | 0x739426 | 0x73942c | 2 | 2 |
| 94 | 0x73942e | 0x73943f | 1 | 2 |
| 95 | 0x739447 | 0x739447 | 1 | 1 |
| 96 | 0x73944d | 0x73946d | 3 | 2 |
| 97 | 0x73946f | 0x73946f | 1 | 1 |
| 98 | 0x739472 | 0x7394f6 | 2 | 2 |
| 99 | 0x7394f8 | 0x73953a | 1 | 1 |
| 100 | 0x73953e | 0x73956a | 2 | 2 |
| 101 | 0x73956c | 0x73957d | 1 | 2 |
| 102 | 0x73957f | 0x739585 | 2 | 1 |
| 103 | 0x739587 | 0x739587 | 1 | 1 |
| 104 | 0x73958b | 0x7395b7 | 2 | 2 |
| 105 | 0x7395b9 | 0x7395b9 | 1 | 1 |
| 106 | 0x7395bf | 0x7395c5 | 2 | 2 |
| 107 | 0x7395c7 | 0x7395e8 | 1 | 1 |
| 108 | 0x7395ec | 0x739679 | 2 | 2 |
| 109 | 0x73967b | 0x739695 | 1 | 1 |
| 110 | 0x739699 | 0x7396b8 | 2 | 1 |
| 111 | 0x7396f2 | 0x7396f5 | 1 | 2 |
| 112 | 0x7396fb | 0x73970c | 1 | 2 |
| 113 | 0x739712 | 0x73971a | 1 | 2 |
| 114 | 0x739720 | 0x739728 | 1 | 2 |
| 115 | 0x73972e | 0x739740 | 1 | 1 |
| 116 | 0x73980f | 0x73980f | 2 | 1 |
| 117 | 0x738fa4 | 0x73901e | 1 | 2 |
| 118 | 0x739020 | 0x73903c | 1 | 1 |
| 119 | 0x7396bb | 0x7396c7 | 4 | 2 |
| 120 | 0x7396cd | 0x7396e4 | 1 | 2 |
| 121 | 0x739048 | 0x739048 | 1 | 1 |
| 122 | 0x7396ea | 0x7396ed | 1 | 1 |
| 123 | 0x73904b | 0x73908a | 2 | 2 |
| 124 | 0x739090 | 0x739098 | 2 | 2 |
| 125 | 0x73909a | 0x7390a2 | 1 | 2 |
| 126 | 0x7390a4 | 0x7390a7 | 1 | 2 |
| 127 | 0x7390ad | 0x7390b3 | 1 | 2 |
| 128 | 0x738f31 | 0x738f34 | 1 | 2 |
| 129 | 0x7390b9 | 0x7390c3 | 4 | 1 |
| 130 | 0x738f3a | 0x738f46 | 1 | 2 |
| 131 | 0x738f4c | 0x738f53 | 1 | 2 |
| 132 | 0x738f59 | 0x738f70 | 1 | 2 |
| 133 | 0x738f72 | 0x738f87 | 1 | 2 |
| 134 | 0x738f8d | 0x738f94 | 2 | 1 |
| 135 | 0x739812 | 0x739817 | 16 | 2 |
| 136 | 0x73981e | 0x73981e | 1 | 1 |
| 137 | 0x739819 | 0x73981c | 1 | 1 |
| 138 | 0x739821 | 0x739838 | 2 | 1 |
| 139 | 0x73983a | 0x739842 | 2 | 2 |
| 140 | 0x73984c | 0x739852 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 3 |
| `cVar14` | local | 5 |
| `fStack_10` | local | 61 |
| `fStack_118` | local | 3 |
| `fStack_11c` | local | 3 |
| `fStack_120` | local | 3 |
| `fStack_124` | local | 3 |
| `fStack_1c` | local | 58 |
| `fStack_28` | local | 58 |
| `fStack_34` | local | 60 |
| `fStack_44` | local | 60 |
| `fStack_48` | local | 60 |
| `fStack_4c` | local | 60 |
| `fStack_50` | local | 60 |
| `fStack_54` | local | 60 |
| `fStack_58` | local | 60 |
| `fStack_60` | local | 60 |
| `fStack_64` | local | 60 |
| `fStack_6c` | local | 58 |
| `fStack_70` | local | 58 |
| `fStack_74` | local | 59 |
| `fStack_78` | local | 59 |
| `fStack_8c` | local | 60 |
| `fStack_90` | local | 60 |
| `fStack_a4` | local | 60 |
| `fStack_a8` | local | 60 |
| `fStack_ac` | local | 60 |
| `fStack_bc` | local | 59 |
| `fStack_c0` | local | 59 |
| `fStack_c4` | local | 59 |
| `fStack_cc` | local | 60 |
| `fStack_d0` | local | 60 |
| `fStack_d4` | local | 60 |
| `fStack_d8` | local | 60 |
| `fStack_dc` | local | 60 |
| `fStack_e0` | local | 60 |
| `fStack_e4` | local | 59 |
| `fStack_e8` | local | 59 |
| `fStack_ec` | local | 59 |
| `fStack_f0` | local | 4 |
| `fVar10` | local | 13 |
| `fVar12` | local | 1 |
| `fVar24` | local | 2 |
| `fVar25` | local | 1 |
| `fVar7` | local | 6 |
| `fVar8` | local | 9 |
| `fVar9` | local | 2 |
| `iStack_128` | local | 11 |
| `iStack_130` | local | 4 |
| `iStack_c8` | local | 60 |
| `iVar1` | local | 3 |
| `iVar13` | local | 1 |
| `iVar15` | local | 30 |
| `iVar18` | local | 4 |
| `iVar6` | local | 1 |
| `pfVar17` | local | 11 |
| `pfVar19` | local | 3 |
| `pfVar20` | local | 12 |
| `piVar2` | local | 1 |
| `piVar22` | local | 3 |
| `piVar23` | local | 3 |
| `puVar16` | local | 9 |
| `uStack_80` | local | 60 |
| `uStack_84` | local | 60 |
| `uStack_88` | local | 60 |
| `uStack_98` | local | 60 |
| `uStack_9c` | local | 60 |
| `uStack_a0` | local | 60 |
| `uStack_b0` | local | 60 |
| `uStack_b4` | local | 60 |
| `uStack_b8` | local | 60 |
| `uVar21` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e4220, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x565800, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df200, 8) |
| call_arg | callee: (ram, 0x5df200, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00738b20["FUN_00738b20"]
    FUN_0073a360_caller["FUN_0073a360"]
    FUN_0073a360_caller --> FUN_00738b20
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_00738b20 -->|"call"| FUN_004aa3f0_callee
    FUN_005e4220_callee["FUN_005e4220"]
    FUN_00738b20 -->|"call"| FUN_005e4220_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00738b20 -->|"call"| FUN_00407180_callee
    FUN_00565800_callee["FUN_00565800"]
    FUN_00738b20 -->|"call"| FUN_00565800_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_00738b20 -->|"call"| FUN_004ab290_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00738b20 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00738b20 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00738b20 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00738b20 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00738b20 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00738b20 -->|"call"| _rand_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00738b20 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00738b20 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00738b20 -->|"call"| FUN_0059c730_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_00738b20 -->|"call"| FUN_004aa440_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00738b20 -->|"call"| FUN_005df8f0_callee
    FUN_005df200_callee["FUN_005df200"]
    FUN_00738b20 -->|"call"| FUN_005df200_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073a360` | `—` | `0x73a360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x738b73` | No | No |  |
| `FUN_005e4220` | `—` | `0x5e4220` | `0x738b8b` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x738c19` | No | No |  |
| `FUN_00565800` | `—` | `0x565800` | `0x738c5b` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x738c9d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x738cea` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x738d20` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x738d54` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x738de0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x738e02` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x738e24` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x738e4d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x738e78` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x738e95` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x738f0c` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x738f4c` | No | No |  |
| `FUN_005df200` | `—` | `0x5df200` | `0x738f60` | No | No |  |
| `FUN_005df200` | `—` | `0x5df200` | `0x738f76` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x73905e` | No | No |  |
| `FUN_007388f0` | `—` | `0x7388f0` | `0x7390bb` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x739100` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x7391c5` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x7391e2` | No | No |  |
| `FUN_0073e560` | `—` | `0x73e560` | `0x739279` | No | No |  |
| `FUN_0073e560` | `—` | `0x73e560` | `0x7392c6` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x739321` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x739338` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7394ca` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x739542` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x739559` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x739570` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x7395df` | No | No |  |
| `thunk_FUN_004022fc` | `—` | `0x54d690` | `0x739735` | No | Yes | FUN_004022fc |
| `FUN_0056a490` | `—` | `0x56a490` | `0x7397e9` | No | No |  |
| `FUN_007388f0` | `—` | `0x7388f0` | `0x7397f7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73a36a` | FUN_0073a360 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_00738b20 | — | READ | Yes | Yes |
