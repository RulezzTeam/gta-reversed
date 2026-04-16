# Function: `__output`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115de75` |
| **Signature** | `undefined __output(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __output

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 189 | **Edges:** 302

```mermaid
flowchart TD
    BB0["Block 0\n0x115de75\n0x115dea6"]
    BB1["Block 1\n0x115dea6\n0x115dea6"]
    BB2["Block 2\n0x115deb5\n0x115dec0"]
    BB3["Block 3\n0x115e638\n0x115e64e"]
    BB4["Block 4\n0x115dec6\n0x115dec9"]
    BB5["Block 5\n0x115decb\n0x115dece"]
    BB6["Block 6\n0x115dedf\n0x115dedf"]
    BB7["Block 7\n0x115ded0\n0x115dedd"]
    BB8["Block 8\n0x115dee1\n0x115defa"]
    BB9["Block 9\n0x115e0d3\n0x115e0d9"]
    BB10["Block 10\n0x115e337\n0x115e33a"]
    BB11["Block 11\n0x115e340\n0x115e343"]
    BB12["Block 12\n0x115e349\n0x115e34a"]
    BB13["Block 13\n0x115e3e4\n0x115e3ef"]
    BB14["Block 14\n0x115e3f5\n0x115e3f9"]
    BB15["Block 15\n0x115e350\n0x115e351"]
    BB16["Block 16\n0x115e3b1\n0x115e3b1"]
    BB17["Block 17\n0x115e353\n0x115e356"]
    BB18["Block 18\n0x115e35c\n0x115e35e"]
    BB19["Block 19\n0x115e364\n0x115e367"]
    BB20["Block 20\n0x115e36d\n0x115e374"]
    BB21["Block 21\n0x115e3fe\n0x115e412"]
    BB22["Block 22\n0x115e41d\n0x115e420"]
    BB23["Block 23\n0x115e414\n0x115e41b"]
    BB24["Block 24\n0x115e422\n0x115e429"]
    BB25["Block 25\n0x115e0df\n0x115e0e2"]
    BB26["Block 26\n0x115e0e8\n0x115e0eb"]
    BB27["Block 27\n0x115e0f1\n0x115e0f1"]
    BB28["Block 28\n0x115e0f7\n0x115e0fa"]
    BB29["Block 29\n0x115e18e\n0x115e194"]
    BB30["Block 30\n0x115e196\n0x115e196"]
    BB31["Block 31\n0x115e100\n0x115e102"]
    BB32["Block 32\n0x115e104\n0x115e106"]
    BB33["Block 33\n0x115e108\n0x115e10b"]
    BB34["Block 34\n0x115e111\n0x115e117"]
    BB35["Block 35\n0x115e119\n0x115e119"]
    BB36["Block 36\n0x115e11d\n0x115e123"]
    BB37["Block 37\n0x115e125\n0x115e125"]
    BB38["Block 38\n0x115e12a\n0x115e143"]
    BB39["Block 39\n0x115e38d\n0x115e38f"]
    BB40["Block 40\n0x115e391\n0x115e396"]
    BB41["Block 41\n0x115e3a5\n0x115e3a7"]
    BB42["Block 42\n0x115e39e\n0x115e3a2"]
    BB43["Block 43\n0x115e3a4\n0x115e3a4"]
    BB44["Block 44\n0x115e3a9\n0x115e3ac"]
    BB45["Block 45\n0x115e149\n0x115e14b"]
    BB46["Block 46\n0x115e14d\n0x115e152"]
    BB47["Block 47\n0x115e155\n0x115e15f"]
    BB48["Block 48\n0x115e37f\n0x115e381"]
    BB49["Block 49\n0x115e376\n0x115e37b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"switch case"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB25
    BB10 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB36
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB41
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 139 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115de75 | 0x115dea6 | 0 | 1 |
| 1 | 0x115dea6 | 0x115dea6 | 2 | 2 |
| 2 | 0x115deb5 | 0x115dec0 | 1 | 2 |
| 3 | 0x115e638 | 0x115e64e | 2 | 0 |
| 4 | 0x115dec6 | 0x115dec9 | 1 | 2 |
| 5 | 0x115decb | 0x115dece | 1 | 2 |
| 6 | 0x115dedf | 0x115dedf | 2 | 1 |
| 7 | 0x115ded0 | 0x115dedd | 1 | 1 |
| 8 | 0x115dee1 | 0x115defa | 2 | 9 |
| 9 | 0x115e0d3 | 0x115e0d9 | 1 | 2 |
| 10 | 0x115e337 | 0x115e33a | 1 | 2 |
| 11 | 0x115e340 | 0x115e343 | 1 | 2 |
| 12 | 0x115e349 | 0x115e34a | 1 | 2 |
| 13 | 0x115e3e4 | 0x115e3ef | 1 | 2 |
| 14 | 0x115e3f5 | 0x115e3f9 | 1 | 1 |
| 15 | 0x115e350 | 0x115e351 | 1 | 2 |
| 16 | 0x115e3b1 | 0x115e3b1 | 1 | 1 |
| 17 | 0x115e353 | 0x115e356 | 1 | 2 |
| 18 | 0x115e35c | 0x115e35e | 1 | 2 |
| 19 | 0x115e364 | 0x115e367 | 1 | 2 |
| 20 | 0x115e36d | 0x115e374 | 1 | 1 |
| 21 | 0x115e3fe | 0x115e412 | 1 | 2 |
| 22 | 0x115e41d | 0x115e420 | 1 | 1 |
| 23 | 0x115e414 | 0x115e41b | 1 | 1 |
| 24 | 0x115e422 | 0x115e429 | 2 | 1 |
| 25 | 0x115e0df | 0x115e0e2 | 1 | 2 |
| 26 | 0x115e0e8 | 0x115e0eb | 1 | 2 |
| 27 | 0x115e0f1 | 0x115e0f1 | 1 | 2 |
| 28 | 0x115e0f7 | 0x115e0fa | 1 | 2 |
| 29 | 0x115e18e | 0x115e194 | 1 | 2 |
| 30 | 0x115e196 | 0x115e196 | 1 | 1 |
| 31 | 0x115e100 | 0x115e102 | 1 | 2 |
| 32 | 0x115e104 | 0x115e106 | 1 | 2 |
| 33 | 0x115e108 | 0x115e10b | 1 | 2 |
| 34 | 0x115e111 | 0x115e117 | 1 | 2 |
| 35 | 0x115e119 | 0x115e119 | 1 | 1 |
| 36 | 0x115e11d | 0x115e123 | 3 | 2 |
| 37 | 0x115e125 | 0x115e125 | 1 | 1 |
| 38 | 0x115e12a | 0x115e143 | 2 | 2 |
| 39 | 0x115e38d | 0x115e38f | 1 | 2 |
| 40 | 0x115e391 | 0x115e396 | 1 | 1 |
| 41 | 0x115e3a5 | 0x115e3a7 | 3 | 2 |
| 42 | 0x115e39e | 0x115e3a2 | 1 | 2 |
| 43 | 0x115e3a4 | 0x115e3a4 | 1 | 1 |
| 44 | 0x115e3a9 | 0x115e3ac | 2 | 1 |
| 45 | 0x115e149 | 0x115e14b | 1 | 2 |
| 46 | 0x115e14d | 0x115e152 | 1 | 1 |
| 47 | 0x115e155 | 0x115e15f | 2 | 1 |
| 48 | 0x115e37f | 0x115e381 | 2 | 2 |
| 49 | 0x115e376 | 0x115e37b | 1 | 2 |
| 50 | 0x115e37d | 0x115e37e | 1 | 1 |
| 51 | 0x115e383 | 0x115e388 | 2 | 1 |
| 52 | 0x115e164 | 0x115e16b | 2 | 1 |
| 53 | 0x115e16e | 0x115e17c | 2 | 2 |
| 54 | 0x115e27b | 0x115e27b | 1 | 2 |
| 55 | 0x115e28b | 0x115e293 | 1 | 2 |
| 56 | 0x115e295 | 0x115e295 | 1 | 1 |
| 57 | 0x115e298 | 0x115e2a0 | 2 | 2 |
| 58 | 0x115e2a2 | 0x115e2b6 | 1 | 2 |
| 59 | 0x115e2bf | 0x115e2bf | 1 | 1 |
| 60 | 0x115e27d | 0x115e280 | 1 | 2 |
| 61 | 0x115e282 | 0x115e289 | 1 | 1 |
| 62 | 0x115e182 | 0x115e189 | 1 | 1 |
| 63 | 0x115e2c2 | 0x115e2fd | 6 | 2 |
| 64 | 0x115e2ff | 0x115e303 | 1 | 2 |
| 65 | 0x115e305 | 0x115e30c | 1 | 1 |
| 66 | 0x115e30d | 0x115e310 | 3 | 2 |
| 67 | 0x115e312 | 0x115e314 | 1 | 2 |
| 68 | 0x115e316 | 0x115e31d | 1 | 1 |
| 69 | 0x115e31e | 0x115e321 | 3 | 2 |
| 70 | 0x115e323 | 0x115e328 | 1 | 1 |
| 71 | 0x115e3b8 | 0x115e3b8 | 2 | 1 |
| 72 | 0x115e3bb | 0x115e3c6 | 2 | 2 |
| 73 | 0x115e3cc | 0x115e3df | 1 | 1 |
| 74 | 0x115e1cf | 0x115e1d2 | 1 | 2 |
| 75 | 0x115e22c | 0x115e23e | 1 | 2 |
| 76 | 0x115e240 | 0x115e245 | 1 | 2 |
| 77 | 0x115e32c | 0x115e332 | 4 | 1 |
| 78 | 0x115e247 | 0x115e251 | 1 | 2 |
| 79 | 0x115e264 | 0x115e268 | 1 | 1 |
| 80 | 0x115e253 | 0x115e25f | 1 | 1 |
| 81 | 0x115e1d4 | 0x115e1d7 | 1 | 2 |
| 82 | 0x115e19a | 0x115e1ad | 3 | 2 |
| 83 | 0x115e214 | 0x115e21a | 1 | 1 |
| 84 | 0x115e1af | 0x115e1c4 | 1 | 2 |
| 85 | 0x115e1c6 | 0x115e1cd | 1 | 1 |
| 86 | 0x115e221 | 0x115e227 | 3 | 1 |
| 87 | 0x115e1d9 | 0x115e1da | 1 | 2 |
| 88 | 0x115e1e0 | 0x115e1e0 | 2 | 1 |
| 89 | 0x115e1e4 | 0x115e1e4 | 2 | 1 |
| 90 | 0x115e1eb | 0x115e1f5 | 5 | 2 |
| 91 | 0x115e42e | 0x115e43e | 1 | 2 |
| 92 | 0x115e452 | 0x115e458 | 1 | 2 |
| 93 | 0x115e45a | 0x115e45a | 1 | 1 |
| 94 | 0x115e440 | 0x115e443 | 1 | 2 |
| 95 | 0x115e44c | 0x115e450 | 1 | 1 |
| 96 | 0x115e445 | 0x115e445 | 1 | 1 |
| 97 | 0x115e449 | 0x115e44a | 3 | 1 |
| 98 | 0x115e1fb | 0x115e20f | 1 | 1 |
| 99 | 0x115e45c | 0x115e45f | 3 | 2 |
| 100 | 0x115e461 | 0x115e463 | 1 | 2 |
| 101 | 0x115e465 | 0x115e465 | 1 | 2 |
| 102 | 0x115e46b | 0x115e472 | 1 | 1 |
| 103 | 0x115e476 | 0x115e47d | 4 | 2 |
| 104 | 0x115e47f | 0x115e47f | 1 | 1 |
| 105 | 0x115e481 | 0x115e485 | 2 | 2 |
| 106 | 0x115e490 | 0x115e49c | 1 | 2 |
| 107 | 0x115e49e | 0x115e49e | 1 | 1 |
| 108 | 0x115e487 | 0x115e48e | 1 | 1 |
| 109 | 0x115e4a1 | 0x115e4a5 | 3 | 2 |
| 110 | 0x115e4a7 | 0x115e4a7 | 1 | 1 |
| 111 | 0x115e4ab | 0x115e4ab | 2 | 1 |
| 112 | 0x115e4b1 | 0x115e4b9 | 2 | 2 |
| 113 | 0x115e4bb | 0x115e4bf | 1 | 2 |
| 114 | 0x115e4e5 | 0x115e4f8 | 1 | 2 |
| 115 | 0x115e4fa | 0x115e4ff | 1 | 2 |
| 116 | 0x115e501 | 0x115e503 | 1 | 2 |
| 117 | 0x115e505 | 0x115e50e | 2 | 1 |
| 118 | 0x115e4c1 | 0x115e4db | 2 | 2 |
| 119 | 0x115e4dd | 0x115e4dd | 1 | 1 |
| 120 | 0x115e4e0 | 0x115e4e3 | 2 | 1 |
| 121 | 0x115e512 | 0x115e516 | 12 | 2 |
| 122 | 0x115e51c | 0x115e522 | 1 | 2 |
| 123 | 0x115e524 | 0x115e527 | 1 | 2 |
| 124 | 0x115e52f | 0x115e532 | 1 | 2 |
| 125 | 0x115e53a | 0x115e53d | 1 | 2 |
| 126 | 0x115e53f | 0x115e53f | 1 | 1 |
| 127 | 0x115e534 | 0x115e538 | 1 | 1 |
| 128 | 0x115e529 | 0x115e52d | 1 | 1 |
| 129 | 0x115e543 | 0x115e543 | 3 | 1 |
| 130 | 0x115e54a | 0x115e556 | 3 | 2 |
| 131 | 0x115e558 | 0x115e569 | 1 | 1 |
| 132 | 0x115e56c | 0x115e584 | 2 | 2 |
| 133 | 0x115e586 | 0x115e589 | 1 | 2 |
| 134 | 0x115e58b | 0x115e597 | 1 | 1 |
| 135 | 0x115e59a | 0x115e59e | 3 | 2 |
| 136 | 0x115e5a0 | 0x115e5a4 | 1 | 2 |
| 137 | 0x115e5ea | 0x115e5f8 | 2 | 1 |
| 138 | 0x115e5a6 | 0x115e5ac | 1 | 1 |
| 139 | 0x115e5af | 0x115e5ca | 2 | 2 |
| 140 | 0x115e5cc | 0x115e5e6 | 1 | 2 |
| 141 | 0x115e5f9 | 0x115e5fd | 3 | 2 |
| 142 | 0x115e5ff | 0x115e610 | 1 | 1 |
| 143 | 0x115e613 | 0x115e617 | 4 | 2 |
| 144 | 0x115e619 | 0x115e625 | 1 | 1 |
| 145 | 0x115dff2 | 0x115dff5 | 1 | 2 |
| 146 | 0x115e025 | 0x115e029 | 1 | 2 |
| 147 | 0x115e02b | 0x115e02f | 1 | 2 |
| 148 | 0x115e042 | 0x115e044 | 2 | 2 |
| 149 | 0x115e046 | 0x115e04a | 1 | 2 |
| 150 | 0x115e05d | 0x115e05f | 2 | 2 |
| 151 | 0x115e065 | 0x115e067 | 1 | 2 |
| 152 | 0x115e06d | 0x115e06f | 1 | 2 |
| 153 | 0x115e075 | 0x115e077 | 1 | 2 |
| 154 | 0x115e07d | 0x115e07f | 1 | 2 |
| 155 | 0x115e085 | 0x115e087 | 1 | 2 |
| 156 | 0x115e08d | 0x115e08d | 1 | 1 |
| 157 | 0x115e04c | 0x115e058 | 1 | 1 |
| 158 | 0x115e031 | 0x115e03d | 1 | 1 |
| 159 | 0x115dff7 | 0x115dffa | 1 | 2 |
| 160 | 0x115e01c | 0x115e020 | 1 | 1 |
| 161 | 0x115dffc | 0x115dfff | 1 | 2 |
| 162 | 0x115e013 | 0x115e017 | 1 | 1 |
| 163 | 0x115e001 | 0x115e004 | 1 | 2 |
| 164 | 0x115e00a | 0x115e00e | 1 | 1 |
| 165 | 0x115dfb4 | 0x115dfb7 | 1 | 2 |
| 166 | 0x115dfdd | 0x115dfed | 1 | 1 |
| 167 | 0x115dfb9 | 0x115dfce | 1 | 2 |
| 168 | 0x115dfd4 | 0x115dfd8 | 1 | 1 |
| 169 | 0x115dfab | 0x115dfaf | 1 | 1 |
| 170 | 0x115df6a | 0x115df6d | 1 | 2 |
| 171 | 0x115df96 | 0x115dfa6 | 1 | 1 |
| 172 | 0x115df6f | 0x115df84 | 1 | 2 |
| 173 | 0x115df8a | 0x115df91 | 1 | 1 |
| 174 | 0x115df1e | 0x115df24 | 1 | 2 |
| 175 | 0x115df61 | 0x115df65 | 1 | 1 |
| 176 | 0x115df26 | 0x115df29 | 1 | 2 |
| 177 | 0x115df58 | 0x115df5c | 1 | 1 |
| 178 | 0x115df2b | 0x115df2e | 1 | 2 |
| 179 | 0x115df4f | 0x115df53 | 1 | 1 |
| 180 | 0x115df30 | 0x115df32 | 1 | 2 |
| 181 | 0x115df46 | 0x115df4a | 1 | 1 |
| 182 | 0x115df34 | 0x115df37 | 1 | 2 |
| 183 | 0x115df3d | 0x115df41 | 1 | 1 |
| 184 | 0x115df01 | 0x115df19 | 1 | 1 |
| 185 | 0x115e091 | 0x115e0a3 | 2 | 2 |
| 186 | 0x115e0a5 | 0x115e0b8 | 1 | 1 |
| 187 | 0x115e0be | 0x115e0ce | 2 | 1 |
| 188 | 0x115e626 | 0x115e630 | 30 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `awStack_210` | local | 34 |
| `bVar1` | local | 1 |
| `bVar12` | local | 1 |
| `bVar8` | local | 5 |
| `cStack_227` | local | 35 |
| `extraout_ECX` | local | 1 |
| `iStack_218` | local | 61 |
| `iStack_224` | local | 33 |
| `iStack_22c` | local | 40 |
| `iStack_230` | local | 37 |
| `iStack_234` | local | 38 |
| `iStack_23c` | local | 36 |
| `iStack_240` | local | 37 |
| `iStack_248` | local | 36 |
| `iVar6` | local | 1 |
| `iVar7` | local | 20 |
| `lVar13` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 20 |
| `pbVar3` | local | 3 |
| `psVar2` | local | 1 |
| `pwStack_21c` | local | 50 |
| `pwStack_238` | local | 35 |
| `pwVar10` | local | 4 |
| `pwVar11` | local | 20 |
| `pwVar4` | local | 9 |
| `sStack_220` | local | 46 |
| `sStack_24c` | local | 37 |
| `sVar9` | local | 1 |
| `uStack_214` | local | 59 |
| `uStack_228` | local | 40 |
| `uStack_244` | local | 36 |
| `uStack_254` | local | 33 |
| `uStack_258` | local | 33 |
| `uStack_8` | local | 33 |
| `uVar5` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | wchar_t * |
| parameter | param_2 | byte * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115dde7, 8) |
| call_arg | callee: (ram, 0x115dde7, 8) |
| call_arg | callee: (ram, 0x1162f9b, 8) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (unique, 0x100005f7, 4) |
| call_arg | callee: (unique, 0x100005fb, 4) |
| call_arg | callee: (unique, 0x100005ff, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (unique, 0x100005c0, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1163010, 8) |
| global_write | addr: (unique, 0x10000661, 4) |
| global_write | addr: (unique, 0x10000655, 4) |
| call_arg | callee: (ram, 0x115de1a, 8) |
| call_arg | callee: (ram, 0x115de3e, 8) |
| call_arg | callee: (ram, 0x115de1a, 8) |
| call_arg | callee: (ram, 0x1162f9b, 8) |
| call_arg | callee: (ram, 0x115de3e, 8) |
| call_arg | callee: (ram, 0x115de3e, 8) |
| call_arg | callee: (ram, 0x115de1a, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __output["__output"]
    _sprintf_caller["_sprintf"]
    _sprintf_caller --> __output
    _vsprintf_caller["_vsprintf"]
    _vsprintf_caller --> __output
    _fprintf_caller["_fprintf"]
    _fprintf_caller --> __output
    write_char_callee["write_char"]
    __output -->|"call"| write_char_callee
    write_char_callee["write_char"]
    __output -->|"call"| write_char_callee
    _wctomb_callee["_wctomb"]
    __output -->|"call"| _wctomb_callee
    _malloc_callee["_malloc"]
    __output -->|"call"| _malloc_callee
    None_callee[""]
    __output --->|"indirect"| None_callee
    None_callee[""]
    __output --->|"indirect"| None_callee
    None_callee[""]
    __output --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    __output -->|"call"| _strlen_callee
    __aulldvrm_callee["__aulldvrm"]
    __output -->|"call"| __aulldvrm_callee
    write_multi_char_callee["write_multi_char"]
    __output -->|"call"| write_multi_char_callee
    write_string_callee["write_string"]
    __output -->|"call"| write_string_callee
    write_multi_char_callee["write_multi_char"]
    __output -->|"call"| write_multi_char_callee
    _wctomb_callee["_wctomb"]
    __output -->|"call"| _wctomb_callee
    write_string_callee["write_string"]
    __output -->|"call"| write_string_callee
    write_string_callee["write_string"]
    __output -->|"call"| write_string_callee
    write_multi_char_callee["write_multi_char"]
    __output -->|"call"| write_multi_char_callee
    _free_callee["_free"]
    __output -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_sprintf` | `—` | `0x115affb` |
| `_vsprintf` | `—` | `0x115cad2` |
| `_fprintf` | `—` | `0x115cd35` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `write_char` | `—` | `0x115dde7` | `0x115e0b0` | No | No |  |
| `write_char` | `—` | `0x115dde7` | `0x115e0c9` | No | No |  |
| `_wctomb` | `—` | `0x1162f9b` | `0x115e1b8` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x115e2ab` | No | No |  |
| `(unique, 0x100005f7, 4)` | `—` | `(unique, 0x100005f7, 4)` | `0x115e2eb` | Yes | No |  |
| `(unique, 0x100005fb, 4)` | `—` | `(unique, 0x100005fb, 4)` | `0x115e306` | Yes | No |  |
| `(unique, 0x100005ff, 4)` | `—` | `(unique, 0x100005ff, 4)` | `0x115e317` | Yes | No |  |
| `_strlen` | `—` | `0x115b620` | `0x115e32c` | No | No |  |
| `__aulldvrm` | `—` | `0x1163010` | `0x115e4c9` | No | No |  |
| `write_multi_char` | `—` | `0x115de1a` | `0x115e564` | No | No |  |
| `write_string` | `—` | `0x115de3e` | `0x115e57b` | No | No |  |
| `write_multi_char` | `—` | `0x115de1a` | `0x115e592` | No | No |  |
| `_wctomb` | `—` | `0x1162f9b` | `0x115e5bf` | No | No |  |
| `write_string` | `—` | `0x115de3e` | `0x115e5dc` | No | No |  |
| `write_string` | `—` | `0x115de3e` | `0x115e5f3` | No | No |  |
| `write_multi_char` | `—` | `0x115de1a` | `0x115e60b` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x115e61c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115b025` | _sprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cafb` | _vsprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cd4e` | _fprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
