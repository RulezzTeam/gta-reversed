# Function: `FUN_006aab58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aab58` |
| **Signature** | `undefined FUN_006aab58(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 198 | **Edges:** 319

```mermaid
flowchart TD
    BB0["Block 0\n0x6aab58\n0x6aab7d"]
    BB1["Block 1\n0x6aab7f\n0x6aab83"]
    BB2["Block 2\n0x6aab89\n0x6aab9e"]
    BB3["Block 3\n0x6aaba4\n0x6aabab"]
    BB4["Block 4\n0x6aabb1\n0x6aabfa"]
    BB5["Block 5\n0x6aabfc\n0x6aac06"]
    BB6["Block 6\n0x6aac08\n0x6aac19"]
    BB7["Block 7\n0x6aac1b\n0x6aac26"]
    BB8["Block 8\n0x6aac28\n0x6aac34"]
    BB9["Block 9\n0x6aac3a\n0x6aac7f"]
    BB10["Block 10\n0x6aac81\n0x6aac8b"]
    BB11["Block 11\n0x6aac8d\n0x6aac9e"]
    BB12["Block 12\n0x6aaca0\n0x6aacab"]
    BB13["Block 13\n0x6aacad\n0x6aacb9"]
    BB14["Block 14\n0x6aacbf\n0x6aad04"]
    BB15["Block 15\n0x6aad06\n0x6aad10"]
    BB16["Block 16\n0x6aad12\n0x6aad23"]
    BB17["Block 17\n0x6aad25\n0x6aad30"]
    BB18["Block 18\n0x6aad32\n0x6aad3e"]
    BB19["Block 19\n0x6aad44\n0x6aad89"]
    BB20["Block 20\n0x6aad8b\n0x6aad95"]
    BB21["Block 21\n0x6aad97\n0x6aada8"]
    BB22["Block 22\n0x6aadaa\n0x6aadb5"]
    BB23["Block 23\n0x6aadb7\n0x6aadc3"]
    BB24["Block 24\n0x6aadc9\n0x6aadc9"]
    BB25["Block 25\n0x6aadcf\n0x6aae1f"]
    BB26["Block 26\n0x6aae25\n0x6aae29"]
    BB27["Block 27\n0x6aae2f\n0x6aae33"]
    BB28["Block 28\n0x6aae39\n0x6aae42"]
    BB29["Block 29\n0x6aae48\n0x6ab069"]
    BB30["Block 30\n0x6ab06e\n0x6ab076"]
    BB31["Block 31\n0x6ab078\n0x6ab07a"]
    BB32["Block 32\n0x6ab07c\n0x6ab07e"]
    BB33["Block 33\n0x6ab080\n0x6ab082"]
    BB34["Block 34\n0x6ab088\n0x6ab09a"]
    BB35["Block 35\n0x6ab09c\n0x6ab0a2"]
    BB36["Block 36\n0x6ab0a4\n0x6ab0a4"]
    BB37["Block 37\n0x6ab0a9\n0x6ab0bb"]
    BB38["Block 38\n0x6ab0c1\n0x6ab0c5"]
    BB39["Block 39\n0x6ab0c7\n0x6ab0ca"]
    BB40["Block 40\n0x6ab0cc\n0x6ab0d2"]
    BB41["Block 41\n0x6ab0d4\n0x6ab0d4"]
    BB42["Block 42\n0x6ab0d9\n0x6ab0e0"]
    BB43["Block 43\n0x6ab0e2\n0x6ab0e2"]
    BB44["Block 44\n0x6ab0e3\n0x6ab0e8"]
    BB45["Block 45\n0x6ab0ea\n0x6ab0ea"]
    BB46["Block 46\n0x6ab0ed\n0x6ab0ef"]
    BB47["Block 47\n0x6ab0f1\n0x6ab0fc"]
    BB48["Block 48\n0x6ab0fe\n0x6ab0fe"]
    BB49["Block 49\n0x6ab106\n0x6ab14e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB38
    MORE["... 148 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aab58 | 0x6aab7d | 0 | 2 |
| 1 | 0x6aab7f | 0x6aab83 | 1 | 1 |
| 2 | 0x6aab89 | 0x6aab9e | 2 | 2 |
| 3 | 0x6aaba4 | 0x6aabab | 1 | 2 |
| 4 | 0x6aabb1 | 0x6aabfa | 1 | 2 |
| 5 | 0x6aabfc | 0x6aac06 | 1 | 1 |
| 6 | 0x6aac08 | 0x6aac19 | 2 | 2 |
| 7 | 0x6aac1b | 0x6aac26 | 1 | 2 |
| 8 | 0x6aac28 | 0x6aac34 | 2 | 1 |
| 9 | 0x6aac3a | 0x6aac7f | 2 | 2 |
| 10 | 0x6aac81 | 0x6aac8b | 1 | 1 |
| 11 | 0x6aac8d | 0x6aac9e | 2 | 2 |
| 12 | 0x6aaca0 | 0x6aacab | 1 | 2 |
| 13 | 0x6aacad | 0x6aacb9 | 2 | 1 |
| 14 | 0x6aacbf | 0x6aad04 | 2 | 2 |
| 15 | 0x6aad06 | 0x6aad10 | 1 | 1 |
| 16 | 0x6aad12 | 0x6aad23 | 2 | 2 |
| 17 | 0x6aad25 | 0x6aad30 | 1 | 2 |
| 18 | 0x6aad32 | 0x6aad3e | 2 | 1 |
| 19 | 0x6aad44 | 0x6aad89 | 2 | 2 |
| 20 | 0x6aad8b | 0x6aad95 | 1 | 1 |
| 21 | 0x6aad97 | 0x6aada8 | 2 | 2 |
| 22 | 0x6aadaa | 0x6aadb5 | 1 | 2 |
| 23 | 0x6aadb7 | 0x6aadc3 | 2 | 1 |
| 24 | 0x6aadc9 | 0x6aadc9 | 2 | 1 |
| 25 | 0x6aadcf | 0x6aae1f | 3 | 2 |
| 26 | 0x6aae25 | 0x6aae29 | 1 | 2 |
| 27 | 0x6aae2f | 0x6aae33 | 1 | 2 |
| 28 | 0x6aae39 | 0x6aae42 | 1 | 2 |
| 29 | 0x6aae48 | 0x6ab069 | 1 | 1 |
| 30 | 0x6ab06e | 0x6ab076 | 2 | 2 |
| 31 | 0x6ab078 | 0x6ab07a | 1 | 2 |
| 32 | 0x6ab07c | 0x6ab07e | 1 | 2 |
| 33 | 0x6ab080 | 0x6ab082 | 1 | 2 |
| 34 | 0x6ab088 | 0x6ab09a | 4 | 2 |
| 35 | 0x6ab09c | 0x6ab0a2 | 1 | 2 |
| 36 | 0x6ab0a4 | 0x6ab0a4 | 2 | 1 |
| 37 | 0x6ab0a9 | 0x6ab0bb | 2 | 1 |
| 38 | 0x6ab0c1 | 0x6ab0c5 | 2 | 2 |
| 39 | 0x6ab0c7 | 0x6ab0ca | 1 | 2 |
| 40 | 0x6ab0cc | 0x6ab0d2 | 2 | 2 |
| 41 | 0x6ab0d4 | 0x6ab0d4 | 1 | 1 |
| 42 | 0x6ab0d9 | 0x6ab0e0 | 3 | 2 |
| 43 | 0x6ab0e2 | 0x6ab0e2 | 1 | 1 |
| 44 | 0x6ab0e3 | 0x6ab0e8 | 2 | 2 |
| 45 | 0x6ab0ea | 0x6ab0ea | 1 | 1 |
| 46 | 0x6ab0ed | 0x6ab0ef | 2 | 2 |
| 47 | 0x6ab0f1 | 0x6ab0fc | 1 | 2 |
| 48 | 0x6ab0fe | 0x6ab0fe | 2 | 1 |
| 49 | 0x6ab106 | 0x6ab14e | 2 | 2 |
| 50 | 0x6ab154 | 0x6ab15c | 5 | 2 |
| 51 | 0x6ab162 | 0x6ab181 | 1 | 2 |
| 52 | 0x6ab183 | 0x6ab183 | 1 | 1 |
| 53 | 0x6ab186 | 0x6ab221 | 2 | 2 |
| 54 | 0x6ab223 | 0x6ab223 | 1 | 1 |
| 55 | 0x6ab226 | 0x6ab2b7 | 2 | 1 |
| 56 | 0x6ab2bc | 0x6ab2c3 | 2 | 2 |
| 57 | 0x6ab2c5 | 0x6ab2cc | 1 | 2 |
| 58 | 0x6ab2ce | 0x6ab2df | 1 | 2 |
| 59 | 0x6ab2e1 | 0x6ab2f2 | 1 | 2 |
| 60 | 0x6ab2f4 | 0x6ab2fb | 1 | 2 |
| 61 | 0x6ab2fd | 0x6ab2ff | 1 | 1 |
| 62 | 0x6ab304 | 0x6ab30b | 6 | 2 |
| 63 | 0x6ab30d | 0x6ab31c | 1 | 2 |
| 64 | 0x6ab31e | 0x6ab32d | 1 | 2 |
| 65 | 0x6ab32f | 0x6ab336 | 1 | 2 |
| 66 | 0x6ab338 | 0x6ab340 | 1 | 2 |
| 67 | 0x6ab342 | 0x6ab344 | 1 | 1 |
| 68 | 0x6ab349 | 0x6ab36d | 6 | 5 |
| 69 | 0x6abbb3 | 0x6abbbb | 1 | 2 |
| 70 | 0x6abbc1 | 0x6abbe1 | 1 | 2 |
| 71 | 0x6abbe7 | 0x6abc1c | 1 | 2 |
| 72 | 0x6abc1e | 0x6abc6e | 1 | 1 |
| 73 | 0x6abaa3 | 0x6abaaa | 1 | 2 |
| 74 | 0x6abab0 | 0x6abab8 | 1 | 1 |
| 75 | 0x6aba84 | 0x6aba8b | 1 | 2 |
| 76 | 0x6aba91 | 0x6abaa1 | 1 | 1 |
| 77 | 0x6abac0 | 0x6abbae | 2 | 1 |
| 78 | 0x6ab374 | 0x6ab37c | 1 | 2 |
| 79 | 0x6ab382 | 0x6ab39f | 1 | 0 |
| 80 | 0x6abc71 | 0x6abc79 | 9 | 2 |
| 81 | 0x6abc7b | 0x6abc7f | 1 | 2 |
| 82 | 0x6abc81 | 0x6abc85 | 1 | 2 |
| 83 | 0x6abc87 | 0x6abc8f | 1 | 2 |
| 84 | 0x6abc91 | 0x6abc9b | 1 | 2 |
| 85 | 0x6abc9d | 0x6abca5 | 1 | 2 |
| 86 | 0x6abca7 | 0x6abcab | 1 | 2 |
| 87 | 0x6abcb1 | 0x6abcb1 | 2 | 1 |
| 88 | 0x6abcad | 0x6abcaf | 1 | 1 |
| 89 | 0x6abcb3 | 0x6abcb9 | 2 | 1 |
| 90 | 0x6abcbe | 0x6abccd | 6 | 2 |
| 91 | 0x6abccf | 0x6abcdb | 1 | 2 |
| 92 | 0x6abcdd | 0x6abcfa | 2 | 1 |
| 93 | 0x6abcfd | 0x6abd2c | 2 | 2 |
| 94 | 0x6abd2e | 0x6abd42 | 1 | 1 |
| 95 | 0x6abd47 | 0x6abdd1 | 2 | 2 |
| 96 | 0x6abe0f | 0x6abe11 | 1 | 2 |
| 97 | 0x6abe13 | 0x6abe24 | 1 | 2 |
| 98 | 0x6abe26 | 0x6abe3e | 1 | 1 |
| 99 | 0x6abdd3 | 0x6abe0d | 1 | 1 |
| 100 | 0x6abe40 | 0x6abe7c | 2 | 1 |
| 101 | 0x6abe83 | 0x6abe99 | 3 | 1 |
| 102 | 0x6abea0 | 0x6abeae | 2 | 2 |
| 103 | 0x6abeb4 | 0x6abeba | 1 | 2 |
| 104 | 0x6abebc | 0x6abebf | 1 | 2 |
| 105 | 0x6abec1 | 0x6abec5 | 1 | 2 |
| 106 | 0x6abecb | 0x6abed0 | 3 | 2 |
| 107 | 0x6abed7 | 0x6abed7 | 1 | 1 |
| 108 | 0x6abed2 | 0x6abed5 | 1 | 1 |
| 109 | 0x6abeda | 0x6abf53 | 2 | 2 |
| 110 | 0x6abf55 | 0x6abf59 | 1 | 2 |
| 111 | 0x6abf68 | 0x6abf6f | 2 | 1 |
| 112 | 0x6abf5b | 0x6abf66 | 1 | 1 |
| 113 | 0x6abf76 | 0x6abfa3 | 2 | 1 |
| 114 | 0x6abfa6 | 0x6abfc0 | 3 | 2 |
| 115 | 0x6abfc6 | 0x6abfce | 1 | 2 |
| 116 | 0x6abfd0 | 0x6abfd0 | 1 | 1 |
| 117 | 0x6abfd5 | 0x6ac005 | 2 | 2 |
| 118 | 0x6ac007 | 0x6ac00c | 1 | 1 |
| 119 | 0x6ac011 | 0x6ac019 | 2 | 2 |
| 120 | 0x6ac01b | 0x6ac020 | 1 | 1 |
| 121 | 0x6ac025 | 0x6ac02b | 2 | 2 |
| 122 | 0x6ac031 | 0x6ac07e | 1 | 1 |
| 123 | 0x6ac080 | 0x6ac087 | 2 | 2 |
| 124 | 0x6ac089 | 0x6ac0d7 | 1 | 1 |
| 125 | 0x6ac0dc | 0x6ac0e0 | 2 | 2 |
| 126 | 0x6ac0e2 | 0x6ac0f0 | 1 | 2 |
| 127 | 0x6ac0f2 | 0x6ac0f2 | 1 | 1 |
| 128 | 0x6ac0f7 | 0x6ac0fe | 2 | 2 |
| 129 | 0x6ac104 | 0x6ac10d | 1 | 2 |
| 130 | 0x6ac113 | 0x6ac1c9 | 1 | 2 |
| 131 | 0x6ac1cb | 0x6ac1eb | 1 | 1 |
| 132 | 0x6ac1f0 | 0x6ac22d | 2 | 1 |
| 133 | 0x6ac232 | 0x6ac2aa | 4 | 2 |
| 134 | 0x6ac2b0 | 0x6ac2c9 | 1 | 2 |
| 135 | 0x6ac2d3 | 0x6ac2d3 | 1 | 1 |
| 136 | 0x6ac2cb | 0x6ac2d1 | 1 | 1 |
| 137 | 0x6ac2d9 | 0x6ac322 | 2 | 1 |
| 138 | 0x6ac328 | 0x6ac32c | 2 | 2 |
| 139 | 0x6ac32e | 0x6ac337 | 1 | 2 |
| 140 | 0x6ac339 | 0x6ac3a4 | 1 | 1 |
| 141 | 0x6ac3a9 | 0x6ac3b8 | 3 | 2 |
| 142 | 0x6ac3be | 0x6ac407 | 1 | 1 |
| 143 | 0x6ac40c | 0x6ac410 | 1 | 2 |
| 144 | 0x6ac43b | 0x6ac43f | 1 | 2 |
| 145 | 0x6ac4d9 | 0x6ac4dd | 1 | 2 |
| 146 | 0x6ac507 | 0x6ac50b | 1 | 2 |
| 147 | 0x6ac6d9 | 0x6ac6dd | 1 | 2 |
| 148 | 0x6ac71c | 0x6ac720 | 1 | 2 |
| 149 | 0x6ac726 | 0x6ac72e | 1 | 2 |
| 150 | 0x6ac730 | 0x6ac7a6 | 1 | 1 |
| 151 | 0x6ac7ab | 0x6ac7af | 2 | 2 |
| 152 | 0x6aca37 | 0x6aca3b | 1 | 2 |
| 153 | 0x6aca41 | 0x6aca45 | 1 | 2 |
| 154 | 0x6acade | 0x6acaec | 2 | 1 |
| 155 | 0x6acaf2 | 0x6acafd | 2 | 2 |
| 156 | 0x6acaff | 0x6acb69 | 1 | 1 |
| 157 | 0x6acb6e | 0x6acb7d | 2 | 2 |
| 158 | 0x6acb83 | 0x6acb9c | 1 | 2 |
| 159 | 0x6acba6 | 0x6acba6 | 1 | 1 |
| 160 | 0x6acb9e | 0x6acba4 | 1 | 1 |
| 161 | 0x6acbac | 0x6acbbd | 2 | 1 |
| 162 | 0x6aca4b | 0x6aca4f | 1 | 2 |
| 163 | 0x6aca51 | 0x6aca55 | 1 | 2 |
| 164 | 0x6acaae | 0x6acad9 | 2 | 1 |
| 165 | 0x6aca57 | 0x6aca5b | 1 | 2 |
| 166 | 0x6aca8d | 0x6aca91 | 1 | 2 |
| 167 | 0x6aca97 | 0x6acaa9 | 1 | 1 |
| 168 | 0x6aca5d | 0x6aca88 | 1 | 1 |
| 169 | 0x6ac7b5 | 0x6ac7c6 | 1 | 2 |
| 170 | 0x6ac7c8 | 0x6ac7d4 | 1 | 1 |
| 171 | 0x6ac7da | 0x6ac7fe | 2 | 2 |
| 172 | 0x6ac800 | 0x6ac825 | 1 | 2 |
| 173 | 0x6ac82f | 0x6ac850 | 2 | 2 |
| 174 | 0x6ac85a | 0x6ac86e | 1 | 1 |
| 175 | 0x6ac852 | 0x6ac858 | 1 | 1 |
| 176 | 0x6ac827 | 0x6ac82d | 1 | 1 |
| 177 | 0x6ac870 | 0x6ac991 | 3 | 2 |
| 178 | 0x6ac993 | 0x6ac99b | 1 | 2 |
| 179 | 0x6ac99d | 0x6ac9a5 | 1 | 2 |
| 180 | 0x6ac9a7 | 0x6ac9c6 | 1 | 2 |
| 181 | 0x6ac9d4 | 0x6ac9e7 | 1 | 2 |
| 182 | 0x6ac9e9 | 0x6ac9ed | 1 | 1 |
| 183 | 0x6ac9c8 | 0x6ac9d2 | 1 | 1 |
| 184 | 0x6ac9f1 | 0x6aca32 | 6 | 1 |
| 185 | 0x6ac6df | 0x6ac717 | 1 | 1 |
| 186 | 0x6ac511 | 0x6ac55c | 1 | 2 |
| 187 | 0x6ac662 | 0x6ac682 | 1 | 2 |
| 188 | 0x6ac688 | 0x6ac6d4 | 1 | 1 |
| 189 | 0x6ac562 | 0x6ac57e | 1 | 2 |
| 190 | 0x6ac584 | 0x6ac59e | 1 | 2 |
| 191 | 0x6ac5a4 | 0x6ac65d | 1 | 1 |
| 192 | 0x6ac4df | 0x6ac502 | 1 | 1 |
| 193 | 0x6ac445 | 0x6ac44e | 1 | 2 |
| 194 | 0x6ac454 | 0x6ac4d4 | 1 | 1 |
| 195 | 0x6ac412 | 0x6ac436 | 1 | 1 |
| 196 | 0x6acbc0 | 0x6acbc2 | 10 | 1 |
| 197 | 0x6acbc8 | 0x6acbc8 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_16c` | local | 133 |
| `bVar4` | local | 3 |
| `bVar5` | local | 1 |
| `cVar6` | local | 5 |
| `fStack_104` | local | 127 |
| `fStack_10c` | local | 77 |
| `fStack_110` | local | 77 |
| `fStack_114` | local | 78 |
| `fStack_134` | local | 130 |
| `fStack_140` | local | 132 |
| `fStack_144` | local | 132 |
| `fStack_148` | local | 132 |
| `fStack_14c` | local | 133 |
| `fStack_150` | local | 127 |
| `fStack_154` | local | 129 |
| `fStack_170` | local | 135 |
| `fStack_174` | local | 125 |
| `fStack_178` | local | 128 |
| `fStack_17c` | local | 80 |
| `fStack_a4` | local | 128 |
| `fStack_d8` | local | 86 |
| `fStack_dc` | local | 86 |
| `fStack_e0` | local | 86 |
| `fStack_e4` | local | 127 |
| `fStack_e8` | local | 127 |
| `fStack_ec` | local | 127 |
| `fStack_f4` | local | 86 |
| `fStack_f8` | local | 127 |
| `fStack_fc` | local | 127 |
| `fVar1` | local | 1 |
| `fVar18` | local | 13 |
| `fVar19` | local | 4 |
| `fVar2` | local | 1 |
| `fVar22` | local | 50 |
| `fVar23` | local | 9 |
| `iStack_120` | local | 123 |
| `iVar20` | local | 4 |
| `iVar21` | local | 6 |
| `iVar27` | local | 2 |
| `iVar7` | local | 42 |
| `iVar9` | local | 16 |
| `in_ECX` | local | 1 |
| `pfStack_130` | local | 128 |
| `pfVar11` | local | 19 |
| `pfVar12` | local | 6 |
| `pfVar17` | local | 7 |
| `piStack_158` | local | 131 |
| `piVar16` | local | 3 |
| `piVar24` | local | 2 |
| `piVar25` | local | 2 |
| `piVar29` | local | 2 |
| `piVar8` | local | 17 |
| `puStack_4` | local | 133 |
| `puVar13` | local | 1 |
| `sVar3` | local | 3 |
| `uStack_138` | local | 130 |
| `uStack_13c` | local | 130 |
| `uStack_3c` | local | 131 |
| `uStack_40` | local | 131 |
| `uStack_4c` | local | 14 |
| `uStack_50` | local | 14 |
| `uStack_9c` | local | 128 |
| `uStack_a0` | local | 128 |
| `uStack_b8` | local | 79 |
| `uStack_bc` | local | 79 |
| `uVar10` | local | 21 |
| `uVar14` | local | 9 |
| `uVar15` | local | 3 |
| `uVar26` | local | 16 |
| `uVar28` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d6480, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006aab58["FUN_006aab58"]
    FUN_00408c8c_caller["FUN_00408c8c"]
    FUN_00408c8c_caller --> FUN_006aab58
    FUN_006d6480_callee["FUN_006d6480"]
    FUN_006aab58 -->|"call"| FUN_006d6480_callee
    None_callee[""]
    FUN_006aab58 --->|"indirect"| None_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006aab58 -->|"call"| FUN_00535300_callee
    None_callee[""]
    FUN_006aab58 --->|"indirect"| None_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006aab58 -->|"call"| FUN_0059bd10_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006aab58 -->|"call"| FUN_0059c890_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006aab58 -->|"call"| FUN_0059bd10_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006aab58 -->|"call"| FUN_0059c890_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006aab58 -->|"call"| FUN_0059bd10_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006aab58 -->|"call"| FUN_0059c890_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006aab58 -->|"call"| FUN_0059bd10_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006aab58 -->|"call"| FUN_0059c890_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006aab58 -->|"call"| FUN_0059acd0_callee
    FUN_006c21b0_callee["FUN_006c21b0"]
    FUN_006aab58 -->|"call"| FUN_006c21b0_callee
    thunk_FUN_00405876_callee["thunk_FUN_00405876"]
    FUN_006aab58 -->|"call"| thunk_FUN_00405876_callee
    FUN_006c21b0_callee["FUN_006c21b0"]
    FUN_006aab58 -->|"call"| FUN_006c21b0_callee
    thunk_FUN_00405876_callee["thunk_FUN_00405876"]
    FUN_006aab58 -->|"call"| thunk_FUN_00405876_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408c8c` | `—` | `0x408c8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d6480` | `—` | `0x6d6480` | `0x6aab71` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6aab83` | Yes | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6aab8b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6aabb5` | Yes | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6aae71` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6aaeb8` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6aaeef` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6aaf36` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6aaf6d` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6aafb4` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6aafeb` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6ab032` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6ab069` | No | No |  |
| `FUN_006c21b0` | `—` | `0x6c21b0` | `0x6ab127` | No | No |  |
| `thunk_FUN_00405876` | `—` | `0x6de880` | `0x6ab136` | No | Yes | FUN_00405876 |
| `FUN_006c21b0` | `—` | `0x6c21b0` | `0x6ab1ee` | No | No |  |
| `thunk_FUN_00405876` | `—` | `0x6de880` | `0x6ab1fd` | No | Yes | FUN_00405876 |
| `FUN_006c21b0` | `—` | `0x6c21b0` | `0x6ab2a8` | No | No |  |
| `thunk_FUN_00405876` | `—` | `0x6de880` | `0x6ab2b7` | No | Yes | FUN_00405876 |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x6ab2bc` | No | No |  |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x6ab2c5` | No | No |  |
| `FUN_006ddf60` | `—` | `0x6ddf60` | `0x6ab2ff` | No | No |  |
| `FUN_006de240` | `—` | `0x6de240` | `0x6ab344` | No | No |  |
| `FUN_006d2a80` | `—` | `0x6d2a80` | `0x6ab34b` | No | No |  |
| `(unique, 0x10001b66, 4)` | `—` | `(unique, 0x10001b66, 4)` | `0x6ab39f` | Yes | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6abad6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6abaea` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x6abb35` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x6abba6` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x6abbf7` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x6abc69` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x6abc93` | No | No |  |
| `FUN_006e1a60` | `—` | `0x6e1a60` | `0x6abcb9` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6abcc3` | No | No |  |
| `FUN_0050aed0` | `—` | `0x50aed0` | `0x6abcd4` | No | No |  |
| `FUN_0070bda0` | `—` | `0x70bda0` | `0x6abcf5` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6abd42` | No | Yes | FUN_00403907 |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6abd76` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6abd8e` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6abd9e` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6abdde` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6abe09` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6abe32` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6abe38` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6abe5e` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6abf32` | No | No |  |
| `FUN_006d1230` | `—` | `0x6d1230` | `0x6abf8f` | No | No |  |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6abfda` | No | Yes | FUN_00401a84 |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6abfe4` | No | Yes | FUN_00401a84 |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6abfee` | No | Yes | FUN_00401a84 |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6abff8` | No | Yes | FUN_00401a84 |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6ac00c` | No | Yes | FUN_00401a84 |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6ac020` | No | Yes | FUN_00401a84 |
| `FUN_006a9d70` | `—` | `0x6a9d70` | `0x6ac037` | No | No |  |
| `FUN_006a9d70` | `—` | `0x6a9d70` | `0x6ac042` | No | No |  |
| `FUN_006a9d70` | `—` | `0x6a9d70` | `0x6ac04d` | No | No |  |
| `FUN_006a9d70` | `—` | `0x6a9d70` | `0x6ac058` | No | No |  |
| `FUN_006a9d70` | `—` | `0x6a9d70` | `0x6ac063` | No | No |  |
| `FUN_006a9d70` | `—` | `0x6a9d70` | `0x6ac06e` | No | No |  |
| `FUN_006f49a0` | `—` | `0x6f49a0` | `0x6ac0d7` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6ac120` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6ac16f` | No | No |  |
| `FUN_006f4040` | `—` | `0x6f4040` | `0x6ac194` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6ac1c0` | No | No |  |
| `FUN_0059b1e0` | `—` | `0x59b1e0` | `0x6ac1eb` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6ac22d` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6ac2ef` | No | Yes | FUN_00403907 |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6ac30f` | No | Yes | FUN_00403907 |
| `FUN_00535300` | `—` | `0x535300` | `0x6ac316` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6ac346` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6ac3a4` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6ac3cb` | No | No |  |
| `FUN_006dbbb0` | `—` | `0x6dbbb0` | `0x6ac402` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6ac467` | No | Yes | FUN_00403907 |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6ac4be` | No | Yes | FUN_00403907 |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6ac54b` | No | Yes | FUN_00403907 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ac576` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ac596` | Yes | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6ac5f4` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6ac60c` | No | Yes | FUN_00403907 |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6ac644` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6ac675` | No | Yes | FUN_00403907 |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6ac69b` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6ac6cf` | No | No |  |
| `FUN_004c53c0` | `—` | `0x4c53c0` | `0x6ac73b` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6ac782` | No | No |  |
| `FUN_0059af80` | `—` | `0x59af80` | `0x6ac795` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6ac7a1` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6ac898` | No | Yes | FUN_00403907 |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6ac8ad` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6ac8c5` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6ac92d` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6ac944` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6ac95c` | No | Yes | FUN_00403907 |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6ac973` | No | Yes | FUN_00403907 |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6ac9b2` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6ac9fd` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6aca71` | No | Yes | FUN_00403907 |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6acac2` | No | Yes | FUN_00403907 |
| `FUN_00535300` | `—` | `0x535300` | `0x6acae0` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6acb0c` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6acb69` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6acbc2` | No | Yes | FUN_00403907 |
| `FUN_0040649c` | `—` | `0x40649c` | `0x6acbc8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408c92` | FUN_00408c8c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8480d6` | — | FUN_006aab58 | — | DATA | Yes | Yes |
