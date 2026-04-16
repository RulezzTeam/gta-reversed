# Function: `FUN_0040d7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40d7c0` |
| **Signature** | `undefined FUN_0040d7c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 175 | **Edges:** 240

```mermaid
flowchart TD
    BB0["Block 0\n0x40d7c0\n0x40d7ce"]
    BB1["Block 1\n0x40d7d4\n0x40d7db"]
    BB2["Block 2\n0x40d7e2\n0x40d7e2"]
    BB3["Block 3\n0x40d7dd\n0x40d7e0"]
    BB4["Block 4\n0x40d7e7\n0x40d819"]
    BB5["Block 5\n0x40d820\n0x40d820"]
    BB6["Block 6\n0x40d81b\n0x40d81e"]
    BB7["Block 7\n0x40d825\n0x40d87a"]
    BB8["Block 8\n0x40dccd\n0x40dce6"]
    BB9["Block 9\n0x40dce8\n0x40dce8"]
    BB10["Block 10\n0x40dcf0\n0x40dd04"]
    BB11["Block 11\n0x40dd2e\n0x40dd36"]
    BB12["Block 12\n0x40dd38\n0x40dd38"]
    BB13["Block 13\n0x40dd3d\n0x40dd47"]
    BB14["Block 14\n0x40dd49\n0x40dd49"]
    BB15["Block 15\n0x40dd4e\n0x40dd4e"]
    BB16["Block 16\n0x40dd06\n0x40dd2c"]
    BB17["Block 17\n0x40dd56\n0x40dd5f"]
    BB18["Block 18\n0x40dd6a\n0x40dd6f"]
    BB19["Block 19\n0x40dd61\n0x40dd68"]
    BB20["Block 20\n0x40dd7a\n0x40dd7a"]
    BB21["Block 21\n0x40dd80\n0x40dd88"]
    BB22["Block 22\n0x40dd8e\n0x40dd9a"]
    BB23["Block 23\n0x40dda0\n0x40ddb1"]
    BB24["Block 24\n0x40ddb3\n0x40ddb3"]
    BB25["Block 25\n0x40ddb8\n0x40ddbd"]
    BB26["Block 26\n0x40ddbf\n0x40ddbf"]
    BB27["Block 27\n0x40ddc4\n0x40dde0"]
    BB28["Block 28\n0x40e11b\n0x40e11e"]
    BB29["Block 29\n0x40dde6\n0x40ddeb"]
    BB30["Block 30\n0x40dded\n0x40dded"]
    BB31["Block 31\n0x40ddf2\n0x40ddf7"]
    BB32["Block 32\n0x40ddf9\n0x40ddf9"]
    BB33["Block 33\n0x40ddfe\n0x40de1a"]
    BB34["Block 34\n0x40e11b\n0x40e11e"]
    BB35["Block 35\n0x40de20\n0x40de45"]
    BB36["Block 36\n0x40e11b\n0x40e11e"]
    BB37["Block 37\n0x40de4b\n0x40de52"]
    BB38["Block 38\n0x40de58\n0x40de64"]
    BB39["Block 39\n0x40de6e\n0x40de7d"]
    BB40["Block 40\n0x40deaf\n0x40deb7"]
    BB41["Block 41\n0x40deb9\n0x40deb9"]
    BB42["Block 42\n0x40debe\n0x40dedb"]
    BB43["Block 43\n0x40de7f\n0x40de9e"]
    BB44["Block 44\n0x40dea0\n0x40dea0"]
    BB45["Block 45\n0x40dea5\n0x40dead"]
    BB46["Block 46\n0x40dedd\n0x40deea"]
    BB47["Block 47\n0x40def5\n0x40defa"]
    BB48["Block 48\n0x40deec\n0x40def3"]
    BB49["Block 49\n0x40df07\n0x40df07"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB39
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB38
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB23
    BB38 -->|"fallthrough"| BB20
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 125 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40d7c0 | 0x40d7ce | 0 | 2 |
| 1 | 0x40d7d4 | 0x40d7db | 1 | 2 |
| 2 | 0x40d7e2 | 0x40d7e2 | 1 | 1 |
| 3 | 0x40d7dd | 0x40d7e0 | 1 | 1 |
| 4 | 0x40d7e7 | 0x40d819 | 2 | 2 |
| 5 | 0x40d820 | 0x40d820 | 1 | 1 |
| 6 | 0x40d81b | 0x40d81e | 1 | 1 |
| 7 | 0x40d825 | 0x40d87a | 2 | 2 |
| 8 | 0x40dccd | 0x40dce6 | 1 | 2 |
| 9 | 0x40dce8 | 0x40dce8 | 1 | 1 |
| 10 | 0x40dcf0 | 0x40dd04 | 2 | 2 |
| 11 | 0x40dd2e | 0x40dd36 | 1 | 2 |
| 12 | 0x40dd38 | 0x40dd38 | 1 | 1 |
| 13 | 0x40dd3d | 0x40dd47 | 2 | 2 |
| 14 | 0x40dd49 | 0x40dd49 | 1 | 1 |
| 15 | 0x40dd4e | 0x40dd4e | 2 | 1 |
| 16 | 0x40dd06 | 0x40dd2c | 1 | 1 |
| 17 | 0x40dd56 | 0x40dd5f | 2 | 2 |
| 18 | 0x40dd6a | 0x40dd6f | 1 | 1 |
| 19 | 0x40dd61 | 0x40dd68 | 1 | 1 |
| 20 | 0x40dd7a | 0x40dd7a | 3 | 2 |
| 21 | 0x40dd80 | 0x40dd88 | 1 | 2 |
| 22 | 0x40dd8e | 0x40dd9a | 1 | 1 |
| 23 | 0x40dda0 | 0x40ddb1 | 2 | 2 |
| 24 | 0x40ddb3 | 0x40ddb3 | 1 | 1 |
| 25 | 0x40ddb8 | 0x40ddbd | 2 | 2 |
| 26 | 0x40ddbf | 0x40ddbf | 1 | 1 |
| 27 | 0x40ddc4 | 0x40dde0 | 2 | 2 |
| 28 | 0x40e11b | 0x40e11e | 1 | 0 |
| 29 | 0x40dde6 | 0x40ddeb | 1 | 2 |
| 30 | 0x40dded | 0x40dded | 1 | 1 |
| 31 | 0x40ddf2 | 0x40ddf7 | 2 | 2 |
| 32 | 0x40ddf9 | 0x40ddf9 | 1 | 1 |
| 33 | 0x40ddfe | 0x40de1a | 2 | 2 |
| 34 | 0x40e11b | 0x40e11e | 1 | 0 |
| 35 | 0x40de20 | 0x40de45 | 1 | 2 |
| 36 | 0x40e11b | 0x40e11e | 1 | 0 |
| 37 | 0x40de4b | 0x40de52 | 1 | 2 |
| 38 | 0x40de58 | 0x40de64 | 2 | 1 |
| 39 | 0x40de6e | 0x40de7d | 1 | 2 |
| 40 | 0x40deaf | 0x40deb7 | 1 | 2 |
| 41 | 0x40deb9 | 0x40deb9 | 1 | 1 |
| 42 | 0x40debe | 0x40dedb | 2 | 1 |
| 43 | 0x40de7f | 0x40de9e | 1 | 2 |
| 44 | 0x40dea0 | 0x40dea0 | 1 | 1 |
| 45 | 0x40dea5 | 0x40dead | 2 | 1 |
| 46 | 0x40dedd | 0x40deea | 2 | 2 |
| 47 | 0x40def5 | 0x40defa | 1 | 1 |
| 48 | 0x40deec | 0x40def3 | 1 | 1 |
| 49 | 0x40df07 | 0x40df07 | 3 | 2 |
| 50 | 0x40df10 | 0x40df18 | 1 | 2 |
| 51 | 0x40df1e | 0x40df2a | 1 | 1 |
| 52 | 0x40df30 | 0x40df41 | 2 | 2 |
| 53 | 0x40df43 | 0x40df43 | 1 | 1 |
| 54 | 0x40df48 | 0x40df4d | 2 | 2 |
| 55 | 0x40df4f | 0x40df4f | 1 | 1 |
| 56 | 0x40df54 | 0x40df70 | 2 | 2 |
| 57 | 0x40e11b | 0x40e11e | 1 | 0 |
| 58 | 0x40df76 | 0x40df7b | 1 | 2 |
| 59 | 0x40df7d | 0x40df7d | 1 | 1 |
| 60 | 0x40df82 | 0x40df87 | 2 | 2 |
| 61 | 0x40df89 | 0x40df89 | 1 | 1 |
| 62 | 0x40df8e | 0x40dfaa | 2 | 2 |
| 63 | 0x40e11b | 0x40e11e | 1 | 0 |
| 64 | 0x40dfb0 | 0x40dfd5 | 1 | 2 |
| 65 | 0x40e11b | 0x40e11e | 1 | 0 |
| 66 | 0x40dfdb | 0x40dfe2 | 1 | 2 |
| 67 | 0x40dff0 | 0x40dff6 | 2 | 1 |
| 68 | 0x40dffc | 0x40e00b | 1 | 2 |
| 69 | 0x40e11b | 0x40e11e | 1 | 0 |
| 70 | 0x40e015 | 0x40e015 | 2 | 2 |
| 71 | 0x40e01b | 0x40e023 | 1 | 2 |
| 72 | 0x40e029 | 0x40e033 | 1 | 1 |
| 73 | 0x40e035 | 0x40e044 | 2 | 2 |
| 74 | 0x40e046 | 0x40e046 | 1 | 1 |
| 75 | 0x40e04b | 0x40e050 | 2 | 2 |
| 76 | 0x40e052 | 0x40e052 | 1 | 1 |
| 77 | 0x40e057 | 0x40e073 | 2 | 2 |
| 78 | 0x40e11b | 0x40e11e | 1 | 0 |
| 79 | 0x40e079 | 0x40e07e | 1 | 2 |
| 80 | 0x40e080 | 0x40e080 | 1 | 1 |
| 81 | 0x40e085 | 0x40e08a | 2 | 2 |
| 82 | 0x40e08c | 0x40e08c | 1 | 1 |
| 83 | 0x40e091 | 0x40e0ad | 2 | 2 |
| 84 | 0x40e11b | 0x40e11e | 1 | 0 |
| 85 | 0x40e0af | 0x40e0d4 | 1 | 2 |
| 86 | 0x40e11b | 0x40e11e | 1 | 0 |
| 87 | 0x40e0d6 | 0x40e0dd | 1 | 2 |
| 88 | 0x40e0e3 | 0x40e0ef | 2 | 1 |
| 89 | 0x40d880 | 0x40d899 | 1 | 2 |
| 90 | 0x40d89b | 0x40d89b | 1 | 1 |
| 91 | 0x40d8a3 | 0x40d8b7 | 2 | 2 |
| 92 | 0x40d8e1 | 0x40d8e9 | 1 | 2 |
| 93 | 0x40d8eb | 0x40d8eb | 1 | 1 |
| 94 | 0x40d8f0 | 0x40d8fa | 2 | 2 |
| 95 | 0x40d8fc | 0x40d8fc | 1 | 1 |
| 96 | 0x40d901 | 0x40d901 | 2 | 1 |
| 97 | 0x40d8b9 | 0x40d8df | 1 | 1 |
| 98 | 0x40d909 | 0x40d912 | 2 | 2 |
| 99 | 0x40d91d | 0x40d922 | 1 | 1 |
| 100 | 0x40d914 | 0x40d91b | 1 | 1 |
| 101 | 0x40d92d | 0x40d92d | 3 | 2 |
| 102 | 0x40d940 | 0x40d948 | 1 | 2 |
| 103 | 0x40d94e | 0x40d95a | 1 | 1 |
| 104 | 0x40d960 | 0x40d965 | 2 | 2 |
| 105 | 0x40d967 | 0x40d967 | 1 | 1 |
| 106 | 0x40d96c | 0x40d97b | 2 | 2 |
| 107 | 0x40d97d | 0x40d97d | 1 | 1 |
| 108 | 0x40d982 | 0x40d99e | 2 | 2 |
| 109 | 0x40e11b | 0x40e11e | 1 | 0 |
| 110 | 0x40d9a4 | 0x40d9a9 | 1 | 2 |
| 111 | 0x40d9ab | 0x40d9ab | 1 | 1 |
| 112 | 0x40d9b0 | 0x40d9b5 | 2 | 2 |
| 113 | 0x40d9b7 | 0x40d9b7 | 1 | 1 |
| 114 | 0x40d9bc | 0x40d9d8 | 2 | 2 |
| 115 | 0x40e11b | 0x40e11e | 1 | 0 |
| 116 | 0x40d9de | 0x40da03 | 1 | 2 |
| 117 | 0x40e11b | 0x40e11e | 1 | 0 |
| 118 | 0x40da09 | 0x40da10 | 1 | 2 |
| 119 | 0x40da16 | 0x40da22 | 2 | 1 |
| 120 | 0x40da2c | 0x40da3b | 1 | 2 |
| 121 | 0x40da69 | 0x40da71 | 1 | 2 |
| 122 | 0x40da73 | 0x40da73 | 1 | 1 |
| 123 | 0x40da78 | 0x40da8f | 2 | 1 |
| 124 | 0x40da3d | 0x40da58 | 1 | 2 |
| 125 | 0x40da5a | 0x40da5a | 1 | 1 |
| 126 | 0x40da5f | 0x40da67 | 2 | 1 |
| 127 | 0x40da91 | 0x40da9e | 2 | 2 |
| 128 | 0x40daa9 | 0x40daae | 1 | 1 |
| 129 | 0x40daa0 | 0x40daa7 | 1 | 1 |
| 130 | 0x40dab9 | 0x40dab9 | 3 | 2 |
| 131 | 0x40dabf | 0x40dac7 | 1 | 2 |
| 132 | 0x40dacd | 0x40dad9 | 1 | 1 |
| 133 | 0x40dae0 | 0x40dae5 | 2 | 2 |
| 134 | 0x40dae7 | 0x40dae7 | 1 | 1 |
| 135 | 0x40daec | 0x40dafd | 2 | 2 |
| 136 | 0x40daff | 0x40daff | 1 | 1 |
| 137 | 0x40db04 | 0x40db20 | 2 | 2 |
| 138 | 0x40e11b | 0x40e11e | 1 | 0 |
| 139 | 0x40db26 | 0x40db2b | 1 | 2 |
| 140 | 0x40db2d | 0x40db2d | 1 | 1 |
| 141 | 0x40db32 | 0x40db37 | 2 | 2 |
| 142 | 0x40db39 | 0x40db39 | 1 | 1 |
| 143 | 0x40db3e | 0x40db5a | 2 | 2 |
| 144 | 0x40e11b | 0x40e11e | 1 | 0 |
| 145 | 0x40db60 | 0x40db85 | 1 | 2 |
| 146 | 0x40e11b | 0x40e11e | 1 | 0 |
| 147 | 0x40db8b | 0x40db92 | 1 | 2 |
| 148 | 0x40db98 | 0x40dba4 | 2 | 1 |
| 149 | 0x40dbb0 | 0x40dbb9 | 1 | 2 |
| 150 | 0x40dbc4 | 0x40dbc9 | 1 | 1 |
| 151 | 0x40dbbb | 0x40dbc2 | 1 | 1 |
| 152 | 0x40dbd4 | 0x40dbd4 | 3 | 2 |
| 153 | 0x40dbe2 | 0x40dbe6 | 1 | 2 |
| 154 | 0x40dbec | 0x40dbfa | 1 | 1 |
| 155 | 0x40dc00 | 0x40dc07 | 2 | 2 |
| 156 | 0x40dc09 | 0x40dc09 | 1 | 1 |
| 157 | 0x40dc0e | 0x40dc1d | 2 | 2 |
| 158 | 0x40dc1f | 0x40dc1f | 1 | 1 |
| 159 | 0x40dc24 | 0x40dc3c | 2 | 2 |
| 160 | 0x40e11b | 0x40e11e | 1 | 0 |
| 161 | 0x40dc42 | 0x40dc49 | 1 | 2 |
| 162 | 0x40dc4b | 0x40dc4b | 1 | 1 |
| 163 | 0x40dc50 | 0x40dc55 | 2 | 2 |
| 164 | 0x40dc57 | 0x40dc57 | 1 | 1 |
| 165 | 0x40dc5c | 0x40dc74 | 2 | 2 |
| 166 | 0x40e11b | 0x40e11e | 1 | 0 |
| 167 | 0x40dc7a | 0x40dc9f | 1 | 2 |
| 168 | 0x40e11b | 0x40e11e | 1 | 0 |
| 169 | 0x40dca5 | 0x40dcac | 1 | 2 |
| 170 | 0x40dcb6 | 0x40dcc2 | 2 | 1 |
| 171 | 0x40e0ff | 0x40e0ff | 3 | 2 |
| 172 | 0x40e11b | 0x40e11e | 1 | 0 |
| 173 | 0x40e101 | 0x40e10d | 1 | 2 |
| 174 | 0x40e11b | 0x40e11e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 20 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iStack_14` | local | 6 |
| `iStack_1c` | local | 12 |
| `iVar5` | local | 1 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 3 |
| `puVar6` | local | 3 |
| `uVar10` | local | 2 |
| `uVar11` | local | 20 |
| `uVar12` | local | 26 |
| `uVar13` | local | 28 |
| `uVar14` | local | 10 |
| `uVar15` | local | 6 |
| `uVar16` | local | 18 |
| `uVar8` | local | 18 |
| `uVar9` | local | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x409940, 8) |
| call_arg | callee: (ram, 0x409940, 8) |
| call_arg | callee: (ram, 0x409940, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x4099e0, 8) |
| call_arg | callee: (ram, 0x4099e0, 8) |
| call_arg | callee: (ram, 0x4099e0, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x409940, 8) |
| call_arg | callee: (ram, 0x409940, 8) |
| call_arg | callee: (ram, 0x409940, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x409940, 8) |
| call_arg | callee: (ram, 0x409940, 8) |
| call_arg | callee: (ram, 0x409940, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x4099e0, 8) |
| call_arg | callee: (ram, 0x4099e0, 8) |
| call_arg | callee: (ram, 0x4099e0, 8) |
| call_arg | callee: (ram, 0x40d2f0, 8) |
| call_arg | callee: (ram, 0x409940, 8) |
| call_arg | callee: (ram, 0x409940, 8) |
| call_arg | callee: (ram, 0x409940, 8) |
| call_arg | callee: (ram, 0x40cfd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040d7c0["FUN_0040d7c0"]
    FUN_0040e125_caller["FUN_0040e125"]
    FUN_0040e125_caller --> FUN_0040d7c0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0040d7c0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040d7c0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0040d7c0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040d7c0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_0040d7c0 -->|"call"| thunk_FUN_00408258_callee
    FUN_00409940_callee["FUN_00409940"]
    FUN_0040d7c0 -->|"call"| FUN_00409940_callee
    FUN_00409940_callee["FUN_00409940"]
    FUN_0040d7c0 -->|"call"| FUN_00409940_callee
    FUN_00409940_callee["FUN_00409940"]
    FUN_0040d7c0 -->|"call"| FUN_00409940_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_0040d7c0 -->|"call"| thunk_FUN_00408258_callee
    FUN_004099e0_callee["FUN_004099e0"]
    FUN_0040d7c0 -->|"call"| FUN_004099e0_callee
    FUN_004099e0_callee["FUN_004099e0"]
    FUN_0040d7c0 -->|"call"| FUN_004099e0_callee
    FUN_004099e0_callee["FUN_004099e0"]
    FUN_0040d7c0 -->|"call"| FUN_004099e0_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_0040d7c0 -->|"call"| thunk_FUN_00408258_callee
    FUN_00409940_callee["FUN_00409940"]
    FUN_0040d7c0 -->|"call"| FUN_00409940_callee
    FUN_00409940_callee["FUN_00409940"]
    FUN_0040d7c0 -->|"call"| FUN_00409940_callee
    FUN_00409940_callee["FUN_00409940"]
    FUN_0040d7c0 -->|"call"| FUN_00409940_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_0040d7c0 -->|"call"| thunk_FUN_00408258_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e125` | `—` | `0x40e125` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40d7ff` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40d807` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40d83a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40d842` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x40d91d` | No | Yes | FUN_00408258 |
| `FUN_00409940` | `—` | `0x409940` | `0x40d994` | No | No |  |
| `FUN_00409940` | `—` | `0x409940` | `0x40d9ce` | No | No |  |
| `FUN_00409940` | `—` | `0x409940` | `0x40d9f9` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x40daa9` | No | Yes | FUN_00408258 |
| `FUN_004099e0` | `—` | `0x4099e0` | `0x40db16` | No | No |  |
| `FUN_004099e0` | `—` | `0x4099e0` | `0x40db50` | No | No |  |
| `FUN_004099e0` | `—` | `0x4099e0` | `0x40db7b` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x40dbc4` | No | Yes | FUN_00408258 |
| `FUN_00409940` | `—` | `0x409940` | `0x40dc32` | No | No |  |
| `FUN_00409940` | `—` | `0x409940` | `0x40dc6a` | No | No |  |
| `FUN_00409940` | `—` | `0x409940` | `0x40dc95` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x40dd6a` | No | Yes | FUN_00408258 |
| `FUN_00409940` | `—` | `0x409940` | `0x40ddd6` | No | No |  |
| `FUN_00409940` | `—` | `0x409940` | `0x40de10` | No | No |  |
| `FUN_00409940` | `—` | `0x409940` | `0x40de3b` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x40def5` | No | Yes | FUN_00408258 |
| `FUN_004099e0` | `—` | `0x4099e0` | `0x40df66` | No | No |  |
| `FUN_004099e0` | `—` | `0x4099e0` | `0x40dfa0` | No | No |  |
| `FUN_004099e0` | `—` | `0x4099e0` | `0x40dfcb` | No | No |  |
| `FUN_0040d2f0` | `—` | `0x40d2f0` | `0x40e001` | No | No |  |
| `FUN_00409940` | `—` | `0x409940` | `0x40e069` | No | No |  |
| `FUN_00409940` | `—` | `0x409940` | `0x40e0a3` | No | No |  |
| `FUN_00409940` | `—` | `0x409940` | `0x40e0ca` | No | No |  |
| `FUN_0040cfd0` | `—` | `0x40cfd0` | `0x40e103` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e164` | FUN_0040e125 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e4cb4` | — | FUN_0040d7c0 | — | READ | Yes | Yes |
