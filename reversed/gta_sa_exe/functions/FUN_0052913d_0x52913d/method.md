# Function: `FUN_0052913d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52913d` |
| **Signature** | `undefined FUN_0052913d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 566 | **Edges:** 953

```mermaid
flowchart TD
    BB0["Block 0\n0x52913d\n0x52916a"]
    BB1["Block 1\n0x52916c\n0x529179"]
    BB2["Block 2\n0x52917b\n0x52917b"]
    BB3["Block 3\n0x529180\n0x52918b"]
    BB4["Block 4\n0x529192\n0x529192"]
    BB5["Block 5\n0x52918d\n0x529190"]
    BB6["Block 6\n0x529195\n0x5291b4"]
    BB7["Block 7\n0x5291b6\n0x5291bc"]
    BB8["Block 8\n0x5291d6\n0x5291db"]
    BB9["Block 9\n0x5291e1\n0x5291e5"]
    BB10["Block 10\n0x5291eb\n0x5291f3"]
    BB11["Block 11\n0x529209\n0x529228"]
    BB12["Block 12\n0x529274\n0x52927a"]
    BB13["Block 13\n0x529280\n0x529290"]
    BB14["Block 14\n0x529297\n0x529297"]
    BB15["Block 15\n0x529292\n0x529295"]
    BB16["Block 16\n0x52929a\n0x5292a5"]
    BB17["Block 17\n0x5292be\n0x5292d0"]
    BB18["Block 18\n0x5292a7\n0x5292b9"]
    BB19["Block 19\n0x52922a\n0x529237"]
    BB20["Block 20\n0x529239\n0x529239"]
    BB21["Block 21\n0x52923c\n0x529244"]
    BB22["Block 22\n0x52925d\n0x52926f"]
    BB23["Block 23\n0x529246\n0x529258"]
    BB24["Block 24\n0x5291f5\n0x5291fb"]
    BB25["Block 25\n0x529201\n0x529305"]
    BB26["Block 26\n0x52930b\n0x529372"]
    BB27["Block 27\n0x529374\n0x529374"]
    BB28["Block 28\n0x529376\n0x529388"]
    BB29["Block 29\n0x52938a\n0x52938a"]
    BB30["Block 30\n0x52938c\n0x529398"]
    BB31["Block 31\n0x52939a\n0x52939a"]
    BB32["Block 32\n0x52939c\n0x5293a8"]
    BB33["Block 33\n0x5293aa\n0x5293aa"]
    BB34["Block 34\n0x5293ac\n0x5293b6"]
    BB35["Block 35\n0x5293e8\n0x5293f3"]
    BB36["Block 36\n0x5293f5\n0x5293f5"]
    BB37["Block 37\n0x5293f7\n0x5293fa"]
    BB38["Block 38\n0x5293fc\n0x5293fc"]
    BB39["Block 39\n0x5293fe\n0x529400"]
    BB40["Block 40\n0x5293b8\n0x5293c3"]
    BB41["Block 41\n0x5293c5\n0x5293cd"]
    BB42["Block 42\n0x5293d3\n0x5293dc"]
    BB43["Block 43\n0x5293de\n0x5293de"]
    BB44["Block 44\n0x5293e0\n0x5293e6"]
    BB45["Block 45\n0x529404\n0x529416"]
    BB46["Block 46\n0x529418\n0x529418"]
    BB47["Block 47\n0x52941b\n0x529449"]
    BB48["Block 48\n0x529450\n0x529450"]
    BB49["Block 49\n0x52944b\n0x52944e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB24
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB40
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB45
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 516 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52913d | 0x52916a | 0 | 2 |
| 1 | 0x52916c | 0x529179 | 1 | 2 |
| 2 | 0x52917b | 0x52917b | 1 | 1 |
| 3 | 0x529180 | 0x52918b | 3 | 2 |
| 4 | 0x529192 | 0x529192 | 1 | 1 |
| 5 | 0x52918d | 0x529190 | 1 | 1 |
| 6 | 0x529195 | 0x5291b4 | 2 | 2 |
| 7 | 0x5291b6 | 0x5291bc | 1 | 2 |
| 8 | 0x5291d6 | 0x5291db | 2 | 2 |
| 9 | 0x5291e1 | 0x5291e5 | 1 | 2 |
| 10 | 0x5291eb | 0x5291f3 | 1 | 2 |
| 11 | 0x529209 | 0x529228 | 1 | 2 |
| 12 | 0x529274 | 0x52927a | 1 | 2 |
| 13 | 0x529280 | 0x529290 | 1 | 2 |
| 14 | 0x529297 | 0x529297 | 1 | 1 |
| 15 | 0x529292 | 0x529295 | 1 | 1 |
| 16 | 0x52929a | 0x5292a5 | 2 | 2 |
| 17 | 0x5292be | 0x5292d0 | 1 | 1 |
| 18 | 0x5292a7 | 0x5292b9 | 1 | 1 |
| 19 | 0x52922a | 0x529237 | 1 | 2 |
| 20 | 0x529239 | 0x529239 | 1 | 1 |
| 21 | 0x52923c | 0x529244 | 2 | 2 |
| 22 | 0x52925d | 0x52926f | 1 | 1 |
| 23 | 0x529246 | 0x529258 | 1 | 1 |
| 24 | 0x5291f5 | 0x5291fb | 1 | 2 |
| 25 | 0x529201 | 0x529305 | 1 | 2 |
| 26 | 0x52930b | 0x529372 | 1 | 2 |
| 27 | 0x529374 | 0x529374 | 1 | 1 |
| 28 | 0x529376 | 0x529388 | 2 | 2 |
| 29 | 0x52938a | 0x52938a | 1 | 1 |
| 30 | 0x52938c | 0x529398 | 2 | 2 |
| 31 | 0x52939a | 0x52939a | 1 | 1 |
| 32 | 0x52939c | 0x5293a8 | 2 | 2 |
| 33 | 0x5293aa | 0x5293aa | 1 | 1 |
| 34 | 0x5293ac | 0x5293b6 | 2 | 2 |
| 35 | 0x5293e8 | 0x5293f3 | 1 | 2 |
| 36 | 0x5293f5 | 0x5293f5 | 1 | 1 |
| 37 | 0x5293f7 | 0x5293fa | 2 | 2 |
| 38 | 0x5293fc | 0x5293fc | 1 | 1 |
| 39 | 0x5293fe | 0x529400 | 2 | 1 |
| 40 | 0x5293b8 | 0x5293c3 | 1 | 2 |
| 41 | 0x5293c5 | 0x5293cd | 1 | 1 |
| 42 | 0x5293d3 | 0x5293dc | 2 | 2 |
| 43 | 0x5293de | 0x5293de | 1 | 1 |
| 44 | 0x5293e0 | 0x5293e6 | 2 | 1 |
| 45 | 0x529404 | 0x529416 | 2 | 2 |
| 46 | 0x529418 | 0x529418 | 1 | 1 |
| 47 | 0x52941b | 0x529449 | 2 | 2 |
| 48 | 0x529450 | 0x529450 | 1 | 1 |
| 49 | 0x52944b | 0x52944e | 1 | 1 |
| 50 | 0x529453 | 0x529471 | 2 | 2 |
| 51 | 0x529473 | 0x529481 | 1 | 2 |
| 52 | 0x529483 | 0x529483 | 1 | 1 |
| 53 | 0x529486 | 0x5294c1 | 2 | 2 |
| 54 | 0x5294c8 | 0x5294c8 | 1 | 1 |
| 55 | 0x5294c3 | 0x5294c6 | 1 | 1 |
| 56 | 0x5294cb | 0x5294e9 | 2 | 2 |
| 57 | 0x5294eb | 0x5294ff | 2 | 1 |
| 58 | 0x529507 | 0x529513 | 8 | 2 |
| 59 | 0x529557 | 0x529561 | 1 | 2 |
| 60 | 0x529563 | 0x52956e | 1 | 2 |
| 61 | 0x529575 | 0x529575 | 1 | 1 |
| 62 | 0x529570 | 0x529573 | 1 | 1 |
| 63 | 0x529578 | 0x52957d | 2 | 2 |
| 64 | 0x529584 | 0x529584 | 1 | 1 |
| 65 | 0x52957f | 0x529582 | 1 | 1 |
| 66 | 0x529587 | 0x5295ae | 2 | 1 |
| 67 | 0x529515 | 0x529555 | 1 | 1 |
| 68 | 0x5295b2 | 0x5295b5 | 3 | 2 |
| 69 | 0x5295b7 | 0x5295d3 | 1 | 1 |
| 70 | 0x5295f1 | 0x529622 | 2 | 2 |
| 71 | 0x529629 | 0x529629 | 1 | 1 |
| 72 | 0x529624 | 0x529627 | 1 | 1 |
| 73 | 0x52962c | 0x529665 | 2 | 2 |
| 74 | 0x529667 | 0x529674 | 1 | 1 |
| 75 | 0x529678 | 0x529686 | 2 | 2 |
| 76 | 0x529817 | 0x529839 | 1 | 1 |
| 77 | 0x52968c | 0x529694 | 1 | 2 |
| 78 | 0x52969a | 0x5296a0 | 1 | 2 |
| 79 | 0x5297d4 | 0x529815 | 2 | 1 |
| 80 | 0x5296a6 | 0x5296b1 | 1 | 2 |
| 81 | 0x5297b5 | 0x5297d2 | 1 | 1 |
| 82 | 0x52983d | 0x529854 | 2 | 1 |
| 83 | 0x5296b7 | 0x5296cb | 1 | 2 |
| 84 | 0x5296cd | 0x5296cd | 1 | 1 |
| 85 | 0x5296cf | 0x5296e7 | 2 | 2 |
| 86 | 0x5296e9 | 0x5296e9 | 1 | 1 |
| 87 | 0x5296eb | 0x529701 | 2 | 2 |
| 88 | 0x529703 | 0x529703 | 1 | 1 |
| 89 | 0x529705 | 0x529711 | 2 | 2 |
| 90 | 0x529713 | 0x529713 | 1 | 1 |
| 91 | 0x529715 | 0x52971f | 2 | 2 |
| 92 | 0x52974d | 0x529753 | 1 | 2 |
| 93 | 0x529755 | 0x529755 | 1 | 1 |
| 94 | 0x529757 | 0x52975a | 2 | 2 |
| 95 | 0x52975c | 0x52975c | 1 | 1 |
| 96 | 0x52975e | 0x529760 | 2 | 1 |
| 97 | 0x529721 | 0x529727 | 1 | 2 |
| 98 | 0x529729 | 0x529731 | 1 | 1 |
| 99 | 0x529737 | 0x529741 | 2 | 2 |
| 100 | 0x529743 | 0x529743 | 1 | 1 |
| 101 | 0x529745 | 0x52974b | 2 | 1 |
| 102 | 0x529764 | 0x5297b0 | 2 | 1 |
| 103 | 0x529858 | 0x529864 | 3 | 2 |
| 104 | 0x529866 | 0x52986c | 1 | 2 |
| 105 | 0x5298d1 | 0x5298db | 2 | 1 |
| 106 | 0x52986e | 0x529895 | 1 | 2 |
| 107 | 0x52989c | 0x52989c | 1 | 1 |
| 108 | 0x529897 | 0x52989a | 1 | 1 |
| 109 | 0x52989f | 0x5298b8 | 2 | 2 |
| 110 | 0x5298ba | 0x5298c6 | 1 | 2 |
| 111 | 0x5298c8 | 0x5298cf | 1 | 1 |
| 112 | 0x5298df | 0x529908 | 4 | 1 |
| 113 | 0x52990c | 0x529944 | 2 | 2 |
| 114 | 0x52994a | 0x52995f | 1 | 2 |
| 115 | 0x529961 | 0x52996c | 1 | 2 |
| 116 | 0x529973 | 0x529973 | 1 | 1 |
| 117 | 0x52996e | 0x529971 | 1 | 1 |
| 118 | 0x529976 | 0x52999f | 2 | 1 |
| 119 | 0x5299a3 | 0x5299a9 | 2 | 2 |
| 120 | 0x5299ab | 0x5299b6 | 1 | 2 |
| 121 | 0x5299bd | 0x5299bd | 1 | 1 |
| 122 | 0x5299b8 | 0x5299bb | 1 | 1 |
| 123 | 0x5299c0 | 0x5299ed | 2 | 1 |
| 124 | 0x5299f1 | 0x5299f7 | 2 | 2 |
| 125 | 0x529a91 | 0x529a93 | 1 | 2 |
| 126 | 0x529aaf | 0x529b21 | 1 | 1 |
| 127 | 0x529a95 | 0x529aad | 1 | 1 |
| 128 | 0x5299fd | 0x5299ff | 1 | 2 |
| 129 | 0x529a74 | 0x529a8c | 1 | 1 |
| 130 | 0x529a01 | 0x529a6f | 1 | 1 |
| 131 | 0x529b26 | 0x529b9a | 4 | 1 |
| 132 | 0x529b9e | 0x529ba5 | 4 | 2 |
| 133 | 0x529ba7 | 0x529bad | 1 | 2 |
| 134 | 0x529baf | 0x529bb3 | 2 | 2 |
| 135 | 0x529bb5 | 0x529bb9 | 1 | 2 |
| 136 | 0x529bdc | 0x529be1 | 3 | 2 |
| 137 | 0x529be3 | 0x529be7 | 1 | 1 |
| 138 | 0x529beb | 0x529beb | 2 | 1 |
| 139 | 0x529bbb | 0x529bc3 | 1 | 2 |
| 140 | 0x529bc5 | 0x529bcb | 1 | 2 |
| 141 | 0x529bcd | 0x529bda | 2 | 1 |
| 142 | 0x5291be | 0x5291c3 | 1 | 2 |
| 143 | 0x5291c5 | 0x5291c9 | 1 | 1 |
| 144 | 0x5291cd | 0x5291d1 | 2 | 1 |
| 145 | 0x529bf4 | 0x529c07 | 4 | 2 |
| 146 | 0x529c09 | 0x529c13 | 1 | 2 |
| 147 | 0x529c15 | 0x529c19 | 1 | 2 |
| 148 | 0x529c1b | 0x529c1f | 1 | 2 |
| 149 | 0x529c21 | 0x529c25 | 1 | 2 |
| 150 | 0x529c27 | 0x529c2b | 1 | 2 |
| 151 | 0x529c2d | 0x529c3f | 1 | 2 |
| 152 | 0x529c41 | 0x529c43 | 2 | 1 |
| 153 | 0x529c48 | 0x529c52 | 7 | 2 |
| 154 | 0x529c54 | 0x529c5b | 1 | 1 |
| 155 | 0x529c64 | 0x529c6e | 2 | 2 |
| 156 | 0x529c74 | 0x529c7a | 1 | 2 |
| 157 | 0x529c80 | 0x529c84 | 1 | 2 |
| 158 | 0x529c8a | 0x529c8e | 1 | 2 |
| 159 | 0x529c94 | 0x529c98 | 1 | 2 |
| 160 | 0x529c9e | 0x529ca2 | 1 | 2 |
| 161 | 0x529ca8 | 0x529cac | 1 | 2 |
| 162 | 0x529cb2 | 0x529cb6 | 1 | 2 |
| 163 | 0x529cbc | 0x529cd6 | 1 | 2 |
| 164 | 0x52a086 | 0x52a0a0 | 7 | 2 |
| 165 | 0x52a0a2 | 0x52a0a6 | 1 | 2 |
| 166 | 0x52a0a8 | 0x52a0c0 | 1 | 2 |
| 167 | 0x52a0c2 | 0x52a0cd | 1 | 1 |
| 168 | 0x529cdc | 0x529ce0 | 1 | 2 |
| 169 | 0x529ce6 | 0x529cf5 | 1 | 2 |
| 170 | 0x529cfc | 0x529cfc | 1 | 1 |
| 171 | 0x529cf7 | 0x529cfa | 1 | 1 |
| 172 | 0x529cff | 0x529d59 | 2 | 2 |
| 173 | 0x529d5b | 0x529d71 | 1 | 2 |
| 174 | 0x529d77 | 0x529d89 | 2 | 2 |
| 175 | 0x529d8b | 0x529da4 | 1 | 2 |
| 176 | 0x529da6 | 0x529dbf | 1 | 2 |
| 177 | 0x529dc1 | 0x529dda | 1 | 2 |
| 178 | 0x529ddc | 0x529de7 | 2 | 1 |
| 179 | 0x529deb | 0x529e47 | 4 | 2 |
| 180 | 0x529e4d | 0x529e53 | 1 | 2 |
| 181 | 0x529e59 | 0x529e6b | 1 | 2 |
| 182 | 0x529e6d | 0x529e72 | 1 | 2 |
| 183 | 0x529e74 | 0x529e87 | 1 | 2 |
| 184 | 0x529e89 | 0x529ea0 | 2 | 2 |
| 185 | 0x529ea2 | 0x529ebb | 1 | 2 |
| 186 | 0x529ebd | 0x529ec3 | 1 | 1 |
| 187 | 0x529ec9 | 0x529ed6 | 3 | 2 |
| 188 | 0x529ef0 | 0x529ef4 | 4 | 2 |
| 189 | 0x52a07a | 0x52a081 | 2 | 1 |
| 190 | 0x529ed8 | 0x529ee7 | 1 | 1 |
| 191 | 0x529efa | 0x529f01 | 2 | 2 |
| 192 | 0x529f07 | 0x529f1a | 1 | 2 |
| 193 | 0x529f21 | 0x529f21 | 1 | 1 |
| 194 | 0x529f1c | 0x529f1f | 1 | 1 |
| 195 | 0x529f24 | 0x529f6f | 2 | 2 |
| 196 | 0x529f76 | 0x529f76 | 1 | 1 |
| 197 | 0x529f71 | 0x529f74 | 1 | 1 |
| 198 | 0x529f79 | 0x529faa | 2 | 2 |
| 199 | 0x529fcf | 0x529fec | 1 | 1 |
| 200 | 0x529fac | 0x529fcd | 1 | 1 |
| 201 | 0x529fed | 0x529ff4 | 2 | 1 |
| 202 | 0x52a002 | 0x52a007 | 11 | 2 |
| 203 | 0x52a00d | 0x52a00d | 1 | 0 |
| 204 | 0x52a0f8 | 0x52a11a | 1 | 2 |
| 205 | 0x52a125 | 0x52a12d | 1 | 2 |
| 206 | 0x52a12f | 0x52a134 | 1 | 1 |
| 207 | 0x52a11c | 0x52a123 | 1 | 1 |
| 208 | 0x52a13b | 0x52a142 | 3 | 2 |
| 209 | 0x52a144 | 0x52a147 | 1 | 2 |
| 210 | 0x52a168 | 0x52a168 | 2 | 1 |
| 211 | 0x52a149 | 0x52a151 | 1 | 2 |
| 212 | 0x52a153 | 0x52a162 | 1 | 2 |
| 213 | 0x52a164 | 0x52a166 | 2 | 1 |
| 214 | 0x52a16a | 0x52a172 | 3 | 2 |
| 215 | 0x52a195 | 0x52a198 | 1 | 2 |
| 216 | 0x52a19a | 0x52a19a | 1 | 1 |
| 217 | 0x52a174 | 0x52a193 | 1 | 1 |
| 218 | 0x52a1a8 | 0x52a1c2 | 3 | 2 |
| 219 | 0x52a1c8 | 0x52a1e2 | 1 | 2 |
| 220 | 0x52a1e8 | 0x52a1ec | 1 | 2 |
| 221 | 0x52a1ee | 0x52a1f1 | 1 | 1 |
| 222 | 0x52a1f6 | 0x52a205 | 1 | 2 |
| 223 | 0x52a20b | 0x52a220 | 1 | 1 |
| 224 | 0x52a226 | 0x52a22b | 2 | 2 |
| 225 | 0x52a22d | 0x52a242 | 1 | 2 |
| 226 | 0x52a244 | 0x52a253 | 1 | 2 |
| 227 | 0x52a255 | 0x52a292 | 1 | 2 |
| 228 | 0x52a4e3 | 0x52a4f9 | 1 | 1 |
| 229 | 0x52a298 | 0x52a2a4 | 4 | 2 |
| 230 | 0x52a2aa | 0x52a2b4 | 2 | 1 |
| 231 | 0x52a2bc | 0x52a2bc | 2 | 1 |
| 232 | 0x52a2c7 | 0x52a2cb | 4 | 2 |
| 233 | 0x52a2d1 | 0x52a2d5 | 1 | 2 |
| 234 | 0x52a2d7 | 0x52a2db | 1 | 2 |
| 235 | 0x52a2dd | 0x52a2e1 | 1 | 2 |
| 236 | 0x52a2e3 | 0x52a2e7 | 1 | 2 |
| 237 | 0x52a2e9 | 0x52a2ed | 1 | 2 |
| 238 | 0x52a2ef | 0x52a2f3 | 1 | 2 |
| 239 | 0x52a2f5 | 0x52a2f9 | 1 | 2 |
| 240 | 0x52a2fb | 0x52a2ff | 1 | 2 |
| 241 | 0x52a301 | 0x52a305 | 1 | 2 |
| 242 | 0x52a307 | 0x52a30b | 1 | 2 |
| 243 | 0x52a30d | 0x52a311 | 1 | 2 |
| 244 | 0x52a313 | 0x52a31a | 1 | 2 |
| 245 | 0x52a31c | 0x52a31e | 1 | 1 |
| 246 | 0x52a323 | 0x52a399 | 13 | 2 |
| 247 | 0x52a39b | 0x52a39c | 1 | 1 |
| 248 | 0x52a3a1 | 0x52a4a6 | 2 | 1 |
| 249 | 0x52a4aa | 0x52a4b1 | 2 | 2 |
| 250 | 0x52a4b3 | 0x52a4b3 | 1 | 1 |
| 251 | 0x52a4bc | 0x52a4c9 | 2 | 2 |
| 252 | 0x52a4cb | 0x52a4d2 | 1 | 2 |
| 253 | 0x52a4fe | 0x52a505 | 1 | 2 |
| 254 | 0x52a507 | 0x52a507 | 1 | 1 |
| 255 | 0x52a4d4 | 0x52a4db | 1 | 2 |
| 256 | 0x52a4dd | 0x52a4e1 | 1 | 1 |
| 257 | 0x52a50b | 0x52a519 | 5 | 2 |
| 258 | 0x52a51b | 0x52a530 | 1 | 2 |
| 259 | 0x52a532 | 0x52a532 | 1 | 1 |
| 260 | 0x52a536 | 0x52a53e | 3 | 2 |
| 261 | 0x52a540 | 0x52a549 | 1 | 2 |
| 262 | 0x52a54b | 0x52a557 | 1 | 2 |
| 263 | 0x52a559 | 0x52a562 | 1 | 2 |
| 264 | 0x52a564 | 0x52a567 | 1 | 2 |
| 265 | 0x52a569 | 0x52a57b | 2 | 2 |
| 266 | 0x52a58a | 0x52a58d | 1 | 2 |
| 267 | 0x52a58f | 0x52a59a | 1 | 1 |
| 268 | 0x52a57d | 0x52a588 | 1 | 1 |
| 269 | 0x52a5a3 | 0x52a5a7 | 7 | 2 |
| 270 | 0x52a5ad | 0x52a5b1 | 1 | 2 |
| 271 | 0x52a5b7 | 0x52a5bb | 1 | 2 |
| 272 | 0x52a5c1 | 0x52a5c5 | 1 | 2 |
| 273 | 0x52a5cb | 0x52a5cf | 1 | 2 |
| 274 | 0x52a5d5 | 0x52a5d9 | 1 | 2 |
| 275 | 0x52a5df | 0x52a5e3 | 1 | 2 |
| 276 | 0x52a5e9 | 0x52a5ed | 1 | 2 |
| 277 | 0x52a5f3 | 0x52a5f7 | 1 | 2 |
| 278 | 0x52a5f9 | 0x52a5fd | 1 | 2 |
| 279 | 0x52a5ff | 0x52a603 | 1 | 2 |
| 280 | 0x52a605 | 0x52a609 | 1 | 2 |
| 281 | 0x52a60b | 0x52a60f | 1 | 2 |
| 282 | 0x52a611 | 0x52a615 | 1 | 2 |
| 283 | 0x52a617 | 0x52a61b | 1 | 2 |
| 284 | 0x52a61d | 0x52a621 | 1 | 2 |
| 285 | 0x52a623 | 0x52a627 | 1 | 2 |
| 286 | 0x52a629 | 0x52a62d | 1 | 2 |
| 287 | 0x52a62f | 0x52a633 | 1 | 2 |
| 288 | 0x52a635 | 0x52a639 | 1 | 2 |
| 289 | 0x52a63b | 0x52a63f | 1 | 2 |
| 290 | 0x52a641 | 0x52a64e | 1 | 2 |
| 291 | 0x52a650 | 0x52a655 | 1 | 2 |
| 292 | 0x52a657 | 0x52a65c | 1 | 2 |
| 293 | 0x52a65e | 0x52a671 | 1 | 2 |
| 294 | 0x52a673 | 0x52a678 | 25 | 1 |
| 295 | 0x52a67d | 0x52a685 | 2 | 2 |
| 296 | 0x52a687 | 0x52a68b | 1 | 1 |
| 297 | 0x52a690 | 0x52a695 | 2 | 2 |
| 298 | 0x52a697 | 0x52a69c | 1 | 2 |
| 299 | 0x52a6a2 | 0x52a6a7 | 2 | 2 |
| 300 | 0x52a6ad | 0x52a6b2 | 1 | 2 |
| 301 | 0x52a73b | 0x52a740 | 2 | 2 |
| 302 | 0x52a742 | 0x52a744 | 1 | 2 |
| 303 | 0x52a746 | 0x52a746 | 1 | 1 |
| 304 | 0x52a74b | 0x52a750 | 3 | 1 |
| 305 | 0x52a6b8 | 0x52a6cc | 1 | 2 |
| 306 | 0x52a6d2 | 0x52a6db | 1 | 2 |
| 307 | 0x52a6ed | 0x52a6f7 | 1 | 2 |
| 308 | 0x52a707 | 0x52a70a | 1 | 2 |
| 309 | 0x52a71a | 0x52a71d | 1 | 2 |
| 310 | 0x52a72d | 0x52a739 | 1 | 1 |
| 311 | 0x52a71f | 0x52a72b | 1 | 1 |
| 312 | 0x52a70c | 0x52a718 | 1 | 1 |
| 313 | 0x52a6f9 | 0x52a705 | 1 | 1 |
| 314 | 0x52a6dd | 0x52a6eb | 1 | 1 |
| 315 | 0x52a757 | 0x52a75b | 8 | 2 |
| 316 | 0x52b215 | 0x52b220 | 1 | 2 |
| 317 | 0x52b222 | 0x52b226 | 1 | 2 |
| 318 | 0x52b22c | 0x52b230 | 2 | 2 |
| 319 | 0x52b251 | 0x52b25c | 1 | 2 |
| 320 | 0x52b25e | 0x52b262 | 1 | 2 |
| 321 | 0x52b264 | 0x52b268 | 1 | 2 |
| 322 | 0x52b26a | 0x52b26e | 1 | 2 |
| 323 | 0x52b270 | 0x52b283 | 4 | 2 |
| 324 | 0x52b285 | 0x52b28a | 1 | 2 |
| 325 | 0x52b28c | 0x52b292 | 1 | 1 |
| 326 | 0x52b294 | 0x52b2ad | 3 | 2 |
| 327 | 0x52b2af | 0x52b2c6 | 1 | 1 |
| 328 | 0x52b232 | 0x52b244 | 1 | 2 |
| 329 | 0x52b24a | 0x52b24c | 1 | 1 |
| 330 | 0x52b2d4 | 0x52b2d9 | 6 | 2 |
| 331 | 0x52b30a | 0x52b30e | 1 | 2 |
| 332 | 0x52b310 | 0x52b317 | 1 | 2 |
| 333 | 0x52b319 | 0x52b334 | 1 | 1 |
| 334 | 0x52b2db | 0x52b2df | 1 | 2 |
| 335 | 0x52b2e1 | 0x52b2e8 | 1 | 2 |
| 336 | 0x52b2ea | 0x52b301 | 1 | 1 |
| 337 | 0x52b339 | 0x52b33d | 3 | 2 |
| 338 | 0x52b33f | 0x52b347 | 1 | 2 |
| 339 | 0x52b349 | 0x52b34b | 3 | 2 |
| 340 | 0x52b351 | 0x52b35d | 2 | 2 |
| 341 | 0x52b35f | 0x52b363 | 1 | 2 |
| 342 | 0x52b379 | 0x52b37f | 2 | 2 |
| 343 | 0x52b39c | 0x52b3ad | 1 | 1 |
| 344 | 0x52b381 | 0x52b39a | 1 | 1 |
| 345 | 0x52b365 | 0x52b377 | 1 | 1 |
| 346 | 0x52b3b5 | 0x52b407 | 3 | 2 |
| 347 | 0x52b409 | 0x52b40a | 1 | 1 |
| 348 | 0x52b40f | 0x52b4f5 | 2 | 1 |
| 349 | 0x52a761 | 0x52a764 | 1 | 2 |
| 350 | 0x52a766 | 0x52a76a | 1 | 2 |
| 351 | 0x52a76c | 0x52a770 | 1 | 2 |
| 352 | 0x52a772 | 0x52a776 | 1 | 2 |
| 353 | 0x52a778 | 0x52a77c | 1 | 2 |
| 354 | 0x52a7a6 | 0x52a7b9 | 2 | 2 |
| 355 | 0x52a7bb | 0x52a7be | 1 | 2 |
| 356 | 0x52a7c0 | 0x52a7c3 | 1 | 2 |
| 357 | 0x52a7c5 | 0x52a7c5 | 6 | 1 |
| 358 | 0x52a77e | 0x52a782 | 1 | 2 |
| 359 | 0x52a7ca | 0x52a7ce | 3 | 2 |
| 360 | 0x52a7d0 | 0x52a7d4 | 1 | 2 |
| 361 | 0x52a7d6 | 0x52a7da | 1 | 2 |
| 362 | 0x52a7e0 | 0x52a7e8 | 3 | 2 |
| 363 | 0x52a7ee | 0x52a7f7 | 1 | 2 |
| 364 | 0x52a7fd | 0x52a818 | 1 | 2 |
| 365 | 0x52a81e | 0x52a834 | 1 | 2 |
| 366 | 0x52a83a | 0x52a83c | 1 | 2 |
| 367 | 0x52a842 | 0x52a850 | 1 | 2 |
| 368 | 0x52a88b | 0x52a88d | 1 | 1 |
| 369 | 0x52a852 | 0x52a889 | 1 | 1 |
| 370 | 0x52a892 | 0x52a8ad | 2 | 2 |
| 371 | 0x52a8b7 | 0x52a8cc | 1 | 2 |
| 372 | 0x52a8ce | 0x52a8ce | 1 | 1 |
| 373 | 0x52a8af | 0x52a8b5 | 1 | 1 |
| 374 | 0x52a8d4 | 0x52a8ef | 3 | 2 |
| 375 | 0x52a8f1 | 0x52a935 | 1 | 2 |
| 376 | 0x52a937 | 0x52a937 | 2 | 1 |
| 377 | 0x52a93c | 0x52a943 | 2 | 2 |
| 378 | 0x52a945 | 0x52a94a | 1 | 1 |
| 379 | 0x52a94c | 0x52a953 | 3 | 1 |
| 380 | 0x52a958 | 0x52a95c | 4 | 2 |
| 381 | 0x52a976 | 0x52a97a | 1 | 2 |
| 382 | 0x52a97c | 0x52a98e | 1 | 1 |
| 383 | 0x52a95e | 0x52a974 | 1 | 1 |
| 384 | 0x52a992 | 0x52a992 | 2 | 2 |
| 385 | 0x52a784 | 0x52a796 | 1 | 2 |
| 386 | 0x52a79c | 0x52a7a1 | 1 | 1 |
| 387 | 0x52a994 | 0x52a9b1 | 6 | 2 |
| 388 | 0x52a9b3 | 0x52a9b7 | 1 | 2 |
| 389 | 0x52a9b9 | 0x52a9bd | 2 | 2 |
| 390 | 0x52a9bf | 0x52a9c3 | 1 | 2 |
| 391 | 0x52a9c5 | 0x52a9c5 | 3 | 1 |
| 392 | 0x52a9ca | 0x52a9ce | 3 | 2 |
| 393 | 0x52a9d6 | 0x52a9da | 1 | 2 |
| 394 | 0x52a9dc | 0x52a9dc | 1 | 1 |
| 395 | 0x52a9f6 | 0x52a9fa | 1 | 2 |
| 396 | 0x52a9fc | 0x52aa00 | 1 | 2 |
| 397 | 0x52aa02 | 0x52aa06 | 1 | 2 |
| 398 | 0x52aa08 | 0x52aa0c | 1 | 2 |
| 399 | 0x52aa0e | 0x52aa12 | 1 | 2 |
| 400 | 0x52aa14 | 0x52aa18 | 1 | 2 |
| 401 | 0x52aa1a | 0x52aa1e | 1 | 2 |
| 402 | 0x52aa20 | 0x52aa24 | 1 | 2 |
| 403 | 0x52aa26 | 0x52aa2a | 1 | 2 |
| 404 | 0x52aa2c | 0x52aa30 | 1 | 2 |
| 405 | 0x52aa32 | 0x52aa36 | 1 | 2 |
| 406 | 0x52aa38 | 0x52aa3c | 1 | 2 |
| 407 | 0x52aa3e | 0x52aa42 | 1 | 2 |
| 408 | 0x52aa44 | 0x52aa48 | 1 | 2 |
| 409 | 0x52aa4a | 0x52aa4e | 1 | 2 |
| 410 | 0x52aa50 | 0x52aa5f | 15 | 2 |
| 411 | 0x52aa65 | 0x52aa69 | 2 | 2 |
| 412 | 0x52aa6f | 0x52aa73 | 1 | 2 |
| 413 | 0x52aa79 | 0x52aa7d | 1 | 2 |
| 414 | 0x52aa7f | 0x52aa83 | 1 | 2 |
| 415 | 0x52aa85 | 0x52aa89 | 1 | 2 |
| 416 | 0x52aa8b | 0x52aa8f | 1 | 2 |
| 417 | 0x52aa91 | 0x52aa95 | 1 | 2 |
| 418 | 0x52aa97 | 0x52aa9b | 1 | 2 |
| 419 | 0x52aa9d | 0x52aaa3 | 1 | 2 |
| 420 | 0x52aaa5 | 0x52aaa9 | 1 | 2 |
| 421 | 0x52aaab | 0x52aaaf | 1 | 2 |
| 422 | 0x52aab1 | 0x52aab5 | 1 | 2 |
| 423 | 0x52aab7 | 0x52aabb | 1 | 2 |
| 424 | 0x52aabd | 0x52aac1 | 1 | 2 |
| 425 | 0x52aac3 | 0x52aac7 | 1 | 2 |
| 426 | 0x52aac9 | 0x52aacd | 1 | 2 |
| 427 | 0x52aacf | 0x52aad3 | 1 | 2 |
| 428 | 0x52aad9 | 0x52aae1 | 15 | 2 |
| 429 | 0x52aae7 | 0x52aaee | 1 | 1 |
| 430 | 0x52aaf3 | 0x52aaf7 | 1 | 2 |
| 431 | 0x52adb3 | 0x52adb7 | 1 | 2 |
| 432 | 0x52adb9 | 0x52adbd | 1 | 2 |
| 433 | 0x52adbf | 0x52adc3 | 1 | 2 |
| 434 | 0x52adc5 | 0x52adc9 | 1 | 2 |
| 435 | 0x52aafd | 0x52ab03 | 1 | 2 |
| 436 | 0x52ab09 | 0x52ab16 | 1 | 2 |
| 437 | 0x52ab1c | 0x52ab2c | 1 | 2 |
| 438 | 0x52ab32 | 0x52ab66 | 1 | 2 |
| 439 | 0x52ab70 | 0x52ab81 | 1 | 2 |
| 440 | 0x52ab83 | 0x52ab83 | 1 | 1 |
| 441 | 0x52ab68 | 0x52ab6e | 1 | 1 |
| 442 | 0x52ab89 | 0x52aba0 | 3 | 2 |
| 443 | 0x52aba2 | 0x52aba9 | 1 | 2 |
| 444 | 0x52abab | 0x52abab | 2 | 1 |
| 445 | 0x52abad | 0x52abbb | 2 | 2 |
| 446 | 0x52abbd | 0x52abc3 | 1 | 1 |
| 447 | 0x52abcc | 0x52abe4 | 5 | 2 |
| 448 | 0x52abe6 | 0x52abea | 1 | 2 |
| 449 | 0x52abec | 0x52abf0 | 1 | 2 |
| 450 | 0x52abf2 | 0x52abf6 | 1 | 2 |
| 451 | 0x52abf8 | 0x52abfc | 1 | 2 |
| 452 | 0x52abfe | 0x52ac02 | 1 | 2 |
| 453 | 0x52ac04 | 0x52ac08 | 1 | 2 |
| 454 | 0x52ac0a | 0x52ac0e | 1 | 2 |
| 455 | 0x52ac10 | 0x52ac14 | 1 | 2 |
| 456 | 0x52ac16 | 0x52ac1a | 1 | 2 |
| 457 | 0x52ac1c | 0x52ac20 | 1 | 2 |
| 458 | 0x52ac22 | 0x52ac26 | 1 | 2 |
| 459 | 0x52ac28 | 0x52ac2c | 1 | 2 |
| 460 | 0x52ac2e | 0x52ac32 | 1 | 2 |
| 461 | 0x52ac34 | 0x52ac38 | 1 | 2 |
| 462 | 0x52ac3a | 0x52ac3e | 1 | 2 |
| 463 | 0x52ac40 | 0x52ac44 | 1 | 2 |
| 464 | 0x52ac46 | 0x52ac4a | 1 | 2 |
| 465 | 0x52ac4c | 0x52ac50 | 1 | 2 |
| 466 | 0x52ac52 | 0x52ac54 | 1 | 2 |
| 467 | 0x52ac56 | 0x52ac5c | 1 | 2 |
| 468 | 0x52ac62 | 0x52ac67 | 21 | 2 |
| 469 | 0x52ac6d | 0x52ac71 | 1 | 2 |
| 470 | 0x52ac73 | 0x52ac77 | 1 | 2 |
| 471 | 0x52ac79 | 0x52ac7d | 1 | 2 |
| 472 | 0x52ac7f | 0x52ac83 | 1 | 2 |
| 473 | 0x52ac85 | 0x52ac89 | 1 | 2 |
| 474 | 0x52ac8b | 0x52ac8f | 1 | 2 |
| 475 | 0x52ac91 | 0x52ac95 | 1 | 2 |
| 476 | 0x52ac97 | 0x52ac9b | 1 | 2 |
| 477 | 0x52ac9d | 0x52aca1 | 1 | 2 |
| 478 | 0x52aca3 | 0x52aca7 | 1 | 2 |
| 479 | 0x52aca9 | 0x52acad | 1 | 2 |
| 480 | 0x52acaf | 0x52acb3 | 1 | 2 |
| 481 | 0x52acb5 | 0x52acb9 | 1 | 2 |
| 482 | 0x52acbb | 0x52ace9 | 13 | 1 |
| 483 | 0x52acef | 0x52ad0c | 2 | 2 |
| 484 | 0x52ad98 | 0x52adb1 | 1 | 1 |
| 485 | 0x52ad12 | 0x52ad76 | 1 | 1 |
| 486 | 0x52ad7b | 0x52ad96 | 2 | 1 |
| 487 | 0x52a9d0 | 0x52a9d4 | 1 | 1 |
| 488 | 0x52a9e0 | 0x52a9e0 | 2 | 2 |
| 489 | 0x52a9e2 | 0x52a9e6 | 1 | 2 |
| 490 | 0x52a9ec | 0x52a9f1 | 2 | 1 |
| 491 | 0x52adcb | 0x52adcb | 3 | 1 |
| 492 | 0x52adcf | 0x52adcf | 2 | 2 |
| 493 | 0x52add1 | 0x52add1 | 6 | 1 |
| 494 | 0x52add6 | 0x52adee | 8 | 2 |
| 495 | 0x52adf0 | 0x52adf8 | 1 | 2 |
| 496 | 0x52adfa | 0x52adfa | 1 | 1 |
| 497 | 0x52adff | 0x52ae04 | 3 | 2 |
| 498 | 0x52ae0a | 0x52ae12 | 1 | 2 |
| 499 | 0x52ae14 | 0x52ae19 | 1 | 2 |
| 500 | 0x52ae1b | 0x52ae1d | 1 | 2 |
| 501 | 0x52ae1f | 0x52ae21 | 1 | 2 |
| 502 | 0x52ae23 | 0x52ae32 | 3 | 2 |
| 503 | 0x52ae34 | 0x52ae3a | 1 | 2 |
| 504 | 0x52ae3c | 0x52ae3f | 1 | 2 |
| 505 | 0x52ae41 | 0x52ae41 | 1 | 1 |
| 506 | 0x52ae46 | 0x52ae4e | 6 | 2 |
| 507 | 0x52ae50 | 0x52ae55 | 1 | 2 |
| 508 | 0x52ae5c | 0x52ae5c | 1 | 1 |
| 509 | 0x52ae57 | 0x52ae5a | 1 | 1 |
| 510 | 0x52ae5f | 0x52ae7e | 2 | 2 |
| 511 | 0x52ae85 | 0x52ae85 | 1 | 1 |
| 512 | 0x52ae80 | 0x52ae83 | 1 | 1 |
| 513 | 0x52ae88 | 0x52aec1 | 2 | 2 |
| 514 | 0x52aec3 | 0x52aec3 | 1 | 1 |
| 515 | 0x52aec8 | 0x52aecb | 4 | 2 |
| 516 | 0x52aecd | 0x52aed6 | 1 | 2 |
| 517 | 0x52af23 | 0x52af25 | 1 | 2 |
| 518 | 0x52b0f8 | 0x52b0fd | 1 | 2 |
| 519 | 0x52b103 | 0x52b10b | 1 | 1 |
| 520 | 0x52aed8 | 0x52aeda | 1 | 2 |
| 521 | 0x52af2b | 0x52af2d | 2 | 2 |
| 522 | 0x52af2f | 0x52af34 | 1 | 2 |
| 523 | 0x52af36 | 0x52af3a | 2 | 2 |
| 524 | 0x52af3c | 0x52af40 | 1 | 2 |
| 525 | 0x52af42 | 0x52af46 | 1 | 2 |
| 526 | 0x52af48 | 0x52af4c | 1 | 2 |
| 527 | 0x52af4e | 0x52af52 | 1 | 2 |
| 528 | 0x52af54 | 0x52af58 | 1 | 2 |
| 529 | 0x52af5a | 0x52af5e | 1 | 2 |
| 530 | 0x52af60 | 0x52af64 | 1 | 2 |
| 531 | 0x52af66 | 0x52af6a | 1 | 2 |
| 532 | 0x52af6c | 0x52af70 | 1 | 2 |
| 533 | 0x52af72 | 0x52af79 | 1 | 2 |
| 534 | 0x52af7b | 0x52af82 | 1 | 1 |
| 535 | 0x52af89 | 0x52afe0 | 13 | 2 |
| 536 | 0x52afe2 | 0x52afe3 | 1 | 1 |
| 537 | 0x52afe8 | 0x52b0f3 | 2 | 1 |
| 538 | 0x52aedc | 0x52aee1 | 2 | 2 |
| 539 | 0x52aee7 | 0x52aeea | 1 | 2 |
| 540 | 0x52b1d1 | 0x52b1d5 | 2 | 2 |
| 541 | 0x52b1db | 0x52b1e7 | 1 | 2 |
| 542 | 0x52b1ed | 0x52b1ef | 1 | 2 |
| 543 | 0x52b1f5 | 0x52b1fb | 1 | 2 |
| 544 | 0x52b207 | 0x52b210 | 1 | 1 |
| 545 | 0x52b1fd | 0x52b202 | 1 | 1 |
| 546 | 0x52aef0 | 0x52aef5 | 1 | 2 |
| 547 | 0x52aefb | 0x52af00 | 1 | 2 |
| 548 | 0x52af06 | 0x52af15 | 1 | 2 |
| 549 | 0x52b110 | 0x52b110 | 1 | 1 |
| 550 | 0x52af1b | 0x52af1e | 1 | 1 |
| 551 | 0x52b113 | 0x52b12e | 2 | 2 |
| 552 | 0x52b135 | 0x52b135 | 1 | 1 |
| 553 | 0x52b130 | 0x52b133 | 1 | 1 |
| 554 | 0x52b138 | 0x52b154 | 2 | 2 |
| 555 | 0x52b15b | 0x52b15b | 1 | 1 |
| 556 | 0x52b156 | 0x52b159 | 1 | 1 |
| 557 | 0x52b15e | 0x52b173 | 2 | 2 |
| 558 | 0x52b175 | 0x52b17c | 1 | 2 |
| 559 | 0x52b17e | 0x52b192 | 1 | 2 |
| 560 | 0x52b194 | 0x52b19f | 1 | 2 |
| 561 | 0x52b1a1 | 0x52b1a5 | 1 | 2 |
| 562 | 0x52b1a7 | 0x52b1ab | 2 | 1 |
| 563 | 0x52b1b6 | 0x52b1ba | 7 | 2 |
| 564 | 0x52b1c0 | 0x52b1cc | 1 | 1 |
| 565 | 0x52b4fb | 0x52b500 | 14 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar24` | local | 33 |
| `bVar7` | local | 6 |
| `cStack00000018` | local | 1 |
| `cStack00000019` | local | 3 |
| `cStack0000001b` | local | 1 |
| `cVar10` | local | 12 |
| `cVar2` | local | 1 |
| `fVar25` | local | 24 |
| `fVar6` | local | 4 |
| `iVar12` | local | 6 |
| `iVar17` | local | 6 |
| `iVar18` | local | 28 |
| `iVar20` | local | 6 |
| `iVar21` | local | 10 |
| `iVar22` | local | 67 |
| `in_ECX` | local | 1 |
| `in_stack_0000001c` | local | 166 |
| `in_stack_00000020` | local | 166 |
| `in_stack_00000024` | local | 166 |
| `in_stack_00000028` | local | 170 |
| `in_stack_0000002c` | local | 167 |
| `in_stack_00000030` | local | 167 |
| `in_stack_00000034` | local | 167 |
| `in_stack_00000038` | local | 165 |
| `in_stack_0000003c` | local | 167 |
| `in_stack_00000040` | local | 166 |
| `in_stack_00000044` | local | 162 |
| `in_stack_00000048` | local | 160 |
| `in_stack_0000004c` | local | 160 |
| `in_stack_00000050` | local | 163 |
| `in_stack_00000054` | local | 159 |
| `in_stack_00000058` | local | 161 |
| `in_stack_0000005c` | local | 161 |
| `in_stack_00000060` | local | 161 |
| `in_stack_00000064` | local | 159 |
| `in_stack_00000068` | local | 159 |
| `in_stack_0000006c` | local | 158 |
| `in_stack_00000070` | local | 158 |
| `in_stack_00000074` | local | 158 |
| `in_stack_00000078` | local | 160 |
| `in_stack_0000007c` | local | 160 |
| `in_stack_00000080` | local | 157 |
| `in_stack_00000084` | local | 156 |
| `in_stack_00000088` | local | 156 |
| `in_stack_0000008c` | local | 157 |
| `in_stack_00000090` | local | 156 |
| `in_stack_00000094` | local | 156 |
| `in_stack_00000098` | local | 156 |
| `pfVar15` | local | 40 |
| `pfVar16` | local | 3 |
| `puVar11` | local | 18 |
| `puVar14` | local | 6 |
| `sVar19` | local | 52 |
| `sVar23` | local | 25 |
| `sVar8` | local | 1 |
| `sVar9` | local | 9 |
| `uVar13` | local | 8 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `unaff_EBX` | local | 7 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x509ae0, 8) |
| call_arg | callee: (ram, 0x72dd30, 8) |
| call_arg | callee: (ram, 0x72dad0, 8) |
| call_arg | callee: (ram, 0x449ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x449ff0, 8) |
| call_arg | callee: (ram, 0x72d6d0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x50bec0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0052913d["FUN_0052913d"]
    FUN_004038eb_caller["FUN_004038eb"]
    FUN_004038eb_caller --> FUN_0052913d
    FUN_00509ae0_callee["FUN_00509ae0"]
    FUN_0052913d -->|"call"| FUN_00509ae0_callee
    FUN_0072dd30_callee["FUN_0072dd30"]
    FUN_0052913d -->|"call"| FUN_0072dd30_callee
    FUN_0072dad0_callee["FUN_0072dad0"]
    FUN_0052913d -->|"call"| FUN_0072dad0_callee
    FUN_00449ba0_callee["FUN_00449ba0"]
    FUN_0052913d -->|"call"| FUN_00449ba0_callee
    FUN_00449ff0_callee["FUN_00449ff0"]
    FUN_0052913d -->|"call"| FUN_00449ff0_callee
    FUN_0072d6d0_callee["FUN_0072d6d0"]
    FUN_0052913d -->|"call"| FUN_0072d6d0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0052913d -->|"call"| FUN_0040fe60_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0052913d -->|"call"| FUN_0059c910_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_0052913d -->|"call"| FUN_0040fe90_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_0052913d -->|"call"| FUN_0040fe30_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0052913d -->|"call"| FUN_0056a490_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_0052913d -->|"call"| FUN_0040fe90_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0052913d -->|"call"| FUN_0040fe60_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0052913d -->|"call"| FUN_0056a490_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_0052913d -->|"call"| FUN_005696c0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0052913d -->|"call"| FUN_0059c910_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_0052913d -->|"call"| FUN_0040fe90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004038eb` | `—` | `0x4038eb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00509ae0` | `—` | `0x509ae0` | `0x529155` | No | No |  |
| `FUN_0072dd30` | `—` | `0x72dd30` | `0x529163` | No | No |  |
| `FUN_0072dad0` | `—` | `0x72dad0` | `0x52916c` | No | No |  |
| `FUN_00449ba0` | `—` | `0x449ba0` | `0x5291aa` | No | No |  |
| `FUN_00449ff0` | `—` | `0x449ff0` | `0x52921d` | No | No |  |
| `FUN_0072d6d0` | `—` | `0x72d6d0` | `0x529312` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x52934b` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52935f` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x529430` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x52943c` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x529467` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x529491` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5294a0` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5294df` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x529653` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5296aa` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x529787` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x529797` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5297c4` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5297d8` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5297ec` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5297fc` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52981b` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x52982f` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x52983f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x529888` | No | No |  |
| `FUN_0050bec0` | `—` | `0x50bec0` | `0x529903` | No | No |  |
| `FUN_00449ff0` | `—` | `0x449ff0` | `0x529954` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x52998a` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x5299d4` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x529b21` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x529b37` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x529b47` | No | No |  |
| `FUN_0050bec0` | `—` | `0x50bec0` | `0x529b95` | No | No |  |
| `thunk_FUN_01565080` | `—` | `0x448650` | `0x529b9e` | No | Yes | FUN_01565080 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x529bf6` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x529c00` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x529c2f` | No | No |  |
| `FUN_0050ab10` | `—` | `0x50ab10` | `0x529c43` | No | No |  |
| `FUN_00509dc0` | `—` | `0x509dc0` | `0x529ccf` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x529d24` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x529d3a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x529d49` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x529d5d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x529d79` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x529d8d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x529da8` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x529dc3` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x529e10` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x529e23` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x529e5b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x529ea4` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x529f2a` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x529f4e` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x529f9c` | No | No |  |
| `FUN_0050bec0` | `—` | `0x50bec0` | `0x529fef` | No | No |  |
| `FUN_00403817` | `—` | `0x403817` | `0x52a00d` | No | No |  |
| `FUN_00509dc0` | `—` | `0x509dc0` | `0x52a0b9` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x52a23b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52a249` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x52a278` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x52a282` | No | No |  |
| `FUN_0050bd40` | `—` | `0x50bd40` | `0x52a31e` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x52a39c` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x52a3d1` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x52a50f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x52a51f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52a54d` | No | No |  |
| `FUN_00526c80` | `—` | `0x526c80` | `0x52a6df` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x52a6ed` | No | No |  |
| `FUN_00526ae0` | `—` | `0x526ae0` | `0x52a6f9` | No | No |  |
| `FUN_00526e20` | `—` | `0x526e20` | `0x52a70c` | No | No |  |
| `FUN_00526950` | `—` | `0x526950` | `0x52a71f` | No | No |  |
| `FUN_005267c0` | `—` | `0x5267c0` | `0x52a72d` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x52a805` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x52a875` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x52a887` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x52a88d` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x52a90d` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x52a917` | No | No |  |
| `FUN_005e88e0` | `—` | `0x5e88e0` | `0x52ab0f` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x52ab34` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52acc9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52ad14` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x52ad43` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52ad57` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52ad76` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52ada6` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52af08` | No | No |  |
| `FUN_0050bd40` | `—` | `0x50bd40` | `0x52af7d` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x52afe3` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x52b018` | No | No |  |
| `FUN_00515200` | `—` | `0x515200` | `0x52b106` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52b121` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52b147` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x52b182` | No | No |  |
| `FUN_00515200` | `—` | `0x515200` | `0x52b1c7` | No | No |  |
| `FUN_00515200` | `—` | `0x515200` | `0x52b1fd` | No | No |  |
| `FUN_00515200` | `—` | `0x515200` | `0x52b20b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52b272` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x52b27c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52b2be` | No | No |  |
| `FUN_00515200` | `—` | `0x515200` | `0x52b2fc` | No | No |  |
| `FUN_00515200` | `—` | `0x515200` | `0x52b32f` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x52b40a` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x52b43a` | No | No |  |
| `FUN_00403cba` | `—` | `0x403cba` | `0x52b500` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4038fd` | FUN_004038eb | — | UNCONDITIONAL_CALL | Yes | Yes |
