# Function: `FUN_00827f4b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x827f4b` |
| **Signature** | `undefined FUN_00827f4b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 189 | **Edges:** 301

```mermaid
flowchart TD
    BB0["Block 0\n0x827f4b\n0x827f74"]
    BB1["Block 1\n0x827f74\n0x827f74"]
    BB2["Block 2\n0x827f83\n0x827f8b"]
    BB3["Block 3\n0x8286af\n0x8286bf"]
    BB4["Block 4\n0x827f91\n0x827f94"]
    BB5["Block 5\n0x827f96\n0x827f99"]
    BB6["Block 6\n0x827faa\n0x827faa"]
    BB7["Block 7\n0x827f9b\n0x827fa8"]
    BB8["Block 8\n0x827fac\n0x827fc5"]
    BB9["Block 9\n0x828183\n0x828189"]
    BB10["Block 10\n0x8283d5\n0x8283d8"]
    BB11["Block 11\n0x8283de\n0x8283e1"]
    BB12["Block 12\n0x8283e7\n0x8283e8"]
    BB13["Block 13\n0x828482\n0x82848d"]
    BB14["Block 14\n0x828493\n0x828497"]
    BB15["Block 15\n0x8283ee\n0x8283ef"]
    BB16["Block 16\n0x82844f\n0x82844f"]
    BB17["Block 17\n0x8283f1\n0x8283f4"]
    BB18["Block 18\n0x8283fa\n0x8283fc"]
    BB19["Block 19\n0x828402\n0x828405"]
    BB20["Block 20\n0x82840b\n0x828412"]
    BB21["Block 21\n0x82849c\n0x8284aa"]
    BB22["Block 22\n0x8284b5\n0x8284b8"]
    BB23["Block 23\n0x8284ac\n0x8284b3"]
    BB24["Block 24\n0x8284ba\n0x8284c1"]
    BB25["Block 25\n0x82818f\n0x828192"]
    BB26["Block 26\n0x828198\n0x82819b"]
    BB27["Block 27\n0x8281a1\n0x8281a1"]
    BB28["Block 28\n0x8281a7\n0x8281aa"]
    BB29["Block 29\n0x82823b\n0x828241"]
    BB30["Block 30\n0x828243\n0x828243"]
    BB31["Block 31\n0x8281b0\n0x8281b2"]
    BB32["Block 32\n0x8281b4\n0x8281b6"]
    BB33["Block 33\n0x8281b8\n0x8281bb"]
    BB34["Block 34\n0x8281c1\n0x8281c7"]
    BB35["Block 35\n0x8281c9\n0x8281c9"]
    BB36["Block 36\n0x8281cd\n0x8281d3"]
    BB37["Block 37\n0x8281d5\n0x8281d5"]
    BB38["Block 38\n0x8281da\n0x8281ed"]
    BB39["Block 39\n0x82842b\n0x82842d"]
    BB40["Block 40\n0x82842f\n0x828434"]
    BB41["Block 41\n0x828443\n0x828445"]
    BB42["Block 42\n0x82843c\n0x828440"]
    BB43["Block 43\n0x828442\n0x828442"]
    BB44["Block 44\n0x828447\n0x82844a"]
    BB45["Block 45\n0x8281f3\n0x8281f5"]
    BB46["Block 46\n0x8281f7\n0x8281fc"]
    BB47["Block 47\n0x8281ff\n0x828209"]
    BB48["Block 48\n0x82841d\n0x82841f"]
    BB49["Block 49\n0x828414\n0x828419"]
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
| 0 | 0x827f4b | 0x827f74 | 0 | 1 |
| 1 | 0x827f74 | 0x827f74 | 2 | 2 |
| 2 | 0x827f83 | 0x827f8b | 1 | 2 |
| 3 | 0x8286af | 0x8286bf | 2 | 0 |
| 4 | 0x827f91 | 0x827f94 | 1 | 2 |
| 5 | 0x827f96 | 0x827f99 | 1 | 2 |
| 6 | 0x827faa | 0x827faa | 2 | 1 |
| 7 | 0x827f9b | 0x827fa8 | 1 | 1 |
| 8 | 0x827fac | 0x827fc5 | 2 | 9 |
| 9 | 0x828183 | 0x828189 | 1 | 2 |
| 10 | 0x8283d5 | 0x8283d8 | 1 | 2 |
| 11 | 0x8283de | 0x8283e1 | 1 | 2 |
| 12 | 0x8283e7 | 0x8283e8 | 1 | 2 |
| 13 | 0x828482 | 0x82848d | 1 | 2 |
| 14 | 0x828493 | 0x828497 | 1 | 1 |
| 15 | 0x8283ee | 0x8283ef | 1 | 2 |
| 16 | 0x82844f | 0x82844f | 1 | 1 |
| 17 | 0x8283f1 | 0x8283f4 | 1 | 2 |
| 18 | 0x8283fa | 0x8283fc | 1 | 2 |
| 19 | 0x828402 | 0x828405 | 1 | 2 |
| 20 | 0x82840b | 0x828412 | 1 | 1 |
| 21 | 0x82849c | 0x8284aa | 1 | 2 |
| 22 | 0x8284b5 | 0x8284b8 | 1 | 1 |
| 23 | 0x8284ac | 0x8284b3 | 1 | 1 |
| 24 | 0x8284ba | 0x8284c1 | 2 | 1 |
| 25 | 0x82818f | 0x828192 | 1 | 2 |
| 26 | 0x828198 | 0x82819b | 1 | 2 |
| 27 | 0x8281a1 | 0x8281a1 | 1 | 2 |
| 28 | 0x8281a7 | 0x8281aa | 1 | 2 |
| 29 | 0x82823b | 0x828241 | 1 | 2 |
| 30 | 0x828243 | 0x828243 | 1 | 1 |
| 31 | 0x8281b0 | 0x8281b2 | 1 | 2 |
| 32 | 0x8281b4 | 0x8281b6 | 1 | 2 |
| 33 | 0x8281b8 | 0x8281bb | 1 | 2 |
| 34 | 0x8281c1 | 0x8281c7 | 1 | 2 |
| 35 | 0x8281c9 | 0x8281c9 | 1 | 1 |
| 36 | 0x8281cd | 0x8281d3 | 3 | 2 |
| 37 | 0x8281d5 | 0x8281d5 | 1 | 1 |
| 38 | 0x8281da | 0x8281ed | 2 | 2 |
| 39 | 0x82842b | 0x82842d | 1 | 2 |
| 40 | 0x82842f | 0x828434 | 1 | 1 |
| 41 | 0x828443 | 0x828445 | 3 | 2 |
| 42 | 0x82843c | 0x828440 | 1 | 2 |
| 43 | 0x828442 | 0x828442 | 1 | 1 |
| 44 | 0x828447 | 0x82844a | 2 | 1 |
| 45 | 0x8281f3 | 0x8281f5 | 1 | 2 |
| 46 | 0x8281f7 | 0x8281fc | 1 | 1 |
| 47 | 0x8281ff | 0x828209 | 2 | 1 |
| 48 | 0x82841d | 0x82841f | 2 | 2 |
| 49 | 0x828414 | 0x828419 | 1 | 2 |
| 50 | 0x82841b | 0x82841c | 1 | 1 |
| 51 | 0x828421 | 0x828426 | 2 | 1 |
| 52 | 0x82820e | 0x828215 | 2 | 1 |
| 53 | 0x828218 | 0x828229 | 2 | 2 |
| 54 | 0x82831f | 0x82831f | 1 | 2 |
| 55 | 0x82832f | 0x828337 | 1 | 2 |
| 56 | 0x828339 | 0x828339 | 1 | 1 |
| 57 | 0x82833c | 0x828344 | 2 | 2 |
| 58 | 0x828346 | 0x82835a | 1 | 2 |
| 59 | 0x828363 | 0x828363 | 1 | 1 |
| 60 | 0x828321 | 0x828324 | 1 | 2 |
| 61 | 0x828326 | 0x82832d | 1 | 1 |
| 62 | 0x82822f | 0x828236 | 1 | 1 |
| 63 | 0x828366 | 0x82839b | 6 | 2 |
| 64 | 0x82839d | 0x8283a1 | 1 | 2 |
| 65 | 0x8283a3 | 0x8283aa | 1 | 1 |
| 66 | 0x8283ab | 0x8283ae | 3 | 2 |
| 67 | 0x8283b0 | 0x8283b2 | 1 | 2 |
| 68 | 0x8283b4 | 0x8283bb | 1 | 1 |
| 69 | 0x8283bc | 0x8283bf | 3 | 2 |
| 70 | 0x8283c1 | 0x8283c6 | 1 | 1 |
| 71 | 0x828456 | 0x828456 | 2 | 1 |
| 72 | 0x828459 | 0x828464 | 2 | 2 |
| 73 | 0x82846a | 0x82847d | 1 | 1 |
| 74 | 0x828279 | 0x82827c | 1 | 2 |
| 75 | 0x8282d6 | 0x8282e2 | 1 | 2 |
| 76 | 0x8282e4 | 0x8282e9 | 1 | 2 |
| 77 | 0x8283ca | 0x8283d0 | 4 | 1 |
| 78 | 0x8282eb | 0x8282f5 | 1 | 2 |
| 79 | 0x828308 | 0x82830c | 1 | 1 |
| 80 | 0x8282f7 | 0x828303 | 1 | 1 |
| 81 | 0x82827e | 0x828281 | 1 | 2 |
| 82 | 0x828247 | 0x828254 | 3 | 2 |
| 83 | 0x8282b8 | 0x8282c1 | 1 | 1 |
| 84 | 0x828256 | 0x82826e | 1 | 2 |
| 85 | 0x828270 | 0x828277 | 1 | 1 |
| 86 | 0x8282c8 | 0x8282d1 | 3 | 1 |
| 87 | 0x828283 | 0x828284 | 1 | 2 |
| 88 | 0x82828a | 0x82828a | 2 | 1 |
| 89 | 0x82828e | 0x82828e | 2 | 1 |
| 90 | 0x828295 | 0x82829f | 5 | 2 |
| 91 | 0x8284c6 | 0x8284d0 | 1 | 2 |
| 92 | 0x8284e4 | 0x8284ea | 1 | 2 |
| 93 | 0x8284ec | 0x8284ec | 1 | 1 |
| 94 | 0x8284d2 | 0x8284d5 | 1 | 2 |
| 95 | 0x8284de | 0x8284e2 | 1 | 1 |
| 96 | 0x8284d7 | 0x8284d7 | 1 | 1 |
| 97 | 0x8284db | 0x8284dc | 3 | 1 |
| 98 | 0x8282a5 | 0x8282b3 | 1 | 1 |
| 99 | 0x8284ee | 0x8284f1 | 3 | 2 |
| 100 | 0x8284f3 | 0x8284f5 | 1 | 2 |
| 101 | 0x8284f7 | 0x8284f7 | 1 | 2 |
| 102 | 0x8284fd | 0x828504 | 1 | 1 |
| 103 | 0x828508 | 0x82850f | 4 | 2 |
| 104 | 0x828511 | 0x828511 | 1 | 1 |
| 105 | 0x828513 | 0x828517 | 2 | 2 |
| 106 | 0x828522 | 0x82852e | 1 | 2 |
| 107 | 0x828530 | 0x828530 | 1 | 1 |
| 108 | 0x828519 | 0x828520 | 1 | 1 |
| 109 | 0x828533 | 0x828537 | 3 | 2 |
| 110 | 0x828539 | 0x828539 | 1 | 1 |
| 111 | 0x82853d | 0x82853d | 2 | 1 |
| 112 | 0x828540 | 0x828548 | 2 | 2 |
| 113 | 0x82854a | 0x82854e | 1 | 2 |
| 114 | 0x828574 | 0x828584 | 1 | 2 |
| 115 | 0x828586 | 0x82858b | 1 | 2 |
| 116 | 0x82858d | 0x82858f | 1 | 2 |
| 117 | 0x828591 | 0x82859a | 2 | 1 |
| 118 | 0x828550 | 0x82856a | 2 | 2 |
| 119 | 0x82856c | 0x82856c | 1 | 1 |
| 120 | 0x82856f | 0x828572 | 2 | 1 |
| 121 | 0x82859e | 0x8285a2 | 12 | 2 |
| 122 | 0x8285a8 | 0x8285ae | 1 | 2 |
| 123 | 0x8285b0 | 0x8285b3 | 1 | 2 |
| 124 | 0x8285bb | 0x8285be | 1 | 2 |
| 125 | 0x8285c6 | 0x8285c9 | 1 | 2 |
| 126 | 0x8285cb | 0x8285cb | 1 | 1 |
| 127 | 0x8285c0 | 0x8285c4 | 1 | 1 |
| 128 | 0x8285b5 | 0x8285b9 | 1 | 1 |
| 129 | 0x8285cf | 0x8285cf | 3 | 1 |
| 130 | 0x8285d6 | 0x8285e2 | 3 | 2 |
| 131 | 0x8285e4 | 0x8285f2 | 1 | 1 |
| 132 | 0x8285f5 | 0x82860a | 2 | 2 |
| 133 | 0x82860c | 0x82860f | 1 | 2 |
| 134 | 0x828611 | 0x82861d | 1 | 1 |
| 135 | 0x828620 | 0x828624 | 3 | 2 |
| 136 | 0x828626 | 0x82862a | 1 | 2 |
| 137 | 0x828667 | 0x828675 | 2 | 1 |
| 138 | 0x82862c | 0x828632 | 1 | 1 |
| 139 | 0x828635 | 0x82864d | 2 | 2 |
| 140 | 0x82864f | 0x828663 | 1 | 2 |
| 141 | 0x828676 | 0x82867a | 3 | 2 |
| 142 | 0x82867c | 0x82868a | 1 | 1 |
| 143 | 0x82868d | 0x828691 | 4 | 2 |
| 144 | 0x828693 | 0x828696 | 1 | 0 |
| 145 | 0x8280b1 | 0x8280b4 | 1 | 2 |
| 146 | 0x8280e4 | 0x8280e8 | 1 | 2 |
| 147 | 0x8280ea | 0x8280ee | 1 | 2 |
| 148 | 0x8280fe | 0x828100 | 2 | 2 |
| 149 | 0x828102 | 0x828106 | 1 | 2 |
| 150 | 0x828116 | 0x828118 | 2 | 2 |
| 151 | 0x82811e | 0x828120 | 1 | 2 |
| 152 | 0x828126 | 0x828128 | 1 | 2 |
| 153 | 0x82812e | 0x828130 | 1 | 2 |
| 154 | 0x828136 | 0x828138 | 1 | 2 |
| 155 | 0x82813e | 0x828140 | 1 | 2 |
| 156 | 0x828146 | 0x828146 | 1 | 1 |
| 157 | 0x828108 | 0x828111 | 1 | 1 |
| 158 | 0x8280f0 | 0x8280f9 | 1 | 1 |
| 159 | 0x8280b6 | 0x8280b9 | 1 | 2 |
| 160 | 0x8280db | 0x8280df | 1 | 1 |
| 161 | 0x8280bb | 0x8280be | 1 | 2 |
| 162 | 0x8280d2 | 0x8280d6 | 1 | 1 |
| 163 | 0x8280c0 | 0x8280c3 | 1 | 2 |
| 164 | 0x8280c9 | 0x8280cd | 1 | 1 |
| 165 | 0x828079 | 0x82807c | 1 | 2 |
| 166 | 0x82809c | 0x8280ac | 1 | 1 |
| 167 | 0x82807e | 0x82808d | 1 | 2 |
| 168 | 0x828093 | 0x828097 | 1 | 1 |
| 169 | 0x828070 | 0x828074 | 1 | 1 |
| 170 | 0x828035 | 0x828038 | 1 | 2 |
| 171 | 0x82805b | 0x82806b | 1 | 1 |
| 172 | 0x82803a | 0x828049 | 1 | 2 |
| 173 | 0x82804f | 0x828056 | 1 | 1 |
| 174 | 0x827fe9 | 0x827fef | 1 | 2 |
| 175 | 0x82802c | 0x828030 | 1 | 1 |
| 176 | 0x827ff1 | 0x827ff4 | 1 | 2 |
| 177 | 0x828023 | 0x828027 | 1 | 1 |
| 178 | 0x827ff6 | 0x827ff9 | 1 | 2 |
| 179 | 0x82801a | 0x82801e | 1 | 1 |
| 180 | 0x827ffb | 0x827ffd | 1 | 2 |
| 181 | 0x828011 | 0x828015 | 1 | 1 |
| 182 | 0x827fff | 0x828002 | 1 | 2 |
| 183 | 0x828008 | 0x82800c | 1 | 1 |
| 184 | 0x827fcc | 0x827fe4 | 1 | 1 |
| 185 | 0x82814a | 0x82815c | 2 | 2 |
| 186 | 0x82815e | 0x82816e | 1 | 1 |
| 187 | 0x828171 | 0x82817e | 2 | 1 |
| 188 | 0x8286a0 | 0x8286a7 | 29 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `awStack_258` | local | 34 |
| `bVar1` | local | 1 |
| `bVar12` | local | 1 |
| `bVar8` | local | 5 |
| `cStack_1f` | local | 35 |
| `extraout_ECX` | local | 1 |
| `iStack_10` | local | 51 |
| `iStack_1c` | local | 33 |
| `iStack_24` | local | 40 |
| `iStack_28` | local | 38 |
| `iStack_2c` | local | 38 |
| `iStack_34` | local | 37 |
| `iStack_38` | local | 36 |
| `iStack_3c` | local | 36 |
| `iVar6` | local | 1 |
| `iVar7` | local | 21 |
| `lVar13` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 19 |
| `pbVar3` | local | 3 |
| `psVar2` | local | 1 |
| `pwStack_14` | local | 50 |
| `pwStack_30` | local | 34 |
| `pwVar10` | local | 4 |
| `pwVar11` | local | 20 |
| `pwVar4` | local | 9 |
| `sStack_18` | local | 47 |
| `sStack_44` | local | 36 |
| `sVar9` | local | 1 |
| `uStack_20` | local | 40 |
| `uStack_40` | local | 36 |
| `uStack_4c` | local | 33 |
| `uStack_50` | local | 33 |
| `uStack_8` | local | 33 |
| `uStack_c` | local | 59 |
| `uVar5` | local | 13 |
| `unaff_retaddr` | local | 1 |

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
| call_arg | callee: (ram, 0x827e9e, 8) |
| call_arg | callee: (ram, 0x827e9e, 8) |
| call_arg | callee: (ram, 0x83353c, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (unique, 0x100005c6, 4) |
| call_arg | callee: (unique, 0x100005ca, 4) |
| call_arg | callee: (unique, 0x100005ce, 4) |
| call_arg | callee: (ram, 0x826330, 8) |
| global_write | addr: (unique, 0x1000058f, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x833570, 8) |
| global_write | addr: (unique, 0x10000630, 4) |
| global_write | addr: (unique, 0x10000624, 4) |
| call_arg | callee: (ram, 0x827ed1, 8) |
| call_arg | callee: (ram, 0x827ef5, 8) |
| call_arg | callee: (ram, 0x827ed1, 8) |
| call_arg | callee: (ram, 0x83353c, 8) |
| call_arg | callee: (ram, 0x827ef5, 8) |
| call_arg | callee: (ram, 0x827ef5, 8) |
| call_arg | callee: (ram, 0x827ed1, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00827f4b["FUN_00827f4b"]
    FUN_008230b8_caller["FUN_008230b8"]
    FUN_008230b8_caller --> FUN_00827f4b
    FUN_00821c0d_caller["FUN_00821c0d"]
    FUN_00821c0d_caller --> FUN_00827f4b
    FUN_00825c29_caller["FUN_00825c29"]
    FUN_00825c29_caller --> FUN_00827f4b
    FUN_00821bb5_caller["FUN_00821bb5"]
    FUN_00821bb5_caller --> FUN_00827f4b
    FUN_00825bd3_caller["FUN_00825bd3"]
    FUN_00825bd3_caller --> FUN_00827f4b
    FID_conflict__wprintf_caller["FID_conflict:_wprintf"]
    FID_conflict__wprintf_caller --> FUN_00827f4b
    _fwprintf_caller["_fwprintf"]
    _fwprintf_caller --> FUN_00827f4b
    FUN_0082310f_caller["FUN_0082310f"]
    FUN_0082310f_caller --> FUN_00827f4b
    write_char_callee["write_char"]
    FUN_00827f4b -->|"call"| write_char_callee
    write_char_callee["write_char"]
    FUN_00827f4b -->|"call"| write_char_callee
    _wctomb_callee["_wctomb"]
    FUN_00827f4b -->|"call"| _wctomb_callee
    _malloc_callee["_malloc"]
    FUN_00827f4b -->|"call"| _malloc_callee
    None_callee[""]
    FUN_00827f4b --->|"indirect"| None_callee
    None_callee[""]
    FUN_00827f4b --->|"indirect"| None_callee
    None_callee[""]
    FUN_00827f4b --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    FUN_00827f4b -->|"call"| _strlen_callee
    __aulldvrm_callee["__aulldvrm"]
    FUN_00827f4b -->|"call"| __aulldvrm_callee
    write_multi_char_callee["write_multi_char"]
    FUN_00827f4b -->|"call"| write_multi_char_callee
    write_string_callee["write_string"]
    FUN_00827f4b -->|"call"| write_string_callee
    write_multi_char_callee["write_multi_char"]
    FUN_00827f4b -->|"call"| write_multi_char_callee
    _wctomb_callee["_wctomb"]
    FUN_00827f4b -->|"call"| _wctomb_callee
    write_string_callee["write_string"]
    FUN_00827f4b -->|"call"| write_string_callee
    write_string_callee["write_string"]
    FUN_00827f4b -->|"call"| write_string_callee
    write_multi_char_callee["write_multi_char"]
    FUN_00827f4b -->|"call"| write_multi_char_callee
    _free_callee["_free"]
    FUN_00827f4b -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008230b8` | `—` | `0x8230b8` |
| `FUN_00821c0d` | `—` | `0x821c0d` |
| `FUN_00825c29` | `—` | `0x825c29` |
| `FUN_00821bb5` | `—` | `0x821bb5` |
| `FUN_00825bd3` | `—` | `0x825bd3` |
| `FID_conflict:_wprintf` | `—` | `0x821982` |
| `_fwprintf` | `—` | `0x823a30` |
| `FUN_0082310f` | `—` | `0x82310f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `write_char` | `—` | `0x827e9e` | `0x828166` | No | No |  |
| `write_char` | `—` | `0x827e9e` | `0x828179` | No | No |  |
| `_wctomb` | `—` | `0x83353c` | `0x828262` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82834f` | No | No |  |
| `(unique, 0x100005c6, 4)` | `—` | `(unique, 0x100005c6, 4)` | `0x828389` | Yes | No |  |
| `(unique, 0x100005ca, 4)` | `—` | `(unique, 0x100005ca, 4)` | `0x8283a4` | Yes | No |  |
| `(unique, 0x100005ce, 4)` | `—` | `(unique, 0x100005ce, 4)` | `0x8283b5` | Yes | No |  |
| `_strlen` | `—` | `0x826330` | `0x8283ca` | No | No |  |
| `__aulldvrm` | `—` | `0x833570` | `0x828558` | No | No |  |
| `write_multi_char` | `—` | `0x827ed1` | `0x8285ed` | No | No |  |
| `write_string` | `—` | `0x827ef5` | `0x828601` | No | No |  |
| `write_multi_char` | `—` | `0x827ed1` | `0x828618` | No | No |  |
| `_wctomb` | `—` | `0x83353c` | `0x828642` | No | No |  |
| `write_string` | `—` | `0x827ef5` | `0x828659` | No | No |  |
| `write_string` | `—` | `0x827ef5` | `0x828670` | No | No |  |
| `write_multi_char` | `—` | `0x827ed1` | `0x828685` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x828696` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821bdf` | FUN_00821bb5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8219b2` | FID_conflict:_wprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823a5e` | _fwprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825bfb` | FUN_00825bd3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825c52` | FUN_00825c29 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821c34` | FUN_00821c0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8230e1` | FUN_008230b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823135` | FUN_0082310f | — | UNCONDITIONAL_CALL | Yes | Yes |
