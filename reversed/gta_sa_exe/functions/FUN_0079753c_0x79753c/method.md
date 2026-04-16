# Function: `FUN_0079753c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79753c` |
| **Signature** | `undefined FUN_0079753c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 148 | **Edges:** 257

```mermaid
flowchart TD
    BB0["Block 0\n0x79753c\n0x79754c"]
    BB1["Block 1\n0x797552\n0x797556"]
    BB2["Block 2\n0x797d1b\n0x797d23"]
    BB3["Block 3\n0x79755c\n0x797573"]
    BB4["Block 4\n0x797d1b\n0x797d23"]
    BB5["Block 5\n0x797579\n0x79757f"]
    BB6["Block 6\n0x797581\n0x797584"]
    BB7["Block 7\n0x797d1b\n0x797d23"]
    BB8["Block 8\n0x79758a\n0x79758d"]
    BB9["Block 9\n0x79758f\n0x797592"]
    BB10["Block 10\n0x797d1b\n0x797d23"]
    BB11["Block 11\n0x797598\n0x79759b"]
    BB12["Block 12\n0x797d1b\n0x797d23"]
    BB13["Block 13\n0x7975a1\n0x7975a4"]
    BB14["Block 14\n0x79762e\n0x797d23"]
    BB15["Block 15\n0x7975aa\n0x7975ad"]
    BB16["Block 16\n0x797d1b\n0x797d23"]
    BB17["Block 17\n0x7975b3\n0x7975cf"]
    BB18["Block 18\n0x7975d1\n0x7975d5"]
    BB19["Block 19\n0x7975d7\n0x7975f5"]
    BB20["Block 20\n0x7975f7\n0x7975fc"]
    BB21["Block 21\n0x7975fe\n0x797602"]
    BB22["Block 22\n0x797604\n0x797622"]
    BB23["Block 23\n0x79763f\n0x797643"]
    BB24["Block 24\n0x79766e\n0x797670"]
    BB25["Block 25\n0x797672\n0x797684"]
    BB26["Block 26\n0x797645\n0x797647"]
    BB27["Block 27\n0x797649\n0x797659"]
    BB28["Block 28\n0x79765f\n0x79765f"]
    BB29["Block 29\n0x79768c\n0x79768c"]
    BB30["Block 30\n0x797692\n0x79769e"]
    BB31["Block 31\n0x7976a4\n0x7976ab"]
    BB32["Block 32\n0x7976b1\n0x7976b6"]
    BB33["Block 33\n0x7978e0\n0x7978e2"]
    BB34["Block 34\n0x7979e6\n0x7979eb"]
    BB35["Block 35\n0x7979f1\n0x7979f5"]
    BB36["Block 36\n0x797a22\n0x797a24"]
    BB37["Block 37\n0x797a2a\n0x797a2d"]
    BB38["Block 38\n0x797a35\n0x797a3a"]
    BB39["Block 39\n0x797a3c\n0x797a40"]
    BB40["Block 40\n0x797a6e\n0x797a70"]
    BB41["Block 41\n0x797a72\n0x797a76"]
    BB42["Block 42\n0x797a78\n0x797a88"]
    BB43["Block 43\n0x797a8e\n0x797a9b"]
    BB44["Block 44\n0x797a42\n0x797a48"]
    BB45["Block 45\n0x797a4e\n0x797a62"]
    BB46["Block 46\n0x797a68\n0x797a6c"]
    BB47["Block 47\n0x797a9e\n0x797aa5"]
    BB48["Block 48\n0x7979f7\n0x7979fd"]
    BB49["Block 49\n0x797a03\n0x797a17"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB44
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB38
    BB48 -->|"branch true"| BB49
    MORE["... 98 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79753c | 0x79754c | 0 | 2 |
| 1 | 0x797552 | 0x797556 | 1 | 2 |
| 2 | 0x797d1b | 0x797d23 | 2 | 0 |
| 3 | 0x79755c | 0x797573 | 1 | 2 |
| 4 | 0x797d1b | 0x797d23 | 1 | 0 |
| 5 | 0x797579 | 0x79757f | 1 | 2 |
| 6 | 0x797581 | 0x797584 | 1 | 2 |
| 7 | 0x797d1b | 0x797d23 | 1 | 0 |
| 8 | 0x79758a | 0x79758d | 1 | 2 |
| 9 | 0x79758f | 0x797592 | 1 | 2 |
| 10 | 0x797d1b | 0x797d23 | 1 | 0 |
| 11 | 0x797598 | 0x79759b | 1 | 2 |
| 12 | 0x797d1b | 0x797d23 | 1 | 0 |
| 13 | 0x7975a1 | 0x7975a4 | 1 | 2 |
| 14 | 0x79762e | 0x797d23 | 1 | 0 |
| 15 | 0x7975aa | 0x7975ad | 1 | 2 |
| 16 | 0x797d1b | 0x797d23 | 1 | 0 |
| 17 | 0x7975b3 | 0x7975cf | 3 | 2 |
| 18 | 0x7975d1 | 0x7975d5 | 1 | 2 |
| 19 | 0x7975d7 | 0x7975f5 | 1 | 2 |
| 20 | 0x7975f7 | 0x7975fc | 3 | 2 |
| 21 | 0x7975fe | 0x797602 | 1 | 2 |
| 22 | 0x797604 | 0x797622 | 1 | 2 |
| 23 | 0x79763f | 0x797643 | 3 | 2 |
| 24 | 0x79766e | 0x797670 | 1 | 2 |
| 25 | 0x797672 | 0x797684 | 1 | 2 |
| 26 | 0x797645 | 0x797647 | 1 | 2 |
| 27 | 0x797649 | 0x797659 | 1 | 2 |
| 28 | 0x79765f | 0x79765f | 1 | 1 |
| 29 | 0x79768c | 0x79768c | 4 | 2 |
| 30 | 0x797692 | 0x79769e | 1 | 2 |
| 31 | 0x7976a4 | 0x7976ab | 2 | 2 |
| 32 | 0x7976b1 | 0x7976b6 | 1 | 2 |
| 33 | 0x7978e0 | 0x7978e2 | 1 | 2 |
| 34 | 0x7979e6 | 0x7979eb | 1 | 2 |
| 35 | 0x7979f1 | 0x7979f5 | 1 | 2 |
| 36 | 0x797a22 | 0x797a24 | 1 | 2 |
| 37 | 0x797a2a | 0x797a2d | 1 | 2 |
| 38 | 0x797a35 | 0x797a3a | 2 | 2 |
| 39 | 0x797a3c | 0x797a40 | 1 | 2 |
| 40 | 0x797a6e | 0x797a70 | 1 | 2 |
| 41 | 0x797a72 | 0x797a76 | 1 | 2 |
| 42 | 0x797a78 | 0x797a88 | 1 | 2 |
| 43 | 0x797a8e | 0x797a9b | 1 | 1 |
| 44 | 0x797a42 | 0x797a48 | 1 | 2 |
| 45 | 0x797a4e | 0x797a62 | 1 | 2 |
| 46 | 0x797a68 | 0x797a6c | 1 | 1 |
| 47 | 0x797a9e | 0x797aa5 | 5 | 2 |
| 48 | 0x7979f7 | 0x7979fd | 1 | 2 |
| 49 | 0x797a03 | 0x797a17 | 1 | 1 |
| 50 | 0x7978e8 | 0x7978ed | 1 | 2 |
| 51 | 0x79792b | 0x79792e | 1 | 2 |
| 52 | 0x797930 | 0x797936 | 1 | 2 |
| 53 | 0x797938 | 0x79793e | 1 | 2 |
| 54 | 0x79799f | 0x7979a5 | 3 | 2 |
| 55 | 0x7979ab | 0x7979b7 | 1 | 1 |
| 56 | 0x7979b9 | 0x7979cd | 2 | 2 |
| 57 | 0x7979d3 | 0x7979df | 1 | 2 |
| 58 | 0x797940 | 0x797945 | 1 | 2 |
| 59 | 0x79794b | 0x79794f | 2 | 2 |
| 60 | 0x797951 | 0x797981 | 2 | 2 |
| 61 | 0x797987 | 0x79798d | 1 | 2 |
| 62 | 0x79798f | 0x797998 | 2 | 2 |
| 63 | 0x7978ef | 0x7978f5 | 1 | 2 |
| 64 | 0x7978fb | 0x7978fe | 1 | 1 |
| 65 | 0x797901 | 0x797912 | 2 | 2 |
| 66 | 0x797918 | 0x797924 | 1 | 2 |
| 67 | 0x7976bc | 0x7976bf | 1 | 2 |
| 68 | 0x797853 | 0x79786d | 1 | 2 |
| 69 | 0x797873 | 0x79787d | 1 | 2 |
| 70 | 0x79787f | 0x797895 | 1 | 1 |
| 71 | 0x79789a | 0x7978a2 | 1 | 2 |
| 72 | 0x7978a8 | 0x7978b1 | 1 | 1 |
| 73 | 0x7978b3 | 0x7978c4 | 2 | 2 |
| 74 | 0x7978ca | 0x7978d9 | 1 | 2 |
| 75 | 0x7976c5 | 0x7976c8 | 1 | 2 |
| 76 | 0x797769 | 0x797772 | 1 | 2 |
| 77 | 0x7977dd | 0x7977df | 1 | 2 |
| 78 | 0x7977e5 | 0x7977ef | 1 | 2 |
| 79 | 0x7977f5 | 0x7977fb | 1 | 1 |
| 80 | 0x7977fe | 0x797816 | 2 | 2 |
| 81 | 0x79781c | 0x797836 | 1 | 2 |
| 82 | 0x79783c | 0x79784c | 1 | 2 |
| 83 | 0x797774 | 0x79778c | 1 | 2 |
| 84 | 0x797792 | 0x79779a | 1 | 2 |
| 85 | 0x7977a0 | 0x7977ac | 1 | 1 |
| 86 | 0x7977af | 0x7977c0 | 2 | 2 |
| 87 | 0x7977c6 | 0x7977d6 | 1 | 2 |
| 88 | 0x7976ce | 0x7976d1 | 1 | 2 |
| 89 | 0x7976d7 | 0x7976dd | 1 | 2 |
| 90 | 0x7976e3 | 0x797704 | 1 | 1 |
| 91 | 0x797709 | 0x79771d | 2 | 2 |
| 92 | 0x797723 | 0x797733 | 1 | 2 |
| 93 | 0x797735 | 0x797735 | 1 | 1 |
| 94 | 0x797738 | 0x79774c | 2 | 2 |
| 95 | 0x797752 | 0x797762 | 1 | 2 |
| 96 | 0x797aac | 0x797ab2 | 2 | 2 |
| 97 | 0x797ab7 | 0x797acc | 2 | 2 |
| 98 | 0x797ad2 | 0x797ae4 | 1 | 2 |
| 99 | 0x797ae6 | 0x797aee | 2 | 2 |
| 100 | 0x797af0 | 0x797af3 | 1 | 1 |
| 101 | 0x797af6 | 0x797b08 | 2 | 2 |
| 102 | 0x797b0e | 0x797b20 | 1 | 2 |
| 103 | 0x797b25 | 0x797b2a | 2 | 2 |
| 104 | 0x797b2c | 0x797b2f | 1 | 2 |
| 105 | 0x797b35 | 0x797b39 | 2 | 2 |
| 106 | 0x797b3b | 0x797b3e | 1 | 2 |
| 107 | 0x797b44 | 0x797b4a | 2 | 2 |
| 108 | 0x797b50 | 0x797b66 | 1 | 1 |
| 109 | 0x797b6b | 0x797b6f | 2 | 2 |
| 110 | 0x797b79 | 0x797b79 | 1 | 1 |
| 111 | 0x797b71 | 0x797b77 | 1 | 1 |
| 112 | 0x797b7b | 0x797b82 | 2 | 2 |
| 113 | 0x797b88 | 0x797b88 | 1 | 1 |
| 114 | 0x797b84 | 0x797b86 | 1 | 1 |
| 115 | 0x797b8a | 0x797b9c | 2 | 17 |
| 116 | 0x797c88 | 0x797c93 | 1 | 2 |
| 117 | 0x797c75 | 0x797c80 | 1 | 2 |
| 118 | 0x797c95 | 0x797c98 | 2 | 1 |
| 119 | 0x797c70 | 0x797c73 | 1 | 1 |
| 120 | 0x797c9e | 0x797ca3 | 2 | 2 |
| 121 | 0x797c68 | 0x797c6b | 1 | 1 |
| 122 | 0x797c59 | 0x797c5e | 1 | 1 |
| 123 | 0x797c4c | 0x797c54 | 1 | 1 |
| 124 | 0x797c42 | 0x797c4a | 1 | 1 |
| 125 | 0x797c61 | 0x797c61 | 2 | 2 |
| 126 | 0x797c35 | 0x797c3d | 1 | 1 |
| 127 | 0x797c30 | 0x797c33 | 1 | 1 |
| 128 | 0x797c2b | 0x797c2e | 1 | 1 |
| 129 | 0x797bf8 | 0x797c04 | 1 | 2 |
| 130 | 0x797c06 | 0x797c18 | 1 | 1 |
| 131 | 0x797c1b | 0x797c26 | 2 | 1 |
| 132 | 0x797bca | 0x797bd4 | 1 | 2 |
| 133 | 0x797bd6 | 0x797bed | 1 | 1 |
| 134 | 0x797bf0 | 0x797bf3 | 2 | 1 |
| 135 | 0x797bc2 | 0x797bc5 | 1 | 1 |
| 136 | 0x797bbb | 0x797bbd | 1 | 1 |
| 137 | 0x797ba3 | 0x797ba3 | 1 | 1 |
| 138 | 0x797ba9 | 0x797bab | 2 | 1 |
| 139 | 0x797bae | 0x797bae | 3 | 2 |
| 140 | 0x797ca9 | 0x797ca9 | 4 | 1 |
| 141 | 0x797bb4 | 0x797bb6 | 4 | 1 |
| 142 | 0x797cab | 0x797cbd | 9 | 2 |
| 143 | 0x797cc3 | 0x797ccb | 2 | 2 |
| 144 | 0x797ccd | 0x797cd0 | 1 | 1 |
| 145 | 0x797cd3 | 0x797ce9 | 2 | 2 |
| 146 | 0x797ceb | 0x797cf7 | 1 | 2 |
| 147 | 0x797cfb | 0x797cfe | 49 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 7 |
| `bVar13` | local | 6 |
| `fVar14` | local | 14 |
| `iVar2` | local | 17 |
| `iVar6` | local | 17 |
| `param_1` | param | 7 |
| `param_2` | param | 15 |
| `pdVar11` | local | 3 |
| `puStack_10` | local | 55 |
| `puStack_c` | local | 55 |
| `puVar1` | local | 1 |
| `puVar4` | local | 3 |
| `puVar7` | local | 18 |
| `uStack_18` | local | 55 |
| `uStack_20` | local | 59 |
| `uStack_24` | local | 69 |
| `uStack_28` | local | 60 |
| `uStack_2c` | local | 58 |
| `uStack_8` | local | 24 |
| `uVar10` | local | 4 |
| `uVar15` | local | 2 |
| `uVar3` | local | 1 |
| `uVar5` | local | 11 |
| `uVar8` | local | 6 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x792ec5, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x795267, 8) |
| call_arg | callee: (ram, 0x79753c, 8) |
| call_arg | callee: (ram, 0x79753c, 8) |
| call_arg | callee: (ram, 0x79753c, 8) |
| call_arg | callee: (ram, 0x793005, 8) |
| call_arg | callee: (ram, 0x794e2a, 8) |
| call_arg | callee: (ram, 0x794f4f, 8) |
| call_arg | callee: (ram, 0x794e2a, 8) |
| call_arg | callee: (ram, 0x794f4f, 8) |
| call_arg | callee: (ram, 0x794e2a, 8) |
| call_arg | callee: (ram, 0x794f4f, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x794e2a, 8) |
| call_arg | callee: (ram, 0x794e2a, 8) |
| call_arg | callee: (ram, 0x794e2a, 8) |
| call_arg | callee: (ram, 0x794e2a, 8) |
| call_arg | callee: (ram, 0x794e2a, 8) |
| call_arg | callee: (ram, 0x794e2a, 8) |
| call_arg | callee: (ram, 0x79753c, 8) |
| call_arg | callee: (ram, 0x793005, 8) |
| global_write | addr: (register, 0x8, 4) |
| call_arg | callee: (ram, 0x793005, 8) |
| global_write | addr: (register, 0x8, 4) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x825dda, 8) |
| global_write | addr: (unique, 0x6c00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079753c["FUN_0079753c"]
    FUN_0079753c_caller["FUN_0079753c"]
    FUN_0079753c_caller --> FUN_0079753c
    FUN_00797d66_caller["FUN_00797d66"]
    FUN_00797d66_caller --> FUN_0079753c
    FUN_00795267_caller["FUN_00795267"]
    FUN_00795267_caller --> FUN_0079753c
    FUN_00798d2f_caller["FUN_00798d2f"]
    FUN_00798d2f_caller --> FUN_0079753c
    FUN_00792ec5_callee["FUN_00792ec5"]
    FUN_0079753c -->|"call"| FUN_00792ec5_callee
    operator_new_callee["operator_new"]
    FUN_0079753c -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0079753c -->|"call"| operator_new_callee
    FUN_00795267_callee["FUN_00795267"]
    FUN_0079753c -->|"call"| FUN_00795267_callee
    FUN_0079753c_callee["FUN_0079753c"]
    FUN_0079753c -->|"call"| FUN_0079753c_callee
    FUN_0079753c_callee["FUN_0079753c"]
    FUN_0079753c -->|"call"| FUN_0079753c_callee
    FUN_0079753c_callee["FUN_0079753c"]
    FUN_0079753c -->|"call"| FUN_0079753c_callee
    FUN_00793005_callee["FUN_00793005"]
    FUN_0079753c -->|"call"| FUN_00793005_callee
    FUN_00794e2a_callee["FUN_00794e2a"]
    FUN_0079753c -->|"call"| FUN_00794e2a_callee
    FUN_00794f4f_callee["FUN_00794f4f"]
    FUN_0079753c -->|"call"| FUN_00794f4f_callee
    FUN_00794e2a_callee["FUN_00794e2a"]
    FUN_0079753c -->|"call"| FUN_00794e2a_callee
    FUN_00794f4f_callee["FUN_00794f4f"]
    FUN_0079753c -->|"call"| FUN_00794f4f_callee
    FUN_00794e2a_callee["FUN_00794e2a"]
    FUN_0079753c -->|"call"| FUN_00794e2a_callee
    FUN_00794f4f_callee["FUN_00794f4f"]
    FUN_0079753c -->|"call"| FUN_00794f4f_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079753c -->|"call"| FUN_007921dc_callee
    FUN_00794e2a_callee["FUN_00794e2a"]
    FUN_0079753c -->|"call"| FUN_00794e2a_callee
    FUN_00794e2a_callee["FUN_00794e2a"]
    FUN_0079753c -->|"call"| FUN_00794e2a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079753c` | `—` | `0x79753c` |
| `FUN_00797d66` | `—` | `0x797d66` |
| `FUN_00795267` | `—` | `0x795267` |
| `FUN_00798d2f` | `—` | `0x798d2f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00792ec5` | `—` | `0x792ec5` | `0x79756c` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7975ea` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x797617` | No | No |  |
| `FUN_00795267` | `—` | `0x795267` | `0x797635` | No | No |  |
| `FUN_0079753c` | `—` | `0x79753c` | `0x797650` | No | No |  |
| `FUN_0079753c` | `—` | `0x79753c` | `0x79767b` | No | No |  |
| `FUN_0079753c` | `—` | `0x79753c` | `0x797695` | No | No |  |
| `FUN_00793005` | `—` | `0x793005` | `0x797714` | No | No |  |
| `FUN_00794e2a` | `—` | `0x794e2a` | `0x797743` | No | No |  |
| `FUN_00794f4f` | `—` | `0x794f4f` | `0x797783` | No | No |  |
| `FUN_00794e2a` | `—` | `0x794e2a` | `0x7977b7` | No | No |  |
| `FUN_00794f4f` | `—` | `0x794f4f` | `0x79780d` | No | No |  |
| `FUN_00794e2a` | `—` | `0x794e2a` | `0x79782d` | No | No |  |
| `FUN_00794f4f` | `—` | `0x794f4f` | `0x797864` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79788d` | No | No |  |
| `FUN_00794e2a` | `—` | `0x794e2a` | `0x7978bb` | No | No |  |
| `FUN_00794e2a` | `—` | `0x794e2a` | `0x797909` | No | No |  |
| `FUN_00794e2a` | `—` | `0x794e2a` | `0x797978` | No | No |  |
| `FUN_00794e2a` | `—` | `0x794e2a` | `0x7979c4` | No | No |  |
| `FUN_00794e2a` | `—` | `0x794e2a` | `0x797a0e` | No | No |  |
| `FUN_00794e2a` | `—` | `0x794e2a` | `0x797a59` | No | No |  |
| `FUN_0079753c` | `—` | `0x79753c` | `0x797a7f` | No | No |  |
| `FUN_00793005` | `—` | `0x793005` | `0x797ac3` | No | No |  |
| `FUN_00793005` | `—` | `0x793005` | `0x797aff` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x797be5` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x797c13` | No | No |  |
| `FUN_00825dda` | `—` | `0x825dda` | `0x797c21` | No | No |  |
| `FUN_00794fac` | `—` | `0x794fac` | `0x797ce0` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x797cfe` | No | Yes | _free |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79532a` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797650` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79767b` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797695` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797a7f` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798d76` | FUN_00798d2f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797dae` | FUN_00797d66 | — | UNCONDITIONAL_CALL | Yes | Yes |
