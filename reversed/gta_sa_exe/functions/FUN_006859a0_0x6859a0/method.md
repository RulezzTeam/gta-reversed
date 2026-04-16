# Function: `FUN_006859a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6859a0` |
| **Signature** | `undefined FUN_006859a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 172 | **Edges:** 283

```mermaid
flowchart TD
    BB0["Block 0\n0x6859a0\n0x685a14"]
    BB1["Block 1\n0x685a16\n0x685a1e"]
    BB2["Block 2\n0x685a20\n0x685a36"]
    BB3["Block 3\n0x685a39\n0x685a59"]
    BB4["Block 4\n0x685a5b\n0x685a63"]
    BB5["Block 5\n0x685a65\n0x685a6c"]
    BB6["Block 6\n0x685a6e\n0x685a76"]
    BB7["Block 7\n0x685a78\n0x685a7a"]
    BB8["Block 8\n0x685a7f\n0x685a87"]
    BB9["Block 9\n0x685a8d\n0x685a96"]
    BB10["Block 10\n0x685baa\n0x685bb3"]
    BB11["Block 11\n0x685bb5\n0x685bc7"]
    BB12["Block 12\n0x685bc9\n0x685bd7"]
    BB13["Block 13\n0x685a9c\n0x685aa5"]
    BB14["Block 14\n0x685aab\n0x685ab2"]
    BB15["Block 15\n0x685ab8\n0x685ac1"]
    BB16["Block 16\n0x685ac3\n0x685ace"]
    BB17["Block 17\n0x685b3b\n0x685b53"]
    BB18["Block 18\n0x685b59\n0x685b5c"]
    BB19["Block 19\n0x685b7e\n0x685b81"]
    BB20["Block 20\n0x685b87\n0x685b8a"]
    BB21["Block 21\n0x685b90\n0x685b90"]
    BB22["Block 22\n0x685b8c\n0x685b8e"]
    BB23["Block 23\n0x685b83\n0x685b85"]
    BB24["Block 24\n0x685b5e\n0x685b7c"]
    BB25["Block 25\n0x685b55\n0x685b57"]
    BB26["Block 26\n0x685b92\n0x6872ac"]
    BB27["Block 27\n0x685ad0\n0x685adc"]
    BB28["Block 28\n0x685ae2\n0x685af6"]
    BB29["Block 29\n0x685af8\n0x685afb"]
    BB30["Block 30\n0x685afd\n0x685b00"]
    BB31["Block 31\n0x685b02\n0x685b05"]
    BB32["Block 32\n0x685b0b\n0x685b18"]
    BB33["Block 33\n0x685b1a\n0x685b27"]
    BB34["Block 34\n0x685b2c\n0x6872ac"]
    BB35["Block 35\n0x685bdd\n0x685be1"]
    BB36["Block 36\n0x6861a2\n0x6861a7"]
    BB37["Block 37\n0x6861ad\n0x6861b6"]
    BB38["Block 38\n0x6861bc\n0x6861d7"]
    BB39["Block 39\n0x686254\n0x68625c"]
    BB40["Block 40\n0x686277\n0x686288"]
    BB41["Block 41\n0x68625e\n0x686272"]
    BB42["Block 42\n0x6861d9\n0x6861dc"]
    BB43["Block 43\n0x6861e2\n0x6861e5"]
    BB44["Block 44\n0x6861eb\n0x6861f6"]
    BB45["Block 45\n0x6861fc\n0x686217"]
    BB46["Block 46\n0x686222\n0x686222"]
    BB47["Block 47\n0x686219\n0x686220"]
    BB48["Block 48\n0x686224\n0x68624f"]
    BB49["Block 49\n0x68628d\n0x686295"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB35
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB35
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB35
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB25
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    MORE["... 122 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6859a0 | 0x685a14 | 0 | 2 |
| 1 | 0x685a16 | 0x685a1e | 1 | 2 |
| 2 | 0x685a20 | 0x685a36 | 1 | 1 |
| 3 | 0x685a39 | 0x685a59 | 3 | 2 |
| 4 | 0x685a5b | 0x685a63 | 1 | 2 |
| 5 | 0x685a65 | 0x685a6c | 1 | 2 |
| 6 | 0x685a6e | 0x685a76 | 1 | 2 |
| 7 | 0x685a78 | 0x685a7a | 2 | 1 |
| 8 | 0x685a7f | 0x685a87 | 4 | 2 |
| 9 | 0x685a8d | 0x685a96 | 1 | 2 |
| 10 | 0x685baa | 0x685bb3 | 2 | 2 |
| 11 | 0x685bb5 | 0x685bc7 | 1 | 2 |
| 12 | 0x685bc9 | 0x685bd7 | 1 | 1 |
| 13 | 0x685a9c | 0x685aa5 | 1 | 2 |
| 14 | 0x685aab | 0x685ab2 | 1 | 2 |
| 15 | 0x685ab8 | 0x685ac1 | 1 | 2 |
| 16 | 0x685ac3 | 0x685ace | 1 | 2 |
| 17 | 0x685b3b | 0x685b53 | 3 | 2 |
| 18 | 0x685b59 | 0x685b5c | 1 | 2 |
| 19 | 0x685b7e | 0x685b81 | 1 | 2 |
| 20 | 0x685b87 | 0x685b8a | 1 | 2 |
| 21 | 0x685b90 | 0x685b90 | 1 | 1 |
| 22 | 0x685b8c | 0x685b8e | 1 | 1 |
| 23 | 0x685b83 | 0x685b85 | 1 | 1 |
| 24 | 0x685b5e | 0x685b7c | 1 | 1 |
| 25 | 0x685b55 | 0x685b57 | 1 | 1 |
| 26 | 0x685b92 | 0x6872ac | 5 | 0 |
| 27 | 0x685ad0 | 0x685adc | 2 | 2 |
| 28 | 0x685ae2 | 0x685af6 | 1 | 2 |
| 29 | 0x685af8 | 0x685afb | 1 | 2 |
| 30 | 0x685afd | 0x685b00 | 1 | 2 |
| 31 | 0x685b02 | 0x685b05 | 1 | 2 |
| 32 | 0x685b0b | 0x685b18 | 4 | 2 |
| 33 | 0x685b1a | 0x685b27 | 1 | 1 |
| 34 | 0x685b2c | 0x6872ac | 2 | 0 |
| 35 | 0x685bdd | 0x685be1 | 5 | 2 |
| 36 | 0x6861a2 | 0x6861a7 | 1 | 2 |
| 37 | 0x6861ad | 0x6861b6 | 1 | 2 |
| 38 | 0x6861bc | 0x6861d7 | 1 | 2 |
| 39 | 0x686254 | 0x68625c | 1 | 2 |
| 40 | 0x686277 | 0x686288 | 1 | 1 |
| 41 | 0x68625e | 0x686272 | 1 | 1 |
| 42 | 0x6861d9 | 0x6861dc | 1 | 2 |
| 43 | 0x6861e2 | 0x6861e5 | 1 | 2 |
| 44 | 0x6861eb | 0x6861f6 | 1 | 2 |
| 45 | 0x6861fc | 0x686217 | 1 | 2 |
| 46 | 0x686222 | 0x686222 | 1 | 1 |
| 47 | 0x686219 | 0x686220 | 1 | 1 |
| 48 | 0x686224 | 0x68624f | 2 | 1 |
| 49 | 0x68628d | 0x686295 | 1 | 2 |
| 50 | 0x686791 | 0x68679e | 1 | 2 |
| 51 | 0x6867a4 | 0x6867c1 | 1 | 1 |
| 52 | 0x68629b | 0x6862a2 | 1 | 2 |
| 53 | 0x6862a8 | 0x6862b7 | 1 | 2 |
| 54 | 0x6862bd | 0x6862cd | 1 | 4 |
| 55 | 0x6866f4 | 0x686709 | 1 | 2 |
| 56 | 0x68670f | 0x686720 | 1 | 2 |
| 57 | 0x686726 | 0x68678c | 1 | 1 |
| 58 | 0x686492 | 0x6864a4 | 1 | 2 |
| 59 | 0x6864aa | 0x6864ad | 1 | 2 |
| 60 | 0x6865e4 | 0x6865f0 | 2 | 2 |
| 61 | 0x6865f2 | 0x6865f2 | 1 | 1 |
| 62 | 0x6865f7 | 0x686609 | 2 | 2 |
| 63 | 0x686679 | 0x686695 | 1 | 2 |
| 64 | 0x6866b8 | 0x6866c5 | 1 | 2 |
| 65 | 0x6866cb | 0x6866ef | 1 | 1 |
| 66 | 0x686697 | 0x6866b3 | 1 | 1 |
| 67 | 0x68660b | 0x686626 | 1 | 2 |
| 68 | 0x68662c | 0x686674 | 1 | 1 |
| 69 | 0x6864b3 | 0x6864c5 | 1 | 2 |
| 70 | 0x6864cb | 0x6864d5 | 1 | 2 |
| 71 | 0x686553 | 0x686565 | 2 | 2 |
| 72 | 0x686567 | 0x686583 | 1 | 2 |
| 73 | 0x686585 | 0x6865a1 | 1 | 1 |
| 74 | 0x6865a6 | 0x6865b3 | 2 | 2 |
| 75 | 0x6865b9 | 0x6865df | 1 | 1 |
| 76 | 0x6864d7 | 0x6864f2 | 1 | 2 |
| 77 | 0x686530 | 0x686530 | 2 | 1 |
| 78 | 0x6864f4 | 0x68652e | 1 | 1 |
| 79 | 0x686532 | 0x68654e | 3 | 1 |
| 80 | 0x6862d4 | 0x6862eb | 1 | 2 |
| 81 | 0x6862f4 | 0x686306 | 1 | 2 |
| 82 | 0x686308 | 0x686311 | 1 | 2 |
| 83 | 0x686313 | 0x68631b | 1 | 2 |
| 84 | 0x68631d | 0x686327 | 1 | 2 |
| 85 | 0x68632d | 0x68632d | 3 | 1 |
| 86 | 0x6862ed | 0x6862f2 | 1 | 1 |
| 87 | 0x686332 | 0x686344 | 3 | 2 |
| 88 | 0x6863de | 0x6863fa | 1 | 2 |
| 89 | 0x68641a | 0x686427 | 1 | 2 |
| 90 | 0x686429 | 0x686448 | 1 | 1 |
| 91 | 0x6863fc | 0x686418 | 1 | 1 |
| 92 | 0x68634a | 0x686365 | 1 | 2 |
| 93 | 0x6863b1 | 0x6863b1 | 1 | 1 |
| 94 | 0x686367 | 0x6863af | 1 | 1 |
| 95 | 0x6863b3 | 0x6863dc | 2 | 1 |
| 96 | 0x68644d | 0x686456 | 4 | 2 |
| 97 | 0x68645c | 0x686474 | 1 | 2 |
| 98 | 0x686486 | 0x68648d | 1 | 1 |
| 99 | 0x686476 | 0x686481 | 1 | 1 |
| 100 | 0x685be7 | 0x685bfb | 1 | 2 |
| 101 | 0x685c01 | 0x685c0a | 1 | 2 |
| 102 | 0x685c10 | 0x685c21 | 1 | 2 |
| 103 | 0x685c9a | 0x685ca2 | 3 | 2 |
| 104 | 0x685ca4 | 0x685cad | 1 | 2 |
| 105 | 0x685caf | 0x685caf | 1 | 1 |
| 106 | 0x685cb1 | 0x685cb3 | 2 | 2 |
| 107 | 0x685cb5 | 0x685cbc | 2 | 2 |
| 108 | 0x685cbe | 0x685cc6 | 1 | 2 |
| 109 | 0x685cc8 | 0x685cc8 | 1 | 1 |
| 110 | 0x685cca | 0x685ccc | 4 | 2 |
| 111 | 0x685cd2 | 0x685cdb | 1 | 2 |
| 112 | 0x685ce1 | 0x685cf5 | 1 | 2 |
| 113 | 0x685cfb | 0x685d02 | 1 | 2 |
| 114 | 0x685d08 | 0x685d1a | 1 | 2 |
| 115 | 0x685d20 | 0x685d29 | 1 | 2 |
| 116 | 0x685d2f | 0x685d3c | 1 | 2 |
| 117 | 0x685d42 | 0x685d4d | 1 | 2 |
| 118 | 0x685d53 | 0x685d63 | 1 | 2 |
| 119 | 0x685df2 | 0x685e07 | 9 | 2 |
| 120 | 0x685e09 | 0x685e09 | 1 | 1 |
| 121 | 0x685d69 | 0x685d73 | 1 | 2 |
| 122 | 0x685dd0 | 0x685df0 | 1 | 1 |
| 123 | 0x685d75 | 0x685d84 | 1 | 2 |
| 124 | 0x685d86 | 0x685d9c | 1 | 2 |
| 125 | 0x685d9e | 0x685dac | 1 | 1 |
| 126 | 0x685dae | 0x685dce | 2 | 1 |
| 127 | 0x685e10 | 0x685e18 | 5 | 2 |
| 128 | 0x685e1a | 0x685e25 | 1 | 2 |
| 129 | 0x685e27 | 0x685e27 | 2 | 1 |
| 130 | 0x685e2c | 0x685e3e | 2 | 2 |
| 131 | 0x685e40 | 0x685e42 | 1 | 2 |
| 132 | 0x685e44 | 0x685e52 | 1 | 2 |
| 133 | 0x685e54 | 0x685e56 | 1 | 2 |
| 134 | 0x685e58 | 0x685e68 | 1 | 2 |
| 135 | 0x685e6e | 0x685e71 | 5 | 2 |
| 136 | 0x685e73 | 0x685e76 | 1 | 2 |
| 137 | 0x685e7c | 0x685ea6 | 1 | 2 |
| 138 | 0x685f03 | 0x685f06 | 1 | 2 |
| 139 | 0x685f0c | 0x685f19 | 1 | 2 |
| 140 | 0x685f1b | 0x685f2d | 1 | 2 |
| 141 | 0x685f2f | 0x685f41 | 1 | 2 |
| 142 | 0x685ea8 | 0x685ea8 | 3 | 1 |
| 143 | 0x685f08 | 0x685f0a | 1 | 1 |
| 144 | 0x685eaa | 0x685eaa | 2 | 1 |
| 145 | 0x685c23 | 0x685c2d | 1 | 2 |
| 146 | 0x685c2f | 0x685c31 | 1 | 1 |
| 147 | 0x685c35 | 0x685c48 | 2 | 2 |
| 148 | 0x685c4a | 0x685c4a | 1 | 1 |
| 149 | 0x685c51 | 0x685c53 | 2 | 2 |
| 150 | 0x685f47 | 0x685f54 | 4 | 2 |
| 151 | 0x685f5a | 0x685f77 | 1 | 2 |
| 152 | 0x685f7d | 0x685f86 | 1 | 2 |
| 153 | 0x68616f | 0x686186 | 2 | 2 |
| 154 | 0x686195 | 0x68619d | 1 | 1 |
| 155 | 0x686188 | 0x686190 | 1 | 1 |
| 156 | 0x685f8c | 0x685f9c | 1 | 1 |
| 157 | 0x685c59 | 0x685c5c | 1 | 2 |
| 158 | 0x685c62 | 0x685c7d | 2 | 2 |
| 159 | 0x685fa1 | 0x685fa1 | 1 | 1 |
| 160 | 0x685c83 | 0x685c95 | 1 | 1 |
| 161 | 0x685fa3 | 0x68603a | 2 | 2 |
| 162 | 0x68603c | 0x68607c | 1 | 1 |
| 163 | 0x686081 | 0x6860a4 | 2 | 1 |
| 164 | 0x685eae | 0x685ec0 | 3 | 2 |
| 165 | 0x686134 | 0x686141 | 1 | 2 |
| 166 | 0x686147 | 0x68616a | 1 | 1 |
| 167 | 0x685ec6 | 0x685ee1 | 1 | 2 |
| 168 | 0x686111 | 0x686111 | 1 | 1 |
| 169 | 0x685ee7 | 0x685efe | 1 | 1 |
| 170 | 0x686113 | 0x68612f | 2 | 1 |
| 171 | 0x6860af | 0x6860af | 34 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 27 |
| `cVar3` | local | 3 |
| `iVar6` | local | 43 |
| `iVar7` | local | 13 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `piStack_7c` | local | 140 |
| `piVar5` | local | 7 |
| `puStack_8` | local | 143 |
| `puVar1` | local | 1 |
| `puVar9` | local | 1 |
| `pvStack_c` | local | 144 |
| `uStack_20` | local | 131 |
| `uStack_4` | local | 151 |
| `uStack_80` | local | 142 |
| `uStack_84` | local | 148 |
| `uStack_88` | local | 142 |
| `uStack_8c` | local | 142 |
| `uStack_90` | local | 142 |
| `uStack_94` | local | 3 |
| `uVar10` | local | 6 |
| `uVar11` | local | 4 |
| `uVar4` | local | 5 |
| `uVar8` | local | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x50ab10, 8) |
| call_arg | callee: (ram, 0x742c60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x540250, 8) |
| call_arg | callee: (ram, 0x60d5a0, 8) |
| call_arg | callee: (ram, 0x5406b0, 8) |
| call_arg | callee: (ram, 0x540670, 8) |
| call_arg | callee: (ram, 0x50bff0, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x61e0a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x50bfb0, 8) |
| call_arg | callee: (ram, 0x5e4500, 8) |
| call_arg | callee: (ram, 0x540670, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x540670, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x540390, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6225f0, 8) |
| call_arg | callee: (ram, 0x540670, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006859a0["FUN_006859a0"]
    FUN_00688810_caller["FUN_00688810"]
    FUN_00688810_caller --> FUN_006859a0
    FUN_0067e7b0_caller["FUN_0067e7b0"]
    FUN_0067e7b0_caller --> FUN_006859a0
    FUN_00609560_callee["FUN_00609560"]
    FUN_006859a0 -->|"call"| FUN_00609560_callee
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_006859a0 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_006859a0 -->|"call"| FUN_00743c60_callee
    FUN_0050ab10_callee["FUN_0050ab10"]
    FUN_006859a0 -->|"call"| FUN_0050ab10_callee
    FUN_00742c60_callee["FUN_00742c60"]
    FUN_006859a0 -->|"call"| FUN_00742c60_callee
    FUN_00540250_callee["FUN_00540250"]
    FUN_006859a0 -->|"call"| FUN_00540250_callee
    thunk_FUN_0060cc50_callee["thunk_FUN_0060cc50"]
    FUN_006859a0 -->|"call"| thunk_FUN_0060cc50_callee
    FUN_005406b0_callee["FUN_005406b0"]
    FUN_006859a0 -->|"call"| FUN_005406b0_callee
    FUN_00540670_callee["FUN_00540670"]
    FUN_006859a0 -->|"call"| FUN_00540670_callee
    FUN_0050bff0_callee["FUN_0050bff0"]
    FUN_006859a0 -->|"call"| FUN_0050bff0_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_006859a0 -->|"call"| FUN_00600f70_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_006859a0 -->|"call"| FUN_00600f70_callee
    FUN_0061e0a0_callee["FUN_0061e0a0"]
    FUN_006859a0 -->|"call"| FUN_0061e0a0_callee
    FUN_0050bfb0_callee["FUN_0050bfb0"]
    FUN_006859a0 -->|"call"| FUN_0050bfb0_callee
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_006859a0 -->|"call"| FUN_005e4500_callee
    FUN_00540670_callee["FUN_00540670"]
    FUN_006859a0 -->|"call"| FUN_00540670_callee
    FUN_00540670_callee["FUN_00540670"]
    FUN_006859a0 -->|"call"| FUN_00540670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00688810` | `—` | `0x688810` |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00609560` | `—` | `0x609560` | `0x6859ce` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x6859f3` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x6859fa` | No | No |  |
| `FUN_0050ab10` | `—` | `0x50ab10` | `0x685a25` | No | No |  |
| `FUN_00742c60` | `—` | `0x742c60` | `0x685a31` | No | No |  |
| `FUN_00540250` | `—` | `0x540250` | `0x685a52` | No | No |  |
| `thunk_FUN_0060cc50` | `—` | `0x60d5a0` | `0x685a7a` | No | Yes | FUN_0060cc50 |
| `FUN_005406b0` | `—` | `0x5406b0` | `0x685a9e` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x685aba` | No | No |  |
| `FUN_0050bff0` | `—` | `0x50bff0` | `0x685ad5` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x685b11` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x685b20` | No | No |  |
| `FUN_0061e0a0` | `—` | `0x61e0a0` | `0x685b27` | No | No |  |
| `FUN_0050bfb0` | `—` | `0x50bfb0` | `0x685b97` | No | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x685ba0` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x685bac` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x685c03` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x685c1a` | No | No |  |
| `FUN_00540390` | `—` | `0x540390` | `0x685c26` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x685c3e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x685c64` | No | No |  |
| `FUN_006225f0` | `—` | `0x6225f0` | `0x685c90` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x685cd4` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x685d13` | No | No |  |
| `FUN_00601e00` | `—` | `0x601e00` | `0x685d5c` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x685d7d` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x685d8e` | No | No |  |
| `FUN_0061c3d0` | `—` | `0x61c3d0` | `0x685d95` | No | No |  |
| `FUN_004d15e0` | `—` | `0x4d15e0` | `0x685da2` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x685dc4` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x685de6` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x685dfb` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x685e1e` | No | No |  |
| `FUN_00540390` | `—` | `0x540390` | `0x685e35` | No | No |  |
| `FUN_00601e00` | `—` | `0x601e00` | `0x685e61` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x685e96` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x685eb9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x685ec8` | No | No |  |
| `FUN_0061c470` | `—` | `0x61c470` | `0x685ef9` | No | No |  |
| `FUN_00540340` | `—` | `0x540340` | `0x685f12` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x685f3a` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x685f4d` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x685f65` | No | No |  |
| `FUN_005407a0` | `—` | `0x5407a0` | `0x685f7f` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x685f97` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x685fbb` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x685fdd` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x686021` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x686033` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x68604b` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x686060` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x686069` | No | No |  |
| `FUN_004e69f0` | `—` | `0x4e69f0` | `0x68607c` | No | No |  |
| `FUN_00609c80` | `—` | `0x609c80` | `0x686083` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x686094` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x6860a4` | No | No |  |
| `FUN_004072a5` | `—` | `0x4072a5` | `0x6860af` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x68612a` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x68613a` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x68615e` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x686165` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x68618b` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x686198` | No | No |  |
| `FUN_00540250` | `—` | `0x540250` | `0x6861af` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6861fe` | No | No |  |
| `FUN_00634ef0` | `—` | `0x634ef0` | `0x68621b` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x68623d` | No | No |  |
| `FUN_00742300` | `—` | `0x742300` | `0x68626d` | No | No |  |
| `FUN_00742300` | `—` | `0x742300` | `0x686283` | No | No |  |
| `FUN_00540180` | `—` | `0x540180` | `0x68628e` | No | No |  |
| `FUN_0061e200` | `—` | `0x61e200` | `0x6862e1` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x68630a` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x68633d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68634c` | No | No |  |
| `FUN_0061de60` | `—` | `0x61de60` | `0x6863aa` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x6863ca` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6863e9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6863f2` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x686407` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x686415` | Yes | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x686420` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x686441` | No | No |  |
| `FUN_0061e040` | `—` | `0x61e040` | `0x686448` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x68644f` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6864be` | No | No |  |
| `FUN_00540250` | `—` | `0x540250` | `0x6864ce` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6864d9` | No | No |  |
| `FUN_0061f660` | `—` | `0x61f660` | `0x686529` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x686549` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x68655e` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x686572` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68657b` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x686590` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68659e` | Yes | No |  |
| `FUN_00600fb0` | `—` | `0x600fb0` | `0x6865ac` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6865c4` | No | No |  |
| `FUN_00540250` | `—` | `0x540250` | `0x6865d2` | No | No |  |
| `FUN_0061f810` | `—` | `0x61f810` | `0x6865da` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x686602` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68660d` | No | No |  |
| `FUN_0061de60` | `—` | `0x61de60` | `0x68666f` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x686684` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68668d` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6866a2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6866b0` | Yes | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x6866be` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6866e3` | No | No |  |
| `FUN_0061e040` | `—` | `0x61e040` | `0x6866ea` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x68674c` | No | No |  |
| `FUN_00742300` | `—` | `0x742300` | `0x686787` | No | No |  |
| `FUN_00600fb0` | `—` | `0x600fb0` | `0x686797` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6867b5` | No | No |  |
| `FUN_0061f810` | `—` | `0x61f810` | `0x6867bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67e81c` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6888fe` | FUN_00688810 | — | UNCONDITIONAL_CALL | Yes | Yes |
