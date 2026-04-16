# Function: `FUN_00795267`

| Property | Value |
| -------- | ----- |
| **Address** | `0x795267` |
| **Signature** | `undefined FUN_00795267(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 315 | **Edges:** 553

```mermaid
flowchart TD
    BB0["Block 0\n0x795267\n0x795276"]
    BB1["Block 1\n0x795278\n0x79527b"]
    BB2["Block 2\n0x795281\n0x796512"]
    BB3["Block 3\n0x79650b\n0x796512"]
    BB4["Block 4\n0x795288\n0x79528c"]
    BB5["Block 5\n0x79650b\n0x796512"]
    BB6["Block 6\n0x795292\n0x7952a0"]
    BB7["Block 7\n0x79650b\n0x796512"]
    BB8["Block 8\n0x7952a6\n0x7952d1"]
    BB9["Block 9\n0x7952d7\n0x7952d7"]
    BB10["Block 10\n0x7952db\n0x7952e3"]
    BB11["Block 11\n0x7952e9\n0x7952ed"]
    BB12["Block 12\n0x7952f3\n0x79531e"]
    BB13["Block 13\n0x795324\n0x795333"]
    BB14["Block 14\n0x795339\n0x795340"]
    BB15["Block 15\n0x795342\n0x79534b"]
    BB16["Block 16\n0x79534e\n0x79535f"]
    BB17["Block 17\n0x795365\n0x795379"]
    BB18["Block 18\n0x79537b\n0x79538a"]
    BB19["Block 19\n0x795396\n0x7953b2"]
    BB20["Block 20\n0x79647a\n0x7964a3"]
    BB21["Block 21\n0x79641b\n0x796426"]
    BB22["Block 22\n0x79642c\n0x79642c"]
    BB23["Block 23\n0x79642f\n0x796435"]
    BB24["Block 24\n0x796437\n0x796465"]
    BB25["Block 25\n0x79646a\n0x796473"]
    BB26["Block 26\n0x7963ee\n0x7963f0"]
    BB27["Block 27\n0x7963f6\n0x7963fe"]
    BB28["Block 28\n0x796401\n0x796411"]
    BB29["Block 29\n0x7963c8\n0x7963ca"]
    BB30["Block 30\n0x7963d0\n0x7963d8"]
    BB31["Block 31\n0x7963da\n0x7963e7"]
    BB32["Block 32\n0x79638c\n0x79638e"]
    BB33["Block 33\n0x796394\n0x7963a3"]
    BB34["Block 34\n0x7963a6\n0x7963b0"]
    BB35["Block 35\n0x7963b6\n0x7963b6"]
    BB36["Block 36\n0x7963b2\n0x7963b4"]
    BB37["Block 37\n0x7963b8\n0x7963c1"]
    BB38["Block 38\n0x796333\n0x796335"]
    BB39["Block 39\n0x79633b\n0x796347"]
    BB40["Block 40\n0x79634a\n0x796357"]
    BB41["Block 41\n0x796359\n0x796372"]
    BB42["Block 42\n0x796375\n0x796385"]
    BB43["Block 43\n0x7962b3\n0x7962b5"]
    BB44["Block 44\n0x7962bb\n0x7962d2"]
    BB45["Block 45\n0x7962d5\n0x7962e2"]
    BB46["Block 46\n0x7962eb\n0x7962f5"]
    BB47["Block 47\n0x7962f7\n0x7962f9"]
    BB48["Block 48\n0x7962fb\n0x796324"]
    BB49["Block 49\n0x7962e4\n0x7962e4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB16
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB10
    BB19 -->|"switch case"| BB43
    BB19 -->|"switch case"| BB38
    BB19 -->|"switch case"| BB32
    BB19 -->|"switch case"| BB29
    BB19 -->|"switch case"| BB26
    BB19 -->|"switch case"| BB21
    BB19 -->|"switch case"| BB20
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch true"| BB23
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch true"| BB34
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB40
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    MORE["... 265 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x795267 | 0x795276 | 0 | 2 |
| 1 | 0x795278 | 0x79527b | 1 | 2 |
| 2 | 0x795281 | 0x796512 | 1 | 0 |
| 3 | 0x79650b | 0x796512 | 1 | 0 |
| 4 | 0x795288 | 0x79528c | 1 | 2 |
| 5 | 0x79650b | 0x796512 | 1 | 0 |
| 6 | 0x795292 | 0x7952a0 | 1 | 2 |
| 7 | 0x79650b | 0x796512 | 1 | 0 |
| 8 | 0x7952a6 | 0x7952d1 | 1 | 2 |
| 9 | 0x7952d7 | 0x7952d7 | 1 | 1 |
| 10 | 0x7952db | 0x7952e3 | 2 | 2 |
| 11 | 0x7952e9 | 0x7952ed | 1 | 2 |
| 12 | 0x7952f3 | 0x79531e | 1 | 2 |
| 13 | 0x795324 | 0x795333 | 1 | 2 |
| 14 | 0x795339 | 0x795340 | 1 | 2 |
| 15 | 0x795342 | 0x79534b | 1 | 1 |
| 16 | 0x79534e | 0x79535f | 2 | 2 |
| 17 | 0x795365 | 0x795379 | 1 | 2 |
| 18 | 0x79537b | 0x79538a | 4 | 2 |
| 19 | 0x795396 | 0x7953b2 | 2 | 60 |
| 20 | 0x79647a | 0x7964a3 | 1 | 1 |
| 21 | 0x79641b | 0x796426 | 1 | 2 |
| 22 | 0x79642c | 0x79642c | 1 | 1 |
| 23 | 0x79642f | 0x796435 | 2 | 2 |
| 24 | 0x796437 | 0x796465 | 2 | 2 |
| 25 | 0x79646a | 0x796473 | 2 | 2 |
| 26 | 0x7963ee | 0x7963f0 | 1 | 2 |
| 27 | 0x7963f6 | 0x7963fe | 1 | 1 |
| 28 | 0x796401 | 0x796411 | 2 | 2 |
| 29 | 0x7963c8 | 0x7963ca | 1 | 2 |
| 30 | 0x7963d0 | 0x7963d8 | 1 | 1 |
| 31 | 0x7963da | 0x7963e7 | 2 | 2 |
| 32 | 0x79638c | 0x79638e | 1 | 2 |
| 33 | 0x796394 | 0x7963a3 | 1 | 1 |
| 34 | 0x7963a6 | 0x7963b0 | 2 | 2 |
| 35 | 0x7963b6 | 0x7963b6 | 1 | 1 |
| 36 | 0x7963b2 | 0x7963b4 | 1 | 1 |
| 37 | 0x7963b8 | 0x7963c1 | 2 | 2 |
| 38 | 0x796333 | 0x796335 | 1 | 2 |
| 39 | 0x79633b | 0x796347 | 1 | 1 |
| 40 | 0x79634a | 0x796357 | 2 | 2 |
| 41 | 0x796359 | 0x796372 | 1 | 1 |
| 42 | 0x796375 | 0x796385 | 2 | 2 |
| 43 | 0x7962b3 | 0x7962b5 | 1 | 2 |
| 44 | 0x7962bb | 0x7962d2 | 1 | 1 |
| 45 | 0x7962d5 | 0x7962e2 | 2 | 2 |
| 46 | 0x7962eb | 0x7962f5 | 1 | 2 |
| 47 | 0x7962f7 | 0x7962f9 | 1 | 1 |
| 48 | 0x7962fb | 0x796324 | 1 | 1 |
| 49 | 0x7962e4 | 0x7962e4 | 1 | 1 |
| 50 | 0x7962e6 | 0x7962e9 | 2 | 1 |
| 51 | 0x796326 | 0x79632c | 2 | 2 |
| 52 | 0x796289 | 0x79628b | 1 | 2 |
| 53 | 0x796291 | 0x796299 | 1 | 1 |
| 54 | 0x79629c | 0x7962ac | 2 | 2 |
| 55 | 0x796265 | 0x796267 | 1 | 2 |
| 56 | 0x79626d | 0x796275 | 1 | 1 |
| 57 | 0x796277 | 0x796282 | 2 | 2 |
| 58 | 0x79621e | 0x796220 | 1 | 2 |
| 59 | 0x796226 | 0x796234 | 1 | 1 |
| 60 | 0x796236 | 0x79623e | 2 | 2 |
| 61 | 0x796248 | 0x796250 | 1 | 2 |
| 62 | 0x796256 | 0x796256 | 1 | 1 |
| 63 | 0x796252 | 0x796254 | 1 | 1 |
| 64 | 0x796240 | 0x796246 | 1 | 1 |
| 65 | 0x796258 | 0x79625e | 3 | 2 |
| 66 | 0x7961d4 | 0x7961d6 | 1 | 2 |
| 67 | 0x7961dc | 0x7961e4 | 1 | 1 |
| 68 | 0x7961e6 | 0x7961f4 | 2 | 2 |
| 69 | 0x7961fa | 0x796208 | 1 | 2 |
| 70 | 0x79620e | 0x79620e | 1 | 1 |
| 71 | 0x79620a | 0x79620c | 1 | 1 |
| 72 | 0x7961f6 | 0x7961f8 | 1 | 1 |
| 73 | 0x796211 | 0x796217 | 3 | 2 |
| 74 | 0x79614e | 0x796150 | 1 | 2 |
| 75 | 0x796156 | 0x796162 | 1 | 1 |
| 76 | 0x796165 | 0x796172 | 2 | 2 |
| 77 | 0x796174 | 0x79618d | 1 | 1 |
| 78 | 0x796190 | 0x796199 | 2 | 2 |
| 79 | 0x79619b | 0x7961b4 | 1 | 1 |
| 80 | 0x7961b7 | 0x7961cd | 2 | 2 |
| 81 | 0x796118 | 0x79611a | 1 | 2 |
| 82 | 0x796120 | 0x796128 | 1 | 1 |
| 83 | 0x79612b | 0x796147 | 2 | 2 |
| 84 | 0x796075 | 0x796085 | 1 | 2 |
| 85 | 0x796087 | 0x796090 | 1 | 1 |
| 86 | 0x796093 | 0x7960a3 | 2 | 2 |
| 87 | 0x7960a5 | 0x7960be | 2 | 2 |
| 88 | 0x7960e2 | 0x7960ee | 1 | 2 |
| 89 | 0x7960f4 | 0x7960fd | 1 | 1 |
| 90 | 0x7960ff | 0x796111 | 2 | 2 |
| 91 | 0x7960c0 | 0x7960c8 | 1 | 2 |
| 92 | 0x7960ce | 0x7960d1 | 1 | 1 |
| 93 | 0x7960d3 | 0x7960db | 2 | 2 |
| 94 | 0x79601d | 0x796027 | 1 | 2 |
| 95 | 0x79602d | 0x796036 | 1 | 1 |
| 96 | 0x796039 | 0x796049 | 2 | 2 |
| 97 | 0x79604b | 0x79604d | 1 | 2 |
| 98 | 0x796053 | 0x79605c | 1 | 1 |
| 99 | 0x79605e | 0x79606e | 2 | 2 |
| 100 | 0x795ff5 | 0x795ff7 | 1 | 2 |
| 101 | 0x795ffd | 0x796005 | 1 | 1 |
| 102 | 0x796007 | 0x796016 | 2 | 2 |
| 103 | 0x795f86 | 0x795f88 | 1 | 2 |
| 104 | 0x795f8e | 0x795fa2 | 1 | 1 |
| 105 | 0x795fa5 | 0x795fc5 | 2 | 2 |
| 106 | 0x795fc7 | 0x795fca | 1 | 2 |
| 107 | 0x795fcc | 0x795fe5 | 1 | 1 |
| 108 | 0x795fe8 | 0x795fee | 3 | 2 |
| 109 | 0x795f2c | 0x795f33 | 1 | 2 |
| 110 | 0x795f35 | 0x795f38 | 1 | 1 |
| 111 | 0x795f3a | 0x795f48 | 2 | 2 |
| 112 | 0x795f4a | 0x795f55 | 1 | 2 |
| 113 | 0x795f57 | 0x795f5b | 2 | 1 |
| 114 | 0x795f5d | 0x795f5f | 1 | 1 |
| 115 | 0x795f65 | 0x795f67 | 2 | 2 |
| 116 | 0x795f6d | 0x795f72 | 1 | 1 |
| 117 | 0x795f74 | 0x795f7f | 2 | 2 |
| 118 | 0x795e66 | 0x795e7e | 1 | 2 |
| 119 | 0x795e88 | 0x795e8b | 1 | 1 |
| 120 | 0x795e80 | 0x795e86 | 1 | 1 |
| 121 | 0x795e8e | 0x795e93 | 2 | 2 |
| 122 | 0x795e99 | 0x795ea0 | 1 | 2 |
| 123 | 0x795ea6 | 0x795ea8 | 1 | 2 |
| 124 | 0x795eae | 0x795ec3 | 1 | 1 |
| 125 | 0x795ec6 | 0x795ecb | 2 | 2 |
| 126 | 0x795ecd | 0x795edc | 1 | 1 |
| 127 | 0x795edf | 0x795ee5 | 2 | 2 |
| 128 | 0x795ee7 | 0x795ef3 | 1 | 1 |
| 129 | 0x795ef6 | 0x795f08 | 2 | 2 |
| 130 | 0x795f0a | 0x795f1a | 2 | 2 |
| 131 | 0x795f1c | 0x795f25 | 2 | 2 |
| 132 | 0x795e3e | 0x795e40 | 1 | 2 |
| 133 | 0x795e46 | 0x795e4e | 1 | 1 |
| 134 | 0x795e50 | 0x795e5f | 2 | 2 |
| 135 | 0x795e16 | 0x795e18 | 1 | 2 |
| 136 | 0x795e1e | 0x795e26 | 1 | 1 |
| 137 | 0x795e28 | 0x795e37 | 2 | 2 |
| 138 | 0x795dd9 | 0x795ddb | 1 | 2 |
| 139 | 0x795de1 | 0x795df0 | 1 | 1 |
| 140 | 0x795df3 | 0x795dfd | 2 | 2 |
| 141 | 0x795e04 | 0x795e04 | 1 | 1 |
| 142 | 0x795dff | 0x795e02 | 1 | 1 |
| 143 | 0x795e06 | 0x795e0f | 2 | 2 |
| 144 | 0x795d9c | 0x795d9e | 1 | 2 |
| 145 | 0x795da4 | 0x795db3 | 1 | 1 |
| 146 | 0x795db6 | 0x795dc0 | 2 | 2 |
| 147 | 0x795dc7 | 0x795dc7 | 1 | 1 |
| 148 | 0x795dc2 | 0x795dc5 | 1 | 1 |
| 149 | 0x795dc9 | 0x795dd2 | 2 | 2 |
| 150 | 0x795d31 | 0x795d33 | 1 | 2 |
| 151 | 0x795d39 | 0x795d52 | 1 | 1 |
| 152 | 0x795d55 | 0x795d62 | 2 | 2 |
| 153 | 0x795d64 | 0x795d7d | 1 | 1 |
| 154 | 0x795d80 | 0x795d95 | 2 | 2 |
| 155 | 0x795d97 | 0x795d97 | 1 | 1 |
| 156 | 0x795cc6 | 0x795cc8 | 1 | 2 |
| 157 | 0x795cce | 0x795ce7 | 1 | 1 |
| 158 | 0x795cea | 0x795cf7 | 2 | 2 |
| 159 | 0x795cf9 | 0x795d12 | 1 | 1 |
| 160 | 0x795d15 | 0x795d2a | 2 | 2 |
| 161 | 0x795d2c | 0x795d2c | 1 | 1 |
| 162 | 0x795c6b | 0x795c6d | 1 | 2 |
| 163 | 0x795c73 | 0x795c7f | 1 | 1 |
| 164 | 0x795c82 | 0x795c8f | 2 | 2 |
| 165 | 0x795c91 | 0x795caa | 1 | 1 |
| 166 | 0x795cad | 0x795cbf | 2 | 2 |
| 167 | 0x795cc1 | 0x795cc1 | 1 | 1 |
| 168 | 0x795c0d | 0x795c32 | 1 | 2 |
| 169 | 0x795c38 | 0x795c4f | 1 | 2 |
| 170 | 0x795c55 | 0x795c66 | 1 | 1 |
| 171 | 0x795bcf | 0x795bd1 | 1 | 2 |
| 172 | 0x795bd7 | 0x795bee | 1 | 1 |
| 173 | 0x795bf1 | 0x795c06 | 2 | 2 |
| 174 | 0x795ba8 | 0x795bac | 1 | 2 |
| 175 | 0x795bb2 | 0x795bb8 | 1 | 1 |
| 176 | 0x795bba | 0x795bc8 | 2 | 2 |
| 177 | 0x795b66 | 0x795b68 | 1 | 2 |
| 178 | 0x795b6e | 0x795b82 | 1 | 1 |
| 179 | 0x795b85 | 0x795ba1 | 2 | 2 |
| 180 | 0x795ba3 | 0x795ba3 | 1 | 1 |
| 181 | 0x795b2b | 0x795b2d | 1 | 2 |
| 182 | 0x795b33 | 0x795b3b | 1 | 1 |
| 183 | 0x795b3e | 0x795b4f | 2 | 2 |
| 184 | 0x795b55 | 0x795b55 | 1 | 1 |
| 185 | 0x795b51 | 0x795b53 | 1 | 1 |
| 186 | 0x795b57 | 0x795b5f | 2 | 2 |
| 187 | 0x795af0 | 0x795af2 | 1 | 2 |
| 188 | 0x795af8 | 0x795b00 | 1 | 1 |
| 189 | 0x795b03 | 0x795b14 | 2 | 2 |
| 190 | 0x795b1a | 0x795b1a | 1 | 1 |
| 191 | 0x795b16 | 0x795b18 | 1 | 1 |
| 192 | 0x795b1c | 0x795b24 | 2 | 2 |
| 193 | 0x795ab5 | 0x795ab7 | 1 | 2 |
| 194 | 0x795abd | 0x795ac5 | 1 | 1 |
| 195 | 0x795ac8 | 0x795ad9 | 2 | 2 |
| 196 | 0x795adf | 0x795adf | 1 | 1 |
| 197 | 0x795adb | 0x795add | 1 | 1 |
| 198 | 0x795ae1 | 0x795ae9 | 2 | 2 |
| 199 | 0x795a99 | 0x795a9b | 1 | 2 |
| 200 | 0x795aa1 | 0x795aa4 | 1 | 1 |
| 201 | 0x795aa6 | 0x795aae | 2 | 2 |
| 202 | 0x795a4e | 0x795a50 | 1 | 2 |
| 203 | 0x795a56 | 0x795a60 | 1 | 1 |
| 204 | 0x795a63 | 0x795a73 | 2 | 2 |
| 205 | 0x795a87 | 0x795a87 | 1 | 1 |
| 206 | 0x795a75 | 0x795a85 | 1 | 1 |
| 207 | 0x795a89 | 0x795a92 | 2 | 2 |
| 208 | 0x7959eb | 0x7959ed | 1 | 2 |
| 209 | 0x7959f3 | 0x795a07 | 1 | 1 |
| 210 | 0x795a0a | 0x795a13 | 2 | 2 |
| 211 | 0x795a15 | 0x795a2e | 1 | 1 |
| 212 | 0x795a31 | 0x795a47 | 2 | 2 |
| 213 | 0x795a49 | 0x795a49 | 1 | 1 |
| 214 | 0x7959ba | 0x7959bc | 1 | 2 |
| 215 | 0x7959c2 | 0x7959ca | 1 | 1 |
| 216 | 0x7959cd | 0x7959e4 | 2 | 2 |
| 217 | 0x795963 | 0x795967 | 1 | 2 |
| 218 | 0x79596d | 0x795978 | 1 | 1 |
| 219 | 0x79597a | 0x795985 | 2 | 2 |
| 220 | 0x795987 | 0x795989 | 1 | 2 |
| 221 | 0x79598f | 0x795999 | 1 | 1 |
| 222 | 0x79599b | 0x7959a8 | 2 | 2 |
| 223 | 0x7959aa | 0x7959aa | 1 | 1 |
| 224 | 0x7959ac | 0x7959b3 | 2 | 2 |
| 225 | 0x795933 | 0x795935 | 1 | 2 |
| 226 | 0x79593b | 0x795943 | 1 | 1 |
| 227 | 0x795946 | 0x79595c | 2 | 2 |
| 228 | 0x795909 | 0x79590b | 1 | 2 |
| 229 | 0x795911 | 0x795919 | 1 | 1 |
| 230 | 0x79591c | 0x79592c | 2 | 2 |
| 231 | 0x7958e4 | 0x795904 | 1 | 1 |
| 232 | 0x7958b4 | 0x7958bb | 1 | 2 |
| 233 | 0x7958c1 | 0x7958cc | 1 | 1 |
| 234 | 0x7958ce | 0x7958dd | 2 | 2 |
| 235 | 0x79588a | 0x79588e | 1 | 2 |
| 236 | 0x795890 | 0x79589b | 1 | 1 |
| 237 | 0x79589d | 0x7958ae | 2 | 2 |
| 238 | 0x7958b0 | 0x7958b2 | 4 | 1 |
| 239 | 0x7956f3 | 0x7956fa | 1 | 2 |
| 240 | 0x795882 | 0x795888 | 1 | 1 |
| 241 | 0x795700 | 0x795701 | 1 | 2 |
| 242 | 0x79586c | 0x79587b | 1 | 1 |
| 243 | 0x795707 | 0x795708 | 1 | 2 |
| 244 | 0x79570e | 0x79570f | 1 | 2 |
| 245 | 0x795715 | 0x79581e | 1 | 1 |
| 246 | 0x79582c | 0x79586a | 1 | 1 |
| 247 | 0x7956cb | 0x7956cd | 1 | 2 |
| 248 | 0x7956d3 | 0x7956db | 1 | 1 |
| 249 | 0x7956dd | 0x7956ec | 2 | 2 |
| 250 | 0x7956af | 0x7956b1 | 1 | 2 |
| 251 | 0x7956b7 | 0x7956ba | 1 | 1 |
| 252 | 0x7956bc | 0x7956c4 | 2 | 2 |
| 253 | 0x795693 | 0x795695 | 1 | 2 |
| 254 | 0x79569b | 0x79569e | 1 | 1 |
| 255 | 0x7956a0 | 0x7956a8 | 2 | 2 |
| 256 | 0x795655 | 0x79568e | 1 | 1 |
| 257 | 0x79562b | 0x79562d | 1 | 2 |
| 258 | 0x795633 | 0x79563b | 1 | 1 |
| 259 | 0x79563e | 0x79564e | 2 | 2 |
| 260 | 0x795607 | 0x795609 | 1 | 2 |
| 261 | 0x79560f | 0x795617 | 1 | 1 |
| 262 | 0x795619 | 0x795624 | 2 | 2 |
| 263 | 0x7955a8 | 0x7955aa | 1 | 2 |
| 264 | 0x7955b0 | 0x7955c9 | 1 | 1 |
| 265 | 0x7955cc | 0x7955dc | 2 | 2 |
| 266 | 0x7955e3 | 0x7955ec | 1 | 2 |
| 267 | 0x7955f2 | 0x7955f2 | 1 | 1 |
| 268 | 0x7955ee | 0x7955f0 | 1 | 1 |
| 269 | 0x7955de | 0x7955e1 | 1 | 1 |
| 270 | 0x7955f4 | 0x795600 | 3 | 2 |
| 271 | 0x795602 | 0x795602 | 1 | 1 |
| 272 | 0x795577 | 0x795579 | 1 | 2 |
| 273 | 0x79557f | 0x795587 | 1 | 1 |
| 274 | 0x79558a | 0x7955a1 | 2 | 2 |
| 275 | 0x795549 | 0x79554b | 1 | 2 |
| 276 | 0x795551 | 0x795560 | 1 | 1 |
| 277 | 0x795562 | 0x795570 | 2 | 2 |
| 278 | 0x795523 | 0x795525 | 1 | 2 |
| 279 | 0x79552b | 0x795533 | 1 | 1 |
| 280 | 0x795535 | 0x795542 | 2 | 2 |
| 281 | 0x7954bd | 0x7954bf | 1 | 2 |
| 282 | 0x7954c5 | 0x7954cf | 1 | 1 |
| 283 | 0x7954d2 | 0x7954df | 2 | 2 |
| 284 | 0x7954e1 | 0x7954ee | 1 | 2 |
| 285 | 0x7954f0 | 0x795509 | 2 | 1 |
| 286 | 0x79550c | 0x79551c | 2 | 2 |
| 287 | 0x795485 | 0x79548e | 1 | 2 |
| 288 | 0x795494 | 0x795497 | 1 | 1 |
| 289 | 0x79549a | 0x7954a7 | 2 | 2 |
| 290 | 0x7954b6 | 0x7954b8 | 1 | 1 |
| 291 | 0x7954a9 | 0x7954af | 1 | 2 |
| 292 | 0x79544d | 0x795456 | 1 | 2 |
| 293 | 0x79545c | 0x79545f | 1 | 1 |
| 294 | 0x795462 | 0x79546f | 2 | 2 |
| 295 | 0x79547e | 0x795480 | 1 | 1 |
| 296 | 0x79587d | 0x795880 | 6 | 1 |
| 297 | 0x795471 | 0x795477 | 1 | 2 |
| 298 | 0x7953e7 | 0x7953e9 | 1 | 2 |
| 299 | 0x7953ef | 0x7953f9 | 1 | 1 |
| 300 | 0x7953fc | 0x795409 | 2 | 2 |
| 301 | 0x79540b | 0x795418 | 1 | 2 |
| 302 | 0x79541a | 0x795433 | 2 | 1 |
| 303 | 0x795436 | 0x795446 | 2 | 2 |
| 304 | 0x7953c3 | 0x7953c5 | 1 | 2 |
| 305 | 0x7953cb | 0x7953d3 | 1 | 1 |
| 306 | 0x7953d5 | 0x7953e0 | 2 | 2 |
| 307 | 0x7964ae | 0x7964b3 | 117 | 2 |
| 308 | 0x7964b5 | 0x7964ba | 1 | 2 |
| 309 | 0x7964bc | 0x7964c2 | 1 | 1 |
| 310 | 0x7964c4 | 0x7964da | 2 | 2 |
| 311 | 0x7964dc | 0x7964e8 | 1 | 2 |
| 312 | 0x7964a8 | 0x7964ac | 1 | 2 |
| 313 | 0x7964ee | 0x7964ee | 5 | 1 |
| 314 | 0x7964f3 | 0x7964f9 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_68` | local | 78 |
| `dVar4` | local | 15 |
| `dVar5` | local | 45 |
| `dVar6` | local | 4 |
| `dVar7` | local | 1 |
| `dVar8` | local | 1 |
| `fVar19` | local | 22 |
| `iStack_20` | local | 83 |
| `iStack_24` | local | 81 |
| `iStack_28` | local | 87 |
| `iStack_2c` | local | 85 |
| `iStack_38` | local | 80 |
| `iStack_40` | local | 80 |
| `iStack_44` | local | 80 |
| `iVar11` | local | 41 |
| `iVar14` | local | 25 |
| `iVar16` | local | 7 |
| `iVar18` | local | 3 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 67 |
| `pdStack_10` | local | 90 |
| `pdStack_14` | local | 88 |
| `pdStack_18` | local | 86 |
| `pdStack_1c` | local | 102 |
| `pdVar1` | local | 6 |
| `pdVar12` | local | 145 |
| `puVar10` | local | 3 |
| `puVar13` | local | 27 |
| `puVar15` | local | 3 |
| `puVar2` | local | 1 |
| `pvStack_48` | local | 80 |
| `uStack_34` | local | 101 |
| `uStack_3c` | local | 80 |
| `uStack_8` | local | 80 |
| `uStack_c` | local | 45 |
| `uVar17` | local | 85 |
| `uVar20` | local | 28 |
| `uVar9` | local | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | double * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x79753c, 8) |
| call_arg | callee: (ram, 0x793005, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x822380, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x823820, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x825dc2, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00795267["FUN_00795267"]
    FUN_0079753c_caller["FUN_0079753c"]
    FUN_0079753c_caller --> FUN_00795267
    operator_new_callee["operator_new"]
    FUN_00795267 -->|"call"| operator_new_callee
    FUN_0079753c_callee["FUN_0079753c"]
    FUN_00795267 -->|"call"| FUN_0079753c_callee
    FUN_00793005_callee["FUN_00793005"]
    FUN_00795267 -->|"call"| FUN_00793005_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_00795267 -->|"call"| FUN_007921dc_callee
    FUN_00822380_callee["FUN_00822380"]
    FUN_00795267 -->|"call"| FUN_00822380_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_00795267 -->|"call"| FUN_007921dc_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_00795267 -->|"call"| FUN_00821e70_callee
    None_callee[""]
    FUN_00795267 -->|"call"| None_callee
    None_callee[""]
    FUN_00795267 -->|"call"| None_callee
    FUN_00823820_callee["FUN_00823820"]
    FUN_00795267 -->|"call"| FUN_00823820_callee
    None_callee[""]
    FUN_00795267 -->|"call"| None_callee
    FUN_00825dc2_callee["FUN_00825dc2"]
    FUN_00795267 -->|"call"| FUN_00825dc2_callee
    FUN_00825e4c_callee["FUN_00825e4c"]
    FUN_00795267 -->|"call"| FUN_00825e4c_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_00795267 -->|"call"| FUN_00822130_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00795267 -->|"call"| FUN_008219f0_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_00795267 -->|"call"| FUN_007921dc_callee
    FUN_00825dda_callee["FUN_00825dda"]
    FUN_00795267 -->|"call"| FUN_00825dda_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079753c` | `—` | `0x79753c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x79530d` | No | No |  |
| `FUN_0079753c` | `—` | `0x79753c` | `0x79532a` | No | No |  |
| `FUN_00793005` | `—` | `0x793005` | `0x795356` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79542e` | No | No |  |
| `FUN_00822380` | `—` | `0x822380` | `0x795438` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x795504` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x79550e` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x79553a` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x795567` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x795592` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x79561c` | No | No |  |
| `FUN_00825dc2` | `—` | `0x825dc2` | `0x795641` | No | No |  |
| `FUN_00825e4c` | `—` | `0x825e4c` | `0x79591f` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x79594f` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x7959d5` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x795a29` | No | No |  |
| `FUN_00825dda` | `—` | `0x825dda` | `0x795a36` | No | No |  |
| `FUN_00824e54` | `—` | `0x824e54` | `0x795a6a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x795a7c` | No | No |  |
| `FUN_00824e54` | `—` | `0x824e54` | `0x795ad0` | No | No |  |
| `FUN_00824e54` | `—` | `0x824e54` | `0x795b0b` | No | No |  |
| `__isnan` | `—` | `0x824e69` | `0x795b46` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x795b8e` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x795c5e` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x795ca2` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x795d0a` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x795d75` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x795faa` | No | No |  |
| `FUN_00824e97` | `—` | `0x824e97` | `0x795fbc` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x795fe0` | No | No |  |
| `__ftol` | `—` | `0x824f34` | `0x796134` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x796185` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x7961ac` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x79627a` | No | No |  |
| `FUN_00825db8` | `—` | `0x825db8` | `0x79629f` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79636a` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x7963dd` | No | No |  |
| `FUN_00825dc9` | `—` | `0x825dc9` | `0x796404` | No | No |  |
| `FUN_00794fac` | `—` | `0x794fac` | `0x7964d1` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7964f9` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x797635` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
