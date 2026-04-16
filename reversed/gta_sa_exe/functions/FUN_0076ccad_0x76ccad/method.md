# Function: `FUN_0076ccad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ccad` |
| **Signature** | `undefined FUN_0076ccad(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 171 | **Edges:** 269

```mermaid
flowchart TD
    BB0["Block 0\n0x76ccad\n0x76ccc6"]
    BB1["Block 1\n0x76ccc8\n0x76ccd0"]
    BB2["Block 2\n0x76ccd0\n0x76ccd0"]
    BB3["Block 3\n0x76ccd2\n0x76ccdc"]
    BB4["Block 4\n0x76cceb\n0x76cceb"]
    BB5["Block 5\n0x76ccde\n0x76cce9"]
    BB6["Block 6\n0x76cced\n0x76ccf1"]
    BB7["Block 7\n0x76ccf7\n0x76ccff"]
    BB8["Block 8\n0x76cd01\n0x76d37b"]
    BB9["Block 9\n0x76cd14\n0x76cd19"]
    BB10["Block 10\n0x76cd66\n0x76cd6e"]
    BB11["Block 11\n0x76cd70\n0x76cd73"]
    BB12["Block 12\n0x76cd7c\n0x76cd90"]
    BB13["Block 13\n0x76cd96\n0x76cd99"]
    BB14["Block 14\n0x76cd9f\n0x76cdaf"]
    BB15["Block 15\n0x76cdb2\n0x76cdb2"]
    BB16["Block 16\n0x76cdb2\n0x76cdb2"]
    BB17["Block 17\n0x76cdb4\n0x76cdb4"]
    BB18["Block 18\n0x76cd1b\n0x76cd24"]
    BB19["Block 19\n0x76cd26\n0x76cd26"]
    BB20["Block 20\n0x76cd26\n0x76cd26"]
    BB21["Block 21\n0x76cd28\n0x76cd2e"]
    BB22["Block 22\n0x76cd34\n0x76cd44"]
    BB23["Block 23\n0x76cd47\n0x76cd47"]
    BB24["Block 24\n0x76cd47\n0x76cd47"]
    BB25["Block 25\n0x76cd49\n0x76cd49"]
    BB26["Block 26\n0x76cd4f\n0x76cd64"]
    BB27["Block 27\n0x76cdba\n0x76cdce"]
    BB28["Block 28\n0x76cdd1\n0x76cdd6"]
    BB29["Block 29\n0x76cdf7\n0x76ce08"]
    BB30["Block 30\n0x76cdd8\n0x76cdde"]
    BB31["Block 31\n0x76cde1\n0x76cde1"]
    BB32["Block 32\n0x76cde1\n0x76cde1"]
    BB33["Block 33\n0x76cde3\n0x76cdf5"]
    BB34["Block 34\n0x76ce11\n0x76ce17"]
    BB35["Block 35\n0x76cf6f\n0x76cf88"]
    BB36["Block 36\n0x76ce1d\n0x76ce23"]
    BB37["Block 37\n0x76ce25\n0x76ce2f"]
    BB38["Block 38\n0x76ce43\n0x76ce43"]
    BB39["Block 39\n0x76ce31\n0x76ce41"]
    BB40["Block 40\n0x76ce45\n0x76ce49"]
    BB41["Block 41\n0x76ce4f\n0x76ce52"]
    BB42["Block 42\n0x76ce55\n0x76ce59"]
    BB43["Block 43\n0x76ce5b\n0x76ce5e"]
    BB44["Block 44\n0x76ce60\n0x76ce67"]
    BB45["Block 45\n0x76ce69\n0x76ce6b"]
    BB46["Block 46\n0x76ce6d\n0x76ce71"]
    BB47["Block 47\n0x76ce7d\n0x76ce87"]
    BB48["Block 48\n0x76ce93\n0x76ce93"]
    BB49["Block 49\n0x76ce89\n0x76ce91"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB7 -->|"fallthrough"| BB2
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch true"| BB27
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 121 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ccad | 0x76ccc6 | 0 | 2 |
| 1 | 0x76ccc8 | 0x76ccd0 | 1 | 1 |
| 2 | 0x76ccd0 | 0x76ccd0 | 2 | 2 |
| 3 | 0x76ccd2 | 0x76ccdc | 1 | 2 |
| 4 | 0x76cceb | 0x76cceb | 1 | 1 |
| 5 | 0x76ccde | 0x76cce9 | 1 | 1 |
| 6 | 0x76cced | 0x76ccf1 | 2 | 2 |
| 7 | 0x76ccf7 | 0x76ccff | 1 | 1 |
| 8 | 0x76cd01 | 0x76d37b | 1 | 0 |
| 9 | 0x76cd14 | 0x76cd19 | 1 | 2 |
| 10 | 0x76cd66 | 0x76cd6e | 1 | 2 |
| 11 | 0x76cd70 | 0x76cd73 | 1 | 2 |
| 12 | 0x76cd7c | 0x76cd90 | 2 | 2 |
| 13 | 0x76cd96 | 0x76cd99 | 1 | 2 |
| 14 | 0x76cd9f | 0x76cdaf | 1 | 1 |
| 15 | 0x76cdb2 | 0x76cdb2 | 2 | 2 |
| 16 | 0x76cdb2 | 0x76cdb2 | 1 | 2 |
| 17 | 0x76cdb4 | 0x76cdb4 | 2 | 2 |
| 18 | 0x76cd1b | 0x76cd24 | 1 | 1 |
| 19 | 0x76cd26 | 0x76cd26 | 2 | 2 |
| 20 | 0x76cd26 | 0x76cd26 | 1 | 1 |
| 21 | 0x76cd28 | 0x76cd2e | 1 | 2 |
| 22 | 0x76cd34 | 0x76cd44 | 1 | 1 |
| 23 | 0x76cd47 | 0x76cd47 | 2 | 2 |
| 24 | 0x76cd47 | 0x76cd47 | 1 | 2 |
| 25 | 0x76cd49 | 0x76cd49 | 2 | 2 |
| 26 | 0x76cd4f | 0x76cd64 | 1 | 1 |
| 27 | 0x76cdba | 0x76cdce | 2 | 1 |
| 28 | 0x76cdd1 | 0x76cdd6 | 2 | 2 |
| 29 | 0x76cdf7 | 0x76ce08 | 1 | 2 |
| 30 | 0x76cdd8 | 0x76cdde | 1 | 1 |
| 31 | 0x76cde1 | 0x76cde1 | 2 | 2 |
| 32 | 0x76cde1 | 0x76cde1 | 1 | 1 |
| 33 | 0x76cde3 | 0x76cdf5 | 1 | 1 |
| 34 | 0x76ce11 | 0x76ce17 | 2 | 2 |
| 35 | 0x76cf6f | 0x76cf88 | 1 | 1 |
| 36 | 0x76ce1d | 0x76ce23 | 1 | 2 |
| 37 | 0x76ce25 | 0x76ce2f | 1 | 2 |
| 38 | 0x76ce43 | 0x76ce43 | 1 | 1 |
| 39 | 0x76ce31 | 0x76ce41 | 1 | 1 |
| 40 | 0x76ce45 | 0x76ce49 | 2 | 2 |
| 41 | 0x76ce4f | 0x76ce52 | 1 | 1 |
| 42 | 0x76ce55 | 0x76ce59 | 2 | 2 |
| 43 | 0x76ce5b | 0x76ce5e | 1 | 2 |
| 44 | 0x76ce60 | 0x76ce67 | 1 | 2 |
| 45 | 0x76ce69 | 0x76ce6b | 1 | 2 |
| 46 | 0x76ce6d | 0x76ce71 | 2 | 2 |
| 47 | 0x76ce7d | 0x76ce87 | 4 | 2 |
| 48 | 0x76ce93 | 0x76ce93 | 1 | 1 |
| 49 | 0x76ce89 | 0x76ce91 | 1 | 1 |
| 50 | 0x76ce95 | 0x76ce9c | 2 | 2 |
| 51 | 0x76cea2 | 0x76ceab | 1 | 1 |
| 52 | 0x76ce73 | 0x76ce7b | 1 | 1 |
| 53 | 0x76ceae | 0x76ceb1 | 2 | 2 |
| 54 | 0x76ceb3 | 0x76ceb7 | 1 | 2 |
| 55 | 0x76ceb9 | 0x76cec2 | 1 | 2 |
| 56 | 0x76cec4 | 0x76cec5 | 1 | 2 |
| 57 | 0x76cec7 | 0x76ceca | 1 | 2 |
| 58 | 0x76cecc | 0x76cece | 1 | 2 |
| 59 | 0x76ced0 | 0x76ced3 | 1 | 2 |
| 60 | 0x76cede | 0x76cede | 3 | 1 |
| 61 | 0x76ced5 | 0x76ced7 | 1 | 2 |
| 62 | 0x76ced9 | 0x76cedc | 3 | 1 |
| 63 | 0x76cee1 | 0x76cee5 | 5 | 2 |
| 64 | 0x76cef1 | 0x76cef5 | 2 | 2 |
| 65 | 0x76cef7 | 0x76cefa | 1 | 2 |
| 66 | 0x76cefc | 0x76cf04 | 1 | 2 |
| 67 | 0x76cf06 | 0x76cf08 | 3 | 2 |
| 68 | 0x76cf0e | 0x76cf10 | 1 | 2 |
| 69 | 0x76d33a | 0x76d354 | 2 | 1 |
| 70 | 0x76cf16 | 0x76cf2d | 1 | 1 |
| 71 | 0x76cf2d | 0x76cf2d | 2 | 2 |
| 72 | 0x76cf35 | 0x76cf42 | 1 | 2 |
| 73 | 0x76cf44 | 0x76cf48 | 1 | 2 |
| 74 | 0x76cf4a | 0x76cf51 | 1 | 2 |
| 75 | 0x76cf53 | 0x76cf5e | 1 | 1 |
| 76 | 0x76cf60 | 0x76cf60 | 2 | 2 |
| 77 | 0x76cf60 | 0x76cf60 | 1 | 2 |
| 78 | 0x76cf62 | 0x76cf62 | 2 | 2 |
| 79 | 0x76cf8d | 0x76cf8f | 2 | 2 |
| 80 | 0x76cf91 | 0x76cf9c | 1 | 1 |
| 81 | 0x76cf9e | 0x76cf9e | 2 | 2 |
| 82 | 0x76cf9e | 0x76cf9e | 1 | 2 |
| 83 | 0x76cfa0 | 0x76cfa0 | 2 | 2 |
| 84 | 0x76cfa2 | 0x76cfa8 | 1 | 1 |
| 85 | 0x76cfad | 0x76cfb0 | 4 | 2 |
| 86 | 0x76cfbf | 0x76cfc2 | 2 | 1 |
| 87 | 0x76cfc5 | 0x76cfcb | 2 | 2 |
| 88 | 0x76cfcd | 0x76cfcf | 1 | 2 |
| 89 | 0x76cfd1 | 0x76cfd9 | 1 | 2 |
| 90 | 0x76cfe7 | 0x76cfe9 | 2 | 1 |
| 91 | 0x76cfdb | 0x76cfe1 | 1 | 2 |
| 92 | 0x76cfe3 | 0x76cfe5 | 2 | 1 |
| 93 | 0x76cfec | 0x76cfee | 2 | 2 |
| 94 | 0x76cff0 | 0x76cffe | 1 | 2 |
| 95 | 0x76d000 | 0x76d002 | 2 | 2 |
| 96 | 0x76d043 | 0x76d04d | 2 | 2 |
| 97 | 0x76d059 | 0x76d059 | 1 | 1 |
| 98 | 0x76d04f | 0x76d057 | 1 | 1 |
| 99 | 0x76d05b | 0x76d062 | 2 | 2 |
| 100 | 0x76d068 | 0x76d06b | 1 | 1 |
| 101 | 0x76d004 | 0x76d00a | 1 | 1 |
| 102 | 0x76d03d | 0x76d03f | 2 | 2 |
| 103 | 0x76d00c | 0x76d016 | 1 | 2 |
| 104 | 0x76d025 | 0x76d025 | 1 | 1 |
| 105 | 0x76d018 | 0x76d023 | 1 | 1 |
| 106 | 0x76d027 | 0x76d02e | 2 | 2 |
| 107 | 0x76d034 | 0x76d03a | 1 | 1 |
| 108 | 0x76d06e | 0x76d072 | 2 | 2 |
| 109 | 0x76d074 | 0x76d078 | 1 | 2 |
| 110 | 0x76d07e | 0x76d088 | 2 | 1 |
| 111 | 0x76d0af | 0x76d0b1 | 2 | 2 |
| 112 | 0x76d08a | 0x76d08c | 1 | 2 |
| 113 | 0x76d08e | 0x76d091 | 1 | 2 |
| 114 | 0x76d093 | 0x76d093 | 1 | 1 |
| 115 | 0x76d094 | 0x76d0ac | 3 | 1 |
| 116 | 0x76d0b3 | 0x76d0c1 | 1 | 2 |
| 117 | 0x76d0c7 | 0x76d0e7 | 1 | 1 |
| 118 | 0x76d0e7 | 0x76d0e7 | 2 | 2 |
| 119 | 0x76d0e9 | 0x76d0eb | 1 | 2 |
| 120 | 0x76d0ed | 0x76d0f0 | 1 | 2 |
| 121 | 0x76d0f2 | 0x76d0f8 | 1 | 1 |
| 122 | 0x76d0fc | 0x76d11e | 3 | 1 |
| 123 | 0x76d120 | 0x76d14f | 1 | 2 |
| 124 | 0x76d155 | 0x76d166 | 1 | 2 |
| 125 | 0x76d16c | 0x76d173 | 1 | 2 |
| 126 | 0x76d175 | 0x76d179 | 1 | 1 |
| 127 | 0x76d17b | 0x76d185 | 2 | 2 |
| 128 | 0x76d194 | 0x76d194 | 1 | 1 |
| 129 | 0x76d187 | 0x76d192 | 1 | 1 |
| 130 | 0x76d196 | 0x76d19d | 2 | 2 |
| 131 | 0x76d1a3 | 0x76d1b1 | 1 | 1 |
| 132 | 0x76cf64 | 0x76cf6a | 1 | 1 |
| 133 | 0x76d1b6 | 0x76d1c1 | 4 | 1 |
| 134 | 0x76d1ca | 0x76d1d4 | 1 | 1 |
| 135 | 0x76d1d4 | 0x76d1d4 | 2 | 2 |
| 136 | 0x76d1da | 0x76d1ea | 1 | 2 |
| 137 | 0x76d1f4 | 0x76d1f4 | 1 | 1 |
| 138 | 0x76d1ec | 0x76d1f2 | 1 | 1 |
| 139 | 0x76d1f8 | 0x76d216 | 2 | 2 |
| 140 | 0x76d21c | 0x76d21e | 1 | 2 |
| 141 | 0x76d224 | 0x76d227 | 1 | 2 |
| 142 | 0x76d22d | 0x76d238 | 1 | 1 |
| 143 | 0x76d23a | 0x76d23a | 2 | 2 |
| 144 | 0x76d23a | 0x76d23a | 1 | 2 |
| 145 | 0x76d23c | 0x76d23c | 2 | 2 |
| 146 | 0x76d242 | 0x76d25f | 1 | 2 |
| 147 | 0x76d265 | 0x76d273 | 1 | 1 |
| 148 | 0x76d276 | 0x76d276 | 2 | 2 |
| 149 | 0x76d276 | 0x76d276 | 1 | 1 |
| 150 | 0x76d278 | 0x76d27d | 1 | 1 |
| 151 | 0x76d280 | 0x76d280 | 2 | 2 |
| 152 | 0x76d280 | 0x76d280 | 1 | 1 |
| 153 | 0x76d282 | 0x76d290 | 1 | 1 |
| 154 | 0x76d293 | 0x76d293 | 2 | 2 |
| 155 | 0x76d293 | 0x76d293 | 1 | 1 |
| 156 | 0x76d295 | 0x76d297 | 1 | 1 |
| 157 | 0x76d29a | 0x76d29a | 2 | 2 |
| 158 | 0x76d29a | 0x76d29a | 1 | 1 |
| 159 | 0x76d29c | 0x76d2cb | 1 | 2 |
| 160 | 0x76d2cd | 0x76d2e4 | 1 | 2 |
| 161 | 0x76d333 | 0x76d338 | 5 | 1 |
| 162 | 0x76d357 | 0x76d35a | 17 | 1 |
| 163 | 0x76d2e6 | 0x76d2ff | 1 | 1 |
| 164 | 0x76d304 | 0x76d312 | 5 | 1 |
| 165 | 0x76d31b | 0x76d32e | 1 | 1 |
| 166 | 0x76d35c | 0x76d361 | 2 | 2 |
| 167 | 0x76d363 | 0x76d367 | 1 | 1 |
| 168 | 0x76d369 | 0x76d36b | 2 | 2 |
| 169 | 0x76d36d | 0x76d373 | 1 | 1 |
| 170 | 0x76d377 | 0x76d37b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `bVar21` | local | 23 |
| `cVar11` | local | 2 |
| `iStack_10` | local | 67 |
| `iStack_8` | local | 52 |
| `iVar7` | local | 53 |
| `iVar8` | local | 21 |
| `in_ECX` | local | 1 |
| `param_1` | param | 9 |
| `param_2` | param | 1 |
| `param_3` | param | 12 |
| `pbVar15` | local | 3 |
| `pbVar18` | local | 3 |
| `pcVar4` | local | 17 |
| `piStack_14` | local | 67 |
| `piVar17` | local | 6 |
| `piVar5` | local | 17 |
| `ppuStack_1c` | local | 64 |
| `ppuStack_20` | local | 67 |
| `ppuStack_24` | local | 66 |
| `ppuVar13` | local | 15 |
| `ppuVar14` | local | 6 |
| `puStack_18` | local | 62 |
| `puStack_c` | local | 68 |
| `puVar16` | local | 12 |
| `puVar19` | local | 12 |
| `puVar3` | local | 38 |
| `puVar6` | local | 1 |
| `pvVar2` | local | 6 |
| `uVar10` | local | 8 |
| `uVar12` | local | 1 |
| `uVar20` | local | 3 |
| `uVar9` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * * |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78219e, 8) |
| global_write | addr: (unique, 0x1000040b, 4) |
| global_write | addr: (unique, 0x1000040b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| global_write | addr: (unique, 0x100005b4, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78219e, 8) |
| global_write | addr: (stack, 0xffffffffffffffe4, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78219e, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78219e, 8) |
| global_write | addr: (unique, 0x100004db, 4) |
| call_arg | callee: (ram, 0x76c859, 8) |
| call_arg | callee: (ram, 0x76e3b3, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0076ccad["FUN_0076ccad"]
    FUN_0076e033_caller["FUN_0076e033"]
    FUN_0076e033_caller --> FUN_0076ccad
    operator_new_callee["operator_new"]
    FUN_0076ccad -->|"call"| operator_new_callee
    FUN_0078219e_callee["FUN_0078219e"]
    FUN_0076ccad -->|"call"| FUN_0078219e_callee
    None_callee[""]
    FUN_0076ccad --->|"indirect"| None_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076ccad -->|"call"| FUN_0076f59e_callee
    None_callee[""]
    FUN_0076ccad --->|"indirect"| None_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076ccad -->|"call"| FUN_0076f59e_callee
    operator_new_callee["operator_new"]
    FUN_0076ccad -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_0076ccad -->|"call"| FUN_00781fab_callee
    operator_new_callee["operator_new"]
    FUN_0076ccad -->|"call"| operator_new_callee
    FUN_0078219e_callee["FUN_0078219e"]
    FUN_0076ccad -->|"call"| FUN_0078219e_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076ccad -->|"call"| FUN_0076eb84_callee
    operator_new_callee["operator_new"]
    FUN_0076ccad -->|"call"| operator_new_callee
    FUN_0078219e_callee["FUN_0078219e"]
    FUN_0076ccad -->|"call"| FUN_0078219e_callee
    operator_new_callee["operator_new"]
    FUN_0076ccad -->|"call"| operator_new_callee
    FUN_0078219e_callee["FUN_0078219e"]
    FUN_0076ccad -->|"call"| FUN_0078219e_callee
    FUN_0076c859_callee["FUN_0076c859"]
    FUN_0076ccad -->|"call"| FUN_0076c859_callee
    FUN_0076e3b3_callee["FUN_0076e3b3"]
    FUN_0076ccad -->|"call"| FUN_0076e3b3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076e033` | `—` | `0x76e033` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x76ccd4` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x76cce4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76cd62` | Yes | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76cd89` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76cdf3` | Yes | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76ce01` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76ce27` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x76ce3c` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76ce7f` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x76ce8c` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76cf80` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76d00e` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x76d01e` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76d045` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x76d052` | No | No |  |
| `FUN_0076c859` | `—` | `0x76c859` | `0x76d09f` | No | No |  |
| `FUN_0076e3b3` | `—` | `0x76e3b3` | `0x76d0b8` | No | No |  |
| `FUN_0076c859` | `—` | `0x76c859` | `0x76d10b` | No | No |  |
| `FUN_0076e66c` | `—` | `0x76e66c` | `0x76d129` | No | No |  |
| `FUN_0076e687` | `—` | `0x76e687` | `0x76d145` | No | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76d15f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76d179` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76d17d` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x76d18d` | No | No |  |
| `FUN_0076e686` | `—` | `0x76e686` | `0x76d1b1` | No | No |  |
| `FUN_0076e3b3` | `—` | `0x76e3b3` | `0x76d255` | No | No |  |
| `FUN_0076e66c` | `—` | `0x76e66c` | `0x76d29f` | No | No |  |
| `FUN_0076e687` | `—` | `0x76e687` | `0x76d2c1` | No | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76d2dd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76d2fa` | Yes | No |  |
| `FUN_0076e686` | `—` | `0x76e686` | `0x76d2ff` | No | No |  |
| `FUN_0076e686` | `—` | `0x76e686` | `0x76d333` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76d34f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76d367` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76d373` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76e202` | FUN_0076e033 | — | UNCONDITIONAL_CALL | Yes | Yes |
