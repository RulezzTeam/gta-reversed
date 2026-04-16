# Function: `FUN_00521500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x521500` |
| **Signature** | `undefined FUN_00521500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 250 | **Edges:** 382

```mermaid
flowchart TD
    BB0["Block 0\n0x521500\n0x52150d"]
    BB1["Block 1\n0x52150f\n0x52152a"]
    BB2["Block 2\n0x521534\n0x521541"]
    BB3["Block 3\n0x522c6d\n0x522c71"]
    BB4["Block 4\n0x521547\n0x52154e"]
    BB5["Block 5\n0x522c6d\n0x522c71"]
    BB6["Block 6\n0x521554\n0x521569"]
    BB7["Block 7\n0x52157b\n0x521597"]
    BB8["Block 8\n0x52156b\n0x521579"]
    BB9["Block 9\n0x521599\n0x5215ad"]
    BB10["Block 10\n0x5215df\n0x5215ec"]
    BB11["Block 11\n0x5215f8\n0x521610"]
    BB12["Block 12\n0x521612\n0x521612"]
    BB13["Block 13\n0x5215ee\n0x5215f6"]
    BB14["Block 14\n0x5215af\n0x5215b7"]
    BB15["Block 15\n0x5215b9\n0x5215c0"]
    BB16["Block 16\n0x5215c2\n0x5215c9"]
    BB17["Block 17\n0x5215d5\n0x5215dd"]
    BB18["Block 18\n0x5215cb\n0x5215d3"]
    BB19["Block 19\n0x52161a\n0x521636"]
    BB20["Block 20\n0x521638\n0x52163b"]
    BB21["Block 21\n0x52164e\n0x521654"]
    BB22["Block 22\n0x52163d\n0x521640"]
    BB23["Block 23\n0x521642\n0x52164c"]
    BB24["Block 24\n0x521658\n0x521660"]
    BB25["Block 25\n0x521662\n0x521667"]
    BB26["Block 26\n0x521669\n0x52166c"]
    BB27["Block 27\n0x52167a\n0x52169b"]
    BB28["Block 28\n0x5216a5\n0x5216bc"]
    BB29["Block 29\n0x5216c6\n0x5216cc"]
    BB30["Block 30\n0x5216be\n0x5216c4"]
    BB31["Block 31\n0x52169d\n0x5216a3"]
    BB32["Block 32\n0x52166e\n0x521678"]
    BB33["Block 33\n0x5216d2\n0x5216d5"]
    BB34["Block 34\n0x52198e\n0x5219e6"]
    BB35["Block 35\n0x5216db\n0x5216e2"]
    BB36["Block 36\n0x5216e4\n0x5216f2"]
    BB37["Block 37\n0x5216f8\n0x5216fa"]
    BB38["Block 38\n0x5216fc\n0x521709"]
    BB39["Block 39\n0x52170e\n0x521737"]
    BB40["Block 40\n0x521739\n0x521740"]
    BB41["Block 41\n0x521742\n0x52174a"]
    BB42["Block 42\n0x52174c\n0x52175d"]
    BB43["Block 43\n0x5217c9\n0x5217dc"]
    BB44["Block 44\n0x5217de\n0x5217ea"]
    BB45["Block 45\n0x5217ef\n0x52180f"]
    BB46["Block 46\n0x521811\n0x521811"]
    BB47["Block 47\n0x521814\n0x521844"]
    BB48["Block 48\n0x521846\n0x521846"]
    BB49["Block 49\n0x521849\n0x52184e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 200 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x521500 | 0x52150d | 0 | 2 |
| 1 | 0x52150f | 0x52152a | 1 | 1 |
| 2 | 0x521534 | 0x521541 | 2 | 2 |
| 3 | 0x522c6d | 0x522c71 | 1 | 0 |
| 4 | 0x521547 | 0x52154e | 1 | 2 |
| 5 | 0x522c6d | 0x522c71 | 1 | 0 |
| 6 | 0x521554 | 0x521569 | 1 | 2 |
| 7 | 0x52157b | 0x521597 | 1 | 1 |
| 8 | 0x52156b | 0x521579 | 1 | 1 |
| 9 | 0x521599 | 0x5215ad | 2 | 2 |
| 10 | 0x5215df | 0x5215ec | 1 | 2 |
| 11 | 0x5215f8 | 0x521610 | 1 | 2 |
| 12 | 0x521612 | 0x521612 | 1 | 1 |
| 13 | 0x5215ee | 0x5215f6 | 1 | 1 |
| 14 | 0x5215af | 0x5215b7 | 1 | 2 |
| 15 | 0x5215b9 | 0x5215c0 | 1 | 2 |
| 16 | 0x5215c2 | 0x5215c9 | 1 | 2 |
| 17 | 0x5215d5 | 0x5215dd | 2 | 1 |
| 18 | 0x5215cb | 0x5215d3 | 2 | 1 |
| 19 | 0x52161a | 0x521636 | 5 | 2 |
| 20 | 0x521638 | 0x52163b | 1 | 2 |
| 21 | 0x52164e | 0x521654 | 2 | 1 |
| 22 | 0x52163d | 0x521640 | 1 | 2 |
| 23 | 0x521642 | 0x52164c | 1 | 1 |
| 24 | 0x521658 | 0x521660 | 3 | 2 |
| 25 | 0x521662 | 0x521667 | 1 | 2 |
| 26 | 0x521669 | 0x52166c | 1 | 2 |
| 27 | 0x52167a | 0x52169b | 2 | 2 |
| 28 | 0x5216a5 | 0x5216bc | 1 | 2 |
| 29 | 0x5216c6 | 0x5216cc | 1 | 1 |
| 30 | 0x5216be | 0x5216c4 | 1 | 1 |
| 31 | 0x52169d | 0x5216a3 | 1 | 1 |
| 32 | 0x52166e | 0x521678 | 1 | 1 |
| 33 | 0x5216d2 | 0x5216d5 | 5 | 2 |
| 34 | 0x52198e | 0x5219e6 | 1 | 1 |
| 35 | 0x5216db | 0x5216e2 | 1 | 2 |
| 36 | 0x5216e4 | 0x5216f2 | 1 | 1 |
| 37 | 0x5216f8 | 0x5216fa | 2 | 2 |
| 38 | 0x5216fc | 0x521709 | 1 | 1 |
| 39 | 0x52170e | 0x521737 | 2 | 2 |
| 40 | 0x521739 | 0x521740 | 1 | 2 |
| 41 | 0x521742 | 0x52174a | 1 | 2 |
| 42 | 0x52174c | 0x52175d | 1 | 2 |
| 43 | 0x5217c9 | 0x5217dc | 1 | 2 |
| 44 | 0x5217de | 0x5217ea | 1 | 1 |
| 45 | 0x5217ef | 0x52180f | 1 | 2 |
| 46 | 0x521811 | 0x521811 | 1 | 1 |
| 47 | 0x521814 | 0x521844 | 2 | 2 |
| 48 | 0x521846 | 0x521846 | 1 | 1 |
| 49 | 0x521849 | 0x52184e | 2 | 2 |
| 50 | 0x521855 | 0x521855 | 1 | 1 |
| 51 | 0x521850 | 0x521853 | 1 | 1 |
| 52 | 0x521858 | 0x5218ec | 2 | 2 |
| 53 | 0x5218fd | 0x521907 | 1 | 1 |
| 54 | 0x5218ee | 0x5218f8 | 1 | 1 |
| 55 | 0x52175f | 0x521765 | 1 | 1 |
| 56 | 0x52176b | 0x52177c | 2 | 2 |
| 57 | 0x52177e | 0x521792 | 2 | 1 |
| 58 | 0x52179c | 0x5217a1 | 6 | 2 |
| 59 | 0x52190c | 0x521913 | 1 | 2 |
| 60 | 0x521915 | 0x52196e | 1 | 1 |
| 61 | 0x5217a7 | 0x5217c4 | 1 | 1 |
| 62 | 0x521970 | 0x52198c | 3 | 1 |
| 63 | 0x5219e8 | 0x5219f1 | 2 | 2 |
| 64 | 0x5219f7 | 0x521a3e | 1 | 2 |
| 65 | 0x521a40 | 0x521a46 | 1 | 2 |
| 66 | 0x521a4c | 0x521a68 | 2 | 2 |
| 67 | 0x521a6e | 0x521a74 | 1 | 2 |
| 68 | 0x521b02 | 0x521b08 | 2 | 2 |
| 69 | 0x521b0e | 0x521b2c | 1 | 2 |
| 70 | 0x521b32 | 0x521ba9 | 1 | 2 |
| 71 | 0x521bab | 0x521bb7 | 1 | 1 |
| 72 | 0x521a7a | 0x521afd | 1 | 1 |
| 73 | 0x521bbb | 0x521bcc | 7 | 2 |
| 74 | 0x521bd2 | 0x521be9 | 1 | 2 |
| 75 | 0x521beb | 0x521beb | 1 | 1 |
| 76 | 0x521bf1 | 0x521c08 | 2 | 2 |
| 77 | 0x521c0a | 0x521c19 | 1 | 2 |
| 78 | 0x521c4e | 0x521c5b | 2 | 1 |
| 79 | 0x521c1b | 0x521c24 | 1 | 2 |
| 80 | 0x521c3a | 0x521c4c | 1 | 1 |
| 81 | 0x521c26 | 0x521c38 | 1 | 1 |
| 82 | 0x521c65 | 0x521c8f | 4 | 2 |
| 83 | 0x521c96 | 0x521c96 | 1 | 1 |
| 84 | 0x521c91 | 0x521c94 | 1 | 1 |
| 85 | 0x521c99 | 0x521cc0 | 2 | 2 |
| 86 | 0x521cc2 | 0x521ce9 | 1 | 2 |
| 87 | 0x521ceb | 0x521ced | 1 | 1 |
| 88 | 0x521cf3 | 0x521cf9 | 2 | 1 |
| 89 | 0x521cfb | 0x521d1b | 2 | 2 |
| 90 | 0x521d1d | 0x521d2f | 1 | 2 |
| 91 | 0x521d3b | 0x521d4c | 2 | 2 |
| 92 | 0x521d4e | 0x521d75 | 1 | 2 |
| 93 | 0x521d77 | 0x521d79 | 1 | 1 |
| 94 | 0x521d7f | 0x521d8b | 2 | 1 |
| 95 | 0x521d31 | 0x521d39 | 1 | 1 |
| 96 | 0x521d8f | 0x521d96 | 3 | 2 |
| 97 | 0x521e61 | 0x521e8e | 1 | 1 |
| 98 | 0x521d9c | 0x521e3e | 1 | 1 |
| 99 | 0x521e92 | 0x521ea2 | 2 | 2 |
| 100 | 0x521ea8 | 0x521ec9 | 1 | 2 |
| 101 | 0x521ecb | 0x521ed1 | 1 | 2 |
| 102 | 0x521ee3 | 0x521ee8 | 2 | 2 |
| 103 | 0x521eef | 0x521eef | 1 | 1 |
| 104 | 0x521eea | 0x521eed | 1 | 1 |
| 105 | 0x521ef2 | 0x521f02 | 2 | 1 |
| 106 | 0x521ed3 | 0x521ee1 | 1 | 1 |
| 107 | 0x521f06 | 0x521f0c | 2 | 2 |
| 108 | 0x521f0e | 0x521f1c | 1 | 1 |
| 109 | 0x521f20 | 0x521f25 | 2 | 2 |
| 110 | 0x521f2b | 0x521f38 | 1 | 2 |
| 111 | 0x521fab | 0x521fbd | 2 | 1 |
| 112 | 0x521f3a | 0x521fa9 | 1 | 1 |
| 113 | 0x521fc8 | 0x521fce | 3 | 2 |
| 114 | 0x5221fc | 0x522203 | 1 | 2 |
| 115 | 0x522209 | 0x522219 | 1 | 2 |
| 116 | 0x52221f | 0x522239 | 1 | 2 |
| 117 | 0x52223b | 0x522255 | 1 | 2 |
| 118 | 0x5222cf | 0x522411 | 3 | 2 |
| 119 | 0x522413 | 0x52241b | 1 | 2 |
| 120 | 0x52241d | 0x522423 | 1 | 2 |
| 121 | 0x52248b | 0x52248d | 3 | 2 |
| 122 | 0x522493 | 0x52249b | 1 | 2 |
| 123 | 0x5224a1 | 0x5224a7 | 1 | 2 |
| 124 | 0x5224ad | 0x5224bc | 1 | 2 |
| 125 | 0x5224be | 0x5224cd | 1 | 2 |
| 126 | 0x522503 | 0x522503 | 2 | 1 |
| 127 | 0x5224cf | 0x5224e2 | 1 | 2 |
| 128 | 0x5224e4 | 0x522501 | 1 | 1 |
| 129 | 0x522509 | 0x522516 | 3 | 2 |
| 130 | 0x522518 | 0x522535 | 1 | 1 |
| 131 | 0x52253a | 0x522540 | 1 | 2 |
| 132 | 0x522612 | 0x52262c | 1 | 2 |
| 133 | 0x52262e | 0x52262e | 1 | 1 |
| 134 | 0x522546 | 0x522569 | 1 | 2 |
| 135 | 0x522573 | 0x52257e | 1 | 2 |
| 136 | 0x522580 | 0x522580 | 1 | 1 |
| 137 | 0x52256b | 0x522571 | 1 | 1 |
| 138 | 0x522586 | 0x522591 | 3 | 2 |
| 139 | 0x522593 | 0x5225ab | 1 | 1 |
| 140 | 0x5225b0 | 0x5225b2 | 1 | 1 |
| 141 | 0x522425 | 0x522437 | 1 | 2 |
| 142 | 0x52243d | 0x522456 | 1 | 2 |
| 143 | 0x522458 | 0x522458 | 1 | 1 |
| 144 | 0x52245e | 0x522469 | 2 | 2 |
| 145 | 0x522480 | 0x522486 | 1 | 1 |
| 146 | 0x52246b | 0x52247b | 1 | 1 |
| 147 | 0x522634 | 0x52263b | 8 | 2 |
| 148 | 0x5225b9 | 0x5225cd | 2 | 1 |
| 149 | 0x522641 | 0x522662 | 3 | 2 |
| 150 | 0x522664 | 0x52266d | 1 | 1 |
| 151 | 0x522679 | 0x522685 | 2 | 2 |
| 152 | 0x522687 | 0x522689 | 1 | 2 |
| 153 | 0x52268b | 0x5226b5 | 1 | 1 |
| 154 | 0x5226ba | 0x5226e7 | 3 | 2 |
| 155 | 0x5226e9 | 0x5226f1 | 1 | 2 |
| 156 | 0x5226f3 | 0x5226f9 | 1 | 2 |
| 157 | 0x5226fb | 0x52270f | 1 | 1 |
| 158 | 0x522713 | 0x522726 | 4 | 2 |
| 159 | 0x522732 | 0x52273d | 1 | 2 |
| 160 | 0x52273f | 0x52273f | 1 | 1 |
| 161 | 0x522728 | 0x522730 | 1 | 1 |
| 162 | 0x522745 | 0x52275a | 3 | 2 |
| 163 | 0x52275c | 0x522765 | 1 | 2 |
| 164 | 0x52276d | 0x52277c | 1 | 2 |
| 165 | 0x522784 | 0x522786 | 1 | 1 |
| 166 | 0x52277e | 0x522782 | 1 | 1 |
| 167 | 0x522767 | 0x52276b | 1 | 1 |
| 168 | 0x52278c | 0x522799 | 4 | 2 |
| 169 | 0x5227a4 | 0x5227af | 1 | 2 |
| 170 | 0x5227b1 | 0x5227bb | 1 | 1 |
| 171 | 0x52279b | 0x5227a2 | 1 | 1 |
| 172 | 0x5227c1 | 0x5227c1 | 2 | 1 |
| 173 | 0x5227c7 | 0x5227d5 | 2 | 2 |
| 174 | 0x5227db | 0x5227e3 | 1 | 2 |
| 175 | 0x5227e9 | 0x5227ef | 1 | 2 |
| 176 | 0x5225d3 | 0x5225d3 | 4 | 1 |
| 177 | 0x5227f5 | 0x522869 | 1 | 2 |
| 178 | 0x522875 | 0x522880 | 1 | 2 |
| 179 | 0x522882 | 0x522882 | 1 | 1 |
| 180 | 0x52286b | 0x522873 | 1 | 1 |
| 181 | 0x522888 | 0x522897 | 3 | 2 |
| 182 | 0x52289f | 0x5228ae | 1 | 2 |
| 183 | 0x5228b6 | 0x5228b8 | 1 | 1 |
| 184 | 0x5228b0 | 0x5228b4 | 1 | 1 |
| 185 | 0x522899 | 0x52289d | 1 | 1 |
| 186 | 0x5228be | 0x5228cb | 3 | 2 |
| 187 | 0x5228d1 | 0x5228dc | 1 | 2 |
| 188 | 0x5228ed | 0x5228f1 | 1 | 1 |
| 189 | 0x5225d7 | 0x5225d7 | 3 | 1 |
| 190 | 0x5228de | 0x5228e8 | 1 | 1 |
| 191 | 0x5225dd | 0x5225dd | 2 | 1 |
| 192 | 0x522257 | 0x5222ca | 2 | 1 |
| 193 | 0x521fd4 | 0x522036 | 1 | 2 |
| 194 | 0x52204b | 0x522088 | 1 | 2 |
| 195 | 0x5220a6 | 0x5220a6 | 1 | 1 |
| 196 | 0x52208a | 0x5220a4 | 1 | 1 |
| 197 | 0x5220ac | 0x5220ce | 2 | 1 |
| 198 | 0x522038 | 0x522046 | 1 | 1 |
| 199 | 0x5220d2 | 0x5220ed | 2 | 2 |
| 200 | 0x5220f7 | 0x522102 | 1 | 2 |
| 201 | 0x522104 | 0x522104 | 1 | 1 |
| 202 | 0x5220ef | 0x5220f5 | 1 | 1 |
| 203 | 0x52210a | 0x52211f | 3 | 2 |
| 204 | 0x522121 | 0x522121 | 1 | 1 |
| 205 | 0x522129 | 0x522140 | 2 | 2 |
| 206 | 0x522142 | 0x522153 | 1 | 2 |
| 207 | 0x522161 | 0x522165 | 1 | 1 |
| 208 | 0x522155 | 0x52215f | 1 | 1 |
| 209 | 0x52216b | 0x522184 | 3 | 2 |
| 210 | 0x522190 | 0x52219b | 1 | 2 |
| 211 | 0x52219d | 0x52219d | 1 | 1 |
| 212 | 0x522186 | 0x52218e | 1 | 1 |
| 213 | 0x5221a3 | 0x5221ba | 3 | 2 |
| 214 | 0x5221bc | 0x5221cd | 1 | 2 |
| 215 | 0x5221db | 0x5221df | 1 | 1 |
| 216 | 0x5221cf | 0x5221d9 | 1 | 1 |
| 217 | 0x5221e5 | 0x5221f7 | 3 | 1 |
| 218 | 0x5225e3 | 0x5225fb | 3 | 2 |
| 219 | 0x5228f6 | 0x522909 | 1 | 2 |
| 220 | 0x52290b | 0x522911 | 1 | 1 |
| 221 | 0x522601 | 0x52260d | 1 | 1 |
| 222 | 0x522915 | 0x52292c | 3 | 2 |
| 223 | 0x522955 | 0x52295b | 1 | 1 |
| 224 | 0x52292e | 0x522947 | 1 | 2 |
| 225 | 0x522949 | 0x52294b | 1 | 1 |
| 226 | 0x522951 | 0x522953 | 2 | 1 |
| 227 | 0x52295d | 0x522a4f | 2 | 2 |
| 228 | 0x522a51 | 0x522a85 | 1 | 1 |
| 229 | 0x522a8a | 0x522aa9 | 2 | 2 |
| 230 | 0x522aaf | 0x522ab7 | 1 | 2 |
| 231 | 0x522abd | 0x522b5d | 1 | 1 |
| 232 | 0x522b62 | 0x522b76 | 3 | 2 |
| 233 | 0x522b78 | 0x522b82 | 1 | 2 |
| 234 | 0x522b88 | 0x522b8b | 2 | 2 |
| 235 | 0x522b91 | 0x522b9a | 1 | 2 |
| 236 | 0x522ba0 | 0x522bb2 | 1 | 2 |
| 237 | 0x522bb4 | 0x522bbc | 1 | 2 |
| 238 | 0x522bbe | 0x522bc6 | 1 | 2 |
| 239 | 0x522bc8 | 0x522bc8 | 1 | 1 |
| 240 | 0x522bcb | 0x522bd0 | 2 | 2 |
| 241 | 0x522bd7 | 0x522bd7 | 1 | 1 |
| 242 | 0x522bd2 | 0x522bd5 | 1 | 1 |
| 243 | 0x522bda | 0x522bf5 | 2 | 1 |
| 244 | 0x522bf7 | 0x522bfe | 1 | 2 |
| 245 | 0x522c00 | 0x522c0d | 2 | 1 |
| 246 | 0x522c11 | 0x522c24 | 2 | 2 |
| 247 | 0x522c26 | 0x522c4a | 1 | 1 |
| 248 | 0x522c4f | 0x522c64 | 3 | 1 |
| 249 | 0x522c67 | 0x522c71 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar9` | local | 5 |
| `fStack_10` | local | 98 |
| `fStack_14` | local | 98 |
| `fStack_18` | local | 96 |
| `fStack_1c` | local | 95 |
| `fStack_20` | local | 95 |
| `fStack_24` | local | 16 |
| `fStack_28` | local | 72 |
| `fStack_2c` | local | 70 |
| `fStack_30` | local | 70 |
| `fStack_34` | local | 101 |
| `fStack_38` | local | 100 |
| `fStack_3c` | local | 104 |
| `fStack_4` | local | 96 |
| `fStack_40` | local | 3 |
| `fStack_48` | local | 19 |
| `fStack_54` | local | 14 |
| `fStack_58` | local | 6 |
| `fStack_8` | local | 95 |
| `fStack_c` | local | 95 |
| `fVar17` | local | 49 |
| `fVar18` | local | 8 |
| `fVar19` | local | 2 |
| `fVar2` | local | 27 |
| `fVar5` | local | 35 |
| `fVar6` | local | 2 |
| `fVar7` | local | 2 |
| `fVar8` | local | 1 |
| `iStack_50` | local | 6 |
| `iVar11` | local | 31 |
| `iVar16` | local | 10 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 14 |
| `pfVar1` | local | 1 |
| `pfVar14` | local | 6 |
| `piVar12` | local | 3 |
| `sVar10` | local | 2 |
| `uVar13` | local | 3 |
| `uVar15` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x420800, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (const, 0x67, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x50cef0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821e70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00521500["FUN_00521500"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00521500
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00521500 -->|"call"| FUN_005df8f0_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_00521500 -->|"call"| FUN_00600f70_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_00521500 -->|"call"| FUN_00600f70_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00521500 -->|"call"| FUN_00743c60_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_00521500 -->|"call"| FUN_00601110_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_00521500 -->|"call"| FUN_0073b1c0_callee
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_00521500 -->|"call"| FUN_00600f30_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00521500 -->|"call"| FUN_0040fe30_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00521500 -->|"call"| FUN_0040fe60_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00521500 -->|"call"| FUN_0059c730_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_00521500 -->|"call"| FUN_004082c0_callee
    FUN_00420800_callee["FUN_00420800"]
    FUN_00521500 -->|"call"| FUN_00420800_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_00521500 -->|"call"| FUN_0040fef0_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00521500 -->|"call"| FUN_0056a490_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_00521500 -->|"call"| FUN_00822130_callee
    None_callee[""]
    FUN_00521500 -->|"call"| None_callee
    None_callee[""]
    FUN_00521500 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x521547` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x521562` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x521571` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x52158f` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x5215e5` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x521609` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x521730` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x52181f` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x521864` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x521872` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x52187e` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x52188c` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x5218a1` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5218e2` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x521921` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x5219aa` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5219c0` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5219e6` | No | No |  |
| `FUN_0050cef0` | `—` | `0x50cef0` | `0x5219fd` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x521aec` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x521b40` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x521b86` | No | No |  |
| `FUN_00532b20` | `—` | `0x532b20` | `0x521c85` | No | No |  |
| `FUN_005a7970` | `—` | `0x5a7970` | `0x521d28` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x521daf` | No | No |  |
| `FUN_00822380` | `—` | `0x822380` | `0x521df5` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x521edc` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x521f31` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x521f46` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x521f67` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x521f7f` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x521f8d` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x522004` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x522030` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x52203c` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x522095` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x52209f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52220a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x522220` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52223c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x522258` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5222d1` | No | No |  |
| `FUN_00541040` | `—` | `0x541040` | `0x5222db` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5222f3` | No | No |  |
| `FUN_005410c0` | `—` | `0x5410c0` | `0x5222fd` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x5223b0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x522426` | No | No |  |
| `FUN_005406b0` | `—` | `0x5406b0` | `0x522430` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5224d1` | No | No |  |
| `FUN_00540180` | `—` | `0x540180` | `0x5224db` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5224f6` | No | No |  |
| `FUN_00509c50` | `—` | `0x509c50` | `0x5225e5` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52261b` | No | No |  |
| `FUN_00540180` | `—` | `0x540180` | `0x522625` | No | No |  |
| `FUN_0043e0c0` | `—` | `0x43e0c0` | `0x5226ae` | No | No |  |
| `thunk_FUN_01569bf0` | `—` | `0x446f90` | `0x5226b5` | No | Yes | FUN_01569bf0 |
| `FUN_00821e70` | `—` | `0x821e70` | `0x52284b` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x522951` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x52295b` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x52297b` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x522983` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x522999` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5229b4` | No | No |  |
| `FUN_0050d090` | `—` | `0x50d090` | `0x522a1c` | No | No |  |
| `FUN_0050cbf0` | `—` | `0x50cbf0` | `0x522a40` | No | No |  |
| `FUN_0050cd30` | `—` | `0x50cd30` | `0x522a57` | No | No |  |
| `FUN_0050cda0` | `—` | `0x50cda0` | `0x522a62` | No | No |  |
| `FUN_00520190` | `—` | `0x520190` | `0x522a72` | No | No |  |
| `FUN_00516b20` | `—` | `0x516b20` | `0x522a85` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x522b5d` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x522b64` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x522be1` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x522bf3` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x522c0b` | No | No |  |
| `FUN_0043e0c0` | `—` | `0x43e0c0` | `0x522c43` | No | No |  |
| `thunk_FUN_01569bf0` | `—` | `0x446f90` | `0x522c4a` | No | Yes | FUN_01569bf0 |
| `FUN_0050ad40` | `—` | `0x50ad40` | `0x522c54` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527a95` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb70110` | — | FUN_00521500 | — | READ | Yes | Yes |
