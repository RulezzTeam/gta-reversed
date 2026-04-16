# Function: `FUN_005e2530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e2530` |
| **Signature** | `undefined FUN_005e2530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 224 | **Edges:** 371

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2530\n0x5e25c3"]
    BB1["Block 1\n0x5e25c9\n0x5e25cd"]
    BB2["Block 2\n0x5e25d3\n0x5e25db"]
    BB3["Block 3\n0x5e25dd\n0x5e25e0"]
    BB4["Block 4\n0x5e25e6\n0x5e25fb"]
    BB5["Block 5\n0x5e25fd\n0x5e260a"]
    BB6["Block 6\n0x5e260c\n0x5e261c"]
    BB7["Block 7\n0x5e261e\n0x5e2634"]
    BB8["Block 8\n0x5e2636\n0x5e2666"]
    BB9["Block 9\n0x5e266b\n0x5e267a"]
    BB10["Block 10\n0x5e267e\n0x5e2682"]
    BB11["Block 11\n0x5e2684\n0x5e2688"]
    BB12["Block 12\n0x5e268a\n0x5e3626"]
    BB13["Block 13\n0x5e2691\n0x5e26a2"]
    BB14["Block 14\n0x5e26a4\n0x5e26ab"]
    BB15["Block 15\n0x5e26ad\n0x5e26ad"]
    BB16["Block 16\n0x5e26b2\n0x5e26bf"]
    BB17["Block 17\n0x5e26c5\n0x5e26cd"]
    BB18["Block 18\n0x5e26d3\n0x5e26d6"]
    BB19["Block 19\n0x5e27b2\n0x5e27c4"]
    BB20["Block 20\n0x5e26dc\n0x5e26e6"]
    BB21["Block 21\n0x5e26e8\n0x5e26eb"]
    BB22["Block 22\n0x5e26ee\n0x5e2711"]
    BB23["Block 23\n0x5e2713\n0x5e271d"]
    BB24["Block 24\n0x5e2720\n0x5e2735"]
    BB25["Block 25\n0x5e2737\n0x5e2768"]
    BB26["Block 26\n0x5e276b\n0x5e2774"]
    BB27["Block 27\n0x5e2794\n0x5e27b0"]
    BB28["Block 28\n0x5e2776\n0x5e2792"]
    BB29["Block 29\n0x5e27cb\n0x5e27d9"]
    BB30["Block 30\n0x5e27db\n0x5e27e4"]
    BB31["Block 31\n0x5e27e6\n0x5e27ea"]
    BB32["Block 32\n0x5e27ec\n0x5e27ec"]
    BB33["Block 33\n0x5e27f1\n0x5e27f6"]
    BB34["Block 34\n0x5e27f8\n0x5e2806"]
    BB35["Block 35\n0x5e280b\n0x5e2856"]
    BB36["Block 36\n0x5e285c\n0x5e288c"]
    BB37["Block 37\n0x5e3138\n0x5e3141"]
    BB38["Block 38\n0x5e3143\n0x5e3152"]
    BB39["Block 39\n0x5e3154\n0x5e3166"]
    BB40["Block 40\n0x5e3168\n0x5e3171"]
    BB41["Block 41\n0x5e3173\n0x5e3177"]
    BB42["Block 42\n0x5e3179\n0x5e318d"]
    BB43["Block 43\n0x5e318f\n0x5e3197"]
    BB44["Block 44\n0x5e3199\n0x5e3199"]
    BB45["Block 45\n0x5e319c\n0x5e31af"]
    BB46["Block 46\n0x5e31b1\n0x5e31bc"]
    BB47["Block 47\n0x5e31bf\n0x5e31bf"]
    BB48["Block 48\n0x5e2892\n0x5e289e"]
    BB49["Block 49\n0x5e28a0\n0x5e28b5"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB47
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB48 -->|"branch false"| BB49
    MORE["... 174 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e2530 | 0x5e25c3 | 0 | 2 |
| 1 | 0x5e25c9 | 0x5e25cd | 1 | 2 |
| 2 | 0x5e25d3 | 0x5e25db | 1 | 2 |
| 3 | 0x5e25dd | 0x5e25e0 | 1 | 2 |
| 4 | 0x5e25e6 | 0x5e25fb | 2 | 2 |
| 5 | 0x5e25fd | 0x5e260a | 1 | 2 |
| 6 | 0x5e260c | 0x5e261c | 1 | 2 |
| 7 | 0x5e261e | 0x5e2634 | 1 | 2 |
| 8 | 0x5e2636 | 0x5e2666 | 1 | 1 |
| 9 | 0x5e266b | 0x5e267a | 6 | 1 |
| 10 | 0x5e267e | 0x5e2682 | 2 | 2 |
| 11 | 0x5e2684 | 0x5e2688 | 2 | 2 |
| 12 | 0x5e268a | 0x5e3626 | 1 | 0 |
| 13 | 0x5e2691 | 0x5e26a2 | 2 | 2 |
| 14 | 0x5e26a4 | 0x5e26ab | 1 | 2 |
| 15 | 0x5e26ad | 0x5e26ad | 1 | 1 |
| 16 | 0x5e26b2 | 0x5e26bf | 3 | 2 |
| 17 | 0x5e26c5 | 0x5e26cd | 1 | 2 |
| 18 | 0x5e26d3 | 0x5e26d6 | 1 | 2 |
| 19 | 0x5e27b2 | 0x5e27c4 | 3 | 1 |
| 20 | 0x5e26dc | 0x5e26e6 | 1 | 2 |
| 21 | 0x5e26e8 | 0x5e26eb | 1 | 1 |
| 22 | 0x5e26ee | 0x5e2711 | 2 | 2 |
| 23 | 0x5e2713 | 0x5e271d | 1 | 1 |
| 24 | 0x5e2720 | 0x5e2735 | 2 | 2 |
| 25 | 0x5e2737 | 0x5e2768 | 1 | 1 |
| 26 | 0x5e276b | 0x5e2774 | 2 | 2 |
| 27 | 0x5e2794 | 0x5e27b0 | 1 | 1 |
| 28 | 0x5e2776 | 0x5e2792 | 1 | 1 |
| 29 | 0x5e27cb | 0x5e27d9 | 3 | 2 |
| 30 | 0x5e27db | 0x5e27e4 | 1 | 2 |
| 31 | 0x5e27e6 | 0x5e27ea | 1 | 2 |
| 32 | 0x5e27ec | 0x5e27ec | 2 | 1 |
| 33 | 0x5e27f1 | 0x5e27f6 | 3 | 2 |
| 34 | 0x5e27f8 | 0x5e2806 | 1 | 1 |
| 35 | 0x5e280b | 0x5e2856 | 2 | 2 |
| 36 | 0x5e285c | 0x5e288c | 1 | 2 |
| 37 | 0x5e3138 | 0x5e3141 | 1 | 2 |
| 38 | 0x5e3143 | 0x5e3152 | 1 | 2 |
| 39 | 0x5e3154 | 0x5e3166 | 1 | 2 |
| 40 | 0x5e3168 | 0x5e3171 | 1 | 2 |
| 41 | 0x5e3173 | 0x5e3177 | 1 | 2 |
| 42 | 0x5e3179 | 0x5e318d | 2 | 2 |
| 43 | 0x5e318f | 0x5e3197 | 1 | 2 |
| 44 | 0x5e3199 | 0x5e3199 | 1 | 1 |
| 45 | 0x5e319c | 0x5e31af | 2 | 2 |
| 46 | 0x5e31b1 | 0x5e31bc | 1 | 1 |
| 47 | 0x5e31bf | 0x5e31bf | 7 | 1 |
| 48 | 0x5e2892 | 0x5e289e | 1 | 2 |
| 49 | 0x5e28a0 | 0x5e28b5 | 1 | 2 |
| 50 | 0x5e28b7 | 0x5e28bd | 1 | 2 |
| 51 | 0x5e28c3 | 0x5e28d5 | 1 | 2 |
| 52 | 0x5e28db | 0x5e28e9 | 3 | 2 |
| 53 | 0x5e28eb | 0x5e28f7 | 1 | 1 |
| 54 | 0x5e28fa | 0x5e2908 | 2 | 2 |
| 55 | 0x5e290a | 0x5e290a | 1 | 1 |
| 56 | 0x5e290f | 0x5e291c | 2 | 2 |
| 57 | 0x5e291e | 0x5e291e | 1 | 1 |
| 58 | 0x5e2923 | 0x5e2931 | 2 | 2 |
| 59 | 0x5e2933 | 0x5e2933 | 1 | 1 |
| 60 | 0x5e2938 | 0x5e2946 | 2 | 2 |
| 61 | 0x5e2948 | 0x5e2948 | 1 | 1 |
| 62 | 0x5e294d | 0x5e295f | 2 | 2 |
| 63 | 0x5e2961 | 0x5e2963 | 2 | 2 |
| 64 | 0x5e2965 | 0x5e2979 | 1 | 1 |
| 65 | 0x5e2980 | 0x5e298d | 2 | 2 |
| 66 | 0x5e298f | 0x5e298f | 1 | 1 |
| 67 | 0x5e2994 | 0x5e2998 | 2 | 2 |
| 68 | 0x5e299a | 0x5e29a2 | 2 | 2 |
| 69 | 0x5e29a4 | 0x5e29a7 | 1 | 2 |
| 70 | 0x5e29a9 | 0x5e2a11 | 2 | 1 |
| 71 | 0x5e2a13 | 0x5e2a55 | 1 | 1 |
| 72 | 0x5e2a5b | 0x5e2a65 | 2 | 2 |
| 73 | 0x5e2a6b | 0x5e2a72 | 1 | 2 |
| 74 | 0x5e2a74 | 0x5e2a76 | 1 | 2 |
| 75 | 0x5e2b32 | 0x5e2b42 | 2 | 1 |
| 76 | 0x5e2a7c | 0x5e2a91 | 2 | 2 |
| 77 | 0x5e2a98 | 0x5e2a98 | 1 | 1 |
| 78 | 0x5e2a93 | 0x5e2a96 | 1 | 1 |
| 79 | 0x5e2a9b | 0x5e2af2 | 2 | 2 |
| 80 | 0x5e2af4 | 0x5e2afb | 1 | 2 |
| 81 | 0x5e2b08 | 0x5e2b0e | 2 | 1 |
| 82 | 0x5e2afd | 0x5e2b06 | 1 | 1 |
| 83 | 0x5e2b11 | 0x5e2b20 | 2 | 2 |
| 84 | 0x5e2b22 | 0x5e2b30 | 1 | 1 |
| 85 | 0x5e2b4c | 0x5e2b55 | 3 | 2 |
| 86 | 0x5e2b57 | 0x5e2b66 | 1 | 2 |
| 87 | 0x5e2b68 | 0x5e2b7a | 1 | 2 |
| 88 | 0x5e2b7c | 0x5e2b83 | 1 | 2 |
| 89 | 0x5e2b85 | 0x5e2b87 | 1 | 2 |
| 90 | 0x5e2b89 | 0x5e2b8d | 1 | 2 |
| 91 | 0x5e2b8f | 0x5e2b96 | 3 | 1 |
| 92 | 0x5e2b9c | 0x5e2ba8 | 5 | 2 |
| 93 | 0x5e2baa | 0x5e2bbf | 1 | 2 |
| 94 | 0x5e2bc1 | 0x5e2bc8 | 1 | 2 |
| 95 | 0x5e2bce | 0x5e2bf2 | 1 | 2 |
| 96 | 0x5e2bf8 | 0x5e2bfe | 3 | 2 |
| 97 | 0x5e2c9f | 0x5e2ca1 | 3 | 2 |
| 98 | 0x5e2ca3 | 0x5e2cac | 1 | 2 |
| 99 | 0x5e2cae | 0x5e2cc2 | 1 | 1 |
| 100 | 0x5e2c04 | 0x5e2c19 | 1 | 2 |
| 101 | 0x5e2c79 | 0x5e2c90 | 1 | 2 |
| 102 | 0x5e2c92 | 0x5e2c9d | 1 | 1 |
| 103 | 0x5e2c1b | 0x5e2c3a | 1 | 2 |
| 104 | 0x5e2c3c | 0x5e2c69 | 1 | 2 |
| 105 | 0x5e2c6b | 0x5e2c6d | 1 | 1 |
| 106 | 0x5e2c71 | 0x5e2c77 | 3 | 1 |
| 107 | 0x5e2cc6 | 0x5e2cfd | 6 | 2 |
| 108 | 0x5e2cff | 0x5e2cff | 1 | 1 |
| 109 | 0x5e2d06 | 0x5e2d26 | 4 | 2 |
| 110 | 0x5e2d28 | 0x5e2d40 | 1 | 1 |
| 111 | 0x5e2d44 | 0x5e2d72 | 2 | 2 |
| 112 | 0x5e2d74 | 0x5e2d76 | 1 | 2 |
| 113 | 0x5e2d78 | 0x5e2d95 | 1 | 1 |
| 114 | 0x5e2d99 | 0x5e2da4 | 3 | 2 |
| 115 | 0x5e2daa | 0x5e2dcb | 1 | 2 |
| 116 | 0x5e2dcd | 0x5e2dd7 | 1 | 2 |
| 117 | 0x5e2dd9 | 0x5e2de6 | 2 | 2 |
| 118 | 0x5e2dec | 0x5e2df2 | 2 | 2 |
| 119 | 0x5e2df8 | 0x5e2dfe | 1 | 2 |
| 120 | 0x5e2fb9 | 0x5e2fbb | 4 | 2 |
| 121 | 0x5e2fc1 | 0x5e2fc3 | 1 | 2 |
| 122 | 0x5e2fc9 | 0x5e2fde | 1 | 2 |
| 123 | 0x5e2fe4 | 0x5e2fea | 1 | 2 |
| 124 | 0x5e2ff0 | 0x5e3027 | 1 | 2 |
| 125 | 0x5e3029 | 0x5e3071 | 1 | 1 |
| 126 | 0x5e2e04 | 0x5e2e2b | 1 | 2 |
| 127 | 0x5e2e43 | 0x5e2e43 | 1 | 1 |
| 128 | 0x5e2e2d | 0x5e2e41 | 1 | 1 |
| 129 | 0x5e2e47 | 0x5e2e58 | 2 | 2 |
| 130 | 0x5e2e5a | 0x5e2e5c | 1 | 1 |
| 131 | 0x5e2e62 | 0x5e2e7d | 2 | 2 |
| 132 | 0x5e2e7f | 0x5e2e81 | 1 | 1 |
| 133 | 0x5e2e87 | 0x5e2ea4 | 2 | 2 |
| 134 | 0x5e2ea6 | 0x5e2ea6 | 1 | 1 |
| 135 | 0x5e2eae | 0x5e2ec2 | 2 | 2 |
| 136 | 0x5e2ec4 | 0x5e2ed3 | 1 | 2 |
| 137 | 0x5e2ed5 | 0x5e2ee4 | 1 | 2 |
| 138 | 0x5e2ee6 | 0x5e2ef5 | 1 | 2 |
| 139 | 0x5e2ef7 | 0x5e2f1f | 4 | 1 |
| 140 | 0x5e2f23 | 0x5e2f5e | 2 | 2 |
| 141 | 0x5e2f64 | 0x5e2fb4 | 1 | 1 |
| 142 | 0x5e3079 | 0x5e307d | 2 | 1 |
| 143 | 0x5e3082 | 0x5e3094 | 3 | 1 |
| 144 | 0x5e3099 | 0x5e30c3 | 5 | 2 |
| 145 | 0x5e30c9 | 0x5e30d2 | 1 | 2 |
| 146 | 0x5e30d8 | 0x5e30e0 | 1 | 2 |
| 147 | 0x5e30e2 | 0x5e30e4 | 1 | 2 |
| 148 | 0x5e30ea | 0x5e30ef | 2 | 2 |
| 149 | 0x5e30f1 | 0x5e30ff | 1 | 1 |
| 150 | 0x5e3104 | 0x5e3133 | 2 | 1 |
| 151 | 0x5e31c6 | 0x5e31d4 | 6 | 2 |
| 152 | 0x5e31da | 0x5e31ed | 1 | 1 |
| 153 | 0x5e31f1 | 0x5e31f9 | 2 | 2 |
| 154 | 0x5e31ff | 0x5e3203 | 1 | 2 |
| 155 | 0x5e3209 | 0x5e320d | 1 | 2 |
| 156 | 0x5e330b | 0x5e3312 | 3 | 2 |
| 157 | 0x5e3314 | 0x5e331b | 1 | 2 |
| 158 | 0x5e331d | 0x5e3321 | 1 | 2 |
| 159 | 0x5e3323 | 0x5e3331 | 1 | 2 |
| 160 | 0x5e3333 | 0x5e333a | 1 | 1 |
| 161 | 0x5e3213 | 0x5e322b | 1 | 2 |
| 162 | 0x5e322d | 0x5e323c | 1 | 2 |
| 163 | 0x5e3242 | 0x5e324c | 1 | 2 |
| 164 | 0x5e324e | 0x5e324e | 1 | 1 |
| 165 | 0x5e323e | 0x5e3240 | 1 | 1 |
| 166 | 0x5e3250 | 0x5e325a | 4 | 2 |
| 167 | 0x5e325c | 0x5e325e | 1 | 2 |
| 168 | 0x5e3260 | 0x5e3262 | 1 | 2 |
| 169 | 0x5e326b | 0x5e326e | 3 | 2 |
| 170 | 0x5e3270 | 0x5e3272 | 1 | 2 |
| 171 | 0x5e3274 | 0x5e3276 | 1 | 2 |
| 172 | 0x5e3278 | 0x5e327d | 1 | 1 |
| 173 | 0x5e327f | 0x5e3282 | 3 | 2 |
| 174 | 0x5e3284 | 0x5e3286 | 1 | 2 |
| 175 | 0x5e3288 | 0x5e328d | 1 | 1 |
| 176 | 0x5e328f | 0x5e3292 | 2 | 2 |
| 177 | 0x5e3294 | 0x5e329a | 1 | 2 |
| 178 | 0x5e329c | 0x5e329c | 1 | 1 |
| 179 | 0x5e3264 | 0x5e3269 | 1 | 1 |
| 180 | 0x5e32a1 | 0x5e32a1 | 4 | 1 |
| 181 | 0x5e32a7 | 0x5e32b1 | 3 | 2 |
| 182 | 0x5e32b3 | 0x5e32bb | 1 | 1 |
| 183 | 0x5e32c0 | 0x5e32cc | 2 | 2 |
| 184 | 0x5e32ce | 0x5e32ec | 1 | 1 |
| 185 | 0x5e32f0 | 0x5e3309 | 2 | 1 |
| 186 | 0x5e333f | 0x5e3360 | 6 | 2 |
| 187 | 0x5e3366 | 0x5e3375 | 2 | 2 |
| 188 | 0x5e3377 | 0x5e337c | 1 | 2 |
| 189 | 0x5e338a | 0x5e338e | 1 | 1 |
| 190 | 0x5e337e | 0x5e3388 | 1 | 1 |
| 191 | 0x5e3391 | 0x5e339a | 3 | 2 |
| 192 | 0x5e339c | 0x5e33a1 | 1 | 2 |
| 193 | 0x5e33a3 | 0x5e33a8 | 1 | 2 |
| 194 | 0x5e33ae | 0x5e33b9 | 3 | 2 |
| 195 | 0x5e33bf | 0x5e33c5 | 1 | 2 |
| 196 | 0x5e33cb | 0x5e33d5 | 1 | 1 |
| 197 | 0x5e33d7 | 0x5e33fc | 2 | 2 |
| 198 | 0x5e33fe | 0x5e3402 | 1 | 2 |
| 199 | 0x5e3404 | 0x5e340c | 1 | 2 |
| 200 | 0x5e340e | 0x5e3411 | 1 | 2 |
| 201 | 0x5e3476 | 0x5e3495 | 3 | 2 |
| 202 | 0x5e3497 | 0x5e34ad | 1 | 1 |
| 203 | 0x5e3413 | 0x5e3434 | 2 | 2 |
| 204 | 0x5e3436 | 0x5e3438 | 1 | 1 |
| 205 | 0x5e343e | 0x5e3474 | 2 | 1 |
| 206 | 0x5e34b3 | 0x5e34e3 | 3 | 2 |
| 207 | 0x5e34e5 | 0x5e34e5 | 1 | 1 |
| 208 | 0x5e34ec | 0x5e34f0 | 2 | 2 |
| 209 | 0x5e34f6 | 0x5e3505 | 4 | 2 |
| 210 | 0x5e350b | 0x5e355d | 1 | 2 |
| 211 | 0x5e3564 | 0x5e3564 | 1 | 1 |
| 212 | 0x5e355f | 0x5e3562 | 1 | 1 |
| 213 | 0x5e3567 | 0x5e35ae | 2 | 1 |
| 214 | 0x5e35b4 | 0x5e35ba | 2 | 2 |
| 215 | 0x5e35bc | 0x5e35cb | 1 | 2 |
| 216 | 0x5e35cd | 0x5e35de | 2 | 2 |
| 217 | 0x5e35e0 | 0x5e35e3 | 1 | 1 |
| 218 | 0x5e35e8 | 0x5e35ea | 2 | 2 |
| 219 | 0x5e35ec | 0x5e35f3 | 1 | 2 |
| 220 | 0x5e35f5 | 0x5e35fb | 1 | 2 |
| 221 | 0x5e35fd | 0x5e3603 | 1 | 2 |
| 222 | 0x5e3605 | 0x5e3605 | 3 | 1 |
| 223 | 0x5e360f | 0x5e3626 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_83` | local | 15 |
| `bStack_c9` | local | 66 |
| `bVar16` | local | 4 |
| `bVar7` | local | 22 |
| `bVar8` | local | 6 |
| `bVar9` | local | 3 |
| `cVar10` | local | 7 |
| `fStack_74` | local | 20 |
| `fStack_90` | local | 19 |
| `fStack_94` | local | 19 |
| `fStack_98` | local | 19 |
| `fStack_a0` | local | 19 |
| `fStack_a4` | local | 16 |
| `fStack_a8` | local | 16 |
| `fStack_ac` | local | 51 |
| `fStack_b0` | local | 65 |
| `fStack_b4` | local | 65 |
| `fStack_bc` | local | 66 |
| `fStack_c0` | local | 70 |
| `fStack_c4` | local | 70 |
| `fStack_c8` | local | 70 |
| `fStack_dc` | local | 69 |
| `fStack_e0` | local | 71 |
| `fStack_e4` | local | 71 |
| `fStack_e8` | local | 66 |
| `fStack_ec` | local | 80 |
| `fStack_f4` | local | 10 |
| `fStack_f8` | local | 13 |
| `fVar2` | local | 18 |
| `fVar20` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 7 |
| `iStack_4` | local | 65 |
| `iStack_b8` | local | 66 |
| `iVar12` | local | 13 |
| `iVar18` | local | 7 |
| `iVar19` | local | 17 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar15` | local | 3 |
| `pfVar17` | local | 13 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 65 |
| `puStack_d0` | local | 66 |
| `pvStack_c` | local | 67 |
| `uStack_85` | local | 22 |
| `uVar11` | local | 1 |
| `uVar13` | local | 2 |
| `uVar14` | local | 11 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x441db0, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x43e0c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000c10, 4) |
| global_write | addr: (unique, 0x10000c1c, 4) |
| global_write | addr: (unique, 0x10000c28, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000bf4, 4) |
| global_write | addr: (unique, 0x10000bf8, 4) |
| global_write | addr: (unique, 0x10000c04, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000b70, 4) |
| global_write | addr: (unique, 0x10000b74, 4) |
| global_write | addr: (unique, 0x10000b78, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x4185c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005e2530["FUN_005e2530"]
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_005e2530 -->|"call"| FUN_00600f70_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_005e2530 -->|"call"| FUN_00600f70_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_005e2530 -->|"call"| FUN_00600f70_callee
    FUN_00441db0_callee["FUN_00441db0"]
    FUN_005e2530 -->|"call"| FUN_00441db0_callee
    None_callee[""]
    FUN_005e2530 -->|"call"| None_callee
    FUN_0043e0c0_callee["FUN_0043e0c0"]
    FUN_005e2530 -->|"call"| FUN_0043e0c0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005e2530 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005e2530 -->|"call"| FUN_0054f1b0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_005e2530 -->|"call"| FUN_00535300_callee
    thunk_FUN_00401c9d_callee["thunk_FUN_00401c9d"]
    FUN_005e2530 -->|"call"| thunk_FUN_00401c9d_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005e2530 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005e2530 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005e2530 -->|"call"| FUN_00571b70_callee
    FUN_0055e770_callee["FUN_0055e770"]
    FUN_005e2530 -->|"call"| FUN_0055e770_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_005e2530 -->|"call"| FUN_004d68b0_callee
    FUN_0055e690_callee["FUN_0055e690"]
    FUN_005e2530 -->|"call"| FUN_0055e690_callee
    FUN_005def60_callee["FUN_005def60"]
    FUN_005e2530 -->|"call"| FUN_005def60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600f70` | `—` | `0x600f70` | `0x5e2603` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x5e2612` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x5e2624` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x5e2638` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5e2661` | No | No |  |
| `FUN_0043e0c0` | `—` | `0x43e0c0` | `0x5e2666` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5e27fa` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5e2806` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x5e282a` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x5e2837` | No | Yes | FUN_00401c9d |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5e2a87` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5e2ae4` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5e2b3d` | No | No |  |
| `FUN_0055e770` | `—` | `0x55e770` | `0x5e2cf6` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x5e2d4a` | No | No |  |
| `FUN_0055e690` | `—` | `0x55e690` | `0x5e2e24` | No | No |  |
| `FUN_005def60` | `—` | `0x5def60` | `0x5e2f1a` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x5e2f3f` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x5e2f57` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x5e2f74` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x5e2f8f` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x5e2fa7` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x5e3008` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x5e3020` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x5e3039` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x5e3054` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x5e306c` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x5e307d` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x5e3094` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5e30f3` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5e30ff` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x5e311a` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x5e3127` | No | Yes | FUN_00401c9d |
| `FUN_004da030` | `—` | `0x4da030` | `0x5e316a` | No | No |  |
| `thunk_FUN_015637e0` | `—` | `0x40fc80` | `0x5e32c4` | No | Yes | FUN_015637e0 |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5e333a` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x5e3383` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5e34b7` | No | No |  |
| `FUN_0055e770` | `—` | `0x55e770` | `0x5e34dc` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5e3535` | No | No |  |
| `FUN_00543490` | `—` | `0x543490` | `0x5e35d0` | No | No |  |
| `FUN_00543490` | `—` | `0x543490` | `0x5e35e3` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c100` | — | — | DATA | No | Yes |
| `0x86c178` | — | — | DATA | No | Yes |
| `0x86c258` | — | — | DATA | No | Yes |
| `0x86c3b0` | — | — | DATA | No | Yes |
| `0x86d1c0` | — | — | DATA | No | Yes |
