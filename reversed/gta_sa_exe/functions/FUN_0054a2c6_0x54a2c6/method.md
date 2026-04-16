# Function: `FUN_0054a2c6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a2c6` |
| **Signature** | `undefined FUN_0054a2c6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 189 | **Edges:** 293

```mermaid
flowchart TD
    BB0["Block 0\n0x54a2c6\n0x54a2e7"]
    BB1["Block 1\n0x54a2e9\n0x54a2ef"]
    BB2["Block 2\n0x54a308\n0x54a316"]
    BB3["Block 3\n0x54a318\n0x54a318"]
    BB4["Block 4\n0x54a2f1\n0x54a2ff"]
    BB5["Block 5\n0x54a301\n0x54a306"]
    BB6["Block 6\n0x54a320\n0x54a323"]
    BB7["Block 7\n0x54a329\n0x54a32b"]
    BB8["Block 8\n0x54a3c2\n0x54a3cc"]
    BB9["Block 9\n0x54a3ce\n0x54a3ce"]
    BB10["Block 10\n0x54a331\n0x54a338"]
    BB11["Block 11\n0x54a33a\n0x54a343"]
    BB12["Block 12\n0x54a345\n0x54a350"]
    BB13["Block 13\n0x54a352\n0x54a357"]
    BB14["Block 14\n0x54a359\n0x54a35b"]
    BB15["Block 15\n0x54a35d\n0x54a363"]
    BB16["Block 16\n0x54a3a0\n0x54a3a0"]
    BB17["Block 17\n0x54a365\n0x54a37e"]
    BB18["Block 18\n0x54a380\n0x54a382"]
    BB19["Block 19\n0x54a388\n0x54a39e"]
    BB20["Block 20\n0x54a3a8\n0x54a3b1"]
    BB21["Block 21\n0x54a3b3\n0x54a3b9"]
    BB22["Block 22\n0x54a3bb\n0x54a3c0"]
    BB23["Block 23\n0x54a3d6\n0x54a3db"]
    BB24["Block 24\n0x54a3dd\n0x54a3df"]
    BB25["Block 25\n0x54a3e1\n0x54a3e6"]
    BB26["Block 26\n0x54a3eb\n0x54a424"]
    BB27["Block 27\n0x54a426\n0x54a458"]
    BB28["Block 28\n0x54a45f\n0x54a463"]
    BB29["Block 29\n0x54a465\n0x54a497"]
    BB30["Block 30\n0x54a49e\n0x54a4aa"]
    BB31["Block 31\n0x54a4ac\n0x54a4b1"]
    BB32["Block 32\n0x54a4b7\n0x54a4bd"]
    BB33["Block 33\n0x54a4c3\n0x54a4c6"]
    BB34["Block 34\n0x54a4c8\n0x54a4ea"]
    BB35["Block 35\n0x54a4ed\n0x54a57f"]
    BB36["Block 36\n0x54a585\n0x54a58e"]
    BB37["Block 37\n0x54a5ec\n0x54a664"]
    BB38["Block 38\n0x54a678\n0x54a695"]
    BB39["Block 39\n0x54a666\n0x54a676"]
    BB40["Block 40\n0x54a697\n0x54a6aa"]
    BB41["Block 41\n0x54a6b0\n0x54a6bd"]
    BB42["Block 42\n0x54a6c3\n0x54a6dd"]
    BB43["Block 43\n0x54a6e3\n0x54a6e7"]
    BB44["Block 44\n0x54a6e9\n0x54a749"]
    BB45["Block 45\n0x54a74e\n0x54a794"]
    BB46["Block 46\n0x54a79e\n0x54a7ae"]
    BB47["Block 47\n0x54a7b0\n0x54a7b8"]
    BB48["Block 48\n0x54a7be\n0x54a7c2"]
    BB49["Block 49\n0x54a9b1\n0x54a9bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB23
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 139 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a2c6 | 0x54a2e7 | 0 | 2 |
| 1 | 0x54a2e9 | 0x54a2ef | 1 | 2 |
| 2 | 0x54a308 | 0x54a316 | 2 | 2 |
| 3 | 0x54a318 | 0x54a318 | 1 | 1 |
| 4 | 0x54a2f1 | 0x54a2ff | 1 | 2 |
| 5 | 0x54a301 | 0x54a306 | 1 | 1 |
| 6 | 0x54a320 | 0x54a323 | 4 | 2 |
| 7 | 0x54a329 | 0x54a32b | 1 | 2 |
| 8 | 0x54a3c2 | 0x54a3cc | 2 | 2 |
| 9 | 0x54a3ce | 0x54a3ce | 1 | 1 |
| 10 | 0x54a331 | 0x54a338 | 1 | 2 |
| 11 | 0x54a33a | 0x54a343 | 1 | 2 |
| 12 | 0x54a345 | 0x54a350 | 1 | 2 |
| 13 | 0x54a352 | 0x54a357 | 1 | 2 |
| 14 | 0x54a359 | 0x54a35b | 1 | 2 |
| 15 | 0x54a35d | 0x54a363 | 1 | 2 |
| 16 | 0x54a3a0 | 0x54a3a0 | 4 | 1 |
| 17 | 0x54a365 | 0x54a37e | 3 | 2 |
| 18 | 0x54a380 | 0x54a382 | 1 | 1 |
| 19 | 0x54a388 | 0x54a39e | 2 | 1 |
| 20 | 0x54a3a8 | 0x54a3b1 | 2 | 2 |
| 21 | 0x54a3b3 | 0x54a3b9 | 1 | 2 |
| 22 | 0x54a3bb | 0x54a3c0 | 1 | 1 |
| 23 | 0x54a3d6 | 0x54a3db | 5 | 2 |
| 24 | 0x54a3dd | 0x54a3df | 1 | 2 |
| 25 | 0x54a3e1 | 0x54a3e6 | 1 | 1 |
| 26 | 0x54a3eb | 0x54a424 | 3 | 2 |
| 27 | 0x54a426 | 0x54a458 | 1 | 1 |
| 28 | 0x54a45f | 0x54a463 | 2 | 2 |
| 29 | 0x54a465 | 0x54a497 | 1 | 1 |
| 30 | 0x54a49e | 0x54a4aa | 2 | 2 |
| 31 | 0x54a4ac | 0x54a4b1 | 1 | 2 |
| 32 | 0x54a4b7 | 0x54a4bd | 2 | 2 |
| 33 | 0x54a4c3 | 0x54a4c6 | 1 | 2 |
| 34 | 0x54a4c8 | 0x54a4ea | 1 | 0 |
| 35 | 0x54a4ed | 0x54a57f | 1 | 2 |
| 36 | 0x54a585 | 0x54a58e | 1 | 2 |
| 37 | 0x54a5ec | 0x54a664 | 1 | 2 |
| 38 | 0x54a678 | 0x54a695 | 1 | 1 |
| 39 | 0x54a666 | 0x54a676 | 1 | 1 |
| 40 | 0x54a697 | 0x54a6aa | 2 | 2 |
| 41 | 0x54a6b0 | 0x54a6bd | 1 | 2 |
| 42 | 0x54a6c3 | 0x54a6dd | 1 | 2 |
| 43 | 0x54a6e3 | 0x54a6e7 | 1 | 2 |
| 44 | 0x54a6e9 | 0x54a749 | 1 | 1 |
| 45 | 0x54a74e | 0x54a794 | 2 | 0 |
| 46 | 0x54a79e | 0x54a7ae | 3 | 2 |
| 47 | 0x54a7b0 | 0x54a7b8 | 1 | 2 |
| 48 | 0x54a7be | 0x54a7c2 | 2 | 2 |
| 49 | 0x54a9b1 | 0x54a9bc | 2 | 2 |
| 50 | 0x54a9be | 0x54a9ce | 1 | 1 |
| 51 | 0x54a9d1 | 0x54aa02 | 2 | 2 |
| 52 | 0x54aa04 | 0x54aa12 | 1 | 2 |
| 53 | 0x54aa14 | 0x54aa1e | 1 | 1 |
| 54 | 0x54aa22 | 0x54aa26 | 3 | 2 |
| 55 | 0x54aa28 | 0x54aa2b | 1 | 2 |
| 56 | 0x54aa2d | 0x54aa34 | 1 | 2 |
| 57 | 0x54aa3a | 0x54aa3c | 2 | 1 |
| 58 | 0x54aa36 | 0x54aa38 | 1 | 1 |
| 59 | 0x54aa3e | 0x54aa6f | 2 | 1 |
| 60 | 0x54aa74 | 0x54aab4 | 2 | 0 |
| 61 | 0x54a7c8 | 0x54a7d3 | 1 | 2 |
| 62 | 0x54a81b | 0x54a81f | 1 | 2 |
| 63 | 0x54a821 | 0x54a828 | 1 | 1 |
| 64 | 0x54a7d5 | 0x54a819 | 1 | 1 |
| 65 | 0x54a82b | 0x54a838 | 3 | 2 |
| 66 | 0x54a83e | 0x54a845 | 1 | 2 |
| 67 | 0x54a92d | 0x54a936 | 2 | 2 |
| 68 | 0x54a938 | 0x54a941 | 1 | 2 |
| 69 | 0x54a943 | 0x54a94a | 2 | 2 |
| 70 | 0x54a989 | 0x54a992 | 2 | 2 |
| 71 | 0x54a998 | 0x54a9a6 | 1 | 2 |
| 72 | 0x54a94c | 0x54a954 | 1 | 2 |
| 73 | 0x54a956 | 0x54a956 | 1 | 1 |
| 74 | 0x54a959 | 0x54a984 | 2 | 1 |
| 75 | 0x54a84b | 0x54a850 | 1 | 2 |
| 76 | 0x54a857 | 0x54a857 | 1 | 1 |
| 77 | 0x54a852 | 0x54a855 | 1 | 1 |
| 78 | 0x54a85a | 0x54a860 | 2 | 1 |
| 79 | 0x54a865 | 0x54a865 | 3 | 1 |
| 80 | 0x54a590 | 0x54a594 | 1 | 2 |
| 81 | 0x54a59a | 0x54a5e7 | 1 | 1 |
| 82 | 0x54a86c | 0x54a871 | 6 | 2 |
| 83 | 0x54a788 | 0x54a794 | 1 | 0 |
| 84 | 0x54a877 | 0x54a87c | 1 | 2 |
| 85 | 0x54a788 | 0x54a794 | 1 | 0 |
| 86 | 0x54a882 | 0x54a886 | 1 | 2 |
| 87 | 0x54a888 | 0x54a88a | 1 | 1 |
| 88 | 0x54a88f | 0x54a898 | 4 | 2 |
| 89 | 0x54a89e | 0x54a8a2 | 1 | 2 |
| 90 | 0x54a8a8 | 0x54a8fb | 1 | 2 |
| 91 | 0x54aab7 | 0x54aac6 | 1 | 2 |
| 92 | 0x54aad2 | 0x54aad2 | 1 | 1 |
| 93 | 0x54a901 | 0x54a928 | 1 | 1 |
| 94 | 0x54aada | 0x54aaef | 3 | 2 |
| 95 | 0x54ac82 | 0x54ac90 | 1 | 0 |
| 96 | 0x54aaf5 | 0x54ab14 | 1 | 2 |
| 97 | 0x54ab1c | 0x54ab24 | 1 | 1 |
| 98 | 0x54ab28 | 0x54ab56 | 2 | 2 |
| 99 | 0x54ab58 | 0x54ab73 | 1 | 1 |
| 100 | 0x54ab78 | 0x54abb2 | 2 | 2 |
| 101 | 0x54abb8 | 0x54abcf | 1 | 2 |
| 102 | 0x54abd5 | 0x54abde | 1 | 2 |
| 103 | 0x54abe6 | 0x54abee | 1 | 1 |
| 104 | 0x54abf2 | 0x54ac21 | 2 | 2 |
| 105 | 0x54ac23 | 0x54ac3a | 1 | 1 |
| 106 | 0x54ac3f | 0x54ac6e | 2 | 1 |
| 107 | 0x54ac73 | 0x54ac7f | 3 | 0 |
| 108 | 0x54ac93 | 0x54ac97 | 2 | 2 |
| 109 | 0x54afed | 0x54aff4 | 1 | 2 |
| 110 | 0x54affa | 0x54b064 | 1 | 2 |
| 111 | 0x54b066 | 0x54b06f | 1 | 2 |
| 112 | 0x54b071 | 0x54b075 | 1 | 2 |
| 113 | 0x54b077 | 0x54b090 | 1 | 1 |
| 114 | 0x54b095 | 0x54b197 | 4 | 2 |
| 115 | 0x54a788 | 0x54a794 | 1 | 0 |
| 116 | 0x54b19d | 0x54b1bc | 1 | 2 |
| 117 | 0x54b1c4 | 0x54b1cc | 1 | 1 |
| 118 | 0x54b1d0 | 0x54b1d9 | 2 | 2 |
| 119 | 0x54b1e1 | 0x54b1ed | 1 | 1 |
| 120 | 0x54b1f1 | 0x54b27e | 2 | 2 |
| 121 | 0x54b280 | 0x54b286 | 1 | 2 |
| 122 | 0x54b288 | 0x54b29a | 1 | 2 |
| 123 | 0x54b29c | 0x54b2a4 | 1 | 1 |
| 124 | 0x54b2a8 | 0x54b2e0 | 2 | 1 |
| 125 | 0x54b2e5 | 0x54b2e9 | 3 | 2 |
| 126 | 0x54b2ef | 0x54b2fe | 1 | 2 |
| 127 | 0x54b300 | 0x54b319 | 1 | 2 |
| 128 | 0x54b31b | 0x54b33b | 1 | 1 |
| 129 | 0x54b33f | 0x54b345 | 3 | 2 |
| 130 | 0x54b347 | 0x54b357 | 1 | 1 |
| 131 | 0x54b35b | 0x54b37b | 2 | 1 |
| 132 | 0x54b380 | 0x54b42d | 1 | 2 |
| 133 | 0x54b42f | 0x54b436 | 1 | 2 |
| 134 | 0x54b438 | 0x54b43c | 1 | 2 |
| 135 | 0x54b43e | 0x54b457 | 1 | 1 |
| 136 | 0x54b45c | 0x54b49b | 4 | 2 |
| 137 | 0x54b49d | 0x54b4a4 | 1 | 2 |
| 138 | 0x54b4a6 | 0x54b4aa | 1 | 2 |
| 139 | 0x54b4ac | 0x54b4c6 | 1 | 1 |
| 140 | 0x54b4cb | 0x54b655 | 4 | 2 |
| 141 | 0x54a788 | 0x54a794 | 1 | 0 |
| 142 | 0x54b65b | 0x54b679 | 1 | 2 |
| 143 | 0x54b681 | 0x54b689 | 1 | 1 |
| 144 | 0x54b68d | 0x54b696 | 2 | 2 |
| 145 | 0x54b69e | 0x54b6aa | 1 | 1 |
| 146 | 0x54b6ae | 0x54b757 | 2 | 2 |
| 147 | 0x54b75d | 0x54b766 | 1 | 2 |
| 148 | 0x54b76c | 0x54b77a | 1 | 2 |
| 149 | 0x54b77c | 0x54b786 | 1 | 1 |
| 150 | 0x54b78a | 0x54b78d | 2 | 2 |
| 151 | 0x54b78f | 0x54b7b5 | 1 | 1 |
| 152 | 0x54b7b9 | 0x54b7c0 | 2 | 2 |
| 153 | 0x54b7c2 | 0x54b820 | 1 | 1 |
| 154 | 0x54b825 | 0x54b830 | 4 | 2 |
| 155 | 0x54b836 | 0x54b83e | 1 | 2 |
| 156 | 0x54b844 | 0x54b858 | 1 | 2 |
| 157 | 0x54b85a | 0x54b867 | 1 | 1 |
| 158 | 0x54b86b | 0x54b86e | 2 | 2 |
| 159 | 0x54b870 | 0x54b896 | 1 | 1 |
| 160 | 0x54b89a | 0x54b8a1 | 2 | 2 |
| 161 | 0x54b8a3 | 0x54b904 | 1 | 1 |
| 162 | 0x54b909 | 0x54b90d | 4 | 2 |
| 163 | 0x54b90f | 0x54b945 | 1 | 1 |
| 164 | 0x54b94a | 0x54b94e | 2 | 2 |
| 165 | 0x54b954 | 0x54b95c | 1 | 2 |
| 166 | 0x54b95e | 0x54b999 | 1 | 1 |
| 167 | 0x54ac9d | 0x54ad13 | 1 | 2 |
| 168 | 0x54ad15 | 0x54ad1c | 1 | 2 |
| 169 | 0x54ad1e | 0x54ad22 | 1 | 2 |
| 170 | 0x54ad24 | 0x54ad55 | 1 | 1 |
| 171 | 0x54ad5b | 0x54ae32 | 4 | 2 |
| 172 | 0x54ae3e | 0x54ae5a | 1 | 1 |
| 173 | 0x54ae5e | 0x54ae75 | 2 | 2 |
| 174 | 0x54a788 | 0x54a794 | 1 | 0 |
| 175 | 0x54ae7b | 0x54ae9a | 1 | 2 |
| 176 | 0x54aea2 | 0x54aeaa | 1 | 1 |
| 177 | 0x54aeae | 0x54aeb6 | 2 | 2 |
| 178 | 0x54aebe | 0x54aeca | 1 | 1 |
| 179 | 0x54aece | 0x54af4a | 2 | 2 |
| 180 | 0x54af4c | 0x54af5b | 1 | 2 |
| 181 | 0x54af5d | 0x54af65 | 1 | 1 |
| 182 | 0x54af69 | 0x54af6f | 2 | 2 |
| 183 | 0x54af71 | 0x54af81 | 1 | 1 |
| 184 | 0x54af85 | 0x54af9c | 2 | 1 |
| 185 | 0x54afa1 | 0x54afa5 | 2 | 2 |
| 186 | 0x54afab | 0x54afb1 | 1 | 2 |
| 187 | 0x54b9ce | 0x54b9d6 | 3 | 1 |
| 188 | 0x54b9db | 0x54ba4f | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 2 |
| `cStack00000013` | local | 92 |
| `cStack0000001f` | local | 90 |
| `cStack00000037` | local | 89 |
| `cVar6` | local | 3 |
| `fStack0000000c` | local | 12 |
| `fStack00000014` | local | 5 |
| `fStack00000018` | local | 5 |
| `fStack00000028` | local | 5 |
| `fStack0000002c` | local | 5 |
| `fStack00000030` | local | 13 |
| `fStack0000003c` | local | 6 |
| `fStack00000040` | local | 6 |
| `fStack00000044` | local | 7 |
| `fStack00000048` | local | 91 |
| `fVar1` | local | 13 |
| `fVar13` | local | 27 |
| `fVar17` | local | 14 |
| `fVar18` | local | 1 |
| `fVar19` | local | 11 |
| `fVar2` | local | 5 |
| `fVar3` | local | 2 |
| `iVar10` | local | 7 |
| `in_ECX` | local | 1 |
| `in_stack_0000004c` | local | 92 |
| `in_stack_00000050` | local | 92 |
| `in_stack_00000054` | local | 92 |
| `in_stack_00000058` | local | 87 |
| `in_stack_0000005c` | local | 90 |
| `in_stack_00000060` | local | 91 |
| `in_stack_00000064` | local | 91 |
| `in_stack_00000068` | local | 91 |
| `in_stack_0000006c` | local | 89 |
| `in_stack_00000070` | local | 89 |
| `in_stack_00000074` | local | 90 |
| `in_stack_00000078` | local | 89 |
| `in_stack_0000007c` | local | 89 |
| `in_stack_00000080` | local | 89 |
| `in_stack_00000084` | local | 89 |
| `in_stack_00000088` | local | 89 |
| `in_stack_0000008c` | local | 89 |
| `in_stack_00000094` | local | 87 |
| `in_stack_00000098` | local | 87 |
| `in_stack_0000009c` | local | 87 |
| `in_stack_000000a0` | local | 87 |
| `pfVar15` | local | 10 |
| `pfVar5` | local | 1 |
| `pfVar9` | local | 5 |
| `piVar11` | local | 6 |
| `piVar4` | local | 1 |
| `puVar14` | local | 3 |
| `uVar12` | local | 6 |
| `uVar16` | local | 3 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x543890, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x10001a08, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| global_write | addr: (stack, 0x9c, 4) |
| global_write | addr: (stack, 0x9c, 4) |
| global_write | addr: (stack, 0xa0, 4) |
| call_arg | callee: (ram, 0x5a0d90, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x542b50, 8) |
| call_arg | callee: (ram, 0x506eb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x46a760, 8) |
| call_arg | callee: (ram, 0x71bc40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4a0d70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0054a2c6["FUN_0054a2c6"]
    FUN_0040974f_caller["FUN_0040974f"]
    FUN_0040974f_caller --> FUN_0054a2c6
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0054a2c6 -->|"call"| FUN_005df8f0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_0054a2c6 -->|"call"| FUN_0059c790_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_0054a2c6 -->|"call"| FUN_0059c790_callee
    FUN_00543890_callee["FUN_00543890"]
    FUN_0054a2c6 -->|"call"| FUN_00543890_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_0054a2c6 -->|"call"| FUN_00542ce0_callee
    None_callee[""]
    FUN_0054a2c6 --->|"indirect"| None_callee
    _rand_callee["_rand"]
    FUN_0054a2c6 -->|"call"| _rand_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0054a2c6 -->|"call"| FUN_0055c180_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0054a2c6 -->|"call"| FUN_0059c730_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_0054a2c6 -->|"call"| FUN_00406da0_callee
    thunk_FUN_0040191e_callee["thunk_FUN_0040191e"]
    FUN_0054a2c6 -->|"call"| thunk_FUN_0040191e_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_0054a2c6 -->|"call"| FUN_0040fe90_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_0054a2c6 -->|"call"| FUN_0040fec0_callee
    FUN_00542b50_callee["FUN_00542b50"]
    FUN_0054a2c6 -->|"call"| FUN_00542b50_callee
    FUN_00506eb0_callee["FUN_00506eb0"]
    FUN_0054a2c6 -->|"call"| FUN_00506eb0_callee
    FUN_0046a760_callee["FUN_0046a760"]
    FUN_0054a2c6 -->|"call"| FUN_0046a760_callee
    FUN_0071bc40_callee["FUN_0071bc40"]
    FUN_0054a2c6 -->|"call"| FUN_0071bc40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040974f` | `—` | `0x40974f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x54a33c` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x54a3fe` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x54a416` | No | No |  |
| `FUN_00543890` | `—` | `0x543890` | `0x54a4db` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x54a53c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54a5a1` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x54a5c2` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x54a5df` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x54a627` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x54a631` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x54a6d4` | No | Yes | FUN_0040191e |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x54a6fe` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x54a70f` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x54a749` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x54a783` | No | No |  |
| `FUN_0046a760` | `—` | `0x46a760` | `0x54a7c9` | No | No |  |
| `FUN_0071bc40` | `—` | `0x71bc40` | `0x54a811` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54a828` | Yes | No |  |
| `thunk_FUN_00404d09` | `—` | `0x4a0d70` | `0x54a860` | No | Yes | FUN_00404d09 |
| `FUN_00542800` | `—` | `0x542800` | `0x54a88a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x54a959` | No | No |  |
| `FUN_00458970` | `—` | `0x458970` | `0x54a97c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54a9a1` | Yes | No |  |
| `FUN_0046a760` | `—` | `0x46a760` | `0x54a9b2` | No | No |  |
| `FUN_0071af70` | `—` | `0x71af70` | `0x54a9c9` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x54a9e1` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x54aa6f` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x54aaa3` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x54ab73` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x54aba7` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x54ac13` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x54ac3a` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x54ac6e` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x54acf3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54ad33` | Yes | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x54adde` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x54af9c` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x54b044` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54b085` | Yes | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x54b090` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x54b108` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x54b2e0` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x54b376` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x54b40a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54b44c` | Yes | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x54b457` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x54b47f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54b4bb` | Yes | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x54b4c6` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x54b541` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x54b5d0` | No | No |  |
| `FUN_00543220` | `—` | `0x543220` | `0x54b820` | No | No |  |
| `FUN_00543220` | `—` | `0x543220` | `0x54b904` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x54b945` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x54b966` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x54b973` | No | No |  |
| `FUN_00547b80` | `—` | `0x547b80` | `0x54b97a` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x54b987` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x54b994` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x54b9d6` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x54ba0a` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x54ba3e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409755` | FUN_0040974f | — | UNCONDITIONAL_CALL | Yes | Yes |
