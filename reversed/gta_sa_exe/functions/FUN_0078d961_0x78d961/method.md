# Function: `FUN_0078d961`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78d961` |
| **Signature** | `undefined FUN_0078d961(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 325 | **Edges:** 550

```mermaid
flowchart TD
    BB0["Block 0\n0x78d961\n0x78d984"]
    BB1["Block 1\n0x78d986\n0x78d98c"]
    BB2["Block 2\n0x78d98f\n0x78d993"]
    BB3["Block 3\n0x78d995\n0x78d99b"]
    BB4["Block 4\n0x78d99d\n0x78d99e"]
    BB5["Block 5\n0x78d9a1\n0x78d9a5"]
    BB6["Block 6\n0x78d9a7\n0x78d9ae"]
    BB7["Block 7\n0x78d9b4\n0x78d9c1"]
    BB8["Block 8\n0x78d9c7\n0x78d9d6"]
    BB9["Block 9\n0x78d9dc\n0x78d9e1"]
    BB10["Block 10\n0x78d9e7\n0x78d9fe"]
    BB11["Block 11\n0x78da04\n0x78da09"]
    BB12["Block 12\n0x78da0b\n0x78da0e"]
    BB13["Block 13\n0x78da11\n0x78da1c"]
    BB14["Block 14\n0x78da1e\n0x78da26"]
    BB15["Block 15\n0x78da28\n0x78da28"]
    BB16["Block 16\n0x78da2b\n0x78da2b"]
    BB17["Block 17\n0x78da31\n0x78da4a"]
    BB18["Block 18\n0x78da50\n0x78da69"]
    BB19["Block 19\n0x78da6b\n0x78dab5"]
    BB20["Block 20\n0x78dabb\n0x78dadc"]
    BB21["Block 21\n0x78dade\n0x78dae1"]
    BB22["Block 22\n0x78dae8\n0x78daf2"]
    BB23["Block 23\n0x78daf8\n0x78daff"]
    BB24["Block 24\n0x78db05\n0x78db0d"]
    BB25["Block 25\n0x78db13\n0x78db28"]
    BB26["Block 26\n0x78db2e\n0x78db3b"]
    BB27["Block 27\n0x78dc42\n0x78dc4c"]
    BB28["Block 28\n0x78db40\n0x78db44"]
    BB29["Block 29\n0x78db46\n0x78db46"]
    BB30["Block 30\n0x78db49\n0x78db55"]
    BB31["Block 31\n0x78db57\n0x78db5a"]
    BB32["Block 32\n0x78db5c\n0x78db5e"]
    BB33["Block 33\n0x78db64\n0x78db85"]
    BB34["Block 34\n0x78db8b\n0x78dba3"]
    BB35["Block 35\n0x78dba5\n0x78dbe9"]
    BB36["Block 36\n0x78dbef\n0x78dc0d"]
    BB37["Block 37\n0x78dc1d\n0x78dc23"]
    BB38["Block 38\n0x78dc14\n0x78dc1c"]
    BB39["Block 39\n0x78dc25\n0x78dc2e"]
    BB40["Block 40\n0x78dc35\n0x78dc3f"]
    BB41["Block 41\n0x78dc52\n0x78dc5b"]
    BB42["Block 42\n0x78dc61\n0x78dc69"]
    BB43["Block 43\n0x78dc6f\n0x78dc87"]
    BB44["Block 44\n0x78dc8d\n0x78dc91"]
    BB45["Block 45\n0x78dc93\n0x78dcad"]
    BB46["Block 46\n0x78dcaf\n0x78dcb6"]
    BB47["Block 47\n0x78dcb8\n0x78dcc2"]
    BB48["Block 48\n0x78dcc4\n0x78dcce"]
    BB49["Block 49\n0x78dcd0\n0x78dcda"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB19
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB8
    BB23 -->|"branch false"| BB42
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB42
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB41
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB30
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB35
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB37
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB27
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB25
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 275 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78d961 | 0x78d984 | 0 | 2 |
| 1 | 0x78d986 | 0x78d98c | 1 | 1 |
| 2 | 0x78d98f | 0x78d993 | 2 | 2 |
| 3 | 0x78d995 | 0x78d99b | 1 | 2 |
| 4 | 0x78d99d | 0x78d99e | 1 | 1 |
| 5 | 0x78d9a1 | 0x78d9a5 | 3 | 2 |
| 6 | 0x78d9a7 | 0x78d9ae | 2 | 2 |
| 7 | 0x78d9b4 | 0x78d9c1 | 1 | 2 |
| 8 | 0x78d9c7 | 0x78d9d6 | 2 | 2 |
| 9 | 0x78d9dc | 0x78d9e1 | 1 | 2 |
| 10 | 0x78d9e7 | 0x78d9fe | 1 | 2 |
| 11 | 0x78da04 | 0x78da09 | 1 | 2 |
| 12 | 0x78da0b | 0x78da0e | 1 | 1 |
| 13 | 0x78da11 | 0x78da1c | 2 | 2 |
| 14 | 0x78da1e | 0x78da26 | 1 | 2 |
| 15 | 0x78da28 | 0x78da28 | 2 | 1 |
| 16 | 0x78da2b | 0x78da2b | 2 | 2 |
| 17 | 0x78da31 | 0x78da4a | 1 | 2 |
| 18 | 0x78da50 | 0x78da69 | 1 | 2 |
| 19 | 0x78da6b | 0x78dab5 | 2 | 2 |
| 20 | 0x78dabb | 0x78dadc | 1 | 2 |
| 21 | 0x78dade | 0x78dae1 | 2 | 1 |
| 22 | 0x78dae8 | 0x78daf2 | 5 | 2 |
| 23 | 0x78daf8 | 0x78daff | 3 | 2 |
| 24 | 0x78db05 | 0x78db0d | 1 | 2 |
| 25 | 0x78db13 | 0x78db28 | 2 | 2 |
| 26 | 0x78db2e | 0x78db3b | 1 | 1 |
| 27 | 0x78dc42 | 0x78dc4c | 2 | 2 |
| 28 | 0x78db40 | 0x78db44 | 1 | 2 |
| 29 | 0x78db46 | 0x78db46 | 1 | 1 |
| 30 | 0x78db49 | 0x78db55 | 2 | 2 |
| 31 | 0x78db57 | 0x78db5a | 1 | 2 |
| 32 | 0x78db5c | 0x78db5e | 3 | 2 |
| 33 | 0x78db64 | 0x78db85 | 1 | 2 |
| 34 | 0x78db8b | 0x78dba3 | 1 | 2 |
| 35 | 0x78dba5 | 0x78dbe9 | 2 | 2 |
| 36 | 0x78dbef | 0x78dc0d | 1 | 2 |
| 37 | 0x78dc1d | 0x78dc23 | 3 | 2 |
| 38 | 0x78dc14 | 0x78dc1c | 1 | 1 |
| 39 | 0x78dc25 | 0x78dc2e | 1 | 1 |
| 40 | 0x78dc35 | 0x78dc3f | 2 | 1 |
| 41 | 0x78dc52 | 0x78dc5b | 2 | 2 |
| 42 | 0x78dc61 | 0x78dc69 | 3 | 2 |
| 43 | 0x78dc6f | 0x78dc87 | 2 | 2 |
| 44 | 0x78dc8d | 0x78dc91 | 1 | 2 |
| 45 | 0x78dc93 | 0x78dcad | 1 | 2 |
| 46 | 0x78dcaf | 0x78dcb6 | 1 | 2 |
| 47 | 0x78dcb8 | 0x78dcc2 | 1 | 2 |
| 48 | 0x78dcc4 | 0x78dcce | 1 | 2 |
| 49 | 0x78dcd0 | 0x78dcda | 1 | 2 |
| 50 | 0x78dce0 | 0x78dd08 | 6 | 2 |
| 51 | 0x78dd0e | 0x78dd11 | 1 | 2 |
| 52 | 0x78dd17 | 0x78dd34 | 1 | 1 |
| 53 | 0x78dd38 | 0x78dd46 | 2 | 2 |
| 54 | 0x78dd4d | 0x78dd4d | 1 | 1 |
| 55 | 0x78dd48 | 0x78dd4b | 1 | 1 |
| 56 | 0x78dd51 | 0x78dd92 | 2 | 2 |
| 57 | 0x78dd98 | 0x78ddb4 | 1 | 2 |
| 58 | 0x78ddc4 | 0x78ddca | 2 | 2 |
| 59 | 0x78ddbb | 0x78ddc3 | 1 | 1 |
| 60 | 0x78ddcc | 0x78ddf1 | 1 | 1 |
| 61 | 0x78ddf4 | 0x78ddfd | 3 | 2 |
| 62 | 0x78de03 | 0x78de0a | 2 | 2 |
| 63 | 0x78de10 | 0x78de18 | 1 | 2 |
| 64 | 0x78de1e | 0x78de33 | 2 | 2 |
| 65 | 0x78de39 | 0x78de50 | 1 | 2 |
| 66 | 0x78de56 | 0x78de5e | 1 | 2 |
| 67 | 0x78de60 | 0x78de6e | 1 | 1 |
| 68 | 0x78de71 | 0x78de7f | 2 | 2 |
| 69 | 0x78de81 | 0x78de8e | 1 | 2 |
| 70 | 0x78de90 | 0x78de96 | 3 | 2 |
| 71 | 0x78de9c | 0x78dea9 | 1 | 2 |
| 72 | 0x78deaf | 0x78debd | 2 | 2 |
| 73 | 0x78dec3 | 0x78ded4 | 1 | 2 |
| 74 | 0x78ded6 | 0x78dedc | 1 | 1 |
| 75 | 0x78dedf | 0x78dee7 | 2 | 2 |
| 76 | 0x78dee9 | 0x78def2 | 1 | 2 |
| 77 | 0x78def4 | 0x78def4 | 1 | 1 |
| 78 | 0x78def5 | 0x78defc | 3 | 2 |
| 79 | 0x78defe | 0x78df19 | 2 | 2 |
| 80 | 0x78df1f | 0x78df3c | 1 | 2 |
| 81 | 0x78df3e | 0x78df3e | 1 | 1 |
| 82 | 0x78df42 | 0x78df51 | 2 | 2 |
| 83 | 0x78df53 | 0x78df5f | 1 | 2 |
| 84 | 0x78df61 | 0x78df8c | 1 | 1 |
| 85 | 0x78df8f | 0x78df98 | 3 | 2 |
| 86 | 0x78df9a | 0x78dfa3 | 3 | 2 |
| 87 | 0x78dfa9 | 0x78dfad | 1 | 2 |
| 88 | 0x78dfaf | 0x78dfbd | 1 | 1 |
| 89 | 0x78dfc0 | 0x78dfc0 | 2 | 2 |
| 90 | 0x78dfc0 | 0x78dfc0 | 1 | 1 |
| 91 | 0x78dfc5 | 0x78dfcc | 3 | 2 |
| 92 | 0x78dfce | 0x78dfd3 | 1 | 1 |
| 93 | 0x78dfd6 | 0x78dfe6 | 2 | 2 |
| 94 | 0x78dfe8 | 0x78dfed | 2 | 2 |
| 95 | 0x78dfef | 0x78dff2 | 1 | 1 |
| 96 | 0x78dff5 | 0x78e006 | 2 | 2 |
| 97 | 0x78e008 | 0x78e020 | 2 | 1 |
| 98 | 0x78e023 | 0x78e02a | 4 | 2 |
| 99 | 0x78e030 | 0x78e038 | 2 | 2 |
| 100 | 0x78e03e | 0x78e059 | 2 | 2 |
| 101 | 0x78e05f | 0x78e076 | 1 | 2 |
| 102 | 0x78e07c | 0x78e089 | 1 | 2 |
| 103 | 0x78e08b | 0x78e094 | 1 | 1 |
| 104 | 0x78e097 | 0x78e0b4 | 2 | 2 |
| 105 | 0x78e0b6 | 0x78e0b6 | 1 | 1 |
| 106 | 0x78e0b7 | 0x78e0bf | 2 | 2 |
| 107 | 0x78e0c1 | 0x78e0c4 | 1 | 1 |
| 108 | 0x78e0c7 | 0x78e0d5 | 2 | 2 |
| 109 | 0x78e0e8 | 0x78e0e8 | 1 | 1 |
| 110 | 0x78e0d7 | 0x78e0e4 | 1 | 2 |
| 111 | 0x78e0eb | 0x78e0f8 | 3 | 2 |
| 112 | 0x78e0fa | 0x78e0fc | 2 | 2 |
| 113 | 0x78e102 | 0x78e108 | 1 | 2 |
| 114 | 0x78e10e | 0x78e111 | 1 | 2 |
| 115 | 0x78e113 | 0x78e117 | 1 | 2 |
| 116 | 0x78e11d | 0x78e124 | 2 | 2 |
| 117 | 0x78e12a | 0x78e145 | 1 | 2 |
| 118 | 0x78e14b | 0x78e16b | 1 | 2 |
| 119 | 0x78e16d | 0x78e16d | 1 | 1 |
| 120 | 0x78e170 | 0x78e191 | 2 | 2 |
| 121 | 0x78e193 | 0x78e1b8 | 1 | 1 |
| 122 | 0x78e1bb | 0x78e1c4 | 2 | 2 |
| 123 | 0x78e1c6 | 0x78e1cf | 3 | 2 |
| 124 | 0x78e1d5 | 0x78e1e3 | 2 | 2 |
| 125 | 0x78e1e9 | 0x78e1fa | 1 | 2 |
| 126 | 0x78e1fc | 0x78e202 | 1 | 1 |
| 127 | 0x78e205 | 0x78e20d | 2 | 2 |
| 128 | 0x78e20f | 0x78e218 | 1 | 2 |
| 129 | 0x78e21a | 0x78e21a | 1 | 1 |
| 130 | 0x78e21b | 0x78e222 | 3 | 2 |
| 131 | 0x78e224 | 0x78e23f | 2 | 2 |
| 132 | 0x78e245 | 0x78e262 | 1 | 2 |
| 133 | 0x78e264 | 0x78e264 | 1 | 1 |
| 134 | 0x78e268 | 0x78e277 | 2 | 2 |
| 135 | 0x78e279 | 0x78e285 | 1 | 2 |
| 136 | 0x78e287 | 0x78e2b2 | 1 | 1 |
| 137 | 0x78e2b5 | 0x78e2be | 3 | 2 |
| 138 | 0x78e2c0 | 0x78e2c9 | 3 | 2 |
| 139 | 0x78e2cf | 0x78e2d3 | 2 | 2 |
| 140 | 0x78e2d5 | 0x78e2e3 | 1 | 1 |
| 141 | 0x78e2e6 | 0x78e2e6 | 2 | 2 |
| 142 | 0x78e2e6 | 0x78e2e6 | 1 | 1 |
| 143 | 0x78e2eb | 0x78e2f2 | 2 | 2 |
| 144 | 0x78e2f4 | 0x78e2f9 | 1 | 1 |
| 145 | 0x78e2fc | 0x78e30c | 2 | 2 |
| 146 | 0x78e30e | 0x78e313 | 2 | 2 |
| 147 | 0x78e315 | 0x78e318 | 1 | 1 |
| 148 | 0x78e31b | 0x78e32c | 2 | 2 |
| 149 | 0x78e32e | 0x78e349 | 2 | 1 |
| 150 | 0x78e34c | 0x78e355 | 6 | 2 |
| 151 | 0x78e35b | 0x78e35f | 3 | 2 |
| 152 | 0x78e361 | 0x78e363 | 1 | 1 |
| 153 | 0x78e368 | 0x78e37a | 2 | 2 |
| 154 | 0x78e380 | 0x78e38c | 1 | 1 |
| 155 | 0x78e38e | 0x78e38e | 2 | 2 |
| 156 | 0x78e38e | 0x78e38e | 1 | 1 |
| 157 | 0x78e390 | 0x78e395 | 1 | 1 |
| 158 | 0x78e397 | 0x78e397 | 2 | 2 |
| 159 | 0x78e397 | 0x78e397 | 1 | 1 |
| 160 | 0x78e399 | 0x78e39c | 1 | 2 |
| 161 | 0x78e39e | 0x78e3ad | 2 | 2 |
| 162 | 0x78e3af | 0x78e3ba | 1 | 2 |
| 163 | 0x78e3bc | 0x78e3bd | 1 | 1 |
| 164 | 0x78e3bf | 0x78e3c3 | 3 | 2 |
| 165 | 0x78e3c5 | 0x78e3ca | 2 | 1 |
| 166 | 0x78e3ca | 0x78e3ca | 4 | 2 |
| 167 | 0x78e3e7 | 0x78e3fa | 1 | 2 |
| 168 | 0x78e400 | 0x78e40b | 1 | 2 |
| 169 | 0x78e411 | 0x78e41a | 1 | 2 |
| 170 | 0x78e42b | 0x78e434 | 1 | 2 |
| 171 | 0x78e456 | 0x78e45f | 1 | 2 |
| 172 | 0x78e495 | 0x78e49e | 1 | 2 |
| 173 | 0x78e4a0 | 0x78e4e7 | 1 | 1 |
| 174 | 0x78e461 | 0x78e493 | 1 | 1 |
| 175 | 0x78e4ea | 0x78e4ea | 2 | 1 |
| 176 | 0x78e436 | 0x78e451 | 1 | 1 |
| 177 | 0x78e41c | 0x78e426 | 1 | 1 |
| 178 | 0x78e4eb | 0x78e4ed | 3 | 1 |
| 179 | 0x78e4f2 | 0x78e504 | 3 | 2 |
| 180 | 0x78e50a | 0x78e525 | 1 | 2 |
| 181 | 0x78e52b | 0x78e532 | 1 | 2 |
| 182 | 0x78e534 | 0x78e536 | 1 | 2 |
| 183 | 0x78e53c | 0x78e549 | 2 | 2 |
| 184 | 0x78e54f | 0x78e557 | 1 | 2 |
| 185 | 0x78e55d | 0x78e56c | 1 | 1 |
| 186 | 0x78e56f | 0x78e58c | 2 | 2 |
| 187 | 0x78e58e | 0x78e596 | 1 | 2 |
| 188 | 0x78e598 | 0x78e59d | 1 | 2 |
| 189 | 0x78e59f | 0x78e5a1 | 1 | 2 |
| 190 | 0x78e5a3 | 0x78e5af | 4 | 2 |
| 191 | 0x78e5b1 | 0x78e5b1 | 1 | 1 |
| 192 | 0x78e5b4 | 0x78e5bf | 2 | 2 |
| 193 | 0x78e5c1 | 0x78e5c4 | 1 | 2 |
| 194 | 0x78e5c6 | 0x78e5d2 | 1 | 2 |
| 195 | 0x78e5d4 | 0x78e5da | 4 | 2 |
| 196 | 0x78e5dc | 0x78e5df | 1 | 1 |
| 197 | 0x78e5e7 | 0x78e5f0 | 2 | 2 |
| 198 | 0x78e5f6 | 0x78e5ff | 7 | 2 |
| 199 | 0x78e601 | 0x78e60a | 1 | 2 |
| 200 | 0x78e60c | 0x78e615 | 1 | 2 |
| 201 | 0x78e623 | 0x78e62b | 3 | 2 |
| 202 | 0x78e62d | 0x78e636 | 1 | 1 |
| 203 | 0x78e638 | 0x78e658 | 2 | 2 |
| 204 | 0x78e617 | 0x78e61f | 2 | 2 |
| 205 | 0x78e65a | 0x78e664 | 3 | 1 |
| 206 | 0x78ec49 | 0x78ec55 | 2 | 2 |
| 207 | 0x78ec5b | 0x78ec64 | 1 | 2 |
| 208 | 0x78ec6a | 0x78ec74 | 1 | 2 |
| 209 | 0x78ec76 | 0x78ec7b | 2 | 2 |
| 210 | 0x78ec95 | 0x78ecad | 1 | 2 |
| 211 | 0x78ecaf | 0x78ecdc | 1 | 1 |
| 212 | 0x78ec7d | 0x78ec93 | 1 | 1 |
| 213 | 0x78ecdf | 0x78ece9 | 3 | 2 |
| 214 | 0x78eceb | 0x78ed06 | 2 | 1 |
| 215 | 0x78e669 | 0x78e680 | 1 | 2 |
| 216 | 0x78e686 | 0x78e69d | 2 | 2 |
| 217 | 0x78e6a3 | 0x78e6a9 | 1 | 2 |
| 218 | 0x78e6af | 0x78e6b3 | 1 | 2 |
| 219 | 0x78e6b5 | 0x78e6b5 | 1 | 1 |
| 220 | 0x78e6bc | 0x78e6c7 | 2 | 2 |
| 221 | 0x78e6c9 | 0x78e6c9 | 1 | 1 |
| 222 | 0x78e6cc | 0x78e6e1 | 2 | 2 |
| 223 | 0x78e6e3 | 0x78e6ec | 1 | 2 |
| 224 | 0x78e6ee | 0x78e6f7 | 1 | 2 |
| 225 | 0x78e719 | 0x78e720 | 3 | 2 |
| 226 | 0x78e726 | 0x78e733 | 1 | 2 |
| 227 | 0x78e739 | 0x78e74d | 1 | 2 |
| 228 | 0x78e753 | 0x78e767 | 1 | 1 |
| 229 | 0x78e76a | 0x78e772 | 2 | 2 |
| 230 | 0x78e774 | 0x78e777 | 1 | 1 |
| 231 | 0x78e77a | 0x78e783 | 2 | 2 |
| 232 | 0x78e785 | 0x78e788 | 1 | 1 |
| 233 | 0x78e78b | 0x78e798 | 2 | 2 |
| 234 | 0x78e79a | 0x78e7a0 | 1 | 2 |
| 235 | 0x78e7a2 | 0x78e7a8 | 1 | 2 |
| 236 | 0x78e7aa | 0x78e7bb | 1 | 2 |
| 237 | 0x78e7bd | 0x78e7c9 | 1 | 2 |
| 238 | 0x78e7cb | 0x78e7db | 1 | 2 |
| 239 | 0x78e7e3 | 0x78e7e9 | 2 | 2 |
| 240 | 0x78e7eb | 0x78e7fb | 1 | 2 |
| 241 | 0x78e800 | 0x78e80e | 2 | 1 |
| 242 | 0x78e813 | 0x78e81e | 9 | 2 |
| 243 | 0x78e820 | 0x78e828 | 1 | 1 |
| 244 | 0x78e6f9 | 0x78e6fd | 1 | 2 |
| 245 | 0x78e6ff | 0x78e708 | 1 | 2 |
| 246 | 0x78e70e | 0x78e714 | 2 | 1 |
| 247 | 0x78e829 | 0x78e82d | 2 | 2 |
| 248 | 0x78e82f | 0x78e82f | 2 | 1 |
| 249 | 0x78e832 | 0x78e83b | 3 | 2 |
| 250 | 0x78e841 | 0x78e847 | 3 | 2 |
| 251 | 0x78e849 | 0x78e849 | 1 | 1 |
| 252 | 0x78e850 | 0x78e854 | 2 | 2 |
| 253 | 0x78e856 | 0x78e85f | 2 | 2 |
| 254 | 0x78e861 | 0x78e868 | 2 | 2 |
| 255 | 0x78e872 | 0x78e872 | 1 | 1 |
| 256 | 0x78e86a | 0x78e86e | 1 | 2 |
| 257 | 0x78e879 | 0x78e87d | 2 | 2 |
| 258 | 0x78e87f | 0x78e896 | 2 | 2 |
| 259 | 0x78e898 | 0x78e89f | 1 | 2 |
| 260 | 0x78e8a1 | 0x78e8a5 | 2 | 2 |
| 261 | 0x78e8af | 0x78e8af | 1 | 1 |
| 262 | 0x78e8a7 | 0x78e8ab | 1 | 2 |
| 263 | 0x78e8b6 | 0x78e8b9 | 2 | 2 |
| 264 | 0x78e8c9 | 0x78e8d1 | 3 | 2 |
| 265 | 0x78e8dc | 0x78e8e1 | 2 | 2 |
| 266 | 0x78e8f2 | 0x78e909 | 1 | 2 |
| 267 | 0x78e918 | 0x78e93c | 1 | 2 |
| 268 | 0x78e942 | 0x78e975 | 1 | 1 |
| 269 | 0x78e90b | 0x78e916 | 1 | 1 |
| 270 | 0x78e8e3 | 0x78e8ed | 1 | 1 |
| 271 | 0x78e97a | 0x78e981 | 3 | 2 |
| 272 | 0x78e987 | 0x78e98f | 2 | 2 |
| 273 | 0x78e995 | 0x78e9ab | 2 | 2 |
| 274 | 0x78e9b1 | 0x78e9b8 | 1 | 1 |
| 275 | 0x78e9ee | 0x78e9f1 | 2 | 2 |
| 276 | 0x78e9ba | 0x78e9cf | 1 | 2 |
| 277 | 0x78e9d1 | 0x78e9e6 | 1 | 1 |
| 278 | 0x78e9ed | 0x78e9ed | 2 | 1 |
| 279 | 0x78e9f3 | 0x78ea08 | 1 | 2 |
| 280 | 0x78ea0a | 0x78ea13 | 1 | 2 |
| 281 | 0x78ea15 | 0x78ea1e | 1 | 2 |
| 282 | 0x78ea65 | 0x78ea6d | 3 | 2 |
| 283 | 0x78ea6f | 0x78ea6f | 1 | 1 |
| 284 | 0x78ea72 | 0x78ea78 | 2 | 2 |
| 285 | 0x78ea7a | 0x78ea81 | 1 | 1 |
| 286 | 0x78ea84 | 0x78ea86 | 2 | 2 |
| 287 | 0x78ea98 | 0x78ea9e | 1 | 1 |
| 288 | 0x78ea88 | 0x78ea94 | 1 | 2 |
| 289 | 0x78eaa2 | 0x78eaab | 3 | 2 |
| 290 | 0x78eaad | 0x78eab7 | 2 | 2 |
| 291 | 0x78eac5 | 0x78eac5 | 1 | 1 |
| 292 | 0x78eab9 | 0x78eac3 | 1 | 1 |
| 293 | 0x78eac9 | 0x78eacd | 2 | 2 |
| 294 | 0x78ed18 | 0x78ed1f | 13 | 1 |
| 295 | 0x78ead3 | 0x78eadc | 1 | 2 |
| 296 | 0x78eae3 | 0x78eaef | 1 | 2 |
| 297 | 0x78eaf5 | 0x78eaf5 | 1 | 1 |
| 298 | 0x78eaf1 | 0x78eaf3 | 1 | 1 |
| 299 | 0x78eaf8 | 0x78eb18 | 3 | 2 |
| 300 | 0x78eb1e | 0x78eb2c | 1 | 2 |
| 301 | 0x78eb32 | 0x78eb3b | 1 | 2 |
| 302 | 0x78eb41 | 0x78eb53 | 1 | 1 |
| 303 | 0x78eb56 | 0x78eb87 | 2 | 2 |
| 304 | 0x78eb89 | 0x78eb9f | 1 | 1 |
| 305 | 0x78eba2 | 0x78ebab | 2 | 2 |
| 306 | 0x78ebad | 0x78ebc6 | 1 | 1 |
| 307 | 0x78ebc9 | 0x78ebda | 2 | 2 |
| 308 | 0x78ebe0 | 0x78ebee | 2 | 2 |
| 309 | 0x78ebf0 | 0x78ebf2 | 1 | 1 |
| 310 | 0x78ebf7 | 0x78ec03 | 2 | 1 |
| 311 | 0x78ed24 | 0x78ed2e | 2 | 1 |
| 312 | 0x78ea20 | 0x78ea26 | 1 | 2 |
| 313 | 0x78ea2c | 0x78ea3a | 2 | 1 |
| 314 | 0x78ea3c | 0x78ea42 | 2 | 2 |
| 315 | 0x78ea4c | 0x78ea53 | 1 | 1 |
| 316 | 0x78ea44 | 0x78ea48 | 1 | 2 |
| 317 | 0x78ea55 | 0x78ea5e | 2 | 2 |
| 318 | 0x78ec06 | 0x78ec0f | 4 | 2 |
| 319 | 0x78ec15 | 0x78ec1a | 2 | 2 |
| 320 | 0x78ec1c | 0x78ec3d | 2 | 2 |
| 321 | 0x78e8bb | 0x78e8c4 | 3 | 1 |
| 322 | 0x78ec3f | 0x78ec46 | 3 | 1 |
| 323 | 0x78e3cc | 0x78e3cc | 1 | 1 |
| 324 | 0x78e3d0 | 0x78e3d3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_6c` | local | 147 |
| `auStack_8c` | local | 135 |
| `bVar15` | local | 3 |
| `iStack_4c` | local | 150 |
| `iVar12` | local | 63 |
| `iVar13` | local | 3 |
| `iVar2` | local | 10 |
| `in_ECX` | local | 1 |
| `lVar18` | local | 3 |
| `piStack_14` | local | 178 |
| `piStack_1c` | local | 154 |
| `piStack_30` | local | 158 |
| `piStack_34` | local | 160 |
| `piStack_3c` | local | 159 |
| `piVar5` | local | 31 |
| `piVar7` | local | 3 |
| `puStack_10` | local | 186 |
| `puStack_18` | local | 159 |
| `puStack_20` | local | 172 |
| `puStack_24` | local | 157 |
| `puStack_28` | local | 158 |
| `puStack_2c` | local | 170 |
| `puStack_38` | local | 159 |
| `puStack_40` | local | 151 |
| `puStack_44` | local | 147 |
| `puStack_8` | local | 172 |
| `puStack_c` | local | 173 |
| `puVar1` | local | 1 |
| `puVar10` | local | 19 |
| `puVar4` | local | 50 |
| `puVar6` | local | 16 |
| `puVar9` | local | 14 |
| `pvVar8` | local | 1 |
| `uStack_48` | local | 150 |
| `uVar11` | local | 39 |
| `uVar14` | local | 7 |
| `uVar16` | local | 3 |
| `uVar17` | local | 4 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x78937f, 8) |
| call_arg | callee: (ram, 0x785538, 8) |
| call_arg | callee: (ram, 0x784f82, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7855e7, 8) |
| call_arg | callee: (ram, 0x784f82, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7854fe, 8) |
| call_arg | callee: (ram, 0x784f82, 8) |
| call_arg | callee: (ram, 0x784f82, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0078d961["FUN_0078d961"]
    FUN_00791f82_caller["FUN_00791f82"]
    FUN_00791f82_caller --> FUN_0078d961
    FUN_0078937f_callee["FUN_0078937f"]
    FUN_0078d961 -->|"call"| FUN_0078937f_callee
    FUN_00785538_callee["FUN_00785538"]
    FUN_0078d961 -->|"call"| FUN_00785538_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_0078d961 -->|"call"| FUN_00784f82_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0078d961 -->|"call"| FUN_007854e4_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0078d961 -->|"call"| FUN_00784f26_callee
    FUN_007855e7_callee["FUN_007855e7"]
    FUN_0078d961 -->|"call"| FUN_007855e7_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_0078d961 -->|"call"| FUN_00784f82_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0078d961 -->|"call"| FUN_007854e4_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0078d961 -->|"call"| FUN_00784f26_callee
    FUN_007854fe_callee["FUN_007854fe"]
    FUN_0078d961 -->|"call"| FUN_007854fe_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_0078d961 -->|"call"| FUN_00784f82_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_0078d961 -->|"call"| FUN_00784f82_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0078d961 -->|"call"| FUN_007854e4_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0078d961 -->|"call"| FUN_007854e4_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0078d961 -->|"call"| FUN_00784f26_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0078d961 -->|"call"| FUN_00784bd1_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_0078d961 -->|"call"| FUN_00784f82_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791f82` | `—` | `0x791f82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0078937f` | `—` | `0x78937f` | `0x78d976` | No | No |  |
| `FUN_00785538` | `—` | `0x785538` | `0x78d9cf` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78da42` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78da5c` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78da92` | No | No |  |
| `FUN_007855e7` | `—` | `0x7855e7` | `0x78db21` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78db78` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78db96` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78dbc9` | No | No |  |
| `FUN_007854fe` | `—` | `0x7854fe` | `0x78dc42` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78dceb` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78dd00` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78dd26` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78dd2f` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78dd6f` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x78dddd` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78df11` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78df2b` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x78e00e` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78e13d` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78e157` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78e237` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78e251` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x78e334` | No | No |  |
| `FUN_0078937f` | `—` | `0x78937f` | `0x78e363` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x78e36f` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78e3d3` | No | Yes | _free |
| `FUN_00785538` | `—` | `0x785538` | `0x78e3f3` | No | No |  |
| `FUN_0078557b` | `—` | `0x78557b` | `0x78e413` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x78e42d` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78e442` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78e458` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78e46d` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78e47e` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x78e497` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78e4ac` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78e4bd` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78e4d5` | No | No |  |
| `FUN_007892a0` | `—` | `0x7892a0` | `0x78e4ed` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x78e4fd` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x78e5f8` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78e603` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x78e60e` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x78e6da` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78e6e5` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x78e6f0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x78e819` | Yes | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x78e858` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78e92d` | No | No |  |
| `FUN_007857c5` | `—` | `0x7857c5` | `0x78e94f` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x78ea01` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78ea0c` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x78ea17` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x78eaaf` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x78eabb` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x78ead5` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78eae5` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x78eb0e` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78eb22` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x78ebf2` | No | No |  |
| `FUN_007854fe` | `—` | `0x7854fe` | `0x78ec4b` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x78ec5d` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x78ed29` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791ff9` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
