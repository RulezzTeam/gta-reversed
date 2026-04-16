_Part 1 of 2_ | [Next part](method_2.md)

---

# Function: `FUN_00527fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x527fa0` |
| **Signature** | `undefined FUN_00527fa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 630 | **Edges:** 1060

```mermaid
flowchart TD
    BB0["Block 0\n0x527fa0\n0x528000"]
    BB1["Block 1\n0x528002\n0x528010"]
    BB2["Block 2\n0x528012\n0x528028"]
    BB3["Block 3\n0x52802d\n0x528044"]
    BB4["Block 4\n0x528046\n0x528046"]
    BB5["Block 5\n0x528050\n0x528056"]
    BB6["Block 6\n0x52805e\n0x52805e"]
    BB7["Block 7\n0x528058\n0x52805c"]
    BB8["Block 8\n0x528062\n0x528066"]
    BB9["Block 9\n0x528068\n0x528072"]
    BB10["Block 10\n0x528075\n0x528079"]
    BB11["Block 11\n0x52807b\n0x52809f"]
    BB12["Block 12\n0x5280a1\n0x5280b7"]
    BB13["Block 13\n0x5280bd\n0x5280c4"]
    BB14["Block 14\n0x5280ca\n0x5280cf"]
    BB15["Block 15\n0x5280d5\n0x5280e9"]
    BB16["Block 16\n0x5280eb\n0x5280f9"]
    BB17["Block 17\n0x5280fb\n0x528101"]
    BB18["Block 18\n0x528103\n0x528119"]
    BB19["Block 19\n0x52811c\n0x528129"]
    BB20["Block 20\n0x528d11\n0x528d13"]
    BB21["Block 21\n0x528d19\n0x528d2c"]
    BB22["Block 22\n0x528d2e\n0x528d41"]
    BB23["Block 23\n0x528d43\n0x528d4a"]
    BB24["Block 24\n0x528d4c\n0x528d51"]
    BB25["Block 25\n0x528d53\n0x528d58"]
    BB26["Block 26\n0x528d5a\n0x528d5f"]
    BB27["Block 27\n0x528d61\n0x528d65"]
    BB28["Block 28\n0x528d67\n0x528d6d"]
    BB29["Block 29\n0x528d6f\n0x528d76"]
    BB30["Block 30\n0x528d78\n0x528d91"]
    BB31["Block 31\n0x528d96\n0x528d96"]
    BB32["Block 32\n0x528d93\n0x528d94"]
    BB33["Block 33\n0x528d97\n0x528da0"]
    BB34["Block 34\n0x528dae\n0x528db1"]
    BB35["Block 35\n0x528db3\n0x528db3"]
    BB36["Block 36\n0x528da2\n0x528dac"]
    BB37["Block 37\n0x528dbd\n0x528dca"]
    BB38["Block 38\n0x528dcc\n0x528dd1"]
    BB39["Block 39\n0x528dd7\n0x528de6"]
    BB40["Block 40\n0x528dec\n0x528df1"]
    BB41["Block 41\n0x528df3\n0x528df8"]
    BB42["Block 42\n0x528dfe\n0x528e0b"]
    BB43["Block 43\n0x528e11\n0x528e2d"]
    BB44["Block 44\n0x528e2f\n0x528e42"]
    BB45["Block 45\n0x528e44\n0x528e50"]
    BB46["Block 46\n0x528e55\n0x528e5a"]
    BB47["Block 47\n0x528e60\n0x528e74"]
    BB48["Block 48\n0x528e7a\n0x528e8e"]
    BB49["Block 49\n0x528e94\n0x528ea3"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB37
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB37
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 580 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x527fa0 | 0x528000 | 0 | 2 |
| 1 | 0x528002 | 0x528010 | 1 | 2 |
| 2 | 0x528012 | 0x528028 | 1 | 1 |
| 3 | 0x52802d | 0x528044 | 3 | 2 |
| 4 | 0x528046 | 0x528046 | 1 | 1 |
| 5 | 0x528050 | 0x528056 | 2 | 2 |
| 6 | 0x52805e | 0x52805e | 1 | 1 |
| 7 | 0x528058 | 0x52805c | 1 | 1 |
| 8 | 0x528062 | 0x528066 | 2 | 2 |
| 9 | 0x528068 | 0x528072 | 1 | 1 |
| 10 | 0x528075 | 0x528079 | 2 | 2 |
| 11 | 0x52807b | 0x52809f | 1 | 1 |
| 12 | 0x5280a1 | 0x5280b7 | 2 | 2 |
| 13 | 0x5280bd | 0x5280c4 | 1 | 2 |
| 14 | 0x5280ca | 0x5280cf | 1 | 2 |
| 15 | 0x5280d5 | 0x5280e9 | 1 | 2 |
| 16 | 0x5280eb | 0x5280f9 | 1 | 2 |
| 17 | 0x5280fb | 0x528101 | 1 | 2 |
| 18 | 0x528103 | 0x528119 | 2 | 1 |
| 19 | 0x52811c | 0x528129 | 3 | 2 |
| 20 | 0x528d11 | 0x528d13 | 1 | 2 |
| 21 | 0x528d19 | 0x528d2c | 1 | 2 |
| 22 | 0x528d2e | 0x528d41 | 1 | 2 |
| 23 | 0x528d43 | 0x528d4a | 2 | 2 |
| 24 | 0x528d4c | 0x528d51 | 1 | 2 |
| 25 | 0x528d53 | 0x528d58 | 1 | 2 |
| 26 | 0x528d5a | 0x528d5f | 1 | 2 |
| 27 | 0x528d61 | 0x528d65 | 1 | 2 |
| 28 | 0x528d67 | 0x528d6d | 1 | 2 |
| 29 | 0x528d6f | 0x528d76 | 2 | 2 |
| 30 | 0x528d78 | 0x528d91 | 1 | 2 |
| 31 | 0x528d96 | 0x528d96 | 1 | 1 |
| 32 | 0x528d93 | 0x528d94 | 1 | 1 |
| 33 | 0x528d97 | 0x528da0 | 2 | 2 |
| 34 | 0x528dae | 0x528db1 | 1 | 2 |
| 35 | 0x528db3 | 0x528db3 | 1 | 1 |
| 36 | 0x528da2 | 0x528dac | 1 | 1 |
| 37 | 0x528dbd | 0x528dca | 10 | 2 |
| 38 | 0x528dcc | 0x528dd1 | 1 | 2 |
| 39 | 0x528dd7 | 0x528de6 | 2 | 2 |
| 40 | 0x528dec | 0x528df1 | 1 | 2 |
| 41 | 0x528df3 | 0x528df8 | 1 | 2 |
| 42 | 0x528dfe | 0x528e0b | 2 | 2 |
| 43 | 0x528e11 | 0x528e2d | 1 | 2 |
| 44 | 0x528e2f | 0x528e42 | 1 | 2 |
| 45 | 0x528e44 | 0x528e50 | 1 | 1 |
| 46 | 0x528e55 | 0x528e5a | 3 | 2 |
| 47 | 0x528e60 | 0x528e74 | 1 | 2 |
| 48 | 0x528e7a | 0x528e8e | 1 | 2 |
| 49 | 0x528e94 | 0x528ea3 | 1 | 2 |
| 50 | 0x528ea9 | 0x528eb8 | 1 | 2 |
| 51 | 0x528eba | 0x528ec9 | 1 | 2 |
| 52 | 0x528ecb | 0x528eda | 1 | 2 |
| 53 | 0x528edc | 0x528eeb | 1 | 2 |
| 54 | 0x528eed | 0x528eff | 1 | 2 |
| 55 | 0x528f01 | 0x528f01 | 1 | 1 |
| 56 | 0x528f07 | 0x528f12 | 2 | 2 |
| 57 | 0x528f14 | 0x528f27 | 1 | 2 |
| 58 | 0x528f29 | 0x528f29 | 1 | 1 |
| 59 | 0x528f2d | 0x528f2d | 13 | 1 |
| 60 | 0x528f31 | 0x528f44 | 3 | 2 |
| 61 | 0x528f46 | 0x528f64 | 1 | 2 |
| 62 | 0x528f66 | 0x528f66 | 2 | 1 |
| 63 | 0x528f6a | 0x528f6f | 2 | 2 |
| 64 | 0x528f71 | 0x528f84 | 1 | 1 |
| 65 | 0x528f8b | 0x528f94 | 2 | 2 |
| 66 | 0x528fc4 | 0x528fd5 | 1 | 1 |
| 67 | 0x528f96 | 0x528f98 | 1 | 2 |
| 68 | 0x528faf | 0x528fc2 | 1 | 1 |
| 69 | 0x528f9a | 0x528fad | 1 | 1 |
| 70 | 0x528fd7 | 0x528fe7 | 3 | 2 |
| 71 | 0x528fe9 | 0x529000 | 1 | 2 |
| 72 | 0x529028 | 0x529039 | 1 | 2 |
| 73 | 0x52903b | 0x529049 | 1 | 1 |
| 74 | 0x529002 | 0x529013 | 1 | 2 |
| 75 | 0x529015 | 0x529017 | 1 | 1 |
| 76 | 0x52901d | 0x529023 | 3 | 1 |
| 77 | 0x52904e | 0x529053 | 1 | 2 |
| 78 | 0x529055 | 0x529074 | 1 | 2 |
| 79 | 0x52909e | 0x5290b1 | 1 | 2 |
| 80 | 0x5290b3 | 0x5290c1 | 1 | 1 |
| 81 | 0x529076 | 0x529089 | 1 | 2 |
| 82 | 0x52908b | 0x52908d | 1 | 1 |
| 83 | 0x529093 | 0x529099 | 3 | 1 |
| 84 | 0x5290c3 | 0x5290da | 1 | 2 |
| 85 | 0x5290f1 | 0x529102 | 1 | 2 |
| 86 | 0x5290dc | 0x5290ed | 1 | 2 |
| 87 | 0x529104 | 0x529106 | 2 | 1 |
| 88 | 0x52910c | 0x529115 | 3 | 2 |
| 89 | 0x529117 | 0x529128 | 1 | 2 |
| 90 | 0x52912a | 0x529130 | 1 | 1 |
| 91 | 0x529136 | 0x529138 | 7 | 0 |
| 92 | 0x52812f | 0x528136 | 1 | 2 |
| 93 | 0x528138 | 0x52813e | 1 | 1 |
| 94 | 0x528148 | 0x52814e | 2 | 2 |
| 95 | 0x528150 | 0x52815b | 1 | 1 |
| 96 | 0x528160 | 0x528173 | 1 | 2 |
| 97 | 0x528175 | 0x528188 | 1 | 2 |
| 98 | 0x52818e | 0x528195 | 2 | 2 |
| 99 | 0x52819b | 0x5281a0 | 1 | 2 |
| 100 | 0x5281a6 | 0x5281ab | 1 | 2 |
| 101 | 0x5281b1 | 0x5281b5 | 1 | 2 |
| 102 | 0x5281b7 | 0x5281bd | 1 | 2 |
| 103 | 0x5281c3 | 0x5281ca | 2 | 2 |
| 104 | 0x5281d0 | 0x5281e9 | 1 | 2 |
| 105 | 0x5281ee | 0x5281ee | 1 | 1 |
| 106 | 0x5281eb | 0x5281ec | 1 | 1 |
| 107 | 0x5281ef | 0x5281f8 | 2 | 2 |
| 108 | 0x528206 | 0x528208 | 1 | 2 |
| 109 | 0x52820a | 0x52820a | 1 | 1 |
| 110 | 0x5281fa | 0x528204 | 1 | 1 |
| 111 | 0x528214 | 0x52821d | 3 | 2 |
| 112 | 0x52823c | 0x52823e | 1 | 2 |
| 113 | 0x528240 | 0x528245 | 1 | 2 |
| 114 | 0x528247 | 0x52825f | 1 | 1 |
| 115 | 0x52821f | 0x52823a | 1 | 1 |
| 116 | 0x528260 | 0x528260 | 2 | 1 |
| 117 | 0x528266 | 0x52826b | 8 | 2 |
| 118 | 0x52826d | 0x528276 | 2 | 2 |
| 119 | 0x528278 | 0x52827a | 1 | 2 |
| 120 | 0x52827c | 0x52827c | 1 | 1 |
| 121 | 0x528283 | 0x528292 | 4 | 2 |
| 122 | 0x5282d8 | 0x5282da | 1 | 2 |
| 123 | 0x5282dc | 0x5282df | 1 | 2 |
| 124 | 0x528294 | 0x52829a | 1 | 2 |
| 125 | 0x5282e6 | 0x5282ef | 1 | 1 |
| 126 | 0x52829c | 0x52829c | 1 | 1 |
| 127 | 0x52829e | 0x5282a7 | 3 | 2 |
| 128 | 0x5282a9 | 0x5282b0 | 1 | 2 |
| 129 | 0x5282b2 | 0x5282bf | 1 | 2 |
| 130 | 0x5282c1 | 0x5282c1 | 1 | 1 |
| 131 | 0x5282c6 | 0x5282d1 | 4 | 2 |
| 132 | 0x5282f4 | 0x5282f4 | 1 | 1 |
| 133 | 0x5282d3 | 0x5282d6 | 1 | 1 |
| 134 | 0x5282f7 | 0x528316 | 2 | 2 |
| 135 | 0x528318 | 0x52831e | 1 | 2 |
| 136 | 0x528338 | 0x52833d | 2 | 2 |
| 137 | 0x52833f | 0x528343 | 1 | 2 |
| 138 | 0x528345 | 0x52834b | 2 | 2 |
| 139 | 0x528351 | 0x528359 | 2 | 2 |
| 140 | 0x52835b | 0x52835d | 1 | 2 |
| 141 | 0x528363 | 0x52836e | 2 | 2 |
| 142 | 0x528375 | 0x528375 | 1 | 1 |
| 143 | 0x528370 | 0x528373 | 1 | 1 |
| 144 | 0x528378 | 0x52837a | 2 | 2 |
| 145 | 0x528380 | 0x528395 | 1 | 2 |
| 146 | 0x5283e1 | 0x5283e7 | 1 | 2 |
| 147 | 0x5283f0 | 0x528400 | 1 | 2 |
| 148 | 0x528407 | 0x528407 | 1 | 1 |
| 149 | 0x528402 | 0x528405 | 1 | 1 |
| 150 | 0x52840a | 0x528415 | 2 | 2 |
| 151 | 0x52842e | 0x528440 | 1 | 1 |
| 152 | 0x528417 | 0x528429 | 1 | 1 |
| 153 | 0x528397 | 0x5283a4 | 1 | 2 |
| 154 | 0x5283a6 | 0x5283a6 | 1 | 1 |
| 155 | 0x5283a9 | 0x5283b1 | 2 | 2 |
| 156 | 0x5283ca | 0x5283dc | 1 | 1 |
| 157 | 0x5283b3 | 0x5283c5 | 1 | 1 |
| 158 | 0x528445 | 0x5284b2 | 1 | 2 |
| 159 | 0x5284b8 | 0x5284bd | 1 | 2 |
| 160 | 0x5284c4 | 0x5284c4 | 1 | 1 |
| 161 | 0x5284bf | 0x5284c2 | 1 | 1 |
| 162 | 0x5284c7 | 0x5284fd | 2 | 2 |
| 163 | 0x5284ff | 0x5284ff | 1 | 1 |
| 164 | 0x528501 | 0x528513 | 2 | 2 |
| 165 | 0x528515 | 0x528515 | 1 | 1 |
| 166 | 0x528517 | 0x528523 | 2 | 2 |
| 167 | 0x528525 | 0x528525 | 1 | 1 |
| 168 | 0x528527 | 0x528537 | 2 | 2 |
| 169 | 0x528539 | 0x528539 | 1 | 1 |
| 170 | 0x52853b | 0x528545 | 2 | 2 |
| 171 | 0x528577 | 0x528582 | 1 | 2 |
| 172 | 0x528584 | 0x528584 | 1 | 1 |
| 173 | 0x528586 | 0x528589 | 2 | 2 |
| 174 | 0x52858b | 0x52858b | 1 | 1 |
| 175 | 0x52858d | 0x52858f | 2 | 1 |
| 176 | 0x528547 | 0x528552 | 1 | 2 |
| 177 | 0x528554 | 0x52855c | 1 | 1 |
| 178 | 0x528562 | 0x52856b | 2 | 2 |
| 179 | 0x52856d | 0x52856d | 1 | 1 |
| 180 | 0x52856f | 0x528575 | 2 | 1 |
| 181 | 0x528593 | 0x5285a5 | 2 | 2 |
| 182 | 0x5285a7 | 0x5285a7 | 1 | 1 |
| 183 | 0x5285aa | 0x5285d8 | 2 | 2 |
| 184 | 0x5285df | 0x5285df | 1 | 1 |
| 185 | 0x5285da | 0x5285dd | 1 | 1 |
| 186 | 0x5285e2 | 0x528600 | 2 | 2 |
| 187 | 0x528602 | 0x528610 | 1 | 2 |
| 188 | 0x528612 | 0x528612 | 1 | 1 |
| 189 | 0x528615 | 0x528650 | 2 | 2 |
| 190 | 0x528657 | 0x528657 | 1 | 1 |
| 191 | 0x528652 | 0x528655 | 1 | 1 |
| 192 | 0x52865a | 0x528678 | 2 | 2 |
| 193 | 0x52867a | 0x52868e | 2 | 1 |
| 194 | 0x528697 | 0x528697 | 8 | 0 |
| 195 | 0x528a6e | 0x528a75 | 2 | 2 |
| 196 | 0x528a77 | 0x528a7d | 1 | 2 |
| 197 | 0x528a7f | 0x528a83 | 2 | 2 |
| 198 | 0x528a85 | 0x528a89 | 1 | 2 |
| 199 | 0x528a8b | 0x528a91 | 1 | 2 |
| 200 | 0x528a93 | 0x528a9b | 2 | 2 |
| 201 | 0x528a9d | 0x528a9f | 1 | 2 |
| 202 | 0x528aa1 | 0x528aae | 2 | 1 |
| 203 | 0x528ab0 | 0x528ab5 | 3 | 2 |
| 204 | 0x528ab7 | 0x528abb | 1 | 1 |
| 205 | 0x528320 | 0x528325 | 1 | 2 |
| 206 | 0x528327 | 0x52832b | 1 | 1 |
| 207 | 0x52832f | 0x528333 | 2 | 1 |
| 208 | 0x528abf | 0x528abf | 3 | 1 |
| 209 | 0x528ac6 | 0x528aee | 5 | 2 |
| 210 | 0x528af0 | 0x528af5 | 1 | 2 |
| 211 | 0x528b0a | 0x528b0d | 2 | 2 |
| 212 | 0x528b1c | 0x528b1e | 1 | 2 |
| 213 | 0x528b20 | 0x528b2b | 1 | 1 |
| 214 | 0x528b2d | 0x528b30 | 1 | 2 |
| 215 | 0x528b32 | 0x528b36 | 1 | 1 |
| 216 | 0x528b0f | 0x528b1a | 1 | 1 |
| 217 | 0x528b3d | 0x528b3d | 3 | 1 |
| 218 | 0x528af7 | 0x528b08 | 1 | 1 |
| 219 | 0x528b4a | 0x528b4d | 3 | 2 |
| 220 | 0x528b4f | 0x528b54 | 1 | 2 |
| 221 | 0x528b56 | 0x528b56 | 1 | 1 |
| 222 | 0x528b60 | 0x528b71 | 3 | 2 |
| 223 | 0x528b73 | 0x528b79 | 1 | 1 |
| 224 | 0x528b7f | 0x528b8a | 2 | 2 |
| 225 | 0x528bf1 | 0x528bf6 | 1 | 2 |
| 226 | 0x528c66 | 0x528c7d | 1 | 2 |
| 227 | 0x528c94 | 0x528ca5 | 1 | 2 |
| 228 | 0x528c7f | 0x528c90 | 1 | 2 |
| 229 | 0x528ca7 | 0x528ca9 | 2 | 1 |
| 230 | 0x528caf | 0x528cb8 | 3 | 2 |
| 231 | 0x528cba | 0x528ccb | 1 | 2 |
| 232 | 0x528ccd | 0x528cd3 | 1 | 1 |
| 233 | 0x528bf8 | 0x528c17 | 1 | 2 |
| 234 | 0x528c41 | 0x528c54 | 1 | 2 |
| 235 | 0x528c56 | 0x528c64 | 1 | 1 |
| 236 | 0x528c19 | 0x528c2c | 1 | 2 |
| 237 | 0x528c2e | 0x528c30 | 1 | 1 |
| 238 | 0x528c36 | 0x528c3c | 3 | 1 |
| 239 | 0x528b8c | 0x528ba3 | 1 | 2 |
| 240 | 0x528bcb | 0x528bdc | 1 | 2 |
| 241 | 0x528bde | 0x528bec | 1 | 1 |
| 242 | 0x528ba5 | 0x528bb6 | 1 | 2 |
| 243 | 0x528bb8 | 0x528bba | 1 | 1 |
| 244 | 0x528bc0 | 0x528bc6 | 3 | 1 |
| 245 | 0x528cd9 | 0x528d0c | 7 | 1 |
| 246 | 0x52a002 | 0x52a007 | 6 | 2 |
| 247 | 0x52a00d | 0x52a00d | 1 | 0 |
| 248 | 0x52a0f8 | 0x52a11a | 1 | 2 |
| 249 | 0x52a125 | 0x52a12d | 1 | 2 |
| 250 | 0x52a12f | 0x52a134 | 1 | 1 |
| 251 | 0x52a11c | 0x52a123 | 1 | 1 |
| 252 | 0x52a13b | 0x52a142 | 3 | 2 |
| 253 | 0x52a144 | 0x52a147 | 1 | 2 |
| 254 | 0x52a168 | 0x52a168 | 2 | 1 |
| 255 | 0x52a149 | 0x52a151 | 1 | 2 |
| 256 | 0x52a153 | 0x52a162 | 1 | 2 |
| 257 | 0x52a164 | 0x52a166 | 2 | 1 |
| 258 | 0x52a16a | 0x52a172 | 3 | 2 |
| 259 | 0x52a195 | 0x52a198 | 1 | 2 |
| 260 | 0x52a19a | 0x52a19a | 1 | 1 |
| 261 | 0x52a174 | 0x52a193 | 1 | 1 |
| 262 | 0x52a1a8 | 0x52a1c2 | 3 | 2 |
| 263 | 0x52a1c8 | 0x52a1e2 | 1 | 2 |
| 264 | 0x52a1e8 | 0x52a1ec | 1 | 2 |
| 265 | 0x52a1ee | 0x52a1f1 | 1 | 1 |
| 266 | 0x52a1f6 | 0x52a205 | 1 | 2 |
| 267 | 0x52a20b | 0x52a220 | 1 | 1 |
| 268 | 0x52a226 | 0x52a22b | 2 | 2 |
| 269 | 0x52a22d | 0x52a242 | 1 | 2 |
| 270 | 0x52a244 | 0x52a253 | 1 | 2 |
| 271 | 0x52a255 | 0x52a25d | 1 | 2 |
| 272 | 0x52a25f | 0x52a25f | 1 | 1 |
| 273 | 0x52a262 | 0x52a267 | 2 | 2 |
| 274 | 0x52a26e | 0x52a26e | 1 | 1 |
| 275 | 0x52a269 | 0x52a26c | 1 | 1 |
| 276 | 0x52a271 | 0x52a292 | 2 | 2 |
| 277 | 0x52a4e3 | 0x52a4f9 | 1 | 1 |
| 278 | 0x52a298 | 0x52a2a4 | 4 | 2 |
| 279 | 0x52a2aa | 0x52a2b4 | 2 | 1 |
| 280 | 0x52a2bc | 0x52a2bc | 2 | 1 |
| 281 | 0x52a2c7 | 0x52a2cb | 4 | 2 |
| 282 | 0x52a2d1 | 0x52a2d5 | 1 | 2 |
| 283 | 0x52a2d7 | 0x52a2db | 1 | 2 |
| 284 | 0x52a2dd | 0x52a2e1 | 1 | 2 |
| 285 | 0x52a2e3 | 0x52a2e7 | 1 | 2 |
| 286 | 0x52a2e9 | 0x52a2ed | 1 | 2 |
| 287 | 0x52a2ef | 0x52a2f3 | 1 | 2 |
| 288 | 0x52a2f5 | 0x52a2f9 | 1 | 2 |
| 289 | 0x52a2fb | 0x52a2ff | 1 | 2 |
| 290 | 0x52a301 | 0x52a305 | 1 | 2 |
| 291 | 0x52a307 | 0x52a30b | 1 | 2 |
| 292 | 0x52a30d | 0x52a311 | 1 | 2 |
| 293 | 0x52a313 | 0x52a31a | 1 | 2 |
| 294 | 0x52a31c | 0x52a31e | 1 | 1 |
| 295 | 0x52a323 | 0x52a399 | 13 | 2 |
| 296 | 0x52a39b | 0x52a39c | 1 | 1 |
| 297 | 0x52a3a1 | 0x52a4a6 | 2 | 1 |
| 298 | 0x52a4aa | 0x52a4b1 | 2 | 2 |
| 299 | 0x52a4b3 | 0x52a4b3 | 1 | 1 |
| 300 | 0x52a4bc | 0x52a4c9 | 2 | 2 |
| 301 | 0x52a4cb | 0x52a4d2 | 1 | 2 |
| 302 | 0x52a4fe | 0x52a505 | 1 | 2 |
| 303 | 0x52a507 | 0x52a507 | 1 | 1 |
| 304 | 0x52a4d4 | 0x52a4db | 1 | 2 |
| 305 | 0x52a4dd | 0x52a4e1 | 1 | 1 |
| 306 | 0x52a50b | 0x52a519 | 5 | 2 |
| 307 | 0x52a51b | 0x52a530 | 1 | 2 |
| 308 | 0x52a532 | 0x52a532 | 1 | 1 |
| 309 | 0x52a536 | 0x52a53e | 3 | 2 |
| 310 | 0x52a540 | 0x52a549 | 1 | 2 |
| 311 | 0x52a54b | 0x52a557 | 1 | 2 |
| 312 | 0x52a559 | 0x52a562 | 1 | 2 |
| 313 | 0x52a564 | 0x52a567 | 1 | 2 |
| 314 | 0x52a569 | 0x52a57b | 2 | 2 |
| 315 | 0x52a58a | 0x52a58d | 1 | 2 |
| 316 | 0x52a59c | 0x52a59c | 5 | 1 |
| 317 | 0x52a58f | 0x52a59a | 1 | 1 |
| 318 | 0x52a57d | 0x52a588 | 1 | 1 |
| 319 | 0x52a5a3 | 0x52a5a7 | 3 | 2 |
| 320 | 0x52a5ad | 0x52a5b1 | 1 | 2 |
| 321 | 0x52a5b7 | 0x52a5bb | 1 | 2 |
| 322 | 0x52a5c1 | 0x52a5c5 | 1 | 2 |
| 323 | 0x52a5cb | 0x52a5cf | 1 | 2 |
| 324 | 0x52a5d5 | 0x52a5d9 | 1 | 2 |
| 325 | 0x52a5df | 0x52a5e3 | 1 | 2 |
| 326 | 0x52a5e9 | 0x52a5ed | 1 | 2 |
| 327 | 0x52a5f3 | 0x52a5f7 | 1 | 2 |
| 328 | 0x52a5f9 | 0x52a5fd | 1 | 2 |
| 329 | 0x52a5ff | 0x52a603 | 1 | 2 |
| 330 | 0x52a605 | 0x52a609 | 1 | 2 |
| 331 | 0x52a60b | 0x52a60f | 1 | 2 |
| 332 | 0x52a611 | 0x52a615 | 1 | 2 |
| 333 | 0x52a617 | 0x52a61b | 1 | 2 |
| 334 | 0x52a61d | 0x52a621 | 1 | 2 |
| 335 | 0x52a623 | 0x52a627 | 1 | 2 |
| 336 | 0x52a629 | 0x52a62d | 1 | 2 |
| 337 | 0x52a62f | 0x52a633 | 1 | 2 |
| 338 | 0x52a635 | 0x52a639 | 1 | 2 |
| 339 | 0x52a63b | 0x52a63f | 1 | 2 |
| 340 | 0x52a641 | 0x52a64e | 1 | 2 |
| 341 | 0x52a650 | 0x52a655 | 1 | 2 |
| 342 | 0x52a657 | 0x52a65c | 1 | 2 |
| 343 | 0x52a65e | 0x52a671 | 1 | 2 |
| 344 | 0x52a673 | 0x52a678 | 25 | 1 |
| 345 | 0x52a67d | 0x52a685 | 2 | 2 |
| 346 | 0x52a687 | 0x52a68b | 1 | 1 |
| 347 | 0x52a690 | 0x52a695 | 2 | 2 |
| 348 | 0x52a697 | 0x52a69c | 1 | 2 |
| 349 | 0x52a6a2 | 0x52a6a7 | 2 | 2 |
| 350 | 0x52a6ad | 0x52a6b2 | 1 | 2 |
| 351 | 0x52a73b | 0x52a740 | 2 | 2 |
| 352 | 0x52a742 | 0x52a744 | 1 | 2 |
| 353 | 0x52a746 | 0x52a746 | 1 | 1 |
| 354 | 0x52a74b | 0x52a750 | 3 | 1 |
| 355 | 0x52a6b8 | 0x52a6cc | 1 | 2 |
| 356 | 0x52a6d2 | 0x52a6db | 1 | 2 |
| 357 | 0x52a6ed | 0x52a6f7 | 1 | 2 |
| 358 | 0x52a707 | 0x52a70a | 1 | 2 |
| 359 | 0x52a71a | 0x52a71d | 1 | 2 |
| 360 | 0x52a72d | 0x52a739 | 1 | 1 |
| 361 | 0x52a71f | 0x52a72b | 1 | 1 |
| 362 | 0x52a70c | 0x52a718 | 1 | 1 |
| 363 | 0x52a6f9 | 0x52a705 | 1 | 1 |
| 364 | 0x52a6dd | 0x52a6eb | 1 | 1 |
| 365 | 0x52a757 | 0x52a75b | 8 | 2 |
| 366 | 0x52b215 | 0x52b220 | 1 | 2 |
| 367 | 0x52b222 | 0x52b226 | 1 | 2 |
| 368 | 0x52b22c | 0x52b230 | 2 | 2 |
| 369 | 0x52b251 | 0x52b25c | 1 | 2 |
| 370 | 0x52b25e | 0x52b262 | 1 | 2 |
| 371 | 0x52b264 | 0x52b268 | 1 | 2 |
| 372 | 0x52b26a | 0x52b26e | 1 | 2 |
| 373 | 0x52b270 | 0x52b283 | 4 | 2 |
| 374 | 0x52b285 | 0x52b28a | 1 | 2 |
| 375 | 0x52b28c | 0x52b292 | 1 | 1 |
| 376 | 0x52b294 | 0x52b2ad | 3 | 2 |
| 377 | 0x52b2af | 0x52b2c6 | 1 | 1 |
| 378 | 0x52b2cd | 0x52b2cd | 3 | 1 |
| 379 | 0x52b232 | 0x52b244 | 1 | 2 |
| 380 | 0x52b24a | 0x52b24c | 1 | 1 |
| 381 | 0x52b2d4 | 0x52b2d9 | 4 | 2 |
| 382 | 0x52b30a | 0x52b30e | 1 | 2 |
| 383 | 0x52b310 | 0x52b317 | 1 | 2 |
| 384 | 0x52b319 | 0x52b334 | 1 | 1 |
| 385 | 0x52b2db | 0x52b2df | 1 | 2 |
| 386 | 0x52b2e1 | 0x52b2e8 | 1 | 2 |
| 387 | 0x52b2ea | 0x52b301 | 1 | 1 |
| 388 | 0x52b339 | 0x52b33d | 3 | 2 |
| 389 | 0x52b33f | 0x52b347 | 1 | 2 |
| 390 | 0x52b349 | 0x52b34b | 3 | 2 |
| 391 | 0x52b351 | 0x52b35d | 2 | 2 |
| 392 | 0x52b35f | 0x52b363 | 1 | 2 |
| 393 | 0x52b379 | 0x52b37f | 2 | 2 |
| 394 | 0x52b39c | 0x52b3ad | 1 | 1 |
| 395 | 0x52b381 | 0x52b39a | 1 | 1 |
| 396 | 0x52b365 | 0x52b377 | 1 | 1 |
| 397 | 0x52b3b5 | 0x52b407 | 3 | 2 |
| 398 | 0x52b409 | 0x52b40a | 1 | 1 |
| 399 | 0x52b40f | 0x52b4f5 | 2 | 1 |
| 400 | 0x52a761 | 0x52a764 | 1 | 2 |
| 401 | 0x52a766 | 0x52a76a | 1 | 2 |
| 402 | 0x52a76c | 0x52a770 | 1 | 2 |
| 403 | 0x52a772 | 0x52a776 | 1 | 2 |
| 404 | 0x52a778 | 0x52a77c | 1 | 2 |
| 405 | 0x52a7a6 | 0x52a7b9 | 2 | 2 |
| 406 | 0x52a7bb | 0x52a7be | 1 | 2 |
| 407 | 0x52a7c0 | 0x52a7c3 | 1 | 2 |
| 408 | 0x52a7c5 | 0x52a7c5 | 6 | 1 |
| 409 | 0x52a77e | 0x52a782 | 1 | 2 |
| 410 | 0x52a7ca | 0x52a7ce | 3 | 2 |
| 411 | 0x52a7d0 | 0x52a7d4 | 1 | 2 |
| 412 | 0x52a7d6 | 0x52a7da | 1 | 2 |
| 413 | 0x52a7e0 | 0x52a7e8 | 3 | 2 |
| 414 | 0x52a7ee | 0x52a7f7 | 1 | 2 |
| 415 | 0x52a7fd | 0x52a818 | 1 | 2 |
| 416 | 0x52a81e | 0x52a834 | 1 | 2 |
| 417 | 0x52a83a | 0x52a83c | 1 | 2 |
| 418 | 0x52a842 | 0x52a850 | 1 | 2 |
| 419 | 0x52a88b | 0x52a88d | 1 | 1 |
| 420 | 0x52a852 | 0x52a85a | 1 | 2 |
| 421 | 0x52a85c | 0x52a85c | 1 | 1 |
| 422 | 0x52a85f | 0x52a864 | 2 | 2 |
| 423 | 0x52a86b | 0x52a86b | 1 | 1 |
| 424 | 0x52a866 | 0x52a869 | 1 | 1 |
| 425 | 0x52a86e | 0x52a889 | 2 | 1 |
| 426 | 0x52a892 | 0x52a8ad | 2 | 2 |
| 427 | 0x52a8b7 | 0x52a8cc | 1 | 2 |
| 428 | 0x52a8ce | 0x52a8ce | 1 | 1 |
| 429 | 0x52a8af | 0x52a8b5 | 1 | 1 |
| 430 | 0x52a8d4 | 0x52a8ef | 3 | 2 |
| 431 | 0x52a8f1 | 0x52a8f6 | 1 | 2 |
| 432 | 0x52a8fd | 0x52a8fd | 1 | 1 |
| 433 | 0x52a8f8 | 0x52a8fb | 1 | 1 |
| 434 | 0x52a900 | 0x52a935 | 2 | 2 |
| 435 | 0x52a937 | 0x52a937 | 2 | 1 |
| 436 | 0x52a93c | 0x52a943 | 2 | 2 |
| 437 | 0x52a945 | 0x52a94a | 1 | 1 |
| 438 | 0x52a94c | 0x52a953 | 3 | 1 |
| 439 | 0x52a958 | 0x52a95c | 4 | 2 |
| 440 | 0x52a976 | 0x52a97a | 1 | 2 |
| 441 | 0x52a97c | 0x52a98e | 1 | 1 |
| 442 | 0x52a95e | 0x52a974 | 1 | 1 |
| 443 | 0x52a992 | 0x52a992 | 2 | 2 |
| 444 | 0x52a784 | 0x52a796 | 1 | 2 |
| 445 | 0x52a79c | 0x52a7a1 | 1 | 1 |
| 446 | 0x52a994 | 0x52a9b1 | 6 | 2 |
| 447 | 0x52a9b3 | 0x52a9b7 | 1 | 2 |
| 448 | 0x52a9b9 | 0x52a9bd | 2 | 2 |
| 449 | 0x52a9bf | 0x52a9c3 | 1 | 2 |
| 450 | 0x52a9c5 | 0x52a9c5 | 3 | 1 |
| 451 | 0x52a9ca | 0x52a9ce | 3 | 2 |
| 452 | 0x52a9d6 | 0x52a9da | 1 | 2 |
| 453 | 0x52a9dc | 0x52a9dc | 1 | 1 |
| 454 | 0x52a9f6 | 0x52a9fa | 1 | 2 |
| 455 | 0x52a9fc | 0x52aa00 | 1 | 2 |
| 456 | 0x52aa02 | 0x52aa06 | 1 | 2 |
| 457 | 0x52aa08 | 0x52aa0c | 1 | 2 |
| 458 | 0x52aa0e | 0x52aa12 | 1 | 2 |
| 459 | 0x52aa14 | 0x52aa18 | 1 | 2 |
| 460 | 0x52aa1a | 0x52aa1e | 1 | 2 |
| 461 | 0x52aa20 | 0x52aa24 | 1 | 2 |
| 462 | 0x52aa26 | 0x52aa2a | 1 | 2 |
| 463 | 0x52aa2c | 0x52aa30 | 1 | 2 |
| 464 | 0x52aa32 | 0x52aa36 | 1 | 2 |
| 465 | 0x52aa38 | 0x52aa3c | 1 | 2 |
| 466 | 0x52aa3e | 0x52aa42 | 1 | 2 |
| 467 | 0x52aa44 | 0x52aa48 | 1 | 2 |
| 468 | 0x52aa4a | 0x52aa4e | 1 | 2 |
| 469 | 0x52aa50 | 0x52aa5f | 15 | 2 |
| 470 | 0x52aa65 | 0x52aa69 | 2 | 2 |
| 471 | 0x52aa6f | 0x52aa73 | 1 | 2 |
| 472 | 0x52aa79 | 0x52aa7d | 1 | 2 |
| 473 | 0x52aa7f | 0x52aa83 | 1 | 2 |
| 474 | 0x52aa85 | 0x52aa89 | 1 | 2 |
| 475 | 0x52aa8b | 0x52aa8f | 1 | 2 |
| 476 | 0x52aa91 | 0x52aa95 | 1 | 2 |
| 477 | 0x52aa97 | 0x52aa9b | 1 | 2 |
| 478 | 0x52aa9d | 0x52aaa3 | 1 | 2 |
| 479 | 0x52aaa5 | 0x52aaa9 | 1 | 2 |
| 480 | 0x52aaab | 0x52aaaf | 1 | 2 |
| 481 | 0x52aab1 | 0x52aab5 | 1 | 2 |
| 482 | 0x52aab7 | 0x52aabb | 1 | 2 |
| 483 | 0x52aabd | 0x52aac1 | 1 | 2 |
| 484 | 0x52aac3 | 0x52aac7 | 1 | 2 |
| 485 | 0x52aac9 | 0x52aacd | 1 | 2 |
| 486 | 0x52aacf | 0x52aad3 | 1 | 2 |
| 487 | 0x52aad9 | 0x52aae1 | 15 | 2 |
| 488 | 0x52aae7 | 0x52aaee | 1 | 1 |
| 489 | 0x52aaf3 | 0x52aaf7 | 1 | 2 |
| 490 | 0x52adb3 | 0x52adb7 | 1 | 2 |
| 491 | 0x52adb9 | 0x52adbd | 1 | 2 |
| 492 | 0x52adbf | 0x52adc3 | 1 | 2 |
| 493 | 0x52adc5 | 0x52adc9 | 1 | 2 |
| 494 | 0x52aafd | 0x52ab03 | 1 | 2 |
| 495 | 0x52ab09 | 0x52ab16 | 1 | 2 |
| 496 | 0x52ab1c | 0x52ab2c | 1 | 2 |
| 497 | 0x52abc5 | 0x52abc5 | 2 | 1 |
| 498 | 0x52ab32 | 0x52ab66 | 1 | 2 |
| 499 | 0x52ab70 | 0x52ab81 | 1 | 2 |
| 500 | 0x52ab83 | 0x52ab83 | 1 | 1 |
| 501 | 0x52ab68 | 0x52ab6e | 1 | 1 |
| 502 | 0x52ab89 | 0x52aba0 | 3 | 2 |
| 503 | 0x52aba2 | 0x52aba9 | 1 | 2 |
| 504 | 0x52abab | 0x52abab | 2 | 1 |
| 505 | 0x52abad | 0x52abbb | 2 | 2 |
| 506 | 0x52abbd | 0x52abc3 | 1 | 1 |
| 507 | 0x52abcc | 0x52abe4 | 4 | 2 |
| 508 | 0x52abe6 | 0x52abea | 1 | 2 |
| 509 | 0x52abec | 0x52abf0 | 1 | 2 |
| 510 | 0x52abf2 | 0x52abf6 | 1 | 2 |
| 511 | 0x52abf8 | 0x52abfc | 1 | 2 |
| 512 | 0x52abfe | 0x52ac02 | 1 | 2 |
| 513 | 0x52ac04 | 0x52ac08 | 1 | 2 |
| 514 | 0x52ac0a | 0x52ac0e | 1 | 2 |
| 515 | 0x52ac10 | 0x52ac14 | 1 | 2 |
| 516 | 0x52ac16 | 0x52ac1a | 1 | 2 |
| 517 | 0x52ac1c | 0x52ac20 | 1 | 2 |
| 518 | 0x52ac22 | 0x52ac26 | 1 | 2 |
| 519 | 0x52ac28 | 0x52ac2c | 1 | 2 |
| 520 | 0x52ac2e | 0x52ac32 | 1 | 2 |
| 521 | 0x52ac34 | 0x52ac38 | 1 | 2 |
| 522 | 0x52ac3a | 0x52ac3e | 1 | 2 |
| 523 | 0x52ac40 | 0x52ac44 | 1 | 2 |
| 524 | 0x52ac46 | 0x52ac4a | 1 | 2 |
| 525 | 0x52ac4c | 0x52ac50 | 1 | 2 |
| 526 | 0x52ac52 | 0x52ac54 | 1 | 2 |
| 527 | 0x52ac56 | 0x52ac5c | 1 | 2 |
| 528 | 0x52ac62 | 0x52ac67 | 21 | 2 |
| 529 | 0x52ac6d | 0x52ac71 | 1 | 2 |
| 530 | 0x52ac73 | 0x52ac77 | 1 | 2 |
| 531 | 0x52ac79 | 0x52ac7d | 1 | 2 |
| 532 | 0x52ac7f | 0x52ac83 | 1 | 2 |
| 533 | 0x52ac85 | 0x52ac89 | 1 | 2 |
| 534 | 0x52ac8b | 0x52ac8f | 1 | 2 |
| 535 | 0x52ac91 | 0x52ac95 | 1 | 2 |
| 536 | 0x52ac97 | 0x52ac9b | 1 | 2 |
| 537 | 0x52ac9d | 0x52aca1 | 1 | 2 |
| 538 | 0x52aca3 | 0x52aca7 | 1 | 2 |
| 539 | 0x52aca9 | 0x52acad | 1 | 2 |
| 540 | 0x52acaf | 0x52acb3 | 1 | 2 |
| 541 | 0x52acb5 | 0x52acb9 | 1 | 2 |
| 542 | 0x52acbb | 0x52ace9 | 13 | 1 |
| 543 | 0x52acef | 0x52ad0c | 2 | 2 |
| 544 | 0x52ad98 | 0x52adb1 | 1 | 1 |
| 545 | 0x52ad12 | 0x52ad21 | 1 | 2 |
| 546 | 0x52ad28 | 0x52ad28 | 1 | 1 |
| 547 | 0x52ad23 | 0x52ad26 | 1 | 1 |
| 548 | 0x52ad2b | 0x52ad76 | 2 | 1 |
| 549 | 0x52ad7b | 0x52ad96 | 2 | 1 |
| 550 | 0x52a9d0 | 0x52a9d4 | 1 | 1 |
| 551 | 0x52a9e0 | 0x52a9e0 | 2 | 2 |
| 552 | 0x52a9e2 | 0x52a9e6 | 1 | 2 |
| 553 | 0x52a9ec | 0x52a9f1 | 2 | 1 |
| 554 | 0x52adcb | 0x52adcb | 3 | 1 |
| 555 | 0x52adcf | 0x52adcf | 2 | 2 |
| 556 | 0x52add1 | 0x52add1 | 6 | 1 |
| 557 | 0x52add6 | 0x52adee | 8 | 2 |
| 558 | 0x52adf0 | 0x52adf8 | 1 | 2 |
| 559 | 0x52adfa | 0x52adfa | 1 | 1 |
| 560 | 0x52adff | 0x52ae04 | 3 | 2 |
| 561 | 0x52ae0a | 0x52ae12 | 1 | 2 |
| 562 | 0x52ae14 | 0x52ae19 | 1 | 2 |
| 563 | 0x52ae1b | 0x52ae1d | 1 | 2 |
| 564 | 0x52ae1f | 0x52ae21 | 1 | 2 |
| 565 | 0x52ae23 | 0x52ae32 | 3 | 2 |
| 566 | 0x52ae34 | 0x52ae3a | 1 | 2 |
| 567 | 0x52ae3c | 0x52ae3f | 1 | 2 |
| 568 | 0x52ae41 | 0x52ae41 | 1 | 1 |
| 569 | 0x52ae46 | 0x52ae4e | 6 | 2 |
| 570 | 0x52ae50 | 0x52ae55 | 1 | 2 |
| 571 | 0x52ae5c | 0x52ae5c | 1 | 1 |
| 572 | 0x52ae57 | 0x52ae5a | 1 | 1 |
| 573 | 0x52ae5f | 0x52ae7e | 2 | 2 |
| 574 | 0x52ae85 | 0x52ae85 | 1 | 1 |
| 575 | 0x52ae80 | 0x52ae83 | 1 | 1 |
| 576 | 0x52ae88 | 0x52aec1 | 2 | 2 |
| 577 | 0x52aec3 | 0x52aec3 | 1 | 1 |
| 578 | 0x52aec8 | 0x52aecb | 4 | 2 |
| 579 | 0x52aecd | 0x52aed6 | 1 | 2 |
| 580 | 0x52af23 | 0x52af25 | 1 | 2 |
| 581 | 0x52b0f8 | 0x52b0fd | 1 | 2 |
| 582 | 0x52b103 | 0x52b10b | 1 | 1 |
| 583 | 0x52aed8 | 0x52aeda | 1 | 2 |
| 584 | 0x52af2b | 0x52af2d | 2 | 2 |
| 585 | 0x52af2f | 0x52af34 | 1 | 2 |
| 586 | 0x52af36 | 0x52af3a | 2 | 2 |
| 587 | 0x52af3c | 0x52af40 | 1 | 2 |
| 588 | 0x52af42 | 0x52af46 | 1 | 2 |
| 589 | 0x52af48 | 0x52af4c | 1 | 2 |
| 590 | 0x52af4e | 0x52af52 | 1 | 2 |
| 591 | 0x52af54 | 0x52af58 | 1 | 2 |
| 592 | 0x52af5a | 0x52af5e | 1 | 2 |
| 593 | 0x52af60 | 0x52af64 | 1 | 2 |
| 594 | 0x52af66 | 0x52af6a | 1 | 2 |
| 595 | 0x52af6c | 0x52af70 | 1 | 2 |
| 596 | 0x52af72 | 0x52af79 | 1 | 2 |
| 597 | 0x52af7b | 0x52af82 | 1 | 1 |
| 598 | 0x52af89 | 0x52afe0 | 13 | 2 |
| 599 | 0x52afe2 | 0x52afe3 | 1 | 1 |
| 600 | 0x52afe8 | 0x52b0f3 | 2 | 1 |
| 601 | 0x52aedc | 0x52aee1 | 2 | 2 |
| 602 | 0x52aee7 | 0x52aeea | 1 | 2 |
| 603 | 0x52b1d1 | 0x52b1d5 | 2 | 2 |
| 604 | 0x52b1db | 0x52b1e7 | 1 | 2 |
| 605 | 0x52b1ed | 0x52b1ef | 1 | 2 |
| 606 | 0x52b1f5 | 0x52b1fb | 1 | 2 |
| 607 | 0x52b207 | 0x52b210 | 1 | 1 |
| 608 | 0x52b1fd | 0x52b202 | 1 | 1 |
| 609 | 0x52aef0 | 0x52aef5 | 1 | 2 |
| 610 | 0x52aefb | 0x52af00 | 1 | 2 |
| 611 | 0x52af06 | 0x52af15 | 1 | 2 |
| 612 | 0x52b110 | 0x52b110 | 1 | 1 |
| 613 | 0x52af1b | 0x52af1e | 1 | 1 |
| 614 | 0x52b113 | 0x52b12e | 2 | 2 |
| 615 | 0x52b135 | 0x52b135 | 1 | 1 |
| 616 | 0x52b130 | 0x52b133 | 1 | 1 |
| 617 | 0x52b138 | 0x52b154 | 2 | 2 |
| 618 | 0x52b15b | 0x52b15b | 1 | 1 |
| 619 | 0x52b156 | 0x52b159 | 1 | 1 |
| 620 | 0x52b15e | 0x52b173 | 2 | 2 |
| 621 | 0x52b175 | 0x52b17c | 1 | 2 |
| 622 | 0x52b17e | 0x52b192 | 1 | 2 |
| 623 | 0x52b1ad | 0x52b1af | 3 | 1 |
| 624 | 0x52b194 | 0x52b19f | 1 | 2 |
| 625 | 0x52b1a1 | 0x52b1a5 | 1 | 2 |
| 626 | 0x52b1a7 | 0x52b1ab | 2 | 1 |
| 627 | 0x52b1b6 | 0x52b1ba | 5 | 2 |
| 628 | 0x52b1c0 | 0x52b1cc | 1 | 1 |
| 629 | 0x52b4fb | 0x52b500 | 14 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_4c` | local | 31 |
| `bVar23` | local | 15 |
| `bVar24` | local | 22 |
| `bVar4` | local | 3 |
| `bVar5` | local | 31 |
| `bVar7` | local | 1 |
| `cVar3` | local | 1 |
| `cVar6` | local | 22 |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `extraout_var_01` | local | 1 |
| `extraout_var_02` | local | 1 |
| `extraout_var_03` | local | 1 |
| `extraout_var_04` | local | 1 |
| `extraout_var_05` | local | 1 |
| `extraout_var_06` | local | 1 |
| `extraout_var_07` | local | 1 |
| `extraout_var_08` | local | 1 |
| `extraout_var_09` | local | 1 |
| `extraout_var_10` | local | 1 |
| `extraout_var_11` | local | 1 |
| `fStack_6c` | local | 43 |
| `fStack_70` | local | 43 |
| `fStack_74` | local | 43 |
| `fStack_88` | local | 176 |
| `fStack_8c` | local | 45 |
| `fStack_90` | local | 47 |
| `fStack_94` | local | 45 |
| `fStack_a8` | local | 128 |
| `fStack_ac` | local | 127 |
| `fStack_b0` | local | 127 |
| `fVar2` | local | 31 |
| `fVar25` | local | 20 |
| `iStack_30` | local | 168 |
| `iStack_50` | local | 31 |
| `iStack_54` | local | 41 |
| `iStack_64` | local | 41 |
| `iStack_68` | local | 129 |
| `iStack_78` | local | 134 |
| `iStack_a4` | local | 174 |
| `iVar11` | local | 3 |
| `iVar13` | local | 7 |
| `iVar16` | local | 3 |
| `iVar17` | local | 25 |
| `iVar22` | local | 12 |
| `iVar9` | local | 81 |
| `in_ECX` | local | 1 |
| `pfVar14` | local | 17 |
| `pfVar15` | local | 4 |
| `piVar27` | local | 3 |
| `puVar1` | local | 3 |
| `puVar10` | local | 15 |
| `sVar18` | local | 3 |
| `sVar8` | local | 16 |
| `uStack_7c` | local | 44 |
| `uVar12` | local | 11 |
| `uVar19` | local | 27 |
| `uVar20` | local | 8 |
| `uVar21` | local | 14 |
| `uVar26` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72dd20, 8) |
| global_write | addr: (unique, 0x1000111c, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x50b930, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10001150, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5404a0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5404f0, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00527fa0["FUN_00527fa0"]
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_00527fa0
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00527fa0 -->|"call"| FUN_00571b70_callee
    FUN_0072dd20_callee["FUN_0072dd20"]
    FUN_00527fa0 -->|"call"| FUN_0072dd20_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00527fa0 -->|"call"| FUN_0053fb70_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00527fa0 -->|"call"| FUN_0056e210_callee
    FUN_0050b930_callee["FUN_0050b930"]
    FUN_00527fa0 -->|"call"| FUN_0050b930_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00527fa0 -->|"call"| FUN_0053fb70_callee
    FUN_005404a0_callee["FUN_005404a0"]
    FUN_00527fa0 -->|"call"| FUN_005404a0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00527fa0 -->|"call"| FUN_0053fb70_callee
    FUN_005404f0_callee["FUN_005404f0"]
    FUN_00527fa0 -->|"call"| FUN_005404f0_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_00527fa0 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00527fa0 -->|"call"| FUN_0053fb70_callee
    FUN_005404a0_callee["FUN_005404a0"]
    FUN_00527fa0 -->|"call"| FUN_005404a0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00527fa0 -->|"call"| FUN_0053fb70_callee
    FUN_005404a0_callee["FUN_005404a0"]
    FUN_00527fa0 -->|"call"| FUN_005404a0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00527fa0 -->|"call"| FUN_0053fb70_callee
    FUN_005404a0_callee["FUN_005404a0"]
    FUN_00527fa0 -->|"call"| FUN_005404a0_callee
    FUN_0072dd30_callee["FUN_0072dd30"]
    FUN_00527fa0 -->|"call"| FUN_0072dd30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b730` | `—` | `0x52b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x528028` | No | No |  |
| `FUN_0072dd20` | `—` | `0x72dd20` | `0x528068` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52807d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52808b` | No | No |  |
| `FUN_0050b930` | `—` | `0x50b930` | `0x528105` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528162` | No | No |  |
| `FUN_005404a0` | `—` | `0x5404a0` | `0x52816c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528177` | No | No |  |
| `FUN_005404f0` | `—` | `0x5404f0` | `0x528181` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x5281c3` | No | Yes | FUN_0156cf30 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5281d2` | No | No |  |
| `FUN_005404a0` | `—` | `0x5404a0` | `0x5281dc` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528221` | No | No |  |
| `FUN_005404a0` | `—` | `0x5404a0` | `0x52822b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528249` | No | No |  |
| `FUN_005404a0` | `—` | `0x5404a0` | `0x528253` | No | No |  |
| `FUN_0072dd30` | `—` | `0x72dd30` | `0x5282a9` | No | No |  |
| `FUN_0072dad0` | `—` | `0x72dad0` | `0x5282b2` | No | No |  |
| `FUN_00449ba0` | `—` | `0x449ba0` | `0x52830c` | No | No |  |
| `FUN_00449ff0` | `—` | `0x449ff0` | `0x52838a` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5284d2` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5284e6` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5285bf` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5285cb` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5285f6` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x528620` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x52862f` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x52866e` | No | No |  |
| `FUN_00401b3b` | `—` | `0x401b3b` | `0x528697` | No | No |  |
| `thunk_FUN_01565080` | `—` | `0x448650` | `0x528a6e` | No | Yes | FUN_01565080 |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x528ad9` | No | No |  |
| `FUN_0050af00` | `—` | `0x50af00` | `0x528ae1` | No | No |  |
| `FUN_00509ae0` | `—` | `0x509ae0` | `0x528d04` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528d1b` | No | No |  |
| `FUN_005404a0` | `—` | `0x5404a0` | `0x528d25` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528d30` | No | No |  |
| `FUN_005404f0` | `—` | `0x5404f0` | `0x528d3a` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x528d6f` | No | Yes | FUN_0156cf30 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528d7a` | No | No |  |
| `FUN_005404a0` | `—` | `0x5404a0` | `0x528d84` | No | No |  |
| `FUN_0050a850` | `—` | `0x50a850` | `0x528e04` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x528e13` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x528e26` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528e30` | No | No |  |
| `FUN_00540e80` | `—` | `0x540e80` | `0x528e3a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528e46` | No | No |  |
| `FUN_00540f80` | `—` | `0x540f80` | `0x528e50` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528e62` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x528e6c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528e7c` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x528e86` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528e96` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528eab` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528ebc` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528ecd` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528ede` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x528f16` | No | No |  |
| `FUN_005406b0` | `—` | `0x5406b0` | `0x528f20` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x528f33` | No | No |  |
| `thunk_FUN_004012d0` | `—` | `0x5e3960` | `0x528f3d` | No | Yes | FUN_004012d0 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x528f48` | No | No |  |

---

[Next part →](method_2.md)