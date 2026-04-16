# Function: `FUN_0079fb55`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79fb55` |
| **Signature** | `undefined FUN_0079fb55(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 144 | **Edges:** 239

```mermaid
flowchart TD
    BB0["Block 0\n0x79fb55\n0x79fb6b"]
    BB1["Block 1\n0x79fb6e\n0x79fb6e"]
    BB2["Block 2\n0x79fb6e\n0x79fb6e"]
    BB3["Block 3\n0x79fb70\n0x79fb78"]
    BB4["Block 4\n0x79fb7e\n0x79fb88"]
    BB5["Block 5\n0x79fb8b\n0x79fb90"]
    BB6["Block 6\n0x79fb9a\n0x79fb9a"]
    BB7["Block 7\n0x79fb92\n0x79fb98"]
    BB8["Block 8\n0x79fb9c\n0x79fb9e"]
    BB9["Block 9\n0x79fba4\n0x79fbac"]
    BB10["Block 10\n0x79fbb2\n0x79fbb8"]
    BB11["Block 11\n0x79fbba\n0x79fbc0"]
    BB12["Block 12\n0x79fbc2\n0x79fbc8"]
    BB13["Block 13\n0x79fbca\n0x79fbd0"]
    BB14["Block 14\n0x79fbd2\n0x79fbd8"]
    BB15["Block 15\n0x79fbda\n0x79fbe0"]
    BB16["Block 16\n0x79fbe2\n0x79fbe8"]
    BB17["Block 17\n0x79fbea\n0x79fbed"]
    BB18["Block 18\n0x79fbef\n0x79fbfb"]
    BB19["Block 19\n0x79fbfd\n0x79fbfd"]
    BB20["Block 20\n0x79fc00\n0x79fc0d"]
    BB21["Block 21\n0x79fc0f\n0x79fc16"]
    BB22["Block 22\n0x79fc18\n0x79fc1c"]
    BB23["Block 23\n0x79fc1e\n0x79fc25"]
    BB24["Block 24\n0x79fc75\n0x79fc7b"]
    BB25["Block 25\n0x79fc7d\n0x79fc7f"]
    BB26["Block 26\n0x79fc27\n0x79fc2d"]
    BB27["Block 27\n0x79fc2f\n0x79fc33"]
    BB28["Block 28\n0x79fc35\n0x79fc35"]
    BB29["Block 29\n0x79fc3a\n0x79fc46"]
    BB30["Block 30\n0x79fc4b\n0x79fc57"]
    BB31["Block 31\n0x79fc5d\n0x79fc5d"]
    BB32["Block 32\n0x79fc61\n0x79fc6e"]
    BB33["Block 33\n0x79fc81\n0x79fc84"]
    BB34["Block 34\n0x79fc87\n0x79fc8d"]
    BB35["Block 35\n0x79fc8f\n0x79fc91"]
    BB36["Block 36\n0x79fc97\n0x79fca0"]
    BB37["Block 37\n0x79fca6\n0x79fcb2"]
    BB38["Block 38\n0x79fcb5\n0x79fcbc"]
    BB39["Block 39\n0x79fcc2\n0x79fcc5"]
    BB40["Block 40\n0x79fcd2\n0x79fcd2"]
    BB41["Block 41\n0x79fcc7\n0x79fcd0"]
    BB42["Block 42\n0x79fcd4\n0x79fcd6"]
    BB43["Block 43\n0x79fcdc\n0x79fcec"]
    BB44["Block 44\n0x79fcee\n0x79fcf4"]
    BB45["Block 45\n0x79fcf6\n0x79fcfc"]
    BB46["Block 46\n0x79fcfe\n0x79fd04"]
    BB47["Block 47\n0x79fd06\n0x79fd0c"]
    BB48["Block 48\n0x79fd0e\n0x79fd14"]
    BB49["Block 49\n0x79fd16\n0x79fd1c"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB30
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB30
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB30
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB20
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB5
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 94 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79fb55 | 0x79fb6b | 0 | 1 |
| 1 | 0x79fb6e | 0x79fb6e | 2 | 2 |
| 2 | 0x79fb6e | 0x79fb6e | 1 | 1 |
| 3 | 0x79fb70 | 0x79fb78 | 1 | 2 |
| 4 | 0x79fb7e | 0x79fb88 | 1 | 1 |
| 5 | 0x79fb8b | 0x79fb90 | 2 | 2 |
| 6 | 0x79fb9a | 0x79fb9a | 1 | 1 |
| 7 | 0x79fb92 | 0x79fb98 | 1 | 1 |
| 8 | 0x79fb9c | 0x79fb9e | 2 | 2 |
| 9 | 0x79fba4 | 0x79fbac | 1 | 2 |
| 10 | 0x79fbb2 | 0x79fbb8 | 1 | 2 |
| 11 | 0x79fbba | 0x79fbc0 | 1 | 2 |
| 12 | 0x79fbc2 | 0x79fbc8 | 1 | 2 |
| 13 | 0x79fbca | 0x79fbd0 | 1 | 2 |
| 14 | 0x79fbd2 | 0x79fbd8 | 1 | 2 |
| 15 | 0x79fbda | 0x79fbe0 | 1 | 2 |
| 16 | 0x79fbe2 | 0x79fbe8 | 1 | 2 |
| 17 | 0x79fbea | 0x79fbed | 7 | 2 |
| 18 | 0x79fbef | 0x79fbfb | 2 | 2 |
| 19 | 0x79fbfd | 0x79fbfd | 1 | 1 |
| 20 | 0x79fc00 | 0x79fc0d | 2 | 2 |
| 21 | 0x79fc0f | 0x79fc16 | 1 | 2 |
| 22 | 0x79fc18 | 0x79fc1c | 1 | 2 |
| 23 | 0x79fc1e | 0x79fc25 | 1 | 2 |
| 24 | 0x79fc75 | 0x79fc7b | 1 | 2 |
| 25 | 0x79fc7d | 0x79fc7f | 1 | 1 |
| 26 | 0x79fc27 | 0x79fc2d | 1 | 2 |
| 27 | 0x79fc2f | 0x79fc33 | 1 | 2 |
| 28 | 0x79fc35 | 0x79fc35 | 1 | 1 |
| 29 | 0x79fc3a | 0x79fc46 | 7 | 2 |
| 30 | 0x79fc4b | 0x79fc57 | 6 | 2 |
| 31 | 0x79fc5d | 0x79fc5d | 2 | 1 |
| 32 | 0x79fc61 | 0x79fc6e | 2 | 2 |
| 33 | 0x79fc81 | 0x79fc84 | 1 | 1 |
| 34 | 0x79fc87 | 0x79fc8d | 2 | 2 |
| 35 | 0x79fc8f | 0x79fc91 | 1 | 2 |
| 36 | 0x79fc97 | 0x79fca0 | 2 | 2 |
| 37 | 0x79fca6 | 0x79fcb2 | 1 | 1 |
| 38 | 0x79fcb5 | 0x79fcbc | 2 | 2 |
| 39 | 0x79fcc2 | 0x79fcc5 | 1 | 2 |
| 40 | 0x79fcd2 | 0x79fcd2 | 1 | 1 |
| 41 | 0x79fcc7 | 0x79fcd0 | 1 | 1 |
| 42 | 0x79fcd4 | 0x79fcd6 | 2 | 2 |
| 43 | 0x79fcdc | 0x79fcec | 1 | 2 |
| 44 | 0x79fcee | 0x79fcf4 | 1 | 2 |
| 45 | 0x79fcf6 | 0x79fcfc | 1 | 2 |
| 46 | 0x79fcfe | 0x79fd04 | 1 | 2 |
| 47 | 0x79fd06 | 0x79fd0c | 1 | 2 |
| 48 | 0x79fd0e | 0x79fd14 | 1 | 2 |
| 49 | 0x79fd16 | 0x79fd1c | 1 | 2 |
| 50 | 0x79fd22 | 0x79fd2f | 7 | 2 |
| 51 | 0x79fd31 | 0x79fd31 | 1 | 1 |
| 52 | 0x79fd33 | 0x79fd41 | 2 | 2 |
| 53 | 0x79fd43 | 0x79fd45 | 1 | 1 |
| 54 | 0x79fd48 | 0x79fd50 | 2 | 2 |
| 55 | 0x79fd56 | 0x79fd63 | 1 | 2 |
| 56 | 0x79fd69 | 0x79fd6d | 1 | 2 |
| 57 | 0x79fd73 | 0x79fd7d | 1 | 2 |
| 58 | 0x79fd83 | 0x79fd85 | 1 | 2 |
| 59 | 0x79fd87 | 0x79fd95 | 1 | 2 |
| 60 | 0x79fdb9 | 0x79fdb9 | 1 | 1 |
| 61 | 0x79fd97 | 0x79fd9a | 1 | 2 |
| 62 | 0x79fdbc | 0x79fdc6 | 3 | 2 |
| 63 | 0x79fdcc | 0x79fdd8 | 1 | 2 |
| 64 | 0x79fdde | 0x79fde0 | 1 | 2 |
| 65 | 0x79fde2 | 0x79fe14 | 1 | 2 |
| 66 | 0x79fe16 | 0x79fe27 | 2 | 2 |
| 67 | 0x79fe29 | 0x79fe4b | 2 | 1 |
| 68 | 0x79fe4f | 0x79fe51 | 2 | 1 |
| 69 | 0x79fe56 | 0x79fe5a | 3 | 2 |
| 70 | 0x79fe60 | 0x79fe62 | 1 | 2 |
| 71 | 0x79fe68 | 0x79fe79 | 1 | 2 |
| 72 | 0x79fe7f | 0x79fe85 | 1 | 2 |
| 73 | 0x79fee9 | 0x79fef1 | 2 | 2 |
| 74 | 0x79fef3 | 0x79fef9 | 1 | 1 |
| 75 | 0x79fefc | 0x79ff03 | 2 | 2 |
| 76 | 0x79ff05 | 0x79ff0f | 1 | 2 |
| 77 | 0x79ff11 | 0x79ff14 | 1 | 2 |
| 78 | 0x79ff16 | 0x79ff21 | 2 | 2 |
| 79 | 0x79ff23 | 0x79ff23 | 3 | 1 |
| 80 | 0x79ff29 | 0x79ff29 | 2 | 2 |
| 81 | 0x79ff2f | 0x79ff34 | 1 | 2 |
| 82 | 0x79ff3a | 0x79ff49 | 1 | 2 |
| 83 | 0x79ff4b | 0x79ff51 | 1 | 2 |
| 84 | 0x79ff53 | 0x79ff61 | 2 | 1 |
| 85 | 0x79ff68 | 0x79ff87 | 2 | 2 |
| 86 | 0x79ff89 | 0x79ff9a | 2 | 2 |
| 87 | 0x79ff9c | 0x79ffbf | 2 | 1 |
| 88 | 0x79fe87 | 0x79fe96 | 1 | 2 |
| 89 | 0x79fe98 | 0x79fe9f | 1 | 2 |
| 90 | 0x79feb7 | 0x79febc | 2 | 2 |
| 91 | 0x79fec2 | 0x79fec9 | 1 | 2 |
| 92 | 0x7a0050 | 0x7a02f7 | 4 | 0 |
| 93 | 0x79fea1 | 0x79feaf | 1 | 1 |
| 94 | 0x79ffc1 | 0x79ffc4 | 4 | 1 |
| 95 | 0x79ffc7 | 0x79ffcd | 2 | 1 |
| 96 | 0x79ffd1 | 0x79ffe3 | 4 | 2 |
| 97 | 0x79ffe9 | 0x79ffed | 3 | 2 |
| 98 | 0x79fff3 | 0x79fffb | 1 | 2 |
| 99 | 0x7a0001 | 0x7a0004 | 1 | 1 |
| 100 | 0x7a0007 | 0x7a000b | 2 | 2 |
| 101 | 0x7a0011 | 0x7a001e | 1 | 2 |
| 102 | 0x7a005a | 0x7a005d | 1 | 1 |
| 103 | 0x7a0020 | 0x7a0020 | 1 | 1 |
| 104 | 0x7a0022 | 0x7a0029 | 2 | 2 |
| 105 | 0x7a002b | 0x7a002f | 1 | 2 |
| 106 | 0x7a0036 | 0x7a0039 | 2 | 2 |
| 107 | 0x7a0045 | 0x7a02f7 | 4 | 0 |
| 108 | 0x7a0060 | 0x7a006a | 2 | 2 |
| 109 | 0x7a0077 | 0x7a0077 | 1 | 1 |
| 110 | 0x7a006c | 0x7a0075 | 1 | 1 |
| 111 | 0x7a0079 | 0x7a007b | 2 | 2 |
| 112 | 0x7a02f3 | 0x7a02ff | 1 | 0 |
| 113 | 0x7a0081 | 0x7a009b | 1 | 2 |
| 114 | 0x7a00a1 | 0x7a00a8 | 1 | 2 |
| 115 | 0x7a00aa | 0x7a00c6 | 2 | 2 |
| 116 | 0x7a00cc | 0x7a00f2 | 1 | 2 |
| 117 | 0x7a00f4 | 0x7a0112 | 2 | 2 |
| 118 | 0x7a0118 | 0x7a0131 | 1 | 2 |
| 119 | 0x7a0137 | 0x7a013e | 1 | 2 |
| 120 | 0x7a0140 | 0x7a015c | 2 | 2 |
| 121 | 0x7a0265 | 0x7a026a | 2 | 1 |
| 122 | 0x7a0162 | 0x7a0184 | 1 | 2 |
| 123 | 0x7a0186 | 0x7a0192 | 2 | 2 |
| 124 | 0x7a026c | 0x7a028a | 1 | 1 |
| 125 | 0x7a028f | 0x7a02f7 | 5 | 0 |
| 126 | 0x7a0198 | 0x7a019b | 1 | 1 |
| 127 | 0x7a019d | 0x7a01ac | 2 | 2 |
| 128 | 0x7a01b2 | 0x7a01b9 | 5 | 2 |
| 129 | 0x7a01bf | 0x7a01c7 | 1 | 2 |
| 130 | 0x7a01cd | 0x7a01d9 | 2 | 2 |
| 131 | 0x7a01df | 0x7a01eb | 1 | 2 |
| 132 | 0x7a029c | 0x7a029c | 1 | 1 |
| 133 | 0x7a01f1 | 0x7a01f8 | 1 | 1 |
| 134 | 0x7a029e | 0x7a02a2 | 2 | 2 |
| 135 | 0x7a02f3 | 0x7a02ff | 1 | 0 |
| 136 | 0x7a02a4 | 0x7a02aa | 1 | 1 |
| 137 | 0x7a02af | 0x7a02b8 | 2 | 2 |
| 138 | 0x7a02be | 0x7a02cb | 2 | 2 |
| 139 | 0x7a02cd | 0x7a02d7 | 2 | 2 |
| 140 | 0x7a02d9 | 0x7a02dc | 1 | 2 |
| 141 | 0x7a02de | 0x7a02e8 | 1 | 1 |
| 142 | 0x7a02eb | 0x7a02ef | 3 | 2 |
| 143 | 0x7a02f1 | 0x7a02f7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 3 |
| `iStack_20` | local | 49 |
| `iVar1` | local | 1 |
| `iVar8` | local | 9 |
| `iVar9` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `piStack_10` | local | 53 |
| `piStack_24` | local | 52 |
| `piVar11` | local | 9 |
| `piVar5` | local | 14 |
| `puStack_14` | local | 48 |
| `puStack_18` | local | 53 |
| `puStack_1c` | local | 53 |
| `puStack_8` | local | 51 |
| `puStack_c` | local | 46 |
| `puVar2` | local | 3 |
| `puVar3` | local | 13 |
| `puVar6` | local | 9 |
| `pvVar7` | local | 2 |
| `uVar10` | local | 16 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_4 | undefined4 * |
| parameter | param_5 | int |
| parameter | param_2 | int * |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x78572c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x78572c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079fb55["FUN_0079fb55"]
    FUN_007a0301_caller["FUN_007a0301"]
    FUN_007a0301_caller --> FUN_0079fb55
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0079fb55 -->|"call"| FUN_00784f26_callee
    FUN_0078572c_callee["FUN_0078572c"]
    FUN_0079fb55 -->|"call"| FUN_0078572c_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0079fb55 -->|"call"| FUN_00784f26_callee
    FUN_0078572c_callee["FUN_0078572c"]
    FUN_0079fb55 -->|"call"| FUN_0078572c_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0079fb55 -->|"call"| FUN_007899a1_callee
    operator_new_callee["operator_new"]
    FUN_0079fb55 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_0079fb55 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_0079fb55 -->|"call"| FUN_00785202_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0079fb55 -->|"call"| FUN_00784f26_callee
    FUN_0079f745_callee["FUN_0079f745"]
    FUN_0079fb55 -->|"call"| FUN_0079f745_callee
    FUN_0079f86a_callee["FUN_0079f86a"]
    FUN_0079fb55 -->|"call"| FUN_0079f86a_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0079fb55 -->|"call"| FUN_00784f26_callee
    operator_new_callee["operator_new"]
    FUN_0079fb55 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_0079fb55 -->|"call"| FUN_007851ab_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0079fb55 -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0079fb55 -->|"call"| FUN_007899a1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079fb55 -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a0301` | `—` | `0x7a0301` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784f26` | `—` | `0x784f26` | `0x79fe07` | No | No |  |
| `FUN_0078572c` | `—` | `0x78572c` | `0x79fe33` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x79ff7a` | No | No |  |
| `FUN_0078572c` | `—` | `0x78572c` | `0x79ffa6` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a0048` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a0062` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a006e` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a0094` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a00ba` | No | No |  |
| `FUN_0079f745` | `—` | `0x79f745` | `0x7a010b` | No | No |  |
| `FUN_0079f86a` | `—` | `0x79f86a` | `0x7a012a` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a0150` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a01e1` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a01f3` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a0220` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a0282` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a0293` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a02aa` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a056f` | FUN_007a0301 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0749` | FUN_007a0301 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0775` | FUN_007a0301 | — | UNCONDITIONAL_CALL | Yes | Yes |
