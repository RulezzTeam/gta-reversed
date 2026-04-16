# Function: `FUN_00548680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x548680` |
| **Signature** | `undefined FUN_00548680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 253 | **Edges:** 398

```mermaid
flowchart TD
    BB0["Block 0\n0x548680\n0x5486af"]
    BB1["Block 1\n0x5486b1\n0x5486b7"]
    BB2["Block 2\n0x5486db\n0x5486e9"]
    BB3["Block 3\n0x5486eb\n0x5486eb"]
    BB4["Block 4\n0x5486b9\n0x5486ca"]
    BB5["Block 5\n0x5486cc\n0x5486d2"]
    BB6["Block 6\n0x5486d4\n0x5486d9"]
    BB7["Block 7\n0x5486f3\n0x5486f6"]
    BB8["Block 8\n0x54879b\n0x5487a4"]
    BB9["Block 9\n0x5487a6\n0x5487ae"]
    BB10["Block 10\n0x5487c8\n0x5487d2"]
    BB11["Block 11\n0x5487d4\n0x5487d4"]
    BB12["Block 12\n0x5487b0\n0x5487c6"]
    BB13["Block 13\n0x5486fc\n0x548703"]
    BB14["Block 14\n0x548705\n0x54870e"]
    BB15["Block 15\n0x548710\n0x54871b"]
    BB16["Block 16\n0x54871d\n0x548722"]
    BB17["Block 17\n0x548724\n0x548726"]
    BB18["Block 18\n0x548728\n0x54872e"]
    BB19["Block 19\n0x54876b\n0x54876f"]
    BB20["Block 20\n0x548771\n0x548771"]
    BB21["Block 21\n0x548730\n0x548749"]
    BB22["Block 22\n0x54874b\n0x54874d"]
    BB23["Block 23\n0x548753\n0x548769"]
    BB24["Block 24\n0x548779\n0x548782"]
    BB25["Block 25\n0x548784\n0x54878a"]
    BB26["Block 26\n0x54878c\n0x548799"]
    BB27["Block 27\n0x5487dc\n0x5487e3"]
    BB28["Block 28\n0x5487e5\n0x5487e7"]
    BB29["Block 29\n0x5487e9\n0x5487f1"]
    BB30["Block 30\n0x5487f3\n0x5487f5"]
    BB31["Block 31\n0x5487f7\n0x5487fc"]
    BB32["Block 32\n0x548801\n0x548839"]
    BB33["Block 33\n0x54883b\n0x54886d"]
    BB34["Block 34\n0x548874\n0x548877"]
    BB35["Block 35\n0x548879\n0x5488ab"]
    BB36["Block 36\n0x5488b2\n0x5488c5"]
    BB37["Block 37\n0x5488c7\n0x5488d0"]
    BB38["Block 38\n0x5488d2\n0x5488d8"]
    BB39["Block 39\n0x5488da\n0x5488e3"]
    BB40["Block 40\n0x5488e5\n0x5488e7"]
    BB41["Block 41\n0x5488e9\n0x5488ef"]
    BB42["Block 42\n0x5488f1\n0x5488f1"]
    BB43["Block 43\n0x5488f8\n0x548904"]
    BB44["Block 44\n0x548906\n0x54890b"]
    BB45["Block 45\n0x548911\n0x548917"]
    BB46["Block 46\n0x54891d\n0x548921"]
    BB47["Block 47\n0x548b76\n0x548be6"]
    BB48["Block 48\n0x548be8\n0x548bf1"]
    BB49["Block 49\n0x548bf3\n0x548bf7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB27
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB27
    BB12 -->|"fallthrough"| BB27
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 203 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x548680 | 0x5486af | 0 | 2 |
| 1 | 0x5486b1 | 0x5486b7 | 1 | 2 |
| 2 | 0x5486db | 0x5486e9 | 2 | 2 |
| 3 | 0x5486eb | 0x5486eb | 1 | 1 |
| 4 | 0x5486b9 | 0x5486ca | 1 | 2 |
| 5 | 0x5486cc | 0x5486d2 | 1 | 2 |
| 6 | 0x5486d4 | 0x5486d9 | 1 | 1 |
| 7 | 0x5486f3 | 0x5486f6 | 5 | 2 |
| 8 | 0x54879b | 0x5487a4 | 1 | 2 |
| 9 | 0x5487a6 | 0x5487ae | 1 | 2 |
| 10 | 0x5487c8 | 0x5487d2 | 2 | 2 |
| 11 | 0x5487d4 | 0x5487d4 | 1 | 1 |
| 12 | 0x5487b0 | 0x5487c6 | 1 | 1 |
| 13 | 0x5486fc | 0x548703 | 1 | 2 |
| 14 | 0x548705 | 0x54870e | 1 | 2 |
| 15 | 0x548710 | 0x54871b | 1 | 2 |
| 16 | 0x54871d | 0x548722 | 1 | 2 |
| 17 | 0x548724 | 0x548726 | 1 | 2 |
| 18 | 0x548728 | 0x54872e | 1 | 2 |
| 19 | 0x54876b | 0x54876f | 4 | 2 |
| 20 | 0x548771 | 0x548771 | 1 | 1 |
| 21 | 0x548730 | 0x548749 | 3 | 2 |
| 22 | 0x54874b | 0x54874d | 1 | 1 |
| 23 | 0x548753 | 0x548769 | 2 | 1 |
| 24 | 0x548779 | 0x548782 | 3 | 2 |
| 25 | 0x548784 | 0x54878a | 1 | 2 |
| 26 | 0x54878c | 0x548799 | 1 | 1 |
| 27 | 0x5487dc | 0x5487e3 | 6 | 2 |
| 28 | 0x5487e5 | 0x5487e7 | 1 | 2 |
| 29 | 0x5487e9 | 0x5487f1 | 2 | 2 |
| 30 | 0x5487f3 | 0x5487f5 | 1 | 2 |
| 31 | 0x5487f7 | 0x5487fc | 2 | 1 |
| 32 | 0x548801 | 0x548839 | 3 | 2 |
| 33 | 0x54883b | 0x54886d | 1 | 1 |
| 34 | 0x548874 | 0x548877 | 2 | 2 |
| 35 | 0x548879 | 0x5488ab | 1 | 1 |
| 36 | 0x5488b2 | 0x5488c5 | 2 | 2 |
| 37 | 0x5488c7 | 0x5488d0 | 1 | 2 |
| 38 | 0x5488d2 | 0x5488d8 | 1 | 2 |
| 39 | 0x5488da | 0x5488e3 | 3 | 2 |
| 40 | 0x5488e5 | 0x5488e7 | 1 | 2 |
| 41 | 0x5488e9 | 0x5488ef | 1 | 2 |
| 42 | 0x5488f1 | 0x5488f1 | 2 | 1 |
| 43 | 0x5488f8 | 0x548904 | 4 | 2 |
| 44 | 0x548906 | 0x54890b | 1 | 2 |
| 45 | 0x548911 | 0x548917 | 2 | 2 |
| 46 | 0x54891d | 0x548921 | 1 | 2 |
| 47 | 0x548b76 | 0x548be6 | 1 | 2 |
| 48 | 0x548be8 | 0x548bf1 | 1 | 2 |
| 49 | 0x548bf3 | 0x548bf7 | 1 | 2 |
| 50 | 0x548bf9 | 0x548c12 | 1 | 1 |
| 51 | 0x548c17 | 0x548c41 | 4 | 2 |
| 52 | 0x548c47 | 0x548c50 | 1 | 2 |
| 53 | 0x548cb9 | 0x548d31 | 1 | 2 |
| 54 | 0x548d45 | 0x548d62 | 1 | 1 |
| 55 | 0x548d33 | 0x548d43 | 1 | 1 |
| 56 | 0x548d64 | 0x548d7e | 2 | 2 |
| 57 | 0x548d80 | 0x548d87 | 1 | 2 |
| 58 | 0x548d89 | 0x548d8b | 1 | 1 |
| 59 | 0x548d91 | 0x548d99 | 3 | 2 |
| 60 | 0x548d9f | 0x548db0 | 1 | 2 |
| 61 | 0x548db6 | 0x548dcb | 1 | 2 |
| 62 | 0x548dd1 | 0x548dd5 | 1 | 2 |
| 63 | 0x548dd7 | 0x548e41 | 1 | 1 |
| 64 | 0x548e46 | 0x548e91 | 2 | 0 |
| 65 | 0x548e9f | 0x548ea3 | 3 | 2 |
| 66 | 0x548ea9 | 0x548ebd | 1 | 2 |
| 67 | 0x548ec3 | 0x548ecd | 1 | 2 |
| 68 | 0x548ecf | 0x548eda | 1 | 2 |
| 69 | 0x548ee0 | 0x548ee5 | 1 | 2 |
| 70 | 0x549091 | 0x54909c | 4 | 2 |
| 71 | 0x54909e | 0x5490ae | 1 | 1 |
| 72 | 0x5490b1 | 0x5490cc | 2 | 0 |
| 73 | 0x548eeb | 0x548ef8 | 2 | 2 |
| 74 | 0x548f3e | 0x548f42 | 1 | 1 |
| 75 | 0x548efa | 0x548f3c | 1 | 1 |
| 76 | 0x548f45 | 0x548f52 | 2 | 2 |
| 77 | 0x548f54 | 0x548f5b | 1 | 2 |
| 78 | 0x548f87 | 0x548f90 | 2 | 2 |
| 79 | 0x548f92 | 0x548f9b | 1 | 2 |
| 80 | 0x548f9d | 0x548fa4 | 2 | 2 |
| 81 | 0x548fa6 | 0x548fae | 1 | 2 |
| 82 | 0x548fb0 | 0x548fb0 | 1 | 1 |
| 83 | 0x548fb3 | 0x548fde | 2 | 1 |
| 84 | 0x548fe0 | 0x548fe9 | 2 | 2 |
| 85 | 0x548feb | 0x548ff6 | 1 | 2 |
| 86 | 0x548f5d | 0x548f62 | 1 | 2 |
| 87 | 0x548f77 | 0x548f85 | 1 | 1 |
| 88 | 0x548f64 | 0x548f72 | 1 | 1 |
| 89 | 0x548ff8 | 0x548ff8 | 4 | 1 |
| 90 | 0x548fff | 0x549003 | 3 | 2 |
| 91 | 0x549009 | 0x54901d | 1 | 2 |
| 92 | 0x549023 | 0x54908c | 1 | 1 |
| 93 | 0x548c52 | 0x548c56 | 1 | 2 |
| 94 | 0x548c9b | 0x548cb6 | 1 | 0 |
| 95 | 0x548c58 | 0x548c96 | 1 | 1 |
| 96 | 0x548927 | 0x54894c | 1 | 2 |
| 97 | 0x548952 | 0x548959 | 1 | 2 |
| 98 | 0x54898d | 0x5489a9 | 1 | 2 |
| 99 | 0x5489af | 0x5489c3 | 1 | 2 |
| 100 | 0x5489c9 | 0x5489d3 | 1 | 2 |
| 101 | 0x548b5f | 0x548b73 | 3 | 0 |
| 102 | 0x5489d9 | 0x5489e4 | 1 | 2 |
| 103 | 0x548a23 | 0x548a27 | 1 | 2 |
| 104 | 0x548a29 | 0x548a63 | 1 | 1 |
| 105 | 0x548a67 | 0x548a72 | 2 | 1 |
| 106 | 0x5489e6 | 0x548a21 | 1 | 1 |
| 107 | 0x54895b | 0x54895f | 1 | 2 |
| 108 | 0x548961 | 0x54897c | 1 | 0 |
| 109 | 0x54897f | 0x548988 | 1 | 1 |
| 110 | 0x548a75 | 0x548a7a | 9 | 2 |
| 111 | 0x548e85 | 0x548e91 | 1 | 0 |
| 112 | 0x548a80 | 0x548a85 | 1 | 2 |
| 113 | 0x548e85 | 0x548e91 | 1 | 0 |
| 114 | 0x548a8b | 0x548a8f | 1 | 2 |
| 115 | 0x548a91 | 0x548a93 | 1 | 1 |
| 116 | 0x548a98 | 0x548aa3 | 4 | 2 |
| 117 | 0x548aa9 | 0x548aaf | 1 | 2 |
| 118 | 0x5492cc | 0x5492d1 | 2 | 2 |
| 119 | 0x5496e9 | 0x5496f0 | 1 | 2 |
| 120 | 0x549b3d | 0x549be8 | 1 | 2 |
| 121 | 0x549bea | 0x549bf1 | 1 | 2 |
| 122 | 0x549bf3 | 0x549bf7 | 1 | 2 |
| 123 | 0x549bf9 | 0x549c12 | 1 | 1 |
| 124 | 0x549c17 | 0x549c5a | 4 | 2 |
| 125 | 0x549c5c | 0x549c63 | 1 | 2 |
| 126 | 0x549c65 | 0x549c69 | 1 | 2 |
| 127 | 0x549c6b | 0x549c84 | 1 | 1 |
| 128 | 0x549c89 | 0x549cf7 | 4 | 2 |
| 129 | 0x549d31 | 0x549d77 | 1 | 1 |
| 130 | 0x549cf9 | 0x549d2f | 1 | 1 |
| 131 | 0x549d79 | 0x549dbf | 2 | 2 |
| 132 | 0x549df9 | 0x549e3f | 1 | 1 |
| 133 | 0x549dc1 | 0x549df7 | 1 | 1 |
| 134 | 0x549e41 | 0x549e8b | 2 | 2 |
| 135 | 0x549e91 | 0x549eb0 | 1 | 2 |
| 136 | 0x549eb8 | 0x549ec0 | 1 | 1 |
| 137 | 0x549ec4 | 0x549ecd | 2 | 2 |
| 138 | 0x549ed5 | 0x549ee1 | 1 | 1 |
| 139 | 0x549ee5 | 0x549f90 | 2 | 2 |
| 140 | 0x549f96 | 0x549f9e | 1 | 2 |
| 141 | 0x549fa4 | 0x549fa8 | 1 | 2 |
| 142 | 0x549fae | 0x549fbc | 1 | 2 |
| 143 | 0x549fbe | 0x549fc8 | 1 | 1 |
| 144 | 0x549fcc | 0x549fcf | 2 | 2 |
| 145 | 0x549fd1 | 0x549ff7 | 1 | 1 |
| 146 | 0x549ffb | 0x54a002 | 2 | 2 |
| 147 | 0x54a004 | 0x54a062 | 1 | 1 |
| 148 | 0x54a067 | 0x54a072 | 5 | 2 |
| 149 | 0x54a078 | 0x54a080 | 1 | 2 |
| 150 | 0x54a086 | 0x54a08a | 1 | 2 |
| 151 | 0x54a090 | 0x54a0a4 | 1 | 2 |
| 152 | 0x54a0a6 | 0x54a0b3 | 1 | 1 |
| 153 | 0x54a0b7 | 0x54a0ba | 2 | 2 |
| 154 | 0x54a0bc | 0x54a0e2 | 1 | 1 |
| 155 | 0x54a0e6 | 0x54a0ed | 2 | 2 |
| 156 | 0x54a0ef | 0x54a150 | 1 | 1 |
| 157 | 0x54a155 | 0x54a15c | 5 | 2 |
| 158 | 0x54a15e | 0x54a16c | 1 | 2 |
| 159 | 0x54a16e | 0x54a177 | 1 | 2 |
| 160 | 0x54a179 | 0x54a17f | 1 | 2 |
| 161 | 0x54a181 | 0x54a181 | 1 | 1 |
| 162 | 0x54a185 | 0x54a193 | 4 | 2 |
| 163 | 0x54a195 | 0x54a19c | 1 | 2 |
| 164 | 0x54a19e | 0x54a1a5 | 1 | 2 |
| 165 | 0x54a1a7 | 0x54a1a7 | 1 | 1 |
| 166 | 0x54a1ab | 0x54a1af | 5 | 2 |
| 167 | 0x54a1b1 | 0x54a1ea | 1 | 1 |
| 168 | 0x54a1ef | 0x54a1f3 | 2 | 2 |
| 169 | 0x54a1f5 | 0x54a1fe | 1 | 2 |
| 170 | 0x54a200 | 0x54a202 | 1 | 1 |
| 171 | 0x54a207 | 0x54a240 | 2 | 1 |
| 172 | 0x54a245 | 0x54a2b9 | 2 | 0 |
| 173 | 0x5496f6 | 0x549760 | 1 | 2 |
| 174 | 0x549762 | 0x54976b | 1 | 2 |
| 175 | 0x54976d | 0x549771 | 1 | 2 |
| 176 | 0x549773 | 0x54978c | 1 | 1 |
| 177 | 0x549791 | 0x5497fc | 4 | 2 |
| 178 | 0x549836 | 0x54987c | 1 | 1 |
| 179 | 0x5497fe | 0x549834 | 1 | 1 |
| 180 | 0x54987e | 0x5498d2 | 2 | 2 |
| 181 | 0x5498d8 | 0x5498f6 | 1 | 2 |
| 182 | 0x5498fe | 0x549906 | 1 | 1 |
| 183 | 0x54990a | 0x549913 | 2 | 2 |
| 184 | 0x54991b | 0x549927 | 1 | 1 |
| 185 | 0x54992b | 0x5499b8 | 2 | 2 |
| 186 | 0x5499ba | 0x5499c0 | 1 | 2 |
| 187 | 0x5499c2 | 0x5499d4 | 1 | 2 |
| 188 | 0x5499d6 | 0x5499de | 1 | 1 |
| 189 | 0x5499e2 | 0x549a1a | 2 | 1 |
| 190 | 0x549a1f | 0x549a23 | 3 | 2 |
| 191 | 0x549a29 | 0x549a38 | 1 | 2 |
| 192 | 0x549a3a | 0x549a53 | 1 | 2 |
| 193 | 0x549a55 | 0x549a75 | 1 | 1 |
| 194 | 0x549a79 | 0x549a7f | 3 | 2 |
| 195 | 0x549a81 | 0x549a91 | 1 | 1 |
| 196 | 0x549a95 | 0x549a9d | 2 | 2 |
| 197 | 0x549a9f | 0x549aa1 | 1 | 1 |
| 198 | 0x549aa6 | 0x549ac1 | 2 | 1 |
| 199 | 0x549ac6 | 0x549b3a | 2 | 0 |
| 200 | 0x5492d7 | 0x54934d | 1 | 2 |
| 201 | 0x54934f | 0x549356 | 1 | 2 |
| 202 | 0x549358 | 0x54935c | 1 | 2 |
| 203 | 0x54935e | 0x54938e | 1 | 1 |
| 204 | 0x549394 | 0x549409 | 4 | 2 |
| 205 | 0x549443 | 0x549489 | 1 | 1 |
| 206 | 0x54940b | 0x549441 | 1 | 1 |
| 207 | 0x54948b | 0x5494a4 | 2 | 2 |
| 208 | 0x5494b0 | 0x5494cc | 1 | 1 |
| 209 | 0x5494a6 | 0x5494ae | 1 | 1 |
| 210 | 0x5494d0 | 0x5494e7 | 2 | 2 |
| 211 | 0x5494ed | 0x54950c | 1 | 2 |
| 212 | 0x549514 | 0x54951c | 1 | 1 |
| 213 | 0x549520 | 0x549529 | 2 | 2 |
| 214 | 0x549531 | 0x54953d | 1 | 1 |
| 215 | 0x549541 | 0x5495bd | 2 | 2 |
| 216 | 0x5495bf | 0x5495ce | 1 | 2 |
| 217 | 0x5495d0 | 0x5495d8 | 1 | 1 |
| 218 | 0x5495dc | 0x5495e2 | 2 | 2 |
| 219 | 0x5495e4 | 0x5495f4 | 1 | 1 |
| 220 | 0x5495f8 | 0x54960f | 2 | 1 |
| 221 | 0x549614 | 0x549618 | 2 | 2 |
| 222 | 0x54961a | 0x549620 | 1 | 2 |
| 223 | 0x549622 | 0x54962b | 1 | 2 |
| 224 | 0x54962d | 0x54962f | 1 | 1 |
| 225 | 0x549634 | 0x54966d | 2 | 1 |
| 226 | 0x549672 | 0x5496e6 | 3 | 0 |
| 227 | 0x548e85 | 0x548e91 | 3 | 0 |
| 228 | 0x548ab5 | 0x548b01 | 1 | 2 |
| 229 | 0x548b07 | 0x548b0a | 1 | 2 |
| 230 | 0x548b10 | 0x548b13 | 1 | 2 |
| 231 | 0x548b19 | 0x548b1c | 1 | 2 |
| 232 | 0x548b22 | 0x548b2a | 1 | 2 |
| 233 | 0x5490cf | 0x5490de | 1 | 2 |
| 234 | 0x5490ea | 0x5490f2 | 1 | 1 |
| 235 | 0x548b30 | 0x548b5a | 1 | 1 |
| 236 | 0x549102 | 0x549102 | 3 | 1 |
| 237 | 0x549107 | 0x54911c | 5 | 2 |
| 238 | 0x5492bb | 0x5492c9 | 1 | 0 |
| 239 | 0x549122 | 0x549141 | 1 | 2 |
| 240 | 0x549149 | 0x549151 | 1 | 1 |
| 241 | 0x549155 | 0x549183 | 2 | 2 |
| 242 | 0x549185 | 0x549188 | 1 | 2 |
| 243 | 0x54918a | 0x5491d9 | 1 | 1 |
| 244 | 0x5491de | 0x5491e4 | 3 | 2 |
| 245 | 0x5491ea | 0x5491f3 | 1 | 2 |
| 246 | 0x5491fb | 0x549207 | 1 | 1 |
| 247 | 0x54920b | 0x54923f | 2 | 2 |
| 248 | 0x549241 | 0x549244 | 1 | 2 |
| 249 | 0x549246 | 0x54924f | 1 | 2 |
| 250 | 0x549251 | 0x549253 | 1 | 1 |
| 251 | 0x549258 | 0x5492a7 | 2 | 1 |
| 252 | 0x5492ac | 0x5492b8 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 2 |
| `cStack_45` | local | 119 |
| `cStack_59` | local | 119 |
| `cStack_81` | local | 123 |
| `cVar3` | local | 4 |
| `fStack_10` | local | 119 |
| `fStack_14` | local | 119 |
| `fStack_18` | local | 119 |
| `fStack_1c` | local | 26 |
| `fStack_20` | local | 25 |
| `fStack_24` | local | 25 |
| `fStack_28` | local | 47 |
| `fStack_2c` | local | 47 |
| `fStack_30` | local | 47 |
| `fStack_34` | local | 46 |
| `fStack_38` | local | 120 |
| `fStack_3c` | local | 123 |
| `fStack_4` | local | 119 |
| `fStack_40` | local | 119 |
| `fStack_44` | local | 119 |
| `fStack_4c` | local | 114 |
| `fStack_50` | local | 120 |
| `fStack_54` | local | 120 |
| `fStack_58` | local | 120 |
| `fStack_60` | local | 123 |
| `fStack_64` | local | 56 |
| `fStack_68` | local | 53 |
| `fStack_6c` | local | 53 |
| `fStack_70` | local | 54 |
| `fStack_74` | local | 48 |
| `fStack_78` | local | 54 |
| `fStack_7c` | local | 117 |
| `fStack_8` | local | 119 |
| `fStack_80` | local | 51 |
| `fStack_88` | local | 134 |
| `fStack_8c` | local | 128 |
| `fStack_90` | local | 129 |
| `fStack_c` | local | 119 |
| `fVar13` | local | 33 |
| `fVar14` | local | 1 |
| `fVar2` | local | 12 |
| `iVar6` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar10` | local | 8 |
| `pfVar9` | local | 11 |
| `piVar11` | local | 5 |
| `puVar7` | local | 2 |
| `uVar1` | local | 1 |
| `uVar12` | local | 1 |
| `uVar5` | local | 10 |
| `uVar8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_4 | float * |
| parameter | param_3 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5435c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x46a760, 8) |
| call_arg | callee: (ram, 0x71bc40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100020ec, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x542800, 8) |
| call_arg | callee: (ram, 0x5435c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100020b8, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5435c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00548680["FUN_00548680"]
    FUN_0054ba60_caller["FUN_0054ba60"]
    FUN_0054ba60_caller --> FUN_00548680
    FUN_0054cff0_caller["FUN_0054cff0"]
    FUN_0054cff0_caller --> FUN_00548680
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00548680 -->|"call"| FUN_005df8f0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00548680 -->|"call"| FUN_0059c790_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00548680 -->|"call"| FUN_0059c790_callee
    FUN_005435c0_callee["FUN_005435c0"]
    FUN_00548680 -->|"call"| FUN_005435c0_callee
    None_callee[""]
    FUN_00548680 --->|"indirect"| None_callee
    FUN_0046a760_callee["FUN_0046a760"]
    FUN_00548680 -->|"call"| FUN_0046a760_callee
    FUN_0071bc40_callee["FUN_0071bc40"]
    FUN_00548680 -->|"call"| FUN_0071bc40_callee
    None_callee[""]
    FUN_00548680 --->|"indirect"| None_callee
    _rand_callee["_rand"]
    FUN_00548680 -->|"call"| _rand_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00548680 -->|"call"| FUN_0055c180_callee
    FUN_00542800_callee["FUN_00542800"]
    FUN_00548680 -->|"call"| FUN_00542800_callee
    FUN_005435c0_callee["FUN_005435c0"]
    FUN_00548680 -->|"call"| FUN_005435c0_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_00548680 -->|"call"| FUN_00542ce0_callee
    None_callee[""]
    FUN_00548680 --->|"indirect"| None_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_00548680 -->|"call"| FUN_00411a00_callee
    None_callee[""]
    FUN_00548680 --->|"indirect"| None_callee
    _rand_callee["_rand"]
    FUN_00548680 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_0054cff0` | `—` | `0x54cff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x548707` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x548814` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x54882c` | No | No |  |
| `FUN_005435c0` | `—` | `0x5435c0` | `0x54896d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x548985` | Yes | No |  |
| `FUN_0046a760` | `—` | `0x46a760` | `0x5489da` | No | No |  |
| `FUN_0071bc40` | `—` | `0x71bc40` | `0x548a19` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x548a2f` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x548a50` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x548a6d` | No | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x548a93` | No | No |  |
| `FUN_005435c0` | `—` | `0x5435c0` | `0x548b64` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x548bc6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x548c07` | Yes | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x548c12` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x548c5e` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x548c7f` | No | No |  |
| `FUN_005435c0` | `—` | `0x5435c0` | `0x548ca7` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x548cf4` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x548cfe` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x548dc2` | No | Yes | FUN_0040191e |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x548df6` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x548e07` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x548e41` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x548e80` | No | No |  |
| `FUN_0046a760` | `—` | `0x46a760` | `0x548eec` | No | No |  |
| `FUN_0071bc40` | `—` | `0x71bc40` | `0x548f34` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x548f42` | Yes | No |  |
| `thunk_FUN_00404d09` | `—` | `0x4a0d70` | `0x548f6d` | No | Yes | FUN_00404d09 |
| `thunk_FUN_00404d09` | `—` | `0x4a0d70` | `0x548f80` | No | Yes | FUN_00404d09 |
| `_rand` | `—` | `0x821b1e` | `0x548fb3` | No | No |  |
| `FUN_00458970` | `—` | `0x458970` | `0x548fd6` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x54903c` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x54904d` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x549087` | No | No |  |
| `FUN_0046a760` | `—` | `0x46a760` | `0x549092` | No | No |  |
| `FUN_0071af70` | `—` | `0x71af70` | `0x5490a9` | No | No |  |
| `FUN_005435c0` | `—` | `0x5435c0` | `0x5490bd` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x5491a5` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x5491d9` | No | No |  |
| `FUN_00548320` | `—` | `0x548320` | `0x549253` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x549273` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x5492a7` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x54932d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54936c` | Yes | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x549418` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x549450` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x54960f` | No | No |  |
| `FUN_00548320` | `—` | `0x548320` | `0x54962f` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x54966d` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x5496a1` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x5496d5` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x549740` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x549781` | Yes | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x54978c` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x54980b` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x549843` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x549a1a` | No | No |  |
| `FUN_00548320` | `—` | `0x548320` | `0x549aa1` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x549ac1` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x549af5` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x549b29` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x549bc8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x549c07` | Yes | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x549c12` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x549c3a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x549c79` | Yes | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x549c84` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x549d06` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x549d3e` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x549dce` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x549e06` | No | No |  |
| `FUN_00543220` | `—` | `0x543220` | `0x54a062` | No | No |  |
| `FUN_00543220` | `—` | `0x543220` | `0x54a150` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x54a162` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x54a189` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x54a1ea` | No | No |  |
| `FUN_00548320` | `—` | `0x548320` | `0x54a202` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x54a240` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x54a274` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x54a2a8` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54bdb2` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bf78` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c23a` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c435` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d17e` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d27e` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d3fe` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d4d2` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
