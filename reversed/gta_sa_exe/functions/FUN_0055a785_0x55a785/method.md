# Function: `FUN_0055a785`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a785` |
| **Signature** | `undefined FUN_0055a785(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 270 | **Edges:** 461

```mermaid
flowchart TD
    BB0["Block 0\n0x55a785\n0x55a793"]
    BB1["Block 1\n0x55a7cb\n0x55a7cb"]
    BB2["Block 2\n0x55a7c4\n0x55a7c9"]
    BB3["Block 3\n0x55a7bd\n0x55a7c2"]
    BB4["Block 4\n0x55a7b6\n0x55a7bb"]
    BB5["Block 5\n0x55a7af\n0x55a7b4"]
    BB6["Block 6\n0x55a7a8\n0x55a7ad"]
    BB7["Block 7\n0x55a7a1\n0x55a7a6"]
    BB8["Block 8\n0x55a79a\n0x55a79f"]
    BB9["Block 9\n0x55a7d0\n0x55a7dc"]
    BB10["Block 10\n0x55a7dc\n0x55a7dc"]
    BB11["Block 11\n0x55a7e6\n0x55a7eb"]
    BB12["Block 12\n0x55a7ed\n0x55a7f4"]
    BB13["Block 13\n0x55a802\n0x55a805"]
    BB14["Block 14\n0x55a7f6\n0x55a800"]
    BB15["Block 15\n0x55a80c\n0x55a817"]
    BB16["Block 16\n0x55a81d\n0x55a824"]
    BB17["Block 17\n0x55a82d\n0x55a830"]
    BB18["Block 18\n0x55a839\n0x55a839"]
    BB19["Block 19\n0x55a832\n0x55a837"]
    BB20["Block 20\n0x55a826\n0x55a82b"]
    BB21["Block 21\n0x55a83e\n0x55a858"]
    BB22["Block 22\n0x55a85a\n0x55a870"]
    BB23["Block 23\n0x55a877\n0x55a885"]
    BB24["Block 24\n0x55a88b\n0x55a899"]
    BB25["Block 25\n0x55a8a0\n0x55a8a9"]
    BB26["Block 26\n0x55a998\n0x55a99a"]
    BB27["Block 27\n0x55a9a0\n0x55a9ee"]
    BB28["Block 28\n0x55aa63\n0x55aa6a"]
    BB29["Block 29\n0x55aa88\n0x55aa8a"]
    BB30["Block 30\n0x55aa90\n0x55aaa5"]
    BB31["Block 31\n0x55aa6c\n0x55aa6e"]
    BB32["Block 32\n0x55aa74\n0x55aa83"]
    BB33["Block 33\n0x55aa0b\n0x55aa0d"]
    BB34["Block 34\n0x55aa13\n0x55aa5e"]
    BB35["Block 35\n0x55a914\n0x55a916"]
    BB36["Block 36\n0x55a91c\n0x55a93e"]
    BB37["Block 37\n0x55b5d1\n0x55b5e4"]
    BB38["Block 38\n0x55a944\n0x55a959"]
    BB39["Block 39\n0x55a97a\n0x55a97c"]
    BB40["Block 40\n0x55a982\n0x55a993"]
    BB41["Block 41\n0x55a95e\n0x55a960"]
    BB42["Block 42\n0x55a966\n0x55a975"]
    BB43["Block 43\n0x55aaaa\n0x55aaac"]
    BB44["Block 44\n0x55aab2\n0x55aab6"]
    BB45["Block 45\n0x55b5e9\n0x55b5f8"]
    BB46["Block 46\n0x55aabc\n0x55aacb"]
    BB47["Block 47\n0x55a9ef\n0x55a9f1"]
    BB48["Block 48\n0x55a9f7\n0x55aa06"]
    BB49["Block 49\n0x55aad0\n0x55aad6"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch"| BB23
    BB23 -->|"branch false"| BB49
    BB23 -->|"branch true"| BB24
    BB24 -->|"switch case"| BB47
    BB24 -->|"switch case"| BB43
    BB24 -->|"switch case"| BB41
    BB24 -->|"switch case"| BB39
    BB24 -->|"switch case"| BB35
    BB24 -->|"switch case"| BB33
    BB24 -->|"switch case"| BB28
    BB24 -->|"switch case"| BB26
    BB24 -->|"switch case"| BB25
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB47 -->|"branch true"| BB48
    MORE["... 220 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a785 | 0x55a793 | 0 | 8 |
| 1 | 0x55a7cb | 0x55a7cb | 1 | 1 |
| 2 | 0x55a7c4 | 0x55a7c9 | 1 | 1 |
| 3 | 0x55a7bd | 0x55a7c2 | 1 | 1 |
| 4 | 0x55a7b6 | 0x55a7bb | 1 | 1 |
| 5 | 0x55a7af | 0x55a7b4 | 1 | 1 |
| 6 | 0x55a7a8 | 0x55a7ad | 1 | 1 |
| 7 | 0x55a7a1 | 0x55a7a6 | 1 | 1 |
| 8 | 0x55a79a | 0x55a79f | 1 | 1 |
| 9 | 0x55a7d0 | 0x55a7dc | 8 | 1 |
| 10 | 0x55a7dc | 0x55a7dc | 2 | 2 |
| 11 | 0x55a7e6 | 0x55a7eb | 1 | 2 |
| 12 | 0x55a7ed | 0x55a7f4 | 1 | 2 |
| 13 | 0x55a802 | 0x55a805 | 1 | 1 |
| 14 | 0x55a7f6 | 0x55a800 | 1 | 1 |
| 15 | 0x55a80c | 0x55a817 | 2 | 2 |
| 16 | 0x55a81d | 0x55a824 | 2 | 2 |
| 17 | 0x55a82d | 0x55a830 | 1 | 2 |
| 18 | 0x55a839 | 0x55a839 | 1 | 1 |
| 19 | 0x55a832 | 0x55a837 | 1 | 1 |
| 20 | 0x55a826 | 0x55a82b | 1 | 1 |
| 21 | 0x55a83e | 0x55a858 | 3 | 2 |
| 22 | 0x55a85a | 0x55a870 | 1 | 2 |
| 23 | 0x55a877 | 0x55a885 | 2 | 2 |
| 24 | 0x55a88b | 0x55a899 | 1 | 9 |
| 25 | 0x55a8a0 | 0x55a8a9 | 1 | 2 |
| 26 | 0x55a998 | 0x55a99a | 1 | 2 |
| 27 | 0x55a9a0 | 0x55a9ee | 1 | 0 |
| 28 | 0x55aa63 | 0x55aa6a | 1 | 2 |
| 29 | 0x55aa88 | 0x55aa8a | 1 | 2 |
| 30 | 0x55aa90 | 0x55aaa5 | 1 | 1 |
| 31 | 0x55aa6c | 0x55aa6e | 1 | 2 |
| 32 | 0x55aa74 | 0x55aa83 | 1 | 1 |
| 33 | 0x55aa0b | 0x55aa0d | 1 | 2 |
| 34 | 0x55aa13 | 0x55aa5e | 1 | 1 |
| 35 | 0x55a914 | 0x55a916 | 1 | 2 |
| 36 | 0x55a91c | 0x55a93e | 1 | 2 |
| 37 | 0x55b5d1 | 0x55b5e4 | 1 | 1 |
| 38 | 0x55a944 | 0x55a959 | 1 | 1 |
| 39 | 0x55a97a | 0x55a97c | 1 | 2 |
| 40 | 0x55a982 | 0x55a993 | 1 | 1 |
| 41 | 0x55a95e | 0x55a960 | 1 | 2 |
| 42 | 0x55a966 | 0x55a975 | 1 | 1 |
| 43 | 0x55aaaa | 0x55aaac | 1 | 2 |
| 44 | 0x55aab2 | 0x55aab6 | 1 | 2 |
| 45 | 0x55b5e9 | 0x55b5f8 | 1 | 0 |
| 46 | 0x55aabc | 0x55aacb | 1 | 0 |
| 47 | 0x55a9ef | 0x55a9f1 | 1 | 2 |
| 48 | 0x55a9f7 | 0x55aa06 | 1 | 1 |
| 49 | 0x55aad0 | 0x55aad6 | 1 | 2 |
| 50 | 0x55aadc | 0x55aae2 | 1 | 2 |
| 51 | 0x55ae07 | 0x55ae0b | 1 | 2 |
| 52 | 0x55ae19 | 0x55ae1c | 1 | 1 |
| 53 | 0x55ae0d | 0x55ae17 | 1 | 1 |
| 54 | 0x55ae23 | 0x55ae2e | 2 | 2 |
| 55 | 0x55ae34 | 0x55ae36 | 1 | 2 |
| 56 | 0x55ae3c | 0x55ae4b | 1 | 1 |
| 57 | 0x55aae8 | 0x55aafb | 1 | 14 |
| 58 | 0x55abab | 0x55abad | 1 | 2 |
| 59 | 0x55abb3 | 0x55abc4 | 1 | 1 |
| 60 | 0x55abfe | 0x55ac00 | 1 | 2 |
| 61 | 0x55ac06 | 0x55ac11 | 1 | 1 |
| 62 | 0x55ab90 | 0x55ab92 | 1 | 2 |
| 63 | 0x55ab98 | 0x55aba9 | 1 | 1 |
| 64 | 0x55ac17 | 0x55ac19 | 3 | 1 |
| 65 | 0x55ab3c | 0x55ab3e | 1 | 2 |
| 66 | 0x55ab44 | 0x55ab53 | 1 | 1 |
| 67 | 0x55ab74 | 0x55ab76 | 1 | 2 |
| 68 | 0x55ab7c | 0x55ab8b | 1 | 1 |
| 69 | 0x55ab58 | 0x55ab5a | 1 | 2 |
| 70 | 0x55ab60 | 0x55ab6f | 1 | 1 |
| 71 | 0x55adad | 0x55adc8 | 1 | 2 |
| 72 | 0x55adca | 0x55adcc | 1 | 2 |
| 73 | 0x55add2 | 0x55add4 | 2 | 2 |
| 74 | 0x55adda | 0x55ae06 | 1 | 0 |
| 75 | 0x55ad5f | 0x55ad7a | 1 | 2 |
| 76 | 0x55ad80 | 0x55adac | 1 | 0 |
| 77 | 0x55ab02 | 0x55ab04 | 1 | 2 |
| 78 | 0x55ab0a | 0x55ab1a | 1 | 0 |
| 79 | 0x55abe2 | 0x55abe4 | 1 | 2 |
| 80 | 0x55abea | 0x55abfc | 1 | 1 |
| 81 | 0x55abc6 | 0x55abc8 | 1 | 2 |
| 82 | 0x55abce | 0x55abe0 | 1 | 1 |
| 83 | 0x55ac59 | 0x55ac5b | 1 | 2 |
| 84 | 0x55ac61 | 0x55ac77 | 1 | 9 |
| 85 | 0x55ad46 | 0x55ad48 | 1 | 2 |
| 86 | 0x55ad4e | 0x55ad5a | 1 | 1 |
| 87 | 0x55ad2d | 0x55ad2f | 1 | 2 |
| 88 | 0x55ad35 | 0x55ad41 | 1 | 1 |
| 89 | 0x55ad14 | 0x55ad16 | 1 | 2 |
| 90 | 0x55ad1c | 0x55ad28 | 1 | 1 |
| 91 | 0x55acfb | 0x55acfd | 1 | 2 |
| 92 | 0x55ad03 | 0x55ad0f | 1 | 1 |
| 93 | 0x55ace2 | 0x55ace4 | 1 | 2 |
| 94 | 0x55acea | 0x55acf6 | 1 | 1 |
| 95 | 0x55acc9 | 0x55accb | 1 | 2 |
| 96 | 0x55acd1 | 0x55acdd | 1 | 1 |
| 97 | 0x55acb0 | 0x55acb2 | 1 | 2 |
| 98 | 0x55acb8 | 0x55acc4 | 1 | 1 |
| 99 | 0x55ac97 | 0x55ac99 | 1 | 2 |
| 100 | 0x55ac9f | 0x55acab | 1 | 1 |
| 101 | 0x55ac7e | 0x55ac80 | 1 | 2 |
| 102 | 0x55ac86 | 0x55ac92 | 1 | 1 |
| 103 | 0x55ab1f | 0x55ab21 | 1 | 2 |
| 104 | 0x55ab27 | 0x55ab37 | 1 | 1 |
| 105 | 0x55ae50 | 0x55ae5f | 1 | 14 |
| 106 | 0x55b056 | 0x55b058 | 1 | 2 |
| 107 | 0x55b05e | 0x55b075 | 1 | 1 |
| 108 | 0x55aecb | 0x55aee2 | 1 | 2 |
| 109 | 0x55aee4 | 0x55aee6 | 1 | 1 |
| 110 | 0x55aeec | 0x55aeee | 2 | 2 |
| 111 | 0x55b5fd | 0x55b608 | 1 | 1 |
| 112 | 0x55b528 | 0x55b53e | 1 | 2 |
| 113 | 0x55b540 | 0x55b574 | 1 | 2 |
| 114 | 0x55b57a | 0x55b59f | 1 | 2 |
| 115 | 0x55b6b1 | 0x55b6d3 | 1 | 0 |
| 116 | 0x55b0a6 | 0x55b0c1 | 1 | 2 |
| 117 | 0x55b0c3 | 0x55b0c6 | 1 | 2 |
| 118 | 0x55b0c8 | 0x55b0ca | 2 | 2 |
| 119 | 0x55b0d0 | 0x55b0d0 | 1 | 1 |
| 120 | 0x55b0d1 | 0x55b0d3 | 2 | 2 |
| 121 | 0x55b0d5 | 0x55b0d8 | 1 | 2 |
| 122 | 0x55b0de | 0x55b0e1 | 1 | 2 |
| 123 | 0x55b0fc | 0x55b0ff | 1 | 2 |
| 124 | 0x55b11a | 0x55b11d | 1 | 2 |
| 125 | 0x55b138 | 0x55b13b | 2 | 2 |
| 126 | 0x55b13d | 0x55b13f | 1 | 2 |
| 127 | 0x55b15a | 0x55b15d | 1 | 2 |
| 128 | 0x55b178 | 0x55b17b | 2 | 2 |
| 129 | 0x55b17d | 0x55b17f | 1 | 2 |
| 130 | 0x55b19a | 0x55b19d | 1 | 2 |
| 131 | 0x55b1b8 | 0x55b1bb | 2 | 2 |
| 132 | 0x55b1bd | 0x55b1bf | 1 | 2 |
| 133 | 0x55b1da | 0x55b1dd | 1 | 2 |
| 134 | 0x55b1f8 | 0x55b1fb | 2 | 2 |
| 135 | 0x55b1fd | 0x55b1ff | 1 | 2 |
| 136 | 0x55b21a | 0x55b21d | 2 | 2 |
| 137 | 0x55b21f | 0x55b221 | 1 | 2 |
| 138 | 0x55b23c | 0x55b23f | 2 | 2 |
| 139 | 0x55b241 | 0x55b243 | 1 | 2 |
| 140 | 0x55b25e | 0x55b261 | 2 | 2 |
| 141 | 0x55b263 | 0x55b265 | 1 | 2 |
| 142 | 0x55b280 | 0x55b283 | 2 | 2 |
| 143 | 0x55b285 | 0x55b287 | 1 | 2 |
| 144 | 0x55b2a2 | 0x55b2a5 | 2 | 2 |
| 145 | 0x55b2a7 | 0x55b2a9 | 1 | 2 |
| 146 | 0x55b2c4 | 0x55b2c7 | 2 | 2 |
| 147 | 0x55b2c9 | 0x55b2cc | 1 | 2 |
| 148 | 0x55b2e7 | 0x55b2ea | 2 | 2 |
| 149 | 0x55b2ec | 0x55b2ee | 1 | 2 |
| 150 | 0x55b309 | 0x55b30c | 2 | 2 |
| 151 | 0x55b30e | 0x55b310 | 1 | 2 |
| 152 | 0x55b32b | 0x55b32d | 2 | 2 |
| 153 | 0x55b333 | 0x55b33f | 1 | 1 |
| 154 | 0x55b312 | 0x55b314 | 1 | 2 |
| 155 | 0x55b31a | 0x55b326 | 1 | 1 |
| 156 | 0x55b2f0 | 0x55b2f2 | 1 | 2 |
| 157 | 0x55b2f8 | 0x55b304 | 1 | 1 |
| 158 | 0x55b2ce | 0x55b2d0 | 1 | 2 |
| 159 | 0x55b2d6 | 0x55b2e2 | 1 | 1 |
| 160 | 0x55b2ab | 0x55b2ad | 1 | 2 |
| 161 | 0x55b2b3 | 0x55b2bf | 1 | 1 |
| 162 | 0x55b289 | 0x55b28b | 1 | 2 |
| 163 | 0x55b291 | 0x55b29d | 1 | 1 |
| 164 | 0x55b267 | 0x55b269 | 1 | 2 |
| 165 | 0x55b26f | 0x55b27b | 1 | 1 |
| 166 | 0x55b245 | 0x55b247 | 1 | 2 |
| 167 | 0x55b24d | 0x55b259 | 1 | 1 |
| 168 | 0x55b223 | 0x55b225 | 1 | 2 |
| 169 | 0x55b22b | 0x55b237 | 1 | 1 |
| 170 | 0x55b201 | 0x55b203 | 1 | 2 |
| 171 | 0x55b209 | 0x55b215 | 1 | 1 |
| 172 | 0x55b1df | 0x55b1e1 | 1 | 2 |
| 173 | 0x55b1e7 | 0x55b1f3 | 1 | 1 |
| 174 | 0x55b1c1 | 0x55b1c3 | 1 | 2 |
| 175 | 0x55b1c9 | 0x55b1d5 | 1 | 1 |
| 176 | 0x55b19f | 0x55b1a1 | 1 | 2 |
| 177 | 0x55b1a7 | 0x55b1b3 | 1 | 1 |
| 178 | 0x55b181 | 0x55b183 | 1 | 2 |
| 179 | 0x55b189 | 0x55b195 | 1 | 1 |
| 180 | 0x55b15f | 0x55b161 | 1 | 2 |
| 181 | 0x55b167 | 0x55b173 | 1 | 1 |
| 182 | 0x55b141 | 0x55b143 | 1 | 2 |
| 183 | 0x55b149 | 0x55b155 | 1 | 1 |
| 184 | 0x55b11f | 0x55b121 | 1 | 2 |
| 185 | 0x55b127 | 0x55b133 | 1 | 1 |
| 186 | 0x55b101 | 0x55b103 | 1 | 2 |
| 187 | 0x55b109 | 0x55b115 | 1 | 1 |
| 188 | 0x55b0e3 | 0x55b0e5 | 1 | 2 |
| 189 | 0x55b0eb | 0x55b0f7 | 1 | 1 |
| 190 | 0x55b492 | 0x55b494 | 1 | 2 |
| 191 | 0x55b626 | 0x55b66c | 1 | 0 |
| 192 | 0x55b49a | 0x55b49f | 1 | 1 |
| 193 | 0x55b4a4 | 0x55b4ac | 2 | 2 |
| 194 | 0x55b4b5 | 0x55b4b9 | 1 | 2 |
| 195 | 0x55b4c2 | 0x55b4c2 | 1 | 1 |
| 196 | 0x55b4bb | 0x55b4c0 | 1 | 1 |
| 197 | 0x55b4ae | 0x55b4b3 | 1 | 1 |
| 198 | 0x55b4c7 | 0x55b4ed | 3 | 2 |
| 199 | 0x55b500 | 0x55b500 | 1 | 1 |
| 200 | 0x55b4ef | 0x55b4f0 | 1 | 2 |
| 201 | 0x55b4f9 | 0x55b4fe | 1 | 1 |
| 202 | 0x55b4f2 | 0x55b4f7 | 1 | 1 |
| 203 | 0x55b505 | 0x55b514 | 3 | 2 |
| 204 | 0x55b66d | 0x55b677 | 1 | 1 |
| 205 | 0x55b67c | 0x55b68a | 2 | 1 |
| 206 | 0x55b51a | 0x55b520 | 1 | 2 |
| 207 | 0x55b3cc | 0x55b3ec | 1 | 2 |
| 208 | 0x55b3f5 | 0x55b3f9 | 1 | 2 |
| 209 | 0x55b3ff | 0x55b403 | 1 | 2 |
| 210 | 0x55b3ee | 0x55b3f3 | 1 | 1 |
| 211 | 0x55b409 | 0x55b40f | 2 | 2 |
| 212 | 0x55b619 | 0x55b621 | 1 | 1 |
| 213 | 0x55a8b0 | 0x55a8bb | 2 | 1 |
| 214 | 0x55a8c0 | 0x55a8c0 | 10 | 1 |
| 215 | 0x55a8c7 | 0x55a8d1 | 2 | 1 |
| 216 | 0x55b415 | 0x55b434 | 1 | 2 |
| 217 | 0x55b443 | 0x55b446 | 1 | 2 |
| 218 | 0x55b453 | 0x55b456 | 1 | 2 |
| 219 | 0x55b463 | 0x55b467 | 1 | 1 |
| 220 | 0x55b458 | 0x55b461 | 1 | 1 |
| 221 | 0x55b448 | 0x55b451 | 1 | 1 |
| 222 | 0x55b436 | 0x55b441 | 1 | 1 |
| 223 | 0x55b46c | 0x55b47b | 4 | 2 |
| 224 | 0x55b481 | 0x55b48d | 1 | 1 |
| 225 | 0x55b388 | 0x55b38f | 1 | 2 |
| 226 | 0x55b395 | 0x55b397 | 1 | 2 |
| 227 | 0x55b39d | 0x55b3b5 | 1 | 2 |
| 228 | 0x55b3bb | 0x55b3c7 | 1 | 1 |
| 229 | 0x55b344 | 0x55b34b | 1 | 2 |
| 230 | 0x55b351 | 0x55b353 | 1 | 2 |
| 231 | 0x55b359 | 0x55b371 | 1 | 2 |
| 232 | 0x55b377 | 0x55b383 | 1 | 1 |
| 233 | 0x55b07a | 0x55b07c | 1 | 2 |
| 234 | 0x55b082 | 0x55b088 | 1 | 0 |
| 235 | 0x55b005 | 0x55b007 | 1 | 2 |
| 236 | 0x55b00d | 0x55b054 | 1 | 0 |
| 237 | 0x55aefb | 0x55aeff | 1 | 1 |
| 238 | 0x55af04 | 0x55af0d | 2 | 2 |
| 239 | 0x55af0f | 0x55af11 | 1 | 1 |
| 240 | 0x55af13 | 0x55af17 | 2 | 2 |
| 241 | 0x55af19 | 0x55af1b | 1 | 2 |
| 242 | 0x55af21 | 0x55af23 | 1 | 2 |
| 243 | 0x55b60d | 0x55b614 | 5 | 1 |
| 244 | 0x55af29 | 0x55af36 | 1 | 9 |
| 245 | 0x55afec | 0x55afee | 1 | 2 |
| 246 | 0x55aff4 | 0x55b000 | 1 | 1 |
| 247 | 0x55afd3 | 0x55afd5 | 1 | 2 |
| 248 | 0x55afdb | 0x55afe7 | 1 | 1 |
| 249 | 0x55afba | 0x55afbc | 1 | 2 |
| 250 | 0x55afc2 | 0x55afce | 1 | 1 |
| 251 | 0x55afa1 | 0x55afa3 | 1 | 2 |
| 252 | 0x55afa9 | 0x55afb5 | 1 | 1 |
| 253 | 0x55af88 | 0x55af8a | 1 | 2 |
| 254 | 0x55af90 | 0x55af9c | 1 | 1 |
| 255 | 0x55af6f | 0x55af71 | 1 | 2 |
| 256 | 0x55af77 | 0x55af83 | 1 | 1 |
| 257 | 0x55af56 | 0x55af58 | 1 | 2 |
| 258 | 0x55af5e | 0x55af6a | 1 | 1 |
| 259 | 0x55af3d | 0x55af3f | 1 | 2 |
| 260 | 0x55af45 | 0x55af51 | 1 | 1 |
| 261 | 0x55b68f | 0x55b6b0 | 40 | 0 |
| 262 | 0x55ae66 | 0x55ae68 | 1 | 2 |
| 263 | 0x55ac1f | 0x55ac54 | 7 | 1 |
| 264 | 0x55a8d4 | 0x55a913 | 5 | 0 |
| 265 | 0x55ae7e | 0x55ae98 | 1 | 2 |
| 266 | 0x55ae9e | 0x55aeca | 1 | 0 |
| 267 | 0x55b5a5 | 0x55b5a5 | 69 | 1 |
| 268 | 0x55b5a6 | 0x55b5c1 | 16 | 1 |
| 269 | 0x55b5c7 | 0x55b5d0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `cVar3` | local | 6 |
| `dVar2` | local | 13 |
| `extraout_var` | local | 1 |
| `fVar14` | local | 7 |
| `fVar7` | local | 10 |
| `iVar12` | local | 21 |
| `iVar13` | local | 20 |
| `iVar9` | local | 5 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 108 |
| `pcVar15` | local | 75 |
| `puVar1` | local | 3 |
| `puVar11` | local | 9 |
| `uStack_14` | local | 106 |
| `uVar10` | local | 5 |
| `uVar5` | local | 11 |
| `uVar6` | local | 30 |
| `uVar8` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x56d200, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x718660, 8) |
| call_arg | callee: (ram, 0x719240, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x56d220, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x559540, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x559560, 8) |
| call_arg | callee: (ram, 0x559230, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f7e0, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x56d220, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0055a785["FUN_0055a785"]
    FUN_0040211f_caller["FUN_0040211f"]
    FUN_0040211f_caller --> FUN_0055a785
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0055a785 -->|"call"| FUN_00821bb5_callee
    FUN_0056d200_callee["FUN_0056d200"]
    FUN_0055a785 -->|"call"| FUN_0056d200_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_0055a785 -->|"call"| FUN_00558e40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055a785 -->|"call"| FUN_00821b40_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0055a785 -->|"call"| FUN_00821bb5_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0055a785 -->|"call"| FUN_006a0050_callee
    FUN_00718660_callee["FUN_00718660"]
    FUN_0055a785 -->|"call"| FUN_00718660_callee
    FUN_00719240_callee["FUN_00719240"]
    FUN_0055a785 -->|"call"| FUN_00719240_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0055a785 -->|"call"| FUN_00718600_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_0055a785 -->|"call"| FUN_00558e40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055a785 -->|"call"| FUN_00821b40_callee
    FUN_0056d220_callee["FUN_0056d220"]
    FUN_0055a785 -->|"call"| FUN_0056d220_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_0055a785 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_0055a785 -->|"call"| FUN_00558e40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055a785 -->|"call"| FUN_00821b40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_0055a785 -->|"call"| FUN_00558e40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055a785 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040211f` | `—` | `0x40211f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x55a843` | No | No |  |
| `FUN_0056d200` | `—` | `0x56d200` | `0x55a851` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x55a8b0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55a8b5` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x55a8cc` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x55a8de` | No | No |  |
| `FUN_00718660` | `—` | `0x718660` | `0x55a8e9` | No | No |  |
| `FUN_00719240` | `—` | `0x719240` | `0x55a8f3` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x55a902` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x55a91d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55a925` | No | No |  |
| `FUN_0056d220` | `—` | `0x56d220` | `0x55a937` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x55a967` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x55a983` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55a988` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x55a9a1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55a9a6` | No | No |  |
| `FUN_00559540` | `—` | `0x559540` | `0x55a9ac` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x55a9b6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55a9bb` | No | No |  |
| `FUN_00559560` | `—` | `0x559560` | `0x55a9c1` | No | No |  |
| `FUN_00559230` | `—` | `0x559230` | `0x55a9dd` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x55a9f8` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x55aa14` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x55aa33` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x55aa39` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x55aa56` | No | No |  |
| `FUN_0056d220` | `—` | `0x56d220` | `0x55aa63` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x55aa75` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x55aa91` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55aac6` | No | No |  |
| `FUN_0055b087` | `—` | `0x55b087` | `0x55aacb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ab15` | No | No |  |
| `FUN_0055b087` | `—` | `0x55b087` | `0x55ab1a` | No | No |  |
| `FUN_005591e0` | `—` | `0x5591e0` | `0x55ab27` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ab4a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ab66` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ab82` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ab9e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55abb9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55abd4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55abf0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ac0c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ac19` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x55ac32` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x55ac38` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x55ac4c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ac68` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ad6b` | No | No |  |
| `FUN_00559230` | `—` | `0x559230` | `0x55ad9b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55adb9` | No | No |  |
| `FUN_00559230` | `—` | `0x559230` | `0x55adf5` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x55ae3d` | No | No |  |
| `FUN_00559230` | `—` | `0x559230` | `0x55aeb9` | No | No |  |
| `FUN_0055b087` | `—` | `0x55b087` | `0x55b054` | No | No |  |
| `FUN_00401240` | `—` | `0x401240` | `0x55b088` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55b0b2` | No | No |  |
| `FUN_00558ec0` | `—` | `0x558ec0` | `0x55b344` | No | No |  |
| `FUN_00558fa0` | `—` | `0x558fa0` | `0x55b35f` | No | No |  |
| `FUN_00507010` | `—` | `0x507010` | `0x55b36a` | No | No |  |
| `FUN_00558ec0` | `—` | `0x558ec0` | `0x55b388` | No | No |  |
| `FUN_00559010` | `—` | `0x559010` | `0x55b3a3` | No | No |  |
| `FUN_00507010` | `—` | `0x507010` | `0x55b3ae` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x55b3ce` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x55b418` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x55b471` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x55b4cc` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x55b4da` | No | No |  |
| `FUN_005e3b60` | `—` | `0x5e3b60` | `0x55b4e4` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x55b50a` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x55b54b` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x55b55b` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x55b56d` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x55b586` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x55b595` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x55b5dc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55b5f3` | No | No |  |
| `FUN_0055b087` | `—` | `0x55b087` | `0x55b5f8` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x55b637` | No | No |  |
| `FUN_00718660` | `—` | `0x718660` | `0x55b642` | No | No |  |
| `FUN_00719240` | `—` | `0x719240` | `0x55b64c` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x55b65b` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x55b677` | No | No |  |
| `FUN_00718660` | `—` | `0x718660` | `0x55b682` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x55b694` | No | No |  |
| `FUN_00718660` | `—` | `0x718660` | `0x55b69f` | No | No |  |
| `FUN_00718660` | `—` | `0x718660` | `0x55b6c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402124` | FUN_0040211f | — | UNCONDITIONAL_CALL | Yes | Yes |
