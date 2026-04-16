# Function: `FUN_00575130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x575130` |
| **Signature** | `undefined FUN_00575130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 160 | **Edges:** 243

```mermaid
flowchart TD
    BB0["Block 0\n0x575130\n0x575151"]
    BB1["Block 1\n0x575153\n0x57516b"]
    BB2["Block 2\n0x57516d\n0x575171"]
    BB3["Block 3\n0x575178\n0x575186"]
    BB4["Block 4\n0x57518c\n0x575193"]
    BB5["Block 5\n0x575195\n0x57519e"]
    BB6["Block 6\n0x5751a2\n0x57521f"]
    BB7["Block 7\n0x575276\n0x57528c"]
    BB8["Block 8\n0x575225\n0x57522a"]
    BB9["Block 9\n0x575294\n0x5752aa"]
    BB10["Block 10\n0x5752bb\n0x5752d1"]
    BB11["Block 11\n0x5752d7\n0x5752e1"]
    BB12["Block 12\n0x5752ac\n0x5752b6"]
    BB13["Block 13\n0x57522f\n0x57523d"]
    BB14["Block 14\n0x57523f\n0x57523f"]
    BB15["Block 15\n0x575246\n0x57537c"]
    BB16["Block 16\n0x575384\n0x575396"]
    BB17["Block 17\n0x575398\n0x5753a4"]
    BB18["Block 18\n0x5753ac\n0x5753be"]
    BB19["Block 19\n0x5753c0\n0x5753c5"]
    BB20["Block 20\n0x5753fc\n0x575408"]
    BB21["Block 21\n0x5753c7\n0x5753d1"]
    BB22["Block 22\n0x5753d3\n0x5753d8"]
    BB23["Block 23\n0x5753da\n0x5753df"]
    BB24["Block 24\n0x5753e6\n0x5753f1"]
    BB25["Block 25\n0x5753f3\n0x5753fa"]
    BB26["Block 26\n0x57540f\n0x575411"]
    BB27["Block 27\n0x575715\n0x575724"]
    BB28["Block 28\n0x575726\n0x57572c"]
    BB29["Block 29\n0x575732\n0x575741"]
    BB30["Block 30\n0x575743\n0x575749"]
    BB31["Block 31\n0x57574f\n0x57575e"]
    BB32["Block 32\n0x575760\n0x575766"]
    BB33["Block 33\n0x57576c\n0x57577b"]
    BB34["Block 34\n0x57577d\n0x575783"]
    BB35["Block 35\n0x575789\n0x5757ce"]
    BB36["Block 36\n0x5757d0\n0x5757d6"]
    BB37["Block 37\n0x5757dc\n0x5757f1"]
    BB38["Block 38\n0x5757f3\n0x5757f9"]
    BB39["Block 39\n0x5757ff\n0x57580d"]
    BB40["Block 40\n0x57580f\n0x575815"]
    BB41["Block 41\n0x57581b\n0x57582a"]
    BB42["Block 42\n0x57582c\n0x575832"]
    BB43["Block 43\n0x575838\n0x57587d"]
    BB44["Block 44\n0x57587f\n0x575885"]
    BB45["Block 45\n0x57588b\n0x5758a0"]
    BB46["Block 46\n0x5758a2\n0x5758a8"]
    BB47["Block 47\n0x5758ae\n0x5758bc"]
    BB48["Block 48\n0x5758be\n0x5758c4"]
    BB49["Block 49\n0x5758ca\n0x5758d9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 110 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x575130 | 0x575151 | 0 | 2 |
| 1 | 0x575153 | 0x57516b | 1 | 2 |
| 2 | 0x57516d | 0x575171 | 2 | 1 |
| 3 | 0x575178 | 0x575186 | 2 | 2 |
| 4 | 0x57518c | 0x575193 | 1 | 2 |
| 5 | 0x575195 | 0x57519e | 1 | 1 |
| 6 | 0x5751a2 | 0x57521f | 2 | 2 |
| 7 | 0x575276 | 0x57528c | 1 | 2 |
| 8 | 0x575225 | 0x57522a | 2 | 1 |
| 9 | 0x575294 | 0x5752aa | 1 | 2 |
| 10 | 0x5752bb | 0x5752d1 | 1 | 2 |
| 11 | 0x5752d7 | 0x5752e1 | 1 | 1 |
| 12 | 0x5752ac | 0x5752b6 | 1 | 1 |
| 13 | 0x57522f | 0x57523d | 4 | 2 |
| 14 | 0x57523f | 0x57523f | 1 | 1 |
| 15 | 0x575246 | 0x57537c | 3 | 2 |
| 16 | 0x575384 | 0x575396 | 1 | 1 |
| 17 | 0x575398 | 0x5753a4 | 2 | 2 |
| 18 | 0x5753ac | 0x5753be | 1 | 1 |
| 19 | 0x5753c0 | 0x5753c5 | 2 | 2 |
| 20 | 0x5753fc | 0x575408 | 1 | 1 |
| 21 | 0x5753c7 | 0x5753d1 | 1 | 2 |
| 22 | 0x5753d3 | 0x5753d8 | 1 | 2 |
| 23 | 0x5753da | 0x5753df | 1 | 1 |
| 24 | 0x5753e6 | 0x5753f1 | 3 | 2 |
| 25 | 0x5753f3 | 0x5753fa | 1 | 1 |
| 26 | 0x57540f | 0x575411 | 3 | 2 |
| 27 | 0x575715 | 0x575724 | 1 | 2 |
| 28 | 0x575726 | 0x57572c | 1 | 1 |
| 29 | 0x575732 | 0x575741 | 2 | 2 |
| 30 | 0x575743 | 0x575749 | 1 | 1 |
| 31 | 0x57574f | 0x57575e | 2 | 2 |
| 32 | 0x575760 | 0x575766 | 1 | 1 |
| 33 | 0x57576c | 0x57577b | 2 | 2 |
| 34 | 0x57577d | 0x575783 | 1 | 1 |
| 35 | 0x575789 | 0x5757ce | 2 | 2 |
| 36 | 0x5757d0 | 0x5757d6 | 1 | 1 |
| 37 | 0x5757dc | 0x5757f1 | 2 | 2 |
| 38 | 0x5757f3 | 0x5757f9 | 1 | 1 |
| 39 | 0x5757ff | 0x57580d | 2 | 2 |
| 40 | 0x57580f | 0x575815 | 1 | 1 |
| 41 | 0x57581b | 0x57582a | 2 | 2 |
| 42 | 0x57582c | 0x575832 | 1 | 1 |
| 43 | 0x575838 | 0x57587d | 2 | 2 |
| 44 | 0x57587f | 0x575885 | 1 | 1 |
| 45 | 0x57588b | 0x5758a0 | 2 | 2 |
| 46 | 0x5758a2 | 0x5758a8 | 1 | 1 |
| 47 | 0x5758ae | 0x5758bc | 2 | 2 |
| 48 | 0x5758be | 0x5758c4 | 1 | 1 |
| 49 | 0x5758ca | 0x5758d9 | 2 | 2 |
| 50 | 0x5758db | 0x5758e1 | 1 | 1 |
| 51 | 0x5758e7 | 0x57592f | 2 | 2 |
| 52 | 0x575931 | 0x575937 | 1 | 1 |
| 53 | 0x57593d | 0x57594f | 2 | 2 |
| 54 | 0x575951 | 0x575957 | 1 | 1 |
| 55 | 0x57595d | 0x575968 | 2 | 2 |
| 56 | 0x57596a | 0x575970 | 1 | 1 |
| 57 | 0x575976 | 0x575982 | 2 | 2 |
| 58 | 0x575984 | 0x57598a | 1 | 1 |
| 59 | 0x575990 | 0x5759c9 | 2 | 1 |
| 60 | 0x575417 | 0x57541c | 1 | 2 |
| 61 | 0x57541e | 0x57541e | 1 | 1 |
| 62 | 0x575422 | 0x575456 | 2 | 2 |
| 63 | 0x575486 | 0x5754bb | 1 | 1 |
| 64 | 0x5754c0 | 0x5754ce | 2 | 1 |
| 65 | 0x5754d0 | 0x5754d6 | 2 | 2 |
| 66 | 0x5754e2 | 0x5754f6 | 1 | 1 |
| 67 | 0x5754fa | 0x575515 | 2 | 2 |
| 68 | 0x57551b | 0x575521 | 1 | 2 |
| 69 | 0x57552d | 0x575541 | 1 | 1 |
| 70 | 0x575545 | 0x575564 | 2 | 2 |
| 71 | 0x57556a | 0x575570 | 1 | 2 |
| 72 | 0x57557c | 0x575590 | 1 | 1 |
| 73 | 0x575594 | 0x5755ba | 2 | 2 |
| 74 | 0x5755c0 | 0x5755c6 | 1 | 2 |
| 75 | 0x5755d2 | 0x5755e6 | 1 | 1 |
| 76 | 0x5755ea | 0x575610 | 2 | 2 |
| 77 | 0x575616 | 0x57561c | 1 | 2 |
| 78 | 0x575624 | 0x57562e | 1 | 1 |
| 79 | 0x575634 | 0x57563a | 2 | 2 |
| 80 | 0x575642 | 0x57564c | 1 | 1 |
| 81 | 0x575652 | 0x575658 | 2 | 2 |
| 82 | 0x575660 | 0x57566a | 1 | 1 |
| 83 | 0x575670 | 0x575676 | 2 | 2 |
| 84 | 0x57567e | 0x575688 | 1 | 1 |
| 85 | 0x57568e | 0x5756f1 | 2 | 1 |
| 86 | 0x5756f4 | 0x5756fc | 5 | 2 |
| 87 | 0x575702 | 0x57570a | 1 | 2 |
| 88 | 0x575458 | 0x575481 | 1 | 1 |
| 89 | 0x5759ce | 0x5759d5 | 3 | 2 |
| 90 | 0x5759d7 | 0x5759dc | 1 | 2 |
| 91 | 0x5759e2 | 0x5759f4 | 2 | 2 |
| 92 | 0x5759fa | 0x5759fc | 1 | 1 |
| 93 | 0x575a00 | 0x575a0a | 2 | 1 |
| 94 | 0x575a10 | 0x575a19 | 2 | 2 |
| 95 | 0x575a1f | 0x575a2b | 1 | 2 |
| 96 | 0x575a33 | 0x575a3d | 1 | 1 |
| 97 | 0x575a43 | 0x575a4d | 2 | 2 |
| 98 | 0x575a55 | 0x575a5f | 1 | 1 |
| 99 | 0x575a65 | 0x575a6b | 2 | 2 |
| 100 | 0x575a73 | 0x575a7d | 1 | 1 |
| 101 | 0x575a83 | 0x575a88 | 2 | 2 |
| 102 | 0x575a90 | 0x575a9a | 1 | 1 |
| 103 | 0x575aa0 | 0x575b13 | 2 | 1 |
| 104 | 0x575b16 | 0x575b1e | 2 | 2 |
| 105 | 0x575b24 | 0x575b2c | 1 | 2 |
| 106 | 0x575b32 | 0x575b39 | 2 | 2 |
| 107 | 0x575b3b | 0x575b42 | 1 | 2 |
| 108 | 0x575b44 | 0x575b44 | 1 | 1 |
| 109 | 0x575b49 | 0x575b4e | 3 | 2 |
| 110 | 0x575b54 | 0x575e21 | 2 | 2 |
| 111 | 0x575e27 | 0x575e2e | 1 | 2 |
| 112 | 0x575e30 | 0x575e42 | 1 | 2 |
| 113 | 0x575e48 | 0x575e60 | 1 | 2 |
| 114 | 0x575e66 | 0x575ea5 | 2 | 2 |
| 115 | 0x575eb1 | 0x575ebd | 1 | 1 |
| 116 | 0x575ea7 | 0x575eaf | 1 | 1 |
| 117 | 0x575ec1 | 0x575ecd | 2 | 2 |
| 118 | 0x575ed9 | 0x575ee5 | 1 | 1 |
| 119 | 0x575ecf | 0x575ed7 | 1 | 1 |
| 120 | 0x575ee9 | 0x575f38 | 2 | 2 |
| 121 | 0x575f42 | 0x575f48 | 1 | 1 |
| 122 | 0x575f3a | 0x575f40 | 1 | 1 |
| 123 | 0x575f4e | 0x575f54 | 2 | 2 |
| 124 | 0x575f5e | 0x575f64 | 1 | 1 |
| 125 | 0x575f56 | 0x575f5c | 1 | 1 |
| 126 | 0x575f6a | 0x575f91 | 2 | 1 |
| 127 | 0x575f98 | 0x575f9d | 3 | 2 |
| 128 | 0x575fa3 | 0x575fe2 | 1 | 2 |
| 129 | 0x575fe6 | 0x576010 | 2 | 2 |
| 130 | 0x576012 | 0x57601e | 2 | 2 |
| 131 | 0x576028 | 0x57602e | 1 | 1 |
| 132 | 0x576020 | 0x576026 | 1 | 1 |
| 133 | 0x576034 | 0x576036 | 2 | 2 |
| 134 | 0x576040 | 0x576046 | 1 | 1 |
| 135 | 0x576038 | 0x57603e | 1 | 1 |
| 136 | 0x57604c | 0x57604e | 2 | 2 |
| 137 | 0x576058 | 0x57605e | 1 | 1 |
| 138 | 0x576050 | 0x576056 | 1 | 1 |
| 139 | 0x576064 | 0x576107 | 2 | 2 |
| 140 | 0x576113 | 0x57611f | 1 | 1 |
| 141 | 0x576109 | 0x576111 | 1 | 1 |
| 142 | 0x576123 | 0x576129 | 2 | 2 |
| 143 | 0x576135 | 0x576141 | 1 | 1 |
| 144 | 0x57612b | 0x576133 | 1 | 1 |
| 145 | 0x576145 | 0x5761d3 | 2 | 2 |
| 146 | 0x5761e0 | 0x5761f9 | 2 | 2 |
| 147 | 0x57624e | 0x576279 | 1 | 1 |
| 148 | 0x5761fb | 0x57622c | 1 | 2 |
| 149 | 0x57623b | 0x57624c | 1 | 1 |
| 150 | 0x57622e | 0x576239 | 1 | 1 |
| 151 | 0x57627b | 0x57628b | 3 | 2 |
| 152 | 0x576291 | 0x576298 | 4 | 2 |
| 153 | 0x57629a | 0x5762a1 | 1 | 2 |
| 154 | 0x5762a3 | 0x5762a9 | 1 | 1 |
| 155 | 0x5762ac | 0x5762dc | 4 | 2 |
| 156 | 0x5762de | 0x5762e5 | 1 | 2 |
| 157 | 0x5762e7 | 0x5762fc | 1 | 0 |
| 158 | 0x5762fd | 0x576302 | 1 | 1 |
| 159 | 0x576307 | 0x576312 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_28` | local | 114 |
| `bVar8` | local | 1 |
| `bVar9` | local | 1 |
| `cVar10` | local | 1 |
| `cVar7` | local | 1 |
| `fStack_10` | local | 133 |
| `fStack_14` | local | 12 |
| `fStack_18` | local | 115 |
| `fStack_1c` | local | 108 |
| `fStack_20` | local | 115 |
| `fStack_4` | local | 118 |
| `fStack_44` | local | 3 |
| `fStack_48` | local | 3 |
| `fStack_8` | local | 133 |
| `fStack_c` | local | 131 |
| `fVar1` | local | 12 |
| `fVar2` | local | 7 |
| `fVar3` | local | 18 |
| `fVar4` | local | 6 |
| `fVar5` | local | 6 |
| `fVar6` | local | 3 |
| `iStack_2c` | local | 3 |
| `iStack_3c` | local | 6 |
| `iStack_40` | local | 6 |
| `iVar12` | local | 2 |
| `iVar13` | local | 1 |
| `iVar14` | local | 1 |
| `iVar15` | local | 1 |
| `iVar19` | local | 13 |
| `iVar20` | local | 14 |
| `in_ECX` | local | 1 |
| `pfVar11` | local | 1 |
| `puVar18` | local | 5 |
| `uVar16` | local | 12 |
| `uVar17` | local | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x585960, 8) |
| call_arg | callee: (ram, 0x580750, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e320, 8) |
| call_arg | callee: (ram, 0x583530, 8) |
| call_arg | callee: (ram, 0x5832f0, 8) |
| call_arg | callee: (ram, 0x583480, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x574010, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00575130["FUN_00575130"]
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_00575130
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00575130 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00575130 -->|"call"| FUN_0053fb70_callee
    FUN_00585960_callee["FUN_00585960"]
    FUN_00575130 -->|"call"| FUN_00585960_callee
    FUN_00580750_callee["FUN_00580750"]
    FUN_00575130 -->|"call"| FUN_00580750_callee
    FUN_0056e320_callee["FUN_0056e320"]
    FUN_00575130 -->|"call"| FUN_0056e320_callee
    FUN_00583530_callee["FUN_00583530"]
    FUN_00575130 -->|"call"| FUN_00583530_callee
    thunk_FUN_005832f5_callee["thunk_FUN_005832f5"]
    FUN_00575130 -->|"call"| thunk_FUN_005832f5_callee
    FUN_00583480_callee["FUN_00583480"]
    FUN_00575130 -->|"call"| FUN_00583480_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00575130 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00575130 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00575130 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00575130 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00575130 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00575130 -->|"call"| thunk_FUN_00409737_callee
    FUN_00574010_callee["FUN_00574010"]
    FUN_00575130 -->|"call"| FUN_00574010_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00575130 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00575130 -->|"call"| thunk_FUN_00409737_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x575141` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57515b` | No | No |  |
| `FUN_00585960` | `—` | `0x585960` | `0x57517c` | No | No |  |
| `FUN_00580750` | `—` | `0x580750` | `0x575196` | No | No |  |
| `FUN_0056e320` | `—` | `0x56e320` | `0x5751b9` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x5751e8` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x5751f2` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x575203` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5752f2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x575317` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x575342` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x575367` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57545e` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x575469` | No | Yes | FUN_00409737 |
| `FUN_00574010` | `—` | `0x574010` | `0x575478` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x575492` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x57549d` | No | Yes | FUN_00409737 |
| `FUN_00586520` | `—` | `0x586520` | `0x5756e0` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5757a8` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x5757b3` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x575857` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x575862` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57590c` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x575917` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5759b8` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x5759c9` | No | No |  |
| `FUN_00586650` | `—` | `0x586650` | `0x5759e4` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x575b03` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x575b0e` | No | Yes | FUN_00409737 |
| `FUN_00588050` | `—` | `0x588050` | `0x575b44` | No | No |  |
| `FUN_00571d90` | `—` | `0x571d90` | `0x575b61` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x575b8a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x575bb3` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x575beb` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x575bf6` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x575c35` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x575c40` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x575c79` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x575c84` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x575cc3` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x575cce` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x575d14` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x575d1f` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x575d64` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x575d6f` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x575db7` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x575dc2` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x575e07` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x575e12` | No | Yes | FUN_00409737 |
| `FUN_00572130` | `—` | `0x572130` | `0x575e38` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x575e56` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x575e68` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x575e72` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x575e89` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x575e91` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x575ef3` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x575f13` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x575f1b` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x575f22` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x575f29` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x575f89` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x575fd4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x576004` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x576087` | No | No |  |
| `FUN_00573ee0` | `—` | `0x573ee0` | `0x5760a1` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x5760ba` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x5760c4` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x5760cb` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5760e2` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x5760ea` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x5760f1` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x5760f8` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x57614f` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57616f` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x576177` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57619c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5761c3` | No | No |  |
| `FUN_005828a0` | `—` | `0x5828a0` | `0x5761eb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57621b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x576234` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x576247` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x576274` | No | No |  |
| `FUN_00582630` | `—` | `0x582630` | `0x5762a4` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x5762c5` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x5762cf` | No | No |  |
| `FUN_0057e240` | `—` | `0x57e240` | `0x5762ec` | No | No |  |
| `FUN_0057e240` | `—` | `0x57e240` | `0x576302` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57ba28` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
