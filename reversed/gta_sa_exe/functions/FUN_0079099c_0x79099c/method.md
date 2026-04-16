# Function: `FUN_0079099c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79099c` |
| **Signature** | `undefined FUN_0079099c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 194 | **Edges:** 315

```mermaid
flowchart TD
    BB0["Block 0\n0x79099c\n0x7909c4"]
    BB1["Block 1\n0x7909ca\n0x7909dc"]
    BB2["Block 2\n0x7909e2\n0x7909f1"]
    BB3["Block 3\n0x790bbf\n0x790bc8"]
    BB4["Block 4\n0x790e45\n0x790e4e"]
    BB5["Block 5\n0x7910d3\n0x7910dc"]
    BB6["Block 6\n0x791143\n0x791149"]
    BB7["Block 7\n0x79114f\n0x791189"]
    BB8["Block 8\n0x79118f\n0x791193"]
    BB9["Block 9\n0x791224\n0x791231"]
    BB10["Block 10\n0x791233\n0x791233"]
    BB11["Block 11\n0x791199\n0x7911a7"]
    BB12["Block 12\n0x79121a\n0x79121a"]
    BB13["Block 13\n0x7911a9\n0x7911bc"]
    BB14["Block 14\n0x7911be\n0x7911c5"]
    BB15["Block 15\n0x7911c7\n0x7911d5"]
    BB16["Block 16\n0x79121e\n0x791222"]
    BB17["Block 17\n0x7911d7\n0x7911e3"]
    BB18["Block 18\n0x7911e5\n0x7911ec"]
    BB19["Block 19\n0x7911ee\n0x7911fa"]
    BB20["Block 20\n0x791205\n0x79120f"]
    BB21["Block 21\n0x791237\n0x791244"]
    BB22["Block 22\n0x791246\n0x791246"]
    BB23["Block 23\n0x79124a\n0x79124e"]
    BB24["Block 24\n0x791254\n0x791258"]
    BB25["Block 25\n0x791211\n0x791218"]
    BB26["Block 26\n0x7911fc\n0x791203"]
    BB27["Block 27\n0x79125e\n0x79125e"]
    BB28["Block 28\n0x791260\n0x791267"]
    BB29["Block 29\n0x7912cc\n0x7912d0"]
    BB30["Block 30\n0x7912d2\n0x7912f0"]
    BB31["Block 31\n0x7912f3\n0x7912ff"]
    BB32["Block 32\n0x791269\n0x79126a"]
    BB33["Block 33\n0x791294\n0x791298"]
    BB34["Block 34\n0x79129a\n0x7912b8"]
    BB35["Block 35\n0x7912bb\n0x7912ca"]
    BB36["Block 36\n0x791302\n0x791302"]
    BB37["Block 37\n0x79126c\n0x79126d"]
    BB38["Block 38\n0x79128d\n0x791292"]
    BB39["Block 39\n0x79126f\n0x791270"]
    BB40["Block 40\n0x791276\n0x791279"]
    BB41["Block 41\n0x79127c\n0x79128b"]
    BB42["Block 42\n0x791305\n0x79131b"]
    BB43["Block 43\n0x79131d\n0x791338"]
    BB44["Block 44\n0x79133b\n0x791341"]
    BB45["Block 45\n0x7910de\n0x7910ec"]
    BB46["Block 46\n0x791425\n0x791429"]
    BB47["Block 47\n0x7910f2\n0x7910f4"]
    BB48["Block 48\n0x7910f6\n0x7910f6"]
    BB49["Block 49\n0x7910f9\n0x791109"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB45
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB21
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB42
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB28
    BB45 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 144 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79099c | 0x7909c4 | 0 | 2 |
| 1 | 0x7909ca | 0x7909dc | 2 | 2 |
| 2 | 0x7909e2 | 0x7909f1 | 1 | 2 |
| 3 | 0x790bbf | 0x790bc8 | 1 | 2 |
| 4 | 0x790e45 | 0x790e4e | 1 | 2 |
| 5 | 0x7910d3 | 0x7910dc | 1 | 2 |
| 6 | 0x791143 | 0x791149 | 1 | 2 |
| 7 | 0x79114f | 0x791189 | 1 | 2 |
| 8 | 0x79118f | 0x791193 | 1 | 2 |
| 9 | 0x791224 | 0x791231 | 2 | 2 |
| 10 | 0x791233 | 0x791233 | 1 | 1 |
| 11 | 0x791199 | 0x7911a7 | 1 | 2 |
| 12 | 0x79121a | 0x79121a | 1 | 1 |
| 13 | 0x7911a9 | 0x7911bc | 1 | 2 |
| 14 | 0x7911be | 0x7911c5 | 1 | 2 |
| 15 | 0x7911c7 | 0x7911d5 | 1 | 2 |
| 16 | 0x79121e | 0x791222 | 2 | 1 |
| 17 | 0x7911d7 | 0x7911e3 | 1 | 2 |
| 18 | 0x7911e5 | 0x7911ec | 1 | 2 |
| 19 | 0x7911ee | 0x7911fa | 1 | 2 |
| 20 | 0x791205 | 0x79120f | 1 | 2 |
| 21 | 0x791237 | 0x791244 | 7 | 2 |
| 22 | 0x791246 | 0x791246 | 1 | 1 |
| 23 | 0x79124a | 0x79124e | 2 | 2 |
| 24 | 0x791254 | 0x791258 | 1 | 2 |
| 25 | 0x791211 | 0x791218 | 1 | 1 |
| 26 | 0x7911fc | 0x791203 | 1 | 1 |
| 27 | 0x79125e | 0x79125e | 4 | 1 |
| 28 | 0x791260 | 0x791267 | 2 | 2 |
| 29 | 0x7912cc | 0x7912d0 | 1 | 2 |
| 30 | 0x7912d2 | 0x7912f0 | 1 | 1 |
| 31 | 0x7912f3 | 0x7912ff | 2 | 1 |
| 32 | 0x791269 | 0x79126a | 1 | 2 |
| 33 | 0x791294 | 0x791298 | 1 | 2 |
| 34 | 0x79129a | 0x7912b8 | 1 | 1 |
| 35 | 0x7912bb | 0x7912ca | 2 | 1 |
| 36 | 0x791302 | 0x791302 | 2 | 1 |
| 37 | 0x79126c | 0x79126d | 1 | 2 |
| 38 | 0x79128d | 0x791292 | 1 | 1 |
| 39 | 0x79126f | 0x791270 | 1 | 2 |
| 40 | 0x791276 | 0x791279 | 1 | 1 |
| 41 | 0x79127c | 0x79128b | 2 | 1 |
| 42 | 0x791305 | 0x79131b | 3 | 2 |
| 43 | 0x79131d | 0x791338 | 1 | 1 |
| 44 | 0x79133b | 0x791341 | 2 | 2 |
| 45 | 0x7910de | 0x7910ec | 1 | 2 |
| 46 | 0x791425 | 0x791429 | 1 | 0 |
| 47 | 0x7910f2 | 0x7910f4 | 1 | 2 |
| 48 | 0x7910f6 | 0x7910f6 | 1 | 1 |
| 49 | 0x7910f9 | 0x791109 | 2 | 2 |
| 50 | 0x79110f | 0x791117 | 1 | 2 |
| 51 | 0x791119 | 0x791133 | 1 | 1 |
| 52 | 0x791136 | 0x79113e | 2 | 1 |
| 53 | 0x790e54 | 0x790e5f | 1 | 2 |
| 54 | 0x790e65 | 0x790eb1 | 2 | 2 |
| 55 | 0x790eb7 | 0x790ee4 | 1 | 2 |
| 56 | 0x790eea | 0x790ef0 | 1 | 2 |
| 57 | 0x790ef9 | 0x790eff | 1 | 2 |
| 58 | 0x790f01 | 0x790f01 | 1 | 1 |
| 59 | 0x790ef2 | 0x790ef7 | 1 | 1 |
| 60 | 0x790ee6 | 0x790ee8 | 1 | 1 |
| 61 | 0x790f06 | 0x790f18 | 4 | 2 |
| 62 | 0x790f1e | 0x790f25 | 1 | 2 |
| 63 | 0x790f27 | 0x790f29 | 1 | 2 |
| 64 | 0x790f2b | 0x790f2b | 1 | 1 |
| 65 | 0x790f2d | 0x790f36 | 4 | 2 |
| 66 | 0x790f38 | 0x790f47 | 1 | 2 |
| 67 | 0x790f49 | 0x790f52 | 1 | 2 |
| 68 | 0x790f54 | 0x790f5f | 1 | 1 |
| 69 | 0x790f62 | 0x790f72 | 4 | 2 |
| 70 | 0x790f74 | 0x790f80 | 1 | 2 |
| 71 | 0x790f82 | 0x790f89 | 1 | 2 |
| 72 | 0x790f8b | 0x790f96 | 1 | 1 |
| 73 | 0x790f9d | 0x790fb4 | 5 | 2 |
| 74 | 0x791425 | 0x791429 | 1 | 0 |
| 75 | 0x790fba | 0x790fc5 | 1 | 2 |
| 76 | 0x790fcc | 0x790fd3 | 1 | 2 |
| 77 | 0x790fd5 | 0x790fd5 | 1 | 1 |
| 78 | 0x790fc7 | 0x790fca | 1 | 1 |
| 79 | 0x790fd8 | 0x790fe2 | 3 | 2 |
| 80 | 0x790fe8 | 0x790fee | 2 | 2 |
| 81 | 0x790ff4 | 0x790ff9 | 1 | 2 |
| 82 | 0x79108a | 0x79108c | 1 | 2 |
| 83 | 0x791092 | 0x7910a8 | 2 | 2 |
| 84 | 0x7910aa | 0x7910c5 | 1 | 1 |
| 85 | 0x7910c8 | 0x7910cc | 2 | 2 |
| 86 | 0x790fff | 0x791004 | 1 | 2 |
| 87 | 0x791006 | 0x791026 | 2 | 2 |
| 88 | 0x791028 | 0x79103a | 1 | 2 |
| 89 | 0x79103c | 0x79103f | 1 | 1 |
| 90 | 0x791046 | 0x791052 | 2 | 1 |
| 91 | 0x791055 | 0x79105e | 2 | 2 |
| 92 | 0x791060 | 0x791066 | 2 | 2 |
| 93 | 0x791068 | 0x791070 | 2 | 2 |
| 94 | 0x791072 | 0x791074 | 1 | 1 |
| 95 | 0x791079 | 0x79107d | 2 | 2 |
| 96 | 0x791082 | 0x791085 | 2 | 1 |
| 97 | 0x790bce | 0x790bd9 | 1 | 2 |
| 98 | 0x790bdf | 0x790c20 | 2 | 2 |
| 99 | 0x790c22 | 0x790c28 | 1 | 2 |
| 100 | 0x790c2e | 0x790c58 | 2 | 2 |
| 101 | 0x790c5e | 0x790c64 | 1 | 2 |
| 102 | 0x790c6d | 0x790c73 | 1 | 2 |
| 103 | 0x790c75 | 0x790c75 | 1 | 1 |
| 104 | 0x790c66 | 0x790c6b | 1 | 1 |
| 105 | 0x790c5a | 0x790c5c | 1 | 1 |
| 106 | 0x790c7a | 0x790c8c | 4 | 2 |
| 107 | 0x790c92 | 0x790c99 | 1 | 2 |
| 108 | 0x790c9b | 0x790c9d | 1 | 2 |
| 109 | 0x790c9f | 0x790c9f | 1 | 1 |
| 110 | 0x790ca1 | 0x790caa | 4 | 2 |
| 111 | 0x790cac | 0x790cbb | 1 | 2 |
| 112 | 0x790cbd | 0x790cc6 | 1 | 2 |
| 113 | 0x790cc8 | 0x790cd3 | 1 | 1 |
| 114 | 0x790cd6 | 0x790ce6 | 4 | 2 |
| 115 | 0x790ce8 | 0x790cf4 | 1 | 2 |
| 116 | 0x790cf6 | 0x790cfd | 1 | 2 |
| 117 | 0x790cff | 0x790d0a | 1 | 1 |
| 118 | 0x790d11 | 0x790d25 | 5 | 2 |
| 119 | 0x791425 | 0x791429 | 1 | 0 |
| 120 | 0x790d2b | 0x790d36 | 1 | 2 |
| 121 | 0x790d3d | 0x790d44 | 1 | 2 |
| 122 | 0x790d46 | 0x790d46 | 1 | 1 |
| 123 | 0x790d38 | 0x790d3b | 1 | 1 |
| 124 | 0x790d49 | 0x790d52 | 3 | 2 |
| 125 | 0x790d58 | 0x790d5e | 2 | 2 |
| 126 | 0x790d64 | 0x790d69 | 1 | 2 |
| 127 | 0x790dfc | 0x790dfe | 1 | 2 |
| 128 | 0x790e04 | 0x790e1a | 2 | 2 |
| 129 | 0x790e1c | 0x790e37 | 1 | 1 |
| 130 | 0x790e3a | 0x790e3e | 2 | 2 |
| 131 | 0x791347 | 0x79134c | 5 | 1 |
| 132 | 0x790d6f | 0x790d74 | 1 | 2 |
| 133 | 0x790d76 | 0x790d96 | 2 | 2 |
| 134 | 0x790d98 | 0x790daa | 1 | 2 |
| 135 | 0x790dac | 0x790daf | 1 | 1 |
| 136 | 0x790db6 | 0x790dc2 | 2 | 1 |
| 137 | 0x790dc5 | 0x790dce | 2 | 2 |
| 138 | 0x790dd0 | 0x790dd8 | 2 | 2 |
| 139 | 0x790dda | 0x790de2 | 2 | 2 |
| 140 | 0x790de4 | 0x790deb | 1 | 1 |
| 141 | 0x790dee | 0x790df2 | 2 | 2 |
| 142 | 0x790df4 | 0x790df7 | 2 | 1 |
| 143 | 0x7909f7 | 0x790a02 | 1 | 2 |
| 144 | 0x790a08 | 0x790a32 | 2 | 2 |
| 145 | 0x790a34 | 0x790a3d | 1 | 2 |
| 146 | 0x790a43 | 0x790a64 | 2 | 2 |
| 147 | 0x790a6d | 0x790a74 | 1 | 2 |
| 148 | 0x790a76 | 0x790a7d | 1 | 2 |
| 149 | 0x790a7f | 0x790a7f | 2 | 1 |
| 150 | 0x790a66 | 0x790a6b | 1 | 1 |
| 151 | 0x790a81 | 0x790a8b | 3 | 2 |
| 152 | 0x790a8d | 0x790a9b | 1 | 1 |
| 153 | 0x790aa2 | 0x790ab0 | 2 | 2 |
| 154 | 0x790ab2 | 0x790abe | 1 | 2 |
| 155 | 0x790ac0 | 0x790ac6 | 1 | 2 |
| 156 | 0x790ac8 | 0x790ad6 | 1 | 1 |
| 157 | 0x790ad9 | 0x790aea | 5 | 2 |
| 158 | 0x791425 | 0x791429 | 1 | 0 |
| 159 | 0x790af0 | 0x790afb | 1 | 2 |
| 160 | 0x790b02 | 0x790b09 | 1 | 2 |
| 161 | 0x790b0b | 0x790b0b | 1 | 1 |
| 162 | 0x790afd | 0x790b00 | 1 | 1 |
| 163 | 0x790b0e | 0x790b17 | 3 | 2 |
| 164 | 0x790b1d | 0x790b23 | 2 | 2 |
| 165 | 0x790b29 | 0x790b33 | 1 | 2 |
| 166 | 0x790b35 | 0x790b47 | 2 | 2 |
| 167 | 0x790b63 | 0x790b70 | 1 | 2 |
| 168 | 0x790b72 | 0x790b90 | 1 | 1 |
| 169 | 0x790b49 | 0x790b61 | 1 | 1 |
| 170 | 0x790b93 | 0x790b9c | 3 | 2 |
| 171 | 0x790b9e | 0x790ba3 | 1 | 2 |
| 172 | 0x790bb2 | 0x790bb2 | 2 | 1 |
| 173 | 0x790ba5 | 0x790bb0 | 1 | 1 |
| 174 | 0x790bb4 | 0x790bba | 2 | 1 |
| 175 | 0x79134f | 0x791351 | 2 | 1 |
| 176 | 0x791358 | 0x79135d | 11 | 2 |
| 177 | 0x791363 | 0x791369 | 1 | 2 |
| 178 | 0x79136b | 0x79136b | 1 | 1 |
| 179 | 0x79136e | 0x79137c | 2 | 2 |
| 180 | 0x79137e | 0x79138a | 1 | 2 |
| 181 | 0x79138c | 0x79138f | 1 | 2 |
| 182 | 0x791391 | 0x791394 | 1 | 2 |
| 183 | 0x791396 | 0x7913a2 | 1 | 2 |
| 184 | 0x7913a4 | 0x7913aa | 6 | 2 |
| 185 | 0x7913ac | 0x7913b2 | 1 | 2 |
| 186 | 0x7913b4 | 0x7913d2 | 1 | 1 |
| 187 | 0x7913d5 | 0x7913da | 2 | 2 |
| 188 | 0x7913dc | 0x7913ef | 2 | 2 |
| 189 | 0x7913f1 | 0x7913fb | 2 | 1 |
| 190 | 0x791402 | 0x79140b | 4 | 2 |
| 191 | 0x791411 | 0x791415 | 1 | 2 |
| 192 | 0x79141c | 0x791429 | 1 | 0 |
| 193 | 0x791417 | 0x791429 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_48` | local | 47 |
| `iStack_10` | local | 45 |
| `iStack_20` | local | 44 |
| `iVar2` | local | 36 |
| `iVar7` | local | 12 |
| `in_ECX` | local | 1 |
| `piStack_14` | local | 62 |
| `piStack_18` | local | 51 |
| `piStack_24` | local | 47 |
| `piStack_28` | local | 47 |
| `piStack_2c` | local | 47 |
| `piStack_30` | local | 49 |
| `piVar10` | local | 18 |
| `piVar9` | local | 6 |
| `puVar1` | local | 1 |
| `uStack_1c` | local | 44 |
| `uStack_34` | local | 49 |
| `uStack_8` | local | 70 |
| `uStack_c` | local | 58 |
| `uVar3` | local | 6 |
| `uVar4` | local | 16 |
| `uVar5` | local | 23 |
| `uVar6` | local | 3 |
| `uVar8` | local | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7898e8, 8) |
| call_arg | callee: (ram, 0x78937f, 8) |
| call_arg | callee: (ram, 0x785538, 8) |
| call_arg | callee: (ram, 0x7855b1, 8) |
| call_arg | callee: (ram, 0x785545, 8) |
| call_arg | callee: (ram, 0x785557, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x78cd38, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7855c3, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x785f7c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784bb5, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7855d5, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079099c["FUN_0079099c"]
    FUN_00791e2c_caller["FUN_00791e2c"]
    FUN_00791e2c_caller --> FUN_0079099c
    FUN_007898e8_callee["FUN_007898e8"]
    FUN_0079099c -->|"call"| FUN_007898e8_callee
    FUN_0078937f_callee["FUN_0078937f"]
    FUN_0079099c -->|"call"| FUN_0078937f_callee
    FUN_00785538_callee["FUN_00785538"]
    FUN_0079099c -->|"call"| FUN_00785538_callee
    FUN_007855b1_callee["FUN_007855b1"]
    FUN_0079099c -->|"call"| FUN_007855b1_callee
    FUN_00785545_callee["FUN_00785545"]
    FUN_0079099c -->|"call"| FUN_00785545_callee
    FUN_00785557_callee["FUN_00785557"]
    FUN_0079099c -->|"call"| FUN_00785557_callee
    FUN_0078cd38_callee["FUN_0078cd38"]
    FUN_0079099c -->|"call"| FUN_0078cd38_callee
    FUN_007855c3_callee["FUN_007855c3"]
    FUN_0079099c -->|"call"| FUN_007855c3_callee
    FUN_00785f7c_callee["FUN_00785f7c"]
    FUN_0079099c -->|"call"| FUN_00785f7c_callee
    FUN_00784bb5_callee["FUN_00784bb5"]
    FUN_0079099c -->|"call"| FUN_00784bb5_callee
    FUN_007855d5_callee["FUN_007855d5"]
    FUN_0079099c -->|"call"| FUN_007855d5_callee
    FUN_00786c75_callee["FUN_00786c75"]
    FUN_0079099c -->|"call"| FUN_00786c75_callee
    FUN_00784bb5_callee["FUN_00784bb5"]
    FUN_0079099c -->|"call"| FUN_00784bb5_callee
    FUN_00785569_callee["FUN_00785569"]
    FUN_0079099c -->|"call"| FUN_00785569_callee
    FUN_0078721d_callee["FUN_0078721d"]
    FUN_0079099c -->|"call"| FUN_0078721d_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0079099c -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0079099c -->|"call"| FUN_00784f26_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791e2c` | `—` | `0x791e2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007898e8` | `—` | `0x7898e8` | `0x7909ac` | No | No |  |
| `FUN_0078937f` | `—` | `0x78937f` | `0x7909b1` | No | No |  |
| `FUN_00785538` | `—` | `0x785538` | `0x7909d5` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x7909ea` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x790a2b` | No | No |  |
| `FUN_00785557` | `—` | `0x785557` | `0x790a36` | No | No |  |
| `FUN_0078cd38` | `—` | `0x78cd38` | `0x790ae3` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x790bc1` | No | No |  |
| `FUN_00785f7c` | `—` | `0x785f7c` | `0x790d1e` | No | No |  |
| `FUN_00784bb5` | `—` | `0x784bb5` | `0x790de6` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x790e47` | No | No |  |
| `FUN_00786c75` | `—` | `0x786c75` | `0x790fad` | No | No |  |
| `FUN_00784bb5` | `—` | `0x784bb5` | `0x791074` | No | No |  |
| `FUN_00785569` | `—` | `0x785569` | `0x7910d5` | No | No |  |
| `FUN_0078721d` | `—` | `0x78721d` | `0x7910e5` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7912aa` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7912e2` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7913c4` | No | No |  |
| `FUN_00789901` | `—` | `0x789901` | `0x79141e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791e5c` | FUN_00791e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
