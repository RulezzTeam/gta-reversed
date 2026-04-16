# Function: `FUN_01154381`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1154381` |
| **Signature** | `undefined FUN_01154381(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 242 | **Edges:** 386

```mermaid
flowchart TD
    BB0["Block 0\n0x1154381\n0x11543ba"]
    BB1["Block 1\n0x11543bc\n0x11543c9"]
    BB2["Block 2\n0x11543dc\n0x11543dc"]
    BB3["Block 3\n0x11543cb\n0x11543da"]
    BB4["Block 4\n0x11543e2\n0x11543e7"]
    BB5["Block 5\n0x11543e9\n0x11543f4"]
    BB6["Block 6\n0x11543f5\n0x115445f"]
    BB7["Block 7\n0x1154ba0\n0x1154bb7"]
    BB8["Block 8\n0x115502b\n0x115502b"]
    BB9["Block 9\n0x1155035\n0x115507e"]
    BB10["Block 10\n0x115507e\n0x115507e"]
    BB11["Block 11\n0x1155084\n0x1155087"]
    BB12["Block 12\n0x1155089\n0x1155089"]
    BB13["Block 13\n0x115508e\n0x11550a6"]
    BB14["Block 14\n0x11550b0\n0x115510d"]
    BB15["Block 15\n0x1155113\n0x1155122"]
    BB16["Block 16\n0x1155128\n0x115513f"]
    BB17["Block 17\n0x1155145\n0x1155183"]
    BB18["Block 18\n0x1155189\n0x1155190"]
    BB19["Block 19\n0x1155196\n0x11551a5"]
    BB20["Block 20\n0x11551ab\n0x11551ba"]
    BB21["Block 21\n0x11551c0\n0x1155202"]
    BB22["Block 22\n0x1155208\n0x1155266"]
    BB23["Block 23\n0x1155275\n0x11552af"]
    BB24["Block 24\n0x11552b4\n0x11552e5"]
    BB25["Block 25\n0x11552ed\n0x11552ed"]
    BB26["Block 26\n0x11552ef\n0x11552f8"]
    BB27["Block 27\n0x11552fa\n0x11552fa"]
    BB28["Block 28\n0x11552e7\n0x11552eb"]
    BB29["Block 29\n0x11552fc\n0x1155307"]
    BB30["Block 30\n0x115530d\n0x1155310"]
    BB31["Block 31\n0x1155312\n0x1155313"]
    BB32["Block 32\n0x1155315\n0x1155319"]
    BB33["Block 33\n0x115531b\n0x115537e"]
    BB34["Block 34\n0x1155380\n0x115538d"]
    BB35["Block 35\n0x115538f\n0x115538f"]
    BB36["Block 36\n0x1155399\n0x11553a4"]
    BB37["Block 37\n0x1155268\n0x1155270"]
    BB38["Block 38\n0x11553a8\n0x11553ae"]
    BB39["Block 39\n0x11553b3\n0x11553c2"]
    BB40["Block 40\n0x11553c8\n0x11553f7"]
    BB41["Block 41\n0x11553fd\n0x1155431"]
    BB42["Block 42\n0x1155437\n0x1155453"]
    BB43["Block 43\n0x1155459\n0x11554f8"]
    BB44["Block 44\n0x11554fe\n0x1155578"]
    BB45["Block 45\n0x115557a\n0x115557a"]
    BB46["Block 46\n0x1155580\n0x1155591"]
    BB47["Block 47\n0x1155593\n0x11555a0"]
    BB48["Block 48\n0x11555a2\n0x11555ac"]
    BB49["Block 49\n0x11555bf\n0x11555c1"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB39
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB39
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB39
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB38
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB38
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB38
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB38
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB38
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB37
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB30
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB24
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 192 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1154381 | 0x11543ba | 0 | 2 |
| 1 | 0x11543bc | 0x11543c9 | 1 | 2 |
| 2 | 0x11543dc | 0x11543dc | 1 | 1 |
| 3 | 0x11543cb | 0x11543da | 1 | 1 |
| 4 | 0x11543e2 | 0x11543e7 | 2 | 2 |
| 5 | 0x11543e9 | 0x11543f4 | 1 | 0 |
| 6 | 0x11543f5 | 0x115445f | 2 | 2 |
| 7 | 0x1154ba0 | 0x1154bb7 | 1 | 2 |
| 8 | 0x115502b | 0x115502b | 1 | 1 |
| 9 | 0x1155035 | 0x115507e | 2 | 2 |
| 10 | 0x115507e | 0x115507e | 1 | 0 |
| 11 | 0x1155084 | 0x1155087 | 1 | 2 |
| 12 | 0x1155089 | 0x1155089 | 1 | 0 |
| 13 | 0x115508e | 0x11550a6 | 1 | 2 |
| 14 | 0x11550b0 | 0x115510d | 1 | 2 |
| 15 | 0x1155113 | 0x1155122 | 1 | 2 |
| 16 | 0x1155128 | 0x115513f | 1 | 2 |
| 17 | 0x1155145 | 0x1155183 | 1 | 2 |
| 18 | 0x1155189 | 0x1155190 | 1 | 2 |
| 19 | 0x1155196 | 0x11551a5 | 1 | 2 |
| 20 | 0x11551ab | 0x11551ba | 1 | 2 |
| 21 | 0x11551c0 | 0x1155202 | 1 | 2 |
| 22 | 0x1155208 | 0x1155266 | 1 | 2 |
| 23 | 0x1155275 | 0x11552af | 1 | 1 |
| 24 | 0x11552b4 | 0x11552e5 | 2 | 2 |
| 25 | 0x11552ed | 0x11552ed | 1 | 1 |
| 26 | 0x11552ef | 0x11552f8 | 2 | 2 |
| 27 | 0x11552fa | 0x11552fa | 1 | 1 |
| 28 | 0x11552e7 | 0x11552eb | 1 | 1 |
| 29 | 0x11552fc | 0x1155307 | 2 | 1 |
| 30 | 0x115530d | 0x1155310 | 2 | 2 |
| 31 | 0x1155312 | 0x1155313 | 1 | 1 |
| 32 | 0x1155315 | 0x1155319 | 1 | 2 |
| 33 | 0x115531b | 0x115537e | 1 | 2 |
| 34 | 0x1155380 | 0x115538d | 1 | 2 |
| 35 | 0x115538f | 0x115538f | 1 | 1 |
| 36 | 0x1155399 | 0x11553a4 | 3 | 1 |
| 37 | 0x1155268 | 0x1155270 | 1 | 1 |
| 38 | 0x11553a8 | 0x11553ae | 7 | 1 |
| 39 | 0x11553b3 | 0x11553c2 | 4 | 2 |
| 40 | 0x11553c8 | 0x11553f7 | 1 | 2 |
| 41 | 0x11553fd | 0x1155431 | 1 | 2 |
| 42 | 0x1155437 | 0x1155453 | 1 | 2 |
| 43 | 0x1155459 | 0x11554f8 | 1 | 2 |
| 44 | 0x11554fe | 0x1155578 | 1 | 2 |
| 45 | 0x115557a | 0x115557a | 1 | 1 |
| 46 | 0x1155580 | 0x1155591 | 2 | 2 |
| 47 | 0x1155593 | 0x11555a0 | 1 | 2 |
| 48 | 0x11555a2 | 0x11555ac | 2 | 2 |
| 49 | 0x11555bf | 0x11555c1 | 1 | 1 |
| 50 | 0x11555ae | 0x11555b9 | 1 | 2 |
| 51 | 0x11555c7 | 0x11555c7 | 1 | 1 |
| 52 | 0x11555bb | 0x11555bd | 1 | 1 |
| 53 | 0x11555c3 | 0x11555c5 | 1 | 1 |
| 54 | 0x11555c9 | 0x11555cf | 4 | 1 |
| 55 | 0x11550a8 | 0x11550ae | 7 | 1 |
| 56 | 0x1154465 | 0x115447c | 1 | 2 |
| 57 | 0x1154482 | 0x11544b3 | 1 | 2 |
| 58 | 0x11544c1 | 0x11544c7 | 1 | 1 |
| 59 | 0x11544b5 | 0x11544bf | 1 | 1 |
| 60 | 0x11544cd | 0x11544cd | 2 | 1 |
| 61 | 0x11544d4 | 0x11544dd | 2 | 2 |
| 62 | 0x11544e3 | 0x1154512 | 1 | 2 |
| 63 | 0x1154518 | 0x1154531 | 1 | 1 |
| 64 | 0x1154532 | 0x1154532 | 2 | 2 |
| 65 | 0x1154532 | 0x1154532 | 1 | 1 |
| 66 | 0x1154534 | 0x1154569 | 1 | 2 |
| 67 | 0x115456f | 0x11545a7 | 1 | 2 |
| 68 | 0x11545ad | 0x11545bc | 1 | 2 |
| 69 | 0x11545c2 | 0x11545d1 | 1 | 2 |
| 70 | 0x11545d7 | 0x11545de | 1 | 1 |
| 71 | 0x11545df | 0x11545df | 2 | 2 |
| 72 | 0x11545df | 0x11545df | 1 | 1 |
| 73 | 0x11545e2 | 0x115462a | 1 | 2 |
| 74 | 0x115462c | 0x1154631 | 1 | 2 |
| 75 | 0x1154633 | 0x1154638 | 1 | 2 |
| 76 | 0x115463a | 0x115464c | 1 | 2 |
| 77 | 0x115464e | 0x1154658 | 1 | 1 |
| 78 | 0x115465a | 0x1154669 | 2 | 2 |
| 79 | 0x115466b | 0x115467a | 1 | 2 |
| 80 | 0x115467c | 0x115467c | 1 | 1 |
| 81 | 0x1154686 | 0x1154692 | 6 | 2 |
| 82 | 0x1154694 | 0x115469e | 1 | 2 |
| 83 | 0x11546a0 | 0x11546aa | 1 | 2 |
| 84 | 0x11546ac | 0x11546ac | 1 | 1 |
| 85 | 0x11546b1 | 0x11546c1 | 4 | 1 |
| 86 | 0x11546c2 | 0x11546c2 | 2 | 2 |
| 87 | 0x11546c2 | 0x11546c2 | 1 | 1 |
| 88 | 0x11546c4 | 0x11546db | 1 | 2 |
| 89 | 0x11546dd | 0x11546df | 1 | 1 |
| 90 | 0x11546e6 | 0x11546eb | 2 | 2 |
| 91 | 0x11546ed | 0x11546ed | 1 | 1 |
| 92 | 0x11546f4 | 0x115470a | 2 | 1 |
| 93 | 0x115470b | 0x115470b | 2 | 2 |
| 94 | 0x115470b | 0x115470b | 1 | 1 |
| 95 | 0x115470d | 0x1154744 | 1 | 1 |
| 96 | 0x1154748 | 0x1154781 | 2 | 2 |
| 97 | 0x1154787 | 0x115478a | 1 | 2 |
| 98 | 0x1154790 | 0x115479b | 1 | 1 |
| 99 | 0x115479c | 0x11547a4 | 2 | 2 |
| 100 | 0x11547a6 | 0x11547aa | 1 | 1 |
| 101 | 0x11547ac | 0x11547af | 2 | 2 |
| 102 | 0x11547b9 | 0x11547cd | 1 | 2 |
| 103 | 0x11547cf | 0x11547d4 | 1 | 2 |
| 104 | 0x11547d6 | 0x11547db | 1 | 2 |
| 105 | 0x11547dd | 0x11547ef | 1 | 2 |
| 106 | 0x11547f1 | 0x11547f2 | 1 | 1 |
| 107 | 0x11547f4 | 0x11547fe | 2 | 2 |
| 108 | 0x1154800 | 0x1154808 | 1 | 2 |
| 109 | 0x115480a | 0x115480a | 1 | 1 |
| 110 | 0x115480f | 0x1154811 | 6 | 1 |
| 111 | 0x1154813 | 0x1154816 | 2 | 2 |
| 112 | 0x1154818 | 0x1154819 | 1 | 2 |
| 113 | 0x115481b | 0x1154827 | 2 | 1 |
| 114 | 0x115482a | 0x1154830 | 2 | 2 |
| 115 | 0x1154832 | 0x1154835 | 1 | 2 |
| 116 | 0x115483f | 0x1154843 | 2 | 2 |
| 117 | 0x1154845 | 0x115484f | 1 | 1 |
| 118 | 0x1154837 | 0x1154839 | 1 | 2 |
| 119 | 0x115483b | 0x115483d | 1 | 1 |
| 120 | 0x11547b1 | 0x11547b2 | 1 | 2 |
| 121 | 0x1154854 | 0x1154861 | 5 | 2 |
| 122 | 0x1154867 | 0x115486b | 1 | 2 |
| 123 | 0x1154871 | 0x1154880 | 1 | 2 |
| 124 | 0x1154882 | 0x1154891 | 1 | 2 |
| 125 | 0x1154897 | 0x115489c | 2 | 2 |
| 126 | 0x115489e | 0x115489e | 1 | 1 |
| 127 | 0x11548a3 | 0x11548a8 | 2 | 2 |
| 128 | 0x11548aa | 0x11548b0 | 1 | 2 |
| 129 | 0x11548b2 | 0x11548b9 | 1 | 2 |
| 130 | 0x11548bb | 0x11548c1 | 1 | 2 |
| 131 | 0x11548c3 | 0x11548c5 | 1 | 1 |
| 132 | 0x11548c7 | 0x11548cd | 3 | 2 |
| 133 | 0x11548cf | 0x11548d6 | 1 | 2 |
| 134 | 0x11548d8 | 0x11548da | 1 | 1 |
| 135 | 0x11548dc | 0x11548e2 | 2 | 2 |
| 136 | 0x11548e4 | 0x11548eb | 1 | 2 |
| 137 | 0x11548ed | 0x11548ef | 1 | 1 |
| 138 | 0x11548f1 | 0x11548f2 | 2 | 1 |
| 139 | 0x11548f4 | 0x11548f4 | 1 | 1 |
| 140 | 0x1154893 | 0x1154895 | 2 | 1 |
| 141 | 0x11548f6 | 0x1154909 | 5 | 1 |
| 142 | 0x115490b | 0x115490e | 2 | 2 |
| 143 | 0x1154910 | 0x1154913 | 1 | 2 |
| 144 | 0x1154915 | 0x1154915 | 2 | 1 |
| 145 | 0x1154918 | 0x1154919 | 2 | 2 |
| 146 | 0x115491b | 0x115491b | 1 | 1 |
| 147 | 0x1154922 | 0x1154958 | 2 | 2 |
| 148 | 0x115495e | 0x1154965 | 1 | 1 |
| 149 | 0x1154967 | 0x115496e | 2 | 2 |
| 150 | 0x1154970 | 0x1154995 | 1 | 2 |
| 151 | 0x115499b | 0x11549a6 | 1 | 2 |
| 152 | 0x11549ac | 0x11549b1 | 1 | 2 |
| 153 | 0x11549b7 | 0x11549e8 | 1 | 2 |
| 154 | 0x11549ea | 0x11549ef | 1 | 1 |
| 155 | 0x11549f4 | 0x11549f7 | 2 | 2 |
| 156 | 0x11549f9 | 0x1154a00 | 1 | 2 |
| 157 | 0x1154a02 | 0x1154a09 | 1 | 2 |
| 158 | 0x1154a0b | 0x1154a0c | 1 | 1 |
| 159 | 0x1154a0e | 0x1154a29 | 3 | 1 |
| 160 | 0x1154a2a | 0x1154a2a | 2 | 2 |
| 161 | 0x1154a2a | 0x1154a2a | 1 | 1 |
| 162 | 0x1154a2f | 0x1154a3c | 2 | 2 |
| 163 | 0x1154a42 | 0x1154a53 | 7 | 1 |
| 164 | 0x1154a56 | 0x1154a72 | 4 | 2 |
| 165 | 0x1154a74 | 0x1154a74 | 1 | 1 |
| 166 | 0x1154a78 | 0x1154a87 | 4 | 2 |
| 167 | 0x1154a8d | 0x1154a95 | 1 | 2 |
| 168 | 0x1154a9b | 0x1154aeb | 1 | 2 |
| 169 | 0x1154af7 | 0x1154b00 | 1 | 1 |
| 170 | 0x1154aed | 0x1154af5 | 1 | 1 |
| 171 | 0x1154b05 | 0x1154b0c | 2 | 2 |
| 172 | 0x1154b18 | 0x1154b21 | 1 | 1 |
| 173 | 0x1154b0e | 0x1154b16 | 1 | 1 |
| 174 | 0x1154b26 | 0x1154b2d | 2 | 2 |
| 175 | 0x1154b39 | 0x1154b42 | 1 | 1 |
| 176 | 0x1154b2f | 0x1154b37 | 1 | 1 |
| 177 | 0x1154b47 | 0x1154b4f | 4 | 1 |
| 178 | 0x1154b54 | 0x1154b7f | 1 | 1 |
| 179 | 0x1154bbd | 0x1154bbf | 2 | 1 |
| 180 | 0x1154bc0 | 0x1154bc8 | 2 | 2 |
| 181 | 0x1154bce | 0x1154bd1 | 1 | 1 |
| 182 | 0x1154bd3 | 0x1154be0 | 2 | 2 |
| 183 | 0x1154be2 | 0x1154be5 | 1 | 2 |
| 184 | 0x1154bec | 0x1154bef | 2 | 2 |
| 185 | 0x1154bf1 | 0x1154bf1 | 1 | 1 |
| 186 | 0x1154bf4 | 0x1154bf7 | 2 | 1 |
| 187 | 0x1154bfc | 0x1154bff | 2 | 2 |
| 188 | 0x1154c05 | 0x1154c11 | 1 | 2 |
| 189 | 0x1154c17 | 0x1154c1a | 1 | 2 |
| 190 | 0x1154c20 | 0x1154c28 | 1 | 2 |
| 191 | 0x1154c2e | 0x1154c5d | 1 | 2 |
| 192 | 0x1154c63 | 0x1154cad | 1 | 2 |
| 193 | 0x1154cb3 | 0x1154cb9 | 1 | 2 |
| 194 | 0x1154cbb | 0x1154cd1 | 1 | 1 |
| 195 | 0x1154cd6 | 0x1154d16 | 2 | 2 |
| 196 | 0x1154d18 | 0x1154d27 | 1 | 2 |
| 197 | 0x1154d29 | 0x1154d62 | 1 | 2 |
| 198 | 0x1154d64 | 0x1154d6b | 1 | 1 |
| 199 | 0x1154d70 | 0x1154d76 | 2 | 1 |
| 200 | 0x1154d7b | 0x1154d7f | 8 | 2 |
| 201 | 0x1154d85 | 0x1154d89 | 1 | 2 |
| 202 | 0x1154d8f | 0x1154d8f | 1 | 1 |
| 203 | 0x1154d92 | 0x1154d95 | 2 | 2 |
| 204 | 0x1154d97 | 0x1154d98 | 1 | 1 |
| 205 | 0x1154d9a | 0x1154d9d | 2 | 2 |
| 206 | 0x1154d9f | 0x1154da2 | 1 | 2 |
| 207 | 0x1154da4 | 0x1154da8 | 1 | 2 |
| 208 | 0x1154daa | 0x1154daf | 3 | 1 |
| 209 | 0x1154db0 | 0x1154db5 | 2 | 2 |
| 210 | 0x1154db7 | 0x1154dba | 1 | 2 |
| 211 | 0x1154dc2 | 0x1154df5 | 2 | 2 |
| 212 | 0x1154dfb | 0x1154e29 | 1 | 2 |
| 213 | 0x1154e2f | 0x1154e3e | 1 | 1 |
| 214 | 0x1154e44 | 0x1154e8b | 2 | 2 |
| 215 | 0x1154e91 | 0x1154ec4 | 1 | 2 |
| 216 | 0x1154eca | 0x1154f06 | 1 | 2 |
| 217 | 0x1154f08 | 0x1154f08 | 1 | 1 |
| 218 | 0x1154f0d | 0x1154f10 | 2 | 2 |
| 219 | 0x1154f12 | 0x1154f1e | 1 | 2 |
| 220 | 0x1154f20 | 0x1154f25 | 1 | 2 |
| 221 | 0x1154f27 | 0x1154f2c | 1 | 2 |
| 222 | 0x1154f2e | 0x1154f33 | 1 | 2 |
| 223 | 0x1154f35 | 0x1154f3a | 1 | 2 |
| 224 | 0x1154f3c | 0x1154f41 | 1 | 2 |
| 225 | 0x1154f43 | 0x1154f48 | 1 | 2 |
| 226 | 0x1154f4a | 0x1154f4f | 1 | 2 |
| 227 | 0x1154f51 | 0x1154f56 | 1 | 2 |
| 228 | 0x1154f58 | 0x1154f5d | 1 | 2 |
| 229 | 0x1154f62 | 0x1154f66 | 10 | 1 |
| 230 | 0x1154f5f | 0x1154f60 | 1 | 1 |
| 231 | 0x1154f6d | 0x1154f7f | 5 | 2 |
| 232 | 0x1154f85 | 0x1154f8b | 2 | 1 |
| 233 | 0x1154dbc | 0x1154dc0 | 1 | 1 |
| 234 | 0x1154f90 | 0x1154f94 | 4 | 2 |
| 235 | 0x1154f96 | 0x1154f99 | 1 | 1 |
| 236 | 0x1154fda | 0x1154ff1 | 2 | 2 |
| 237 | 0x1154ff3 | 0x1155015 | 1 | 1 |
| 238 | 0x1155016 | 0x1155016 | 2 | 2 |
| 239 | 0x1155016 | 0x1155016 | 1 | 1 |
| 240 | 0x1154be7 | 0x1154bea | 1 | 1 |
| 241 | 0x1155018 | 0x115502a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_51c` | local | 72 |
| `bVar25` | local | 5 |
| `bVar6` | local | 6 |
| `cVar2` | local | 1 |
| `cVar3` | local | 2 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `extraout_ECX_01` | local | 1 |
| `iStack_118` | local | 173 |
| `iStack_508` | local | 72 |
| `iStack_50c` | local | 72 |
| `iVar15` | local | 6 |
| `iVar8` | local | 84 |
| `iVar9` | local | 16 |
| `in_EDX` | local | 1 |
| `pbStack_110` | local | 172 |
| `pbVar16` | local | 17 |
| `pbVar21` | local | 3 |
| `pbVar22` | local | 27 |
| `pbVar23` | local | 18 |
| `pbVar29` | local | 3 |
| `pcVar14` | local | 21 |
| `pcVar17` | local | 14 |
| `pcVar18` | local | 6 |
| `piVar7` | local | 4 |
| `psVar19` | local | 3 |
| `puStack_108` | local | 173 |
| `puStack_10c` | local | 61 |
| `puVar11` | local | 9 |
| `puVar20` | local | 3 |
| `puVar30` | local | 11 |
| `puVar5` | local | 1 |
| `sVar1` | local | 1 |
| `uStack_114` | local | 174 |
| `uStack_314` | local | 119 |
| `uStack_318` | local | 119 |
| `uStack_31c` | local | 119 |
| `uStack_520` | local | 3 |
| `uVar10` | local | 14 |
| `uVar12` | local | 3 |
| `uVar13` | local | 4 |
| `uVar24` | local | 6 |
| `uVar26` | local | 5 |
| `uVar27` | local | 3 |
| `uVar28` | local | 3 |
| `uVar4` | local | 6 |
| `unaff_EBX` | local | 32 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc32ce, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| call_arg | callee: (ram, 0xcc32ce, 8) |
| call_arg | callee: (ram, 0x1166b06, 8) |
| call_arg | callee: (ram, 0x1155601, 8) |
| call_arg | callee: (ram, 0x1154320, 8) |
| call_arg | callee: (ram, 0x1155d06, 8) |
| call_arg | callee: (ram, 0x1166ad0, 8) |
| call_arg | callee: (ram, 0x1166ad0, 8) |
| call_arg | callee: (ram, 0x1166b18, 8) |
| global_write | addr: (unique, 0x10001182, 4) |
| call_arg | callee: (ram, 0x1166a8e, 8) |
| call_arg | callee: (ram, 0x1154320, 8) |
| call_arg | callee: (ram, 0x1155d06, 8) |
| call_arg | callee: (ram, 0x1166ad0, 8) |
| call_arg | callee: (ram, 0x1154342, 8) |
| call_arg | callee: (ram, 0x1154342, 8) |
| global_write | addr: (unique, 0x10000f3d, 4) |
| global_write | addr: (unique, 0x10000f41, 4) |
| call_arg | callee: (ram, 0x115435f, 8) |
| global_write | addr: (unique, 0x10001186, 4) |
| call_arg | callee: (ram, 0x1166ad0, 8) |
| call_arg | callee: (ram, 0x1154342, 8) |
| call_arg | callee: (ram, 0x1154342, 8) |
| call_arg | callee: (ram, 0x1166b18, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000f45, 4) |
| global_write | addr: (unique, 0x10000f49, 4) |
| global_write | addr: (unique, 0x10000f4d, 4) |
| global_write | addr: (unique, 0x10000f51, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_01154381["FUN_01154381"]
    FUN_011558a6_caller["FUN_011558a6"]
    FUN_011558a6_caller --> FUN_01154381
    FUN_01155615_caller["FUN_01155615"]
    FUN_01155615_caller --> FUN_01154381
    FUN_01155d20_caller["FUN_01155d20"]
    FUN_01155d20_caller --> FUN_01154381
    FUN_01155dd1_caller["FUN_01155dd1"]
    FUN_01155dd1_caller --> FUN_01154381
    FUN_00cc32ce_callee["FUN_00cc32ce"]
    FUN_01154381 -->|"call"| FUN_00cc32ce_callee
    FUN_00cc32ce_callee["FUN_00cc32ce"]
    FUN_01154381 -->|"call"| FUN_00cc32ce_callee
    FUN_01166b06_callee["FUN_01166b06"]
    FUN_01154381 -->|"call"| FUN_01166b06_callee
    FUN_01155601_callee["FUN_01155601"]
    FUN_01154381 -->|"call"| FUN_01155601_callee
    FUN_01154320_callee["FUN_01154320"]
    FUN_01154381 -->|"call"| FUN_01154320_callee
    FUN_01155d06_callee["FUN_01155d06"]
    FUN_01154381 -->|"call"| FUN_01155d06_callee
    FUN_01166ad0_callee["FUN_01166ad0"]
    FUN_01154381 -->|"call"| FUN_01166ad0_callee
    FUN_01166ad0_callee["FUN_01166ad0"]
    FUN_01154381 -->|"call"| FUN_01166ad0_callee
    FUN_01166b18_callee["FUN_01166b18"]
    FUN_01154381 -->|"call"| FUN_01166b18_callee
    FUN_01166a8e_callee["FUN_01166a8e"]
    FUN_01154381 -->|"call"| FUN_01166a8e_callee
    FUN_01154320_callee["FUN_01154320"]
    FUN_01154381 -->|"call"| FUN_01154320_callee
    FUN_01155d06_callee["FUN_01155d06"]
    FUN_01154381 -->|"call"| FUN_01155d06_callee
    FUN_01166ad0_callee["FUN_01166ad0"]
    FUN_01154381 -->|"call"| FUN_01166ad0_callee
    FUN_01154342_callee["FUN_01154342"]
    FUN_01154381 -->|"call"| FUN_01154342_callee
    FUN_01154342_callee["FUN_01154342"]
    FUN_01154381 -->|"call"| FUN_01154342_callee
    FUN_0115435f_callee["FUN_0115435f"]
    FUN_01154381 -->|"call"| FUN_0115435f_callee
    FUN_01166ad0_callee["FUN_01166ad0"]
    FUN_01154381 -->|"call"| FUN_01166ad0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011558a6` | `—` | `0x11558a6` |
| `FUN_01155615` | `—` | `0x1155615` |
| `FUN_01155d20` | `—` | `0x1155d20` |
| `FUN_01155dd1` | `—` | `0x1155dd1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc32ce` | `—` | `0xcc32ce` | `0x11543bc` | No | No |  |
| `FUN_00cc32ce` | `—` | `0xcc32ce` | `0x11543f5` | No | No |  |
| `FUN_01166b06` | `—` | `0x1166b06` | `0x1154435` | No | No |  |
| `FUN_01155601` | `—` | `0x1155601` | `0x115445a` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154474` | No | No |  |
| `FUN_01155d06` | `—` | `0x1155d06` | `0x1154482` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x11544ab` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x115450a` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x115451d` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x115454a` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154561` | No | No |  |
| `FUN_01155d06` | `—` | `0x1155d06` | `0x115457a` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x115459b` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x11545b2` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x11545c7` | No | No |  |
| `FUN_0115435f` | `—` | `0x115435f` | `0x11545e2` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x115460d` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x1154616` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x115463e` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x11546b5` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x11546cf` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x11546f5` | No | No |  |
| `FUN_0115435f` | `—` | `0x115435f` | `0x115470e` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x1154719` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154738` | No | No |  |
| `FUN_01155d06` | `—` | `0x1155d06` | `0x1154753` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1154774` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x11547c3` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x11547e1` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x1154876` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x1154887` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x1154903` | No | No |  |
| `FUN_01155d06` | `—` | `0x1155d06` | `0x115492e` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x115494f` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x1154977` | No | No |  |
| `FUN_01166b0c` | `—` | `0x1166b0c` | `0x115498d` | No | No |  |
| `FUN_01155601` | `—` | `0x1155601` | `0x11549ac` | No | No |  |
| `FUN_01155d06` | `—` | `0x1155d06` | `0x11549c2` | No | No |  |
| `FUN_01166b00` | `—` | `0x1166b00` | `0x11549e0` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x11549ef` | No | No |  |
| `FUN_0115435f` | `—` | `0x115435f` | `0x1154a0f` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x1154a21` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1154a48` | No | No |  |
| `FUN_0115435f` | `—` | `0x115435f` | `0x1154a4e` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1154a66` | No | No |  |
| `FUN_01154f9e` | `—` | `0x1154f9e` | `0x1154a8d` | No | No |  |
| `FUN_01166ae2` | `—` | `0x1166ae2` | `0x1154ad7` | No | No |  |
| `FUN_01166adc` | `—` | `0x1166adc` | `0x1154ade` | No | No |  |
| `FUN_01154b81` | `—` | `0x1154b81` | `0x1154b00` | No | No |  |
| `FUN_01154b81` | `—` | `0x1154b81` | `0x1154b21` | No | No |  |
| `FUN_01154b81` | `—` | `0x1154b81` | `0x1154b42` | No | No |  |
| `FUN_0115435f` | `—` | `0x115435f` | `0x1154b47` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1154b5a` | No | No |  |
| `FUN_00cc32ce` | `—` | `0xcc32ce` | `0x1154b6f` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154baf` | No | No |  |
| `FUN_0115435f` | `—` | `0x115435f` | `0x1154bf7` | No | No |  |
| `FUN_01155601` | `—` | `0x1155601` | `0x1154c0c` | No | No |  |
| `FUN_01154f9e` | `—` | `0x1154f9e` | `0x1154c20` | No | No |  |
| `FUN_01166ae2` | `—` | `0x1166ae2` | `0x1154c4c` | No | No |  |
| `FUN_01166adc` | `—` | `0x1166adc` | `0x1154c54` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x1154c8e` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154ca5` | No | No |  |
| `FUN_011556a8` | `—` | `0x11556a8` | `0x1154cc5` | No | No |  |
| `FUN_011556a8` | `—` | `0x11556a8` | `0x1154cd1` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1154ce3` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x1154cf7` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154d0e` | No | No |  |
| `FUN_011556a8` | `—` | `0x11556a8` | `0x1154d1f` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1154d2f` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x1154d43` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154d5a` | No | No |  |
| `FUN_011556a8` | `—` | `0x11556a8` | `0x1154d6b` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1154d76` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x1154dd7` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154dec` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1154e20` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x1154e54` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1154e83` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x1154ea5` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154ebc` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1154ef1` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1154efd` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x1154f14` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1154f8b` | No | No |  |
| `FUN_01166b06` | `—` | `0x1166b06` | `0x115501e` | No | No |  |
| `FUN_01166ad6` | `—` | `0x1166ad6` | `0x1155074` | No | No |  |
| `FUN_011555e6` | `—` | `0x11555e6` | `0x115507e` | No | No |  |
| `FUN_011555e6` | `—` | `0x11555e6` | `0x1155089` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x115509e` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x11550d4` | No | No |  |
| `FUN_01155d06` | `—` | `0x1155d06` | `0x11550e4` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1155105` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x1155118` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1155137` | No | No |  |
| `FUN_01155d06` | `—` | `0x1155d06` | `0x115515a` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x115517b` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x115519b` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x11551b0` | No | No |  |
| `FUN_01155d06` | `—` | `0x1155d06` | `0x11551d5` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x11551f6` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1155236` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x115525e` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x11552dc` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1155363` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x115536a` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x1155383` | No | No |  |
| `FUN_0115435f` | `—` | `0x115435f` | `0x115539f` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x11553ae` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x11553b9` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x11553d8` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x11553ef` | No | No |  |
| `FUN_01155d06` | `—` | `0x1155d06` | `0x1155408` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1155429` | No | No |  |
| `FUN_011555d4` | `—` | `0x11555d4` | `0x1155437` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x115544b` | No | No |  |
| `FUN_01155d06` | `—` | `0x1155d06` | `0x1155464` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1155485` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x115548f` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x11554c0` | No | No |  |
| `FUN_011555d4` | `—` | `0x11555d4` | `0x11554c5` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x11554d9` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x11554f0` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1155524` | No | No |  |
| `FUN_0115435f` | `—` | `0x115435f` | `0x1155531` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x115555d` | No | No |  |
| `FUN_011555d4` | `—` | `0x11555d4` | `0x1155562` | No | No |  |
| `FUN_0115435f` | `—` | `0x115435f` | `0x1155580` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x1155587` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x1155596` | No | No |  |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `PTR_DAT_0141c728` | `0x141c728` | .data | 7976 |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x141e38c` | urrentControlSet\\\\Services\\\\atapi | utf-8 | 30 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1155633` | FUN_01155615 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11558bf` | FUN_011558a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155d24` | FUN_01155d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155e22` | FUN_01155dd1 | — | COMPUTED_CALL | Yes | Yes |
| `0x14bea99` | — | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 0 | 1 |
