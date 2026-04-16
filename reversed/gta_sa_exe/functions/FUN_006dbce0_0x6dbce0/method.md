# Function: `FUN_006dbce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dbce0` |
| **Signature** | `undefined FUN_006dbce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 147 | **Edges:** 235

```mermaid
flowchart TD
    BB0["Block 0\n0x6dbce0\n0x6dbd40"]
    BB1["Block 1\n0x6dbd42\n0x6dbd42"]
    BB2["Block 2\n0x6dbd46\n0x6dbd6c"]
    BB3["Block 3\n0x6dd0df\n0x6dd0ea"]
    BB4["Block 4\n0x6dbd72\n0x6dbd8d"]
    BB5["Block 5\n0x6dbef2\n0x6dbf00"]
    BB6["Block 6\n0x6dbd93\n0x6dbdb0"]
    BB7["Block 7\n0x6dbdb6\n0x6dbdc6"]
    BB8["Block 8\n0x6dbdcc\n0x6dbddc"]
    BB9["Block 9\n0x6dbf03\n0x6dbf03"]
    BB10["Block 10\n0x6dbde2\n0x6dbdf9"]
    BB11["Block 11\n0x6dbdff\n0x6dbe13"]
    BB12["Block 12\n0x6dbe2c\n0x6dbe85"]
    BB13["Block 13\n0x6dbea3\n0x6dbea3"]
    BB14["Block 14\n0x6dbe87\n0x6dbea1"]
    BB15["Block 15\n0x6dbeab\n0x6dbef0"]
    BB16["Block 16\n0x6dbe15\n0x6dbe27"]
    BB17["Block 17\n0x6dbf0a\n0x6dbf26"]
    BB18["Block 18\n0x6dbf28\n0x6dbf39"]
    BB19["Block 19\n0x6dbf3b\n0x6dbf4b"]
    BB20["Block 20\n0x6dbf4d\n0x6dbf5d"]
    BB21["Block 21\n0x6dbf5f\n0x6dbf87"]
    BB22["Block 22\n0x6dbfa2\n0x6dbfb2"]
    BB23["Block 23\n0x6dbfb4\n0x6dc006"]
    BB24["Block 24\n0x6dc00b\n0x6dc011"]
    BB25["Block 25\n0x6dc017\n0x6dc028"]
    BB26["Block 26\n0x6dc02e\n0x6dc03f"]
    BB27["Block 27\n0x6dc045\n0x6dc053"]
    BB28["Block 28\n0x6dc059\n0x6dc067"]
    BB29["Block 29\n0x6dc06d\n0x6dc08a"]
    BB30["Block 30\n0x6dc090\n0x6dc0ab"]
    BB31["Block 31\n0x6dc0b1\n0x6dc198"]
    BB32["Block 32\n0x6dc1b8\n0x6dc1bf"]
    BB33["Block 33\n0x6dc1c1\n0x6dc1c1"]
    BB34["Block 34\n0x6dc1c7\n0x6dc1d2"]
    BB35["Block 35\n0x6dc1d4\n0x6dc1de"]
    BB36["Block 36\n0x6dc19a\n0x6dc1a2"]
    BB37["Block 37\n0x6dc1a4\n0x6dc1a4"]
    BB38["Block 38\n0x6dc1aa\n0x6dc1b6"]
    BB39["Block 39\n0x6dc1e2\n0x6dc1f2"]
    BB40["Block 40\n0x6dc1f8\n0x6dc1fe"]
    BB41["Block 41\n0x6dc204\n0x6dc215"]
    BB42["Block 42\n0x6dc21b\n0x6dc259"]
    BB43["Block 43\n0x6dc265\n0x6dc270"]
    BB44["Block 44\n0x6dc27a\n0x6dc27c"]
    BB45["Block 45\n0x6dc272\n0x6dc278"]
    BB46["Block 46\n0x6dc25b\n0x6dc263"]
    BB47["Block 47\n0x6dc282\n0x6dc2a4"]
    BB48["Block 48\n0x6dc2a6\n0x6dc2a8"]
    BB49["Block 49\n0x6dc2ac\n0x6dc35f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB39
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB39
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB39
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB46
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB47
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 97 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dbce0 | 0x6dbd40 | 0 | 2 |
| 1 | 0x6dbd42 | 0x6dbd42 | 1 | 1 |
| 2 | 0x6dbd46 | 0x6dbd6c | 2 | 2 |
| 3 | 0x6dd0df | 0x6dd0ea | 1 | 1 |
| 4 | 0x6dbd72 | 0x6dbd8d | 1 | 2 |
| 5 | 0x6dbef2 | 0x6dbf00 | 1 | 1 |
| 6 | 0x6dbd93 | 0x6dbdb0 | 1 | 2 |
| 7 | 0x6dbdb6 | 0x6dbdc6 | 1 | 2 |
| 8 | 0x6dbdcc | 0x6dbddc | 1 | 2 |
| 9 | 0x6dbf03 | 0x6dbf03 | 4 | 1 |
| 10 | 0x6dbde2 | 0x6dbdf9 | 1 | 2 |
| 11 | 0x6dbdff | 0x6dbe13 | 1 | 2 |
| 12 | 0x6dbe2c | 0x6dbe85 | 1 | 2 |
| 13 | 0x6dbea3 | 0x6dbea3 | 1 | 1 |
| 14 | 0x6dbe87 | 0x6dbea1 | 1 | 1 |
| 15 | 0x6dbeab | 0x6dbef0 | 2 | 1 |
| 16 | 0x6dbe15 | 0x6dbe27 | 1 | 1 |
| 17 | 0x6dbf0a | 0x6dbf26 | 4 | 2 |
| 18 | 0x6dbf28 | 0x6dbf39 | 1 | 2 |
| 19 | 0x6dbf3b | 0x6dbf4b | 1 | 2 |
| 20 | 0x6dbf4d | 0x6dbf5d | 1 | 2 |
| 21 | 0x6dbf5f | 0x6dbf87 | 1 | 1 |
| 22 | 0x6dbfa2 | 0x6dbfb2 | 5 | 2 |
| 23 | 0x6dbfb4 | 0x6dc006 | 1 | 1 |
| 24 | 0x6dc00b | 0x6dc011 | 2 | 2 |
| 25 | 0x6dc017 | 0x6dc028 | 1 | 2 |
| 26 | 0x6dc02e | 0x6dc03f | 1 | 2 |
| 27 | 0x6dc045 | 0x6dc053 | 1 | 2 |
| 28 | 0x6dc059 | 0x6dc067 | 1 | 2 |
| 29 | 0x6dc06d | 0x6dc08a | 1 | 2 |
| 30 | 0x6dc090 | 0x6dc0ab | 1 | 2 |
| 31 | 0x6dc0b1 | 0x6dc198 | 2 | 2 |
| 32 | 0x6dc1b8 | 0x6dc1bf | 1 | 2 |
| 33 | 0x6dc1c1 | 0x6dc1c1 | 1 | 1 |
| 34 | 0x6dc1c7 | 0x6dc1d2 | 2 | 2 |
| 35 | 0x6dc1d4 | 0x6dc1de | 1 | 1 |
| 36 | 0x6dc19a | 0x6dc1a2 | 1 | 2 |
| 37 | 0x6dc1a4 | 0x6dc1a4 | 1 | 1 |
| 38 | 0x6dc1aa | 0x6dc1b6 | 2 | 1 |
| 39 | 0x6dc1e2 | 0x6dc1f2 | 9 | 2 |
| 40 | 0x6dc1f8 | 0x6dc1fe | 1 | 2 |
| 41 | 0x6dc204 | 0x6dc215 | 1 | 2 |
| 42 | 0x6dc21b | 0x6dc259 | 1 | 2 |
| 43 | 0x6dc265 | 0x6dc270 | 1 | 2 |
| 44 | 0x6dc27a | 0x6dc27c | 1 | 1 |
| 45 | 0x6dc272 | 0x6dc278 | 1 | 1 |
| 46 | 0x6dc25b | 0x6dc263 | 1 | 1 |
| 47 | 0x6dc282 | 0x6dc2a4 | 3 | 2 |
| 48 | 0x6dc2a6 | 0x6dc2a8 | 1 | 1 |
| 49 | 0x6dc2ac | 0x6dc35f | 2 | 1 |
| 50 | 0x6dc366 | 0x6dc372 | 4 | 2 |
| 51 | 0x6dc374 | 0x6dc37c | 1 | 2 |
| 52 | 0x6dc37e | 0x6dc385 | 1 | 2 |
| 53 | 0x6dc387 | 0x6dc392 | 1 | 1 |
| 54 | 0x6dc396 | 0x6dc3af | 4 | 2 |
| 55 | 0x6dc3b5 | 0x6dc3c8 | 1 | 2 |
| 56 | 0x6dc3ca | 0x6dc3ef | 1 | 2 |
| 57 | 0x6dc3f5 | 0x6dc3fb | 2 | 2 |
| 58 | 0x6dc3fd | 0x6dc403 | 1 | 2 |
| 59 | 0x6dc405 | 0x6dc414 | 1 | 2 |
| 60 | 0x6dc416 | 0x6dc41b | 1 | 2 |
| 61 | 0x6dc41d | 0x6dc41d | 1 | 1 |
| 62 | 0x6dc420 | 0x6dc44c | 2 | 1 |
| 63 | 0x6dc450 | 0x6dc45c | 4 | 2 |
| 64 | 0x6dc462 | 0x6dc49d | 1 | 2 |
| 65 | 0x6dc49f | 0x6dc49f | 1 | 1 |
| 66 | 0x6dc4a5 | 0x6dc4c2 | 2 | 2 |
| 67 | 0x6dc4ce | 0x6dc4dd | 1 | 2 |
| 68 | 0x6dc4df | 0x6dc4df | 1 | 1 |
| 69 | 0x6dc4c4 | 0x6dc4cc | 1 | 1 |
| 70 | 0x6dc4e7 | 0x6dc54f | 4 | 2 |
| 71 | 0x6dc556 | 0x6dc556 | 1 | 1 |
| 72 | 0x6dc551 | 0x6dc554 | 1 | 1 |
| 73 | 0x6dc559 | 0x6dc5c6 | 2 | 2 |
| 74 | 0x6dcb8f | 0x6dcb91 | 1 | 2 |
| 75 | 0x6dcb93 | 0x6dcb93 | 1 | 1 |
| 76 | 0x6dc5cc | 0x6dc5e5 | 1 | 2 |
| 77 | 0x6dc5f1 | 0x6dc5f5 | 1 | 1 |
| 78 | 0x6dc5e7 | 0x6dc5ef | 1 | 1 |
| 79 | 0x6dc5f9 | 0x6dc5fd | 2 | 2 |
| 80 | 0x6dc5ff | 0x6dc5ff | 1 | 1 |
| 81 | 0x6dc606 | 0x6dc61b | 2 | 2 |
| 82 | 0x6dc621 | 0x6dc627 | 1 | 2 |
| 83 | 0x6dc940 | 0x6dc942 | 2 | 1 |
| 84 | 0x6dc62d | 0x6dc653 | 1 | 2 |
| 85 | 0x6dc655 | 0x6dc655 | 1 | 1 |
| 86 | 0x6dc657 | 0x6dc720 | 2 | 2 |
| 87 | 0x6dc722 | 0x6dc73a | 1 | 1 |
| 88 | 0x6dc73c | 0x6dc745 | 2 | 2 |
| 89 | 0x6dc86d | 0x6dc87e | 1 | 2 |
| 90 | 0x6dc880 | 0x6dc898 | 1 | 1 |
| 91 | 0x6dc89c | 0x6dc8ab | 2 | 2 |
| 92 | 0x6dc8ad | 0x6dc8ad | 1 | 1 |
| 93 | 0x6dc8b5 | 0x6dc8df | 2 | 1 |
| 94 | 0x6dc74b | 0x6dc86b | 1 | 1 |
| 95 | 0x6dc8e4 | 0x6dc8f5 | 2 | 2 |
| 96 | 0x6dc8f7 | 0x6dc8fb | 1 | 2 |
| 97 | 0x6dc8fd | 0x6dc93e | 1 | 1 |
| 98 | 0x6dc944 | 0x6dc94d | 4 | 2 |
| 99 | 0x6dc953 | 0x6dc955 | 1 | 2 |
| 100 | 0x6dc95b | 0x6dc995 | 1 | 2 |
| 101 | 0x6dc997 | 0x6dc99b | 1 | 1 |
| 102 | 0x6dc99f | 0x6dc9b2 | 2 | 2 |
| 103 | 0x6dc9b4 | 0x6dc9c5 | 1 | 2 |
| 104 | 0x6dc9cf | 0x6dc9cf | 1 | 1 |
| 105 | 0x6dc9c7 | 0x6dc9cd | 1 | 1 |
| 106 | 0x6dc9d9 | 0x6dc9ec | 3 | 2 |
| 107 | 0x6dc9ee | 0x6dc9fd | 1 | 2 |
| 108 | 0x6dc9ff | 0x6dca10 | 2 | 2 |
| 109 | 0x6dca12 | 0x6dca21 | 1 | 2 |
| 110 | 0x6dca23 | 0x6dca2d | 2 | 1 |
| 111 | 0x6dca31 | 0x6dcb23 | 3 | 2 |
| 112 | 0x6dcb25 | 0x6dcb2b | 1 | 1 |
| 113 | 0x6dcb33 | 0x6dcb8d | 2 | 1 |
| 114 | 0x6dcb9a | 0x6dcbb1 | 7 | 2 |
| 115 | 0x6dcbb7 | 0x6dcc92 | 1 | 1 |
| 116 | 0x6dcc97 | 0x6dcc9b | 2 | 2 |
| 117 | 0x6dcca1 | 0x6dccad | 1 | 2 |
| 118 | 0x6dccb3 | 0x6dccd7 | 1 | 2 |
| 119 | 0x6dccd9 | 0x6dcd34 | 1 | 1 |
| 120 | 0x6dcd38 | 0x6dcd3e | 4 | 2 |
| 121 | 0x6dcd40 | 0x6dcd49 | 1 | 2 |
| 122 | 0x6dcd4b | 0x6dcd54 | 1 | 2 |
| 123 | 0x6dcd56 | 0x6dcd5e | 1 | 1 |
| 124 | 0x6dcd63 | 0x6dcd69 | 4 | 2 |
| 125 | 0x6dcd6b | 0x6dcd7c | 1 | 2 |
| 126 | 0x6dcd82 | 0x6dcd8b | 2 | 2 |
| 127 | 0x6dcd91 | 0x6dcecb | 1 | 1 |
| 128 | 0x6dced0 | 0x6dcef3 | 3 | 2 |
| 129 | 0x6dcef9 | 0x6dcefb | 1 | 2 |
| 130 | 0x6dcf01 | 0x6dcf12 | 1 | 2 |
| 131 | 0x6dcf18 | 0x6dcf39 | 1 | 2 |
| 132 | 0x6dcf3b | 0x6dcf48 | 1 | 1 |
| 133 | 0x6dcf4d | 0x6dcf52 | 2 | 2 |
| 134 | 0x6dcf58 | 0x6dcf98 | 1 | 2 |
| 135 | 0x6dcf9a | 0x6dcfa3 | 1 | 1 |
| 136 | 0x6dcfa7 | 0x6dcfb6 | 2 | 2 |
| 137 | 0x6dcfb8 | 0x6dcfb8 | 1 | 1 |
| 138 | 0x6dcfc0 | 0x6dd06c | 2 | 1 |
| 139 | 0x6dd071 | 0x6dd077 | 5 | 2 |
| 140 | 0x6dd0a2 | 0x6dd0aa | 1 | 2 |
| 141 | 0x6dd0ac | 0x6dd0ca | 1 | 1 |
| 142 | 0x6dd0d0 | 0x6dd0dd | 2 | 1 |
| 143 | 0x6dd079 | 0x6dd0a0 | 1 | 1 |
| 144 | 0x6dd0ef | 0x6dd0f1 | 3 | 2 |
| 145 | 0x6dd0f3 | 0x6dd10a | 1 | 1 |
| 146 | 0x6dd110 | 0x6dd128 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_111` | local | 8 |
| `bVar5` | local | 3 |
| `cVar8` | local | 4 |
| `fStack_100` | local | 102 |
| `fStack_104` | local | 77 |
| `fStack_108` | local | 110 |
| `fStack_10c` | local | 103 |
| `fStack_110` | local | 103 |
| `fStack_bc` | local | 94 |
| `fStack_c0` | local | 94 |
| `fStack_c4` | local | 94 |
| `fStack_c8` | local | 83 |
| `fStack_cc` | local | 89 |
| `fStack_d4` | local | 95 |
| `fStack_d8` | local | 95 |
| `fStack_dc` | local | 95 |
| `fStack_e0` | local | 94 |
| `fStack_e4` | local | 92 |
| `fStack_e8` | local | 92 |
| `fStack_ec` | local | 98 |
| `fStack_f0` | local | 75 |
| `fStack_f4` | local | 97 |
| `fStack_f8` | local | 107 |
| `fStack_fc` | local | 102 |
| `fVar17` | local | 8 |
| `fVar18` | local | 1 |
| `fVar19` | local | 4 |
| `fVar2` | local | 4 |
| `fVar20` | local | 3 |
| `fVar21` | local | 3 |
| `fVar6` | local | 23 |
| `fVar7` | local | 4 |
| `iStack_d0` | local | 98 |
| `iVar11` | local | 3 |
| `iVar15` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar10` | local | 10 |
| `pfVar16` | local | 2 |
| `puStack_8` | local | 94 |
| `puVar1` | local | 1 |
| `puVar13` | local | 10 |
| `puVar14` | local | 1 |
| `pvStack_c` | local | 96 |
| `sVar9` | local | 3 |
| `uStack_3e` | local | 95 |
| `uStack_4` | local | 98 |
| `uVar12` | local | 12 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_3 | undefined4 |
| parameter | param_2 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c3030, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x60a8d0, 8) |
| call_arg | callee: (ram, 0x4ad3f0, 8) |
| call_arg | callee: (ram, 0x4ad830, 8) |
| call_arg | callee: (ram, 0x4b35a0, 8) |
| call_arg | callee: (ram, 0x4b5ac0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ad960, 8) |
| call_arg | callee: (ram, 0x4ad420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x6f2550, 8) |
| call_arg | callee: (ram, 0x540040, 8) |
| call_arg | callee: (ram, 0x535300, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006dbce0["FUN_006dbce0"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006dbce0
    FUN_006c3030_callee["FUN_006c3030"]
    FUN_006dbce0 -->|"call"| FUN_006c3030_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006dbce0 -->|"call"| FUN_005df8f0_callee
    FUN_0060a8d0_callee["FUN_0060a8d0"]
    FUN_006dbce0 -->|"call"| FUN_0060a8d0_callee
    FUN_004ad3f0_callee["FUN_004ad3f0"]
    FUN_006dbce0 -->|"call"| FUN_004ad3f0_callee
    FUN_004ad830_callee["FUN_004ad830"]
    FUN_006dbce0 -->|"call"| FUN_004ad830_callee
    FUN_004b35a0_callee["FUN_004b35a0"]
    FUN_006dbce0 -->|"call"| FUN_004b35a0_callee
    FUN_004b5ac0_callee["FUN_004b5ac0"]
    FUN_006dbce0 -->|"call"| FUN_004b5ac0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006dbce0 -->|"call"| FUN_004ab420_callee
    FUN_004ad960_callee["FUN_004ad960"]
    FUN_006dbce0 -->|"call"| FUN_004ad960_callee
    FUN_004ad420_callee["FUN_004ad420"]
    FUN_006dbce0 -->|"call"| FUN_004ad420_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006dbce0 -->|"call"| FUN_0040fe90_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006dbce0 -->|"call"| FUN_005429f0_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006dbce0 -->|"call"| FUN_00542a50_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006dbce0 -->|"call"| FUN_00542a50_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006dbce0 -->|"call"| FUN_005429f0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006dbce0 -->|"call"| FUN_005429f0_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006dbce0 -->|"call"| FUN_00542a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c3030` | `—` | `0x6c3030` | `0x6dbd65` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6dbe0c` | No | No |  |
| `FUN_0060a8d0` | `—` | `0x60a8d0` | `0x6dbe22` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x6dbe40` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x6dbe63` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x6dbe7e` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x6dbe9c` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6dbec3` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x6dbed7` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x6dbeeb` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6dbf70` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6dbfa4` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6dc006` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6dc119` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6dc17c` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6dc2e0` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6dc35a` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6dc37e` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6dc38d` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6dc42a` | No | No |  |
| `FUN_006f2550` | `—` | `0x6f2550` | `0x6dc440` | No | No |  |
| `FUN_00540040` | `—` | `0x540040` | `0x6dc491` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6dc4e9` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6dc52e` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6dc59f` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6dc5a5` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x6dc5ab` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6dc6a1` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6dc6b4` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dc6c5` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dc6d6` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dc6e7` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dc6f5` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dc75c` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6dc775` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6dc78a` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6dc79d` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dc7b7` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6dc7e8` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6dc824` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dc835` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6dc866` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dc8c6` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6dc8df` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6dc8ff` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6dc936` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6dc966` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dca5a` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6dca69` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6dca7c` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dcaa9` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6dcac5` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dcadb` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6dcb0d` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6dcb57` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6dcb88` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6dcbe0` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6dcc92` | No | No |  |
| `FUN_00540040` | `—` | `0x540040` | `0x6dcca5` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6dcd2f` | No | No |  |
| `FUN_006d2740` | `—` | `0x6d2740` | `0x6dcd5e` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6dcd9a` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6dcdac` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6dcdbe` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x6dcdd4` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6dce2a` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6dce75` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6dcecb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6dcee3` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6dcf48` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6dcf6d` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6dcfc8` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6dcff1` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dd002` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x6dd00f` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x6dd01f` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6dd03f` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6dd06c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b21ae` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1f56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
