# Function: `FUN_007a17e5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a17e5` |
| **Signature** | `undefined FUN_007a17e5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 334 | **Edges:** 530

```mermaid
flowchart TD
    BB0["Block 0\n0x7a17e5\n0x7a17fc"]
    BB1["Block 1\n0x7a17ff\n0x7a17ff"]
    BB2["Block 2\n0x7a17ff\n0x7a17ff"]
    BB3["Block 3\n0x7a1801\n0x7a1804"]
    BB4["Block 4\n0x7a180a\n0x7a180a"]
    BB5["Block 5\n0x7a180a\n0x7a180a"]
    BB6["Block 6\n0x7a180c\n0x7a180e"]
    BB7["Block 7\n0x7a1811\n0x7a1811"]
    BB8["Block 8\n0x7a1811\n0x7a1811"]
    BB9["Block 9\n0x7a1813\n0x7a1815"]
    BB10["Block 10\n0x7a1818\n0x7a1818"]
    BB11["Block 11\n0x7a1818\n0x7a1818"]
    BB12["Block 12\n0x7a181a\n0x7a181f"]
    BB13["Block 13\n0x7a1821\n0x7a1821"]
    BB14["Block 14\n0x7a1821\n0x7a1821"]
    BB15["Block 15\n0x7a1823\n0x7a182b"]
    BB16["Block 16\n0x7a182d\n0x7a1838"]
    BB17["Block 17\n0x7a183a\n0x7a183a"]
    BB18["Block 18\n0x7a183e\n0x7a1842"]
    BB19["Block 19\n0x7a1844\n0x7a184d"]
    BB20["Block 20\n0x7a1853\n0x7a1859"]
    BB21["Block 21\n0x7a185f\n0x7a186d"]
    BB22["Block 22\n0x7a1873\n0x7a1877"]
    BB23["Block 23\n0x7a187d\n0x7a1889"]
    BB24["Block 24\n0x7a188f\n0x7a1894"]
    BB25["Block 25\n0x7a189a\n0x7a18b3"]
    BB26["Block 26\n0x7a18b9\n0x7a18be"]
    BB27["Block 27\n0x7a18c4\n0x7a18ce"]
    BB28["Block 28\n0x7a18d9\n0x7a18d9"]
    BB29["Block 29\n0x7a18d0\n0x7a18d7"]
    BB30["Block 30\n0x7a18db\n0x7a18e0"]
    BB31["Block 31\n0x7a2a41\n0x7a2a4e"]
    BB32["Block 32\n0x7a18e6\n0x7a1905"]
    BB33["Block 33\n0x7a190b\n0x7a1918"]
    BB34["Block 34\n0x7a191a\n0x7a191c"]
    BB35["Block 35\n0x7a191f\n0x7a198a"]
    BB36["Block 36\n0x7a198c\n0x7a19a6"]
    BB37["Block 37\n0x7a19a8\n0x7a19b4"]
    BB38["Block 38\n0x7a19ba\n0x7a19c0"]
    BB39["Block 39\n0x7a19c6\n0x7a19cf"]
    BB40["Block 40\n0x7a19d5\n0x7a19d9"]
    BB41["Block 41\n0x7a19dc\n0x7a19ea"]
    BB42["Block 42\n0x7a19f0\n0x7a19f8"]
    BB43["Block 43\n0x7a19fe\n0x7a1a04"]
    BB44["Block 44\n0x7a1a0a\n0x7a1a10"]
    BB45["Block 45\n0x7a1a16\n0x7a1a1c"]
    BB46["Block 46\n0x7a1a22\n0x7a1a28"]
    BB47["Block 47\n0x7a1a2e\n0x7a1a34"]
    BB48["Block 48\n0x7a1a3a\n0x7a1a40"]
    BB49["Block 49\n0x7a1c64\n0x7a1c73"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB38
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB37
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB37
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB37
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB20
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 284 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a17e5 | 0x7a17fc | 0 | 1 |
| 1 | 0x7a17ff | 0x7a17ff | 2 | 2 |
| 2 | 0x7a17ff | 0x7a17ff | 1 | 1 |
| 3 | 0x7a1801 | 0x7a1804 | 1 | 1 |
| 4 | 0x7a180a | 0x7a180a | 2 | 2 |
| 5 | 0x7a180a | 0x7a180a | 1 | 1 |
| 6 | 0x7a180c | 0x7a180e | 1 | 1 |
| 7 | 0x7a1811 | 0x7a1811 | 2 | 2 |
| 8 | 0x7a1811 | 0x7a1811 | 1 | 1 |
| 9 | 0x7a1813 | 0x7a1815 | 1 | 1 |
| 10 | 0x7a1818 | 0x7a1818 | 2 | 2 |
| 11 | 0x7a1818 | 0x7a1818 | 1 | 1 |
| 12 | 0x7a181a | 0x7a181f | 1 | 1 |
| 13 | 0x7a1821 | 0x7a1821 | 2 | 2 |
| 14 | 0x7a1821 | 0x7a1821 | 1 | 1 |
| 15 | 0x7a1823 | 0x7a182b | 1 | 2 |
| 16 | 0x7a182d | 0x7a1838 | 2 | 2 |
| 17 | 0x7a183a | 0x7a183a | 1 | 1 |
| 18 | 0x7a183e | 0x7a1842 | 2 | 2 |
| 19 | 0x7a1844 | 0x7a184d | 2 | 2 |
| 20 | 0x7a1853 | 0x7a1859 | 2 | 2 |
| 21 | 0x7a185f | 0x7a186d | 1 | 2 |
| 22 | 0x7a1873 | 0x7a1877 | 1 | 2 |
| 23 | 0x7a187d | 0x7a1889 | 1 | 2 |
| 24 | 0x7a188f | 0x7a1894 | 1 | 2 |
| 25 | 0x7a189a | 0x7a18b3 | 1 | 2 |
| 26 | 0x7a18b9 | 0x7a18be | 1 | 2 |
| 27 | 0x7a18c4 | 0x7a18ce | 1 | 2 |
| 28 | 0x7a18d9 | 0x7a18d9 | 1 | 1 |
| 29 | 0x7a18d0 | 0x7a18d7 | 1 | 1 |
| 30 | 0x7a18db | 0x7a18e0 | 2 | 2 |
| 31 | 0x7a2a41 | 0x7a2a4e | 1 | 0 |
| 32 | 0x7a18e6 | 0x7a1905 | 1 | 2 |
| 33 | 0x7a190b | 0x7a1918 | 1 | 2 |
| 34 | 0x7a191a | 0x7a191c | 1 | 1 |
| 35 | 0x7a191f | 0x7a198a | 2 | 2 |
| 36 | 0x7a198c | 0x7a19a6 | 2 | 1 |
| 37 | 0x7a19a8 | 0x7a19b4 | 7 | 2 |
| 38 | 0x7a19ba | 0x7a19c0 | 2 | 2 |
| 39 | 0x7a19c6 | 0x7a19cf | 1 | 2 |
| 40 | 0x7a19d5 | 0x7a19d9 | 1 | 1 |
| 41 | 0x7a19dc | 0x7a19ea | 2 | 2 |
| 42 | 0x7a19f0 | 0x7a19f8 | 1 | 2 |
| 43 | 0x7a19fe | 0x7a1a04 | 1 | 2 |
| 44 | 0x7a1a0a | 0x7a1a10 | 1 | 2 |
| 45 | 0x7a1a16 | 0x7a1a1c | 1 | 2 |
| 46 | 0x7a1a22 | 0x7a1a28 | 1 | 2 |
| 47 | 0x7a1a2e | 0x7a1a34 | 1 | 2 |
| 48 | 0x7a1a3a | 0x7a1a40 | 1 | 2 |
| 49 | 0x7a1c64 | 0x7a1c73 | 5 | 2 |
| 50 | 0x7a1c7b | 0x7a1ca0 | 2 | 2 |
| 51 | 0x7a1ca6 | 0x7a1cbb | 1 | 2 |
| 52 | 0x7a1cc1 | 0x7a1cd0 | 1 | 1 |
| 53 | 0x7a1cd3 | 0x7a1cd9 | 2 | 2 |
| 54 | 0x7a1cdf | 0x7a1cee | 1 | 1 |
| 55 | 0x7a1cf1 | 0x7a1cf3 | 2 | 2 |
| 56 | 0x7a1cf9 | 0x7a1d0d | 1 | 1 |
| 57 | 0x7a1d10 | 0x7a1d20 | 2 | 2 |
| 58 | 0x7a1d22 | 0x7a1d28 | 1 | 2 |
| 59 | 0x7a1d2a | 0x7a1d3b | 2 | 2 |
| 60 | 0x7a1d3d | 0x7a1d4c | 1 | 2 |
| 61 | 0x7a1d60 | 0x7a1d66 | 2 | 2 |
| 62 | 0x7a1d68 | 0x7a1d6f | 1 | 2 |
| 63 | 0x7a1d71 | 0x7a1d7e | 1 | 1 |
| 64 | 0x7a1d4e | 0x7a1d5b | 1 | 1 |
| 65 | 0x7a1d86 | 0x7a1d8c | 5 | 2 |
| 66 | 0x7a1d91 | 0x7a1d9e | 2 | 2 |
| 67 | 0x7a1da4 | 0x7a1dad | 2 | 2 |
| 68 | 0x7a1db3 | 0x7a1db7 | 2 | 2 |
| 69 | 0x7a1dbc | 0x7a1dc6 | 2 | 2 |
| 70 | 0x7a1dd1 | 0x7a1de6 | 1 | 2 |
| 71 | 0x7a1df1 | 0x7a1df1 | 1 | 1 |
| 72 | 0x7a1de8 | 0x7a1def | 1 | 1 |
| 73 | 0x7a1df3 | 0x7a1df8 | 2 | 2 |
| 74 | 0x7a2a41 | 0x7a2a4e | 1 | 0 |
| 75 | 0x7a1dfe | 0x7a1e1b | 1 | 2 |
| 76 | 0x7a1e21 | 0x7a1e2a | 1 | 1 |
| 77 | 0x7a1e2d | 0x7a1e2d | 2 | 2 |
| 78 | 0x7a1e2d | 0x7a1e2d | 1 | 1 |
| 79 | 0x7a1e2f | 0x7a1e37 | 1 | 2 |
| 80 | 0x7a1e40 | 0x7a1e46 | 2 | 2 |
| 81 | 0x7a1e4c | 0x7a1e5e | 2 | 2 |
| 82 | 0x7a1e60 | 0x7a1e7e | 1 | 2 |
| 83 | 0x7a1e80 | 0x7a1e90 | 1 | 1 |
| 84 | 0x7a1e95 | 0x7a1e9b | 2 | 2 |
| 85 | 0x7a2a41 | 0x7a2a4e | 1 | 0 |
| 86 | 0x7a1ea1 | 0x7a1ed5 | 1 | 1 |
| 87 | 0x7a1ed8 | 0x7a1ee1 | 2 | 2 |
| 88 | 0x7a1ee9 | 0x7a1ef2 | 2 | 2 |
| 89 | 0x7a1ef8 | 0x7a1f10 | 2 | 1 |
| 90 | 0x7a1f16 | 0x7a1f2a | 3 | 2 |
| 91 | 0x7a1f30 | 0x7a1f33 | 1 | 1 |
| 92 | 0x7a1f36 | 0x7a1fad | 2 | 2 |
| 93 | 0x7a1faf | 0x7a1faf | 1 | 1 |
| 94 | 0x7a1fb2 | 0x7a1fb6 | 2 | 2 |
| 95 | 0x7a1fb8 | 0x7a1fbb | 1 | 1 |
| 96 | 0x7a1fc0 | 0x7a1fc3 | 2 | 2 |
| 97 | 0x7a1fc5 | 0x7a1fc5 | 1 | 1 |
| 98 | 0x7a1fc8 | 0x7a1ff0 | 2 | 2 |
| 99 | 0x7a1ff6 | 0x7a2006 | 2 | 1 |
| 100 | 0x7a1a46 | 0x7a1a4f | 1 | 2 |
| 101 | 0x7a1a51 | 0x7a1a63 | 1 | 1 |
| 102 | 0x7a1a66 | 0x7a1a6f | 2 | 2 |
| 103 | 0x7a1a7a | 0x7a1a7a | 1 | 1 |
| 104 | 0x7a1a71 | 0x7a1a78 | 1 | 1 |
| 105 | 0x7a1a81 | 0x7a1a87 | 2 | 2 |
| 106 | 0x7a1a89 | 0x7a1a8e | 1 | 2 |
| 107 | 0x7a1a90 | 0x7a1a93 | 1 | 2 |
| 108 | 0x7a1aa9 | 0x7a1b05 | 2 | 1 |
| 109 | 0x7a1b08 | 0x7a1b30 | 2 | 2 |
| 110 | 0x7a2a41 | 0x7a2a48 | 1 | 0 |
| 111 | 0x7a1b36 | 0x7a1b3d | 1 | 2 |
| 112 | 0x7a1b3f | 0x7a1b41 | 1 | 2 |
| 113 | 0x7a1b43 | 0x7a1b4a | 2 | 2 |
| 114 | 0x7a1b4c | 0x7a1b4f | 2 | 2 |
| 115 | 0x7a1b55 | 0x7a1b60 | 1 | 2 |
| 116 | 0x7a1b66 | 0x7a1b66 | 1 | 1 |
| 117 | 0x7a1b69 | 0x7a1bc7 | 2 | 2 |
| 118 | 0x7a1bc9 | 0x7a1bc9 | 1 | 1 |
| 119 | 0x7a1bcc | 0x7a1bd2 | 2 | 2 |
| 120 | 0x7a1bd4 | 0x7a1bd8 | 1 | 2 |
| 121 | 0x7a1bda | 0x7a1be5 | 1 | 1 |
| 122 | 0x7a1bea | 0x7a1bee | 3 | 2 |
| 123 | 0x7a1bf0 | 0x7a1bf0 | 1 | 1 |
| 124 | 0x7a1bf8 | 0x7a1bfc | 2 | 2 |
| 125 | 0x7a1bfe | 0x7a1c02 | 1 | 2 |
| 126 | 0x7a1c04 | 0x7a1c0a | 2 | 1 |
| 127 | 0x7a1c0f | 0x7a1c12 | 2 | 2 |
| 128 | 0x7a1c14 | 0x7a1c14 | 1 | 1 |
| 129 | 0x7a1c17 | 0x7a1c3c | 2 | 2 |
| 130 | 0x7a1c45 | 0x7a1c5f | 2 | 1 |
| 131 | 0x7a200a | 0x7a201e | 6 | 2 |
| 132 | 0x7a2024 | 0x7a202a | 4 | 2 |
| 133 | 0x7a2030 | 0x7a2039 | 1 | 2 |
| 134 | 0x7a203f | 0x7a2050 | 2 | 2 |
| 135 | 0x7a2056 | 0x7a205f | 1 | 2 |
| 136 | 0x7a2065 | 0x7a206a | 1 | 2 |
| 137 | 0x7a2070 | 0x7a2075 | 1 | 2 |
| 138 | 0x7a207b | 0x7a2080 | 1 | 2 |
| 139 | 0x7a2086 | 0x7a208b | 1 | 2 |
| 140 | 0x7a2091 | 0x7a2096 | 1 | 2 |
| 141 | 0x7a209c | 0x7a20a1 | 1 | 2 |
| 142 | 0x7a20a7 | 0x7a20ac | 1 | 2 |
| 143 | 0x7a20b2 | 0x7a20b7 | 1 | 2 |
| 144 | 0x7a20bd | 0x7a20c2 | 1 | 2 |
| 145 | 0x7a20c8 | 0x7a20cd | 1 | 2 |
| 146 | 0x7a20d3 | 0x7a20d8 | 1 | 2 |
| 147 | 0x7a20de | 0x7a20e3 | 1 | 2 |
| 148 | 0x7a20e9 | 0x7a20ee | 1 | 2 |
| 149 | 0x7a20f4 | 0x7a20f9 | 1 | 2 |
| 150 | 0x7a275e | 0x7a2769 | 13 | 2 |
| 151 | 0x7a276f | 0x7a279c | 2 | 2 |
| 152 | 0x7a279e | 0x7a279e | 1 | 1 |
| 153 | 0x7a27a1 | 0x7a27d1 | 2 | 2 |
| 154 | 0x7a27d3 | 0x7a27d3 | 1 | 1 |
| 155 | 0x7a27d6 | 0x7a27f8 | 2 | 2 |
| 156 | 0x7a27fe | 0x7a2804 | 2 | 1 |
| 157 | 0x7a20ff | 0x7a2104 | 1 | 2 |
| 158 | 0x7a210a | 0x7a210f | 1 | 2 |
| 159 | 0x7a2115 | 0x7a2122 | 1 | 2 |
| 160 | 0x7a2128 | 0x7a2144 | 1 | 2 |
| 161 | 0x7a214a | 0x7a2156 | 1 | 1 |
| 162 | 0x7a2159 | 0x7a2164 | 2 | 2 |
| 163 | 0x7a2166 | 0x7a2169 | 1 | 1 |
| 164 | 0x7a216c | 0x7a2178 | 2 | 2 |
| 165 | 0x7a217a | 0x7a2180 | 1 | 2 |
| 166 | 0x7a2182 | 0x7a2188 | 1 | 2 |
| 167 | 0x7a218a | 0x7a2199 | 3 | 2 |
| 168 | 0x7a219b | 0x7a21a1 | 3 | 2 |
| 169 | 0x7a21a3 | 0x7a21a8 | 1 | 2 |
| 170 | 0x7a21aa | 0x7a21ae | 1 | 2 |
| 171 | 0x7a21b0 | 0x7a21b0 | 1 | 1 |
| 172 | 0x7a21b3 | 0x7a21c3 | 4 | 2 |
| 173 | 0x7a21c5 | 0x7a21c9 | 1 | 2 |
| 174 | 0x7a21cf | 0x7a21dd | 3 | 2 |
| 175 | 0x7a21df | 0x7a21f1 | 1 | 1 |
| 176 | 0x7a21f4 | 0x7a21fd | 2 | 2 |
| 177 | 0x7a2213 | 0x7a2213 | 1 | 1 |
| 178 | 0x7a21ff | 0x7a2206 | 1 | 1 |
| 179 | 0x7a221a | 0x7a2220 | 2 | 2 |
| 180 | 0x7a2222 | 0x7a2227 | 1 | 2 |
| 181 | 0x7a2229 | 0x7a222c | 1 | 2 |
| 182 | 0x7a2232 | 0x7a2a48 | 1 | 0 |
| 183 | 0x7a2252 | 0x7a2295 | 2 | 2 |
| 184 | 0x7a2297 | 0x7a229c | 1 | 2 |
| 185 | 0x7a229e | 0x7a22ad | 2 | 2 |
| 186 | 0x7a22af | 0x7a22bf | 1 | 2 |
| 187 | 0x7a22c1 | 0x7a22c4 | 1 | 1 |
| 188 | 0x7a22c7 | 0x7a22cf | 2 | 2 |
| 189 | 0x7a22d1 | 0x7a22d4 | 1 | 1 |
| 190 | 0x7a22d7 | 0x7a22ed | 4 | 2 |
| 191 | 0x7a22ef | 0x7a22fd | 1 | 2 |
| 192 | 0x7a22ff | 0x7a2303 | 1 | 2 |
| 193 | 0x7a2305 | 0x7a2315 | 1 | 2 |
| 194 | 0x7a2317 | 0x7a231c | 1 | 1 |
| 195 | 0x7a2322 | 0x7a2326 | 2 | 2 |
| 196 | 0x7a2328 | 0x7a232a | 1 | 2 |
| 197 | 0x7a232c | 0x7a2336 | 2 | 2 |
| 198 | 0x7a2338 | 0x7a233b | 2 | 2 |
| 199 | 0x7a233d | 0x7a233f | 5 | 1 |
| 200 | 0x7a2342 | 0x7a2346 | 2 | 2 |
| 201 | 0x7a2348 | 0x7a234b | 1 | 2 |
| 202 | 0x7a234d | 0x7a2350 | 1 | 2 |
| 203 | 0x7a2352 | 0x7a2359 | 3 | 2 |
| 204 | 0x7a235b | 0x7a235e | 2 | 2 |
| 205 | 0x7a2960 | 0x7a2a48 | 4 | 0 |
| 206 | 0x7a2364 | 0x7a2372 | 2 | 2 |
| 207 | 0x7a2378 | 0x7a237f | 1 | 2 |
| 208 | 0x7a2385 | 0x7a2389 | 1 | 2 |
| 209 | 0x7a238f | 0x7a23c2 | 1 | 2 |
| 210 | 0x7a23c4 | 0x7a23c4 | 1 | 1 |
| 211 | 0x7a23c7 | 0x7a23ca | 2 | 2 |
| 212 | 0x7a23cc | 0x7a23d3 | 1 | 1 |
| 213 | 0x7a23d6 | 0x7a23d6 | 2 | 2 |
| 214 | 0x7a23d8 | 0x7a23d8 | 1 | 1 |
| 215 | 0x7a23db | 0x7a23e5 | 2 | 2 |
| 216 | 0x7a23f3 | 0x7a23f3 | 1 | 1 |
| 217 | 0x7a23e7 | 0x7a23f1 | 1 | 1 |
| 218 | 0x7a23f6 | 0x7a23f9 | 2 | 2 |
| 219 | 0x7a2a41 | 0x7a2a4e | 1 | 0 |
| 220 | 0x7a23ff | 0x7a2421 | 1 | 2 |
| 221 | 0x7a2a41 | 0x7a2a48 | 1 | 0 |
| 222 | 0x7a2427 | 0x7a243d | 1 | 2 |
| 223 | 0x7a2a41 | 0x7a2a48 | 1 | 0 |
| 224 | 0x7a2443 | 0x7a2460 | 1 | 1 |
| 225 | 0x7a2463 | 0x7a2463 | 2 | 2 |
| 226 | 0x7a2463 | 0x7a2463 | 1 | 1 |
| 227 | 0x7a2465 | 0x7a2467 | 1 | 1 |
| 228 | 0x7a246a | 0x7a246a | 2 | 2 |
| 229 | 0x7a246a | 0x7a246a | 1 | 1 |
| 230 | 0x7a246c | 0x7a2483 | 1 | 1 |
| 231 | 0x7a2486 | 0x7a2486 | 2 | 2 |
| 232 | 0x7a2486 | 0x7a2486 | 1 | 1 |
| 233 | 0x7a2488 | 0x7a2488 | 1 | 2 |
| 234 | 0x7a248a | 0x7a2493 | 1 | 1 |
| 235 | 0x7a2496 | 0x7a24b0 | 2 | 2 |
| 236 | 0x7a24b6 | 0x7a24be | 2 | 2 |
| 237 | 0x7a24c4 | 0x7a24d6 | 2 | 2 |
| 238 | 0x7a24d8 | 0x7a24db | 1 | 2 |
| 239 | 0x7a24e1 | 0x7a24e6 | 2 | 2 |
| 240 | 0x7a24e8 | 0x7a2512 | 2 | 2 |
| 241 | 0x7a2a41 | 0x7a2a4e | 1 | 0 |
| 242 | 0x7a2518 | 0x7a253a | 1 | 2 |
| 243 | 0x7a2640 | 0x7a2649 | 4 | 2 |
| 244 | 0x7a264f | 0x7a2652 | 1 | 1 |
| 245 | 0x7a2547 | 0x7a2568 | 1 | 2 |
| 246 | 0x7a256e | 0x7a256e | 1 | 1 |
| 247 | 0x7a2572 | 0x7a2575 | 2 | 2 |
| 248 | 0x7a25b7 | 0x7a25ba | 1 | 2 |
| 249 | 0x7a25eb | 0x7a25ef | 1 | 2 |
| 250 | 0x7a25f1 | 0x7a25f4 | 1 | 1 |
| 251 | 0x7a25f7 | 0x7a2604 | 2 | 2 |
| 252 | 0x7a2606 | 0x7a2617 | 1 | 2 |
| 253 | 0x7a2619 | 0x7a2619 | 1 | 1 |
| 254 | 0x7a261c | 0x7a2623 | 3 | 2 |
| 255 | 0x7a25bc | 0x7a25ca | 1 | 2 |
| 256 | 0x7a25cc | 0x7a25d6 | 1 | 2 |
| 257 | 0x7a25dd | 0x7a25dd | 1 | 1 |
| 258 | 0x7a25d8 | 0x7a25db | 1 | 1 |
| 259 | 0x7a25df | 0x7a25e4 | 2 | 2 |
| 260 | 0x7a25e6 | 0x7a25e9 | 1 | 1 |
| 261 | 0x7a2577 | 0x7a257b | 1 | 2 |
| 262 | 0x7a2581 | 0x7a2584 | 1 | 1 |
| 263 | 0x7a2587 | 0x7a2594 | 2 | 2 |
| 264 | 0x7a2596 | 0x7a25a7 | 1 | 2 |
| 265 | 0x7a25a9 | 0x7a25a9 | 1 | 1 |
| 266 | 0x7a25ac | 0x7a25b3 | 3 | 2 |
| 267 | 0x7a2628 | 0x7a2639 | 7 | 2 |
| 268 | 0x7a2659 | 0x7a2662 | 2 | 2 |
| 269 | 0x7a2668 | 0x7a2671 | 2 | 2 |
| 270 | 0x7a2677 | 0x7a2680 | 2 | 2 |
| 271 | 0x7a2682 | 0x7a2682 | 1 | 1 |
| 272 | 0x7a2684 | 0x7a2690 | 2 | 2 |
| 273 | 0x7a2692 | 0x7a2692 | 1 | 1 |
| 274 | 0x7a2694 | 0x7a269d | 2 | 2 |
| 275 | 0x7a269f | 0x7a269f | 1 | 1 |
| 276 | 0x7a26a1 | 0x7a26aa | 2 | 2 |
| 277 | 0x7a26ac | 0x7a26ac | 1 | 1 |
| 278 | 0x7a26ae | 0x7a26b7 | 2 | 2 |
| 279 | 0x7a26b9 | 0x7a26b9 | 1 | 1 |
| 280 | 0x7a26bb | 0x7a26bf | 2 | 2 |
| 281 | 0x7a26c8 | 0x7a26d0 | 4 | 2 |
| 282 | 0x7a26e8 | 0x7a26ee | 1 | 2 |
| 283 | 0x7a26f0 | 0x7a2724 | 2 | 2 |
| 284 | 0x7a2726 | 0x7a2726 | 1 | 1 |
| 285 | 0x7a2729 | 0x7a2743 | 2 | 2 |
| 286 | 0x7a2745 | 0x7a274e | 2 | 2 |
| 287 | 0x7a2750 | 0x7a2750 | 1 | 1 |
| 288 | 0x7a2752 | 0x7a2759 | 2 | 1 |
| 289 | 0x7a26d2 | 0x7a26e3 | 1 | 1 |
| 290 | 0x7a2808 | 0x7a2814 | 10 | 2 |
| 291 | 0x7a281c | 0x7a281e | 3 | 1 |
| 292 | 0x7a2820 | 0x7a2824 | 2 | 2 |
| 293 | 0x7a2826 | 0x7a2826 | 1 | 1 |
| 294 | 0x7a2827 | 0x7a282b | 2 | 2 |
| 295 | 0x7a282d | 0x7a2833 | 1 | 2 |
| 296 | 0x7a2839 | 0x7a283b | 1 | 2 |
| 297 | 0x7a2841 | 0x7a2856 | 1 | 2 |
| 298 | 0x7a2a41 | 0x7a2a48 | 1 | 0 |
| 299 | 0x7a285c | 0x7a286f | 1 | 1 |
| 300 | 0x7a2874 | 0x7a287d | 2 | 2 |
| 301 | 0x7a2883 | 0x7a2889 | 1 | 2 |
| 302 | 0x7a2a41 | 0x7a2a4e | 1 | 0 |
| 303 | 0x7a288f | 0x7a2895 | 1 | 2 |
| 304 | 0x7a2a41 | 0x7a2a4e | 1 | 0 |
| 305 | 0x7a289b | 0x7a28b5 | 1 | 2 |
| 306 | 0x7a2a41 | 0x7a2a4e | 1 | 0 |
| 307 | 0x7a28bb | 0x7a28ce | 1 | 2 |
| 308 | 0x7a28d0 | 0x7a28d7 | 1 | 1 |
| 309 | 0x7a28d9 | 0x7a28db | 2 | 2 |
| 310 | 0x7a2a41 | 0x7a2a4e | 1 | 0 |
| 311 | 0x7a28e1 | 0x7a28f8 | 1 | 2 |
| 312 | 0x7a2a41 | 0x7a2a48 | 1 | 0 |
| 313 | 0x7a28fe | 0x7a292f | 1 | 2 |
| 314 | 0x7a2973 | 0x7a2973 | 1 | 1 |
| 315 | 0x7a2931 | 0x7a293a | 1 | 1 |
| 316 | 0x7a2975 | 0x7a2977 | 2 | 2 |
| 317 | 0x7a2a41 | 0x7a2a4e | 1 | 0 |
| 318 | 0x7a297d | 0x7a2994 | 1 | 2 |
| 319 | 0x7a2a41 | 0x7a2a48 | 1 | 0 |
| 320 | 0x7a299a | 0x7a29c0 | 1 | 1 |
| 321 | 0x7a29c5 | 0x7a29cc | 2 | 2 |
| 322 | 0x7a29d2 | 0x7a29d8 | 1 | 1 |
| 323 | 0x7a2a01 | 0x7a2a04 | 2 | 2 |
| 324 | 0x7a29da | 0x7a29e2 | 1 | 2 |
| 325 | 0x7a2a41 | 0x7a2a4e | 1 | 0 |
| 326 | 0x7a29e4 | 0x7a2a00 | 1 | 1 |
| 327 | 0x7a2a06 | 0x7a2a0d | 3 | 2 |
| 328 | 0x7a2a0f | 0x7a2a1c | 1 | 2 |
| 329 | 0x7a2a1e | 0x7a2a2a | 1 | 2 |
| 330 | 0x7a2a2c | 0x7a2a2c | 3 | 1 |
| 331 | 0x7a2a30 | 0x7a2a35 | 3 | 2 |
| 332 | 0x7a2a37 | 0x7a2a39 | 1 | 1 |
| 333 | 0x7a2a41 | 0x7a2a48 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_194` | local | 68 |
| `bVar18` | local | 2 |
| `iStack_30` | local | 132 |
| `iVar7` | local | 40 |
| `iVar8` | local | 9 |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 149 |
| `piStack_18` | local | 143 |
| `piStack_1c` | local | 153 |
| `piStack_20` | local | 154 |
| `piStack_28` | local | 149 |
| `piStack_2c` | local | 151 |
| `piStack_34` | local | 150 |
| `piStack_3c` | local | 137 |
| `piStack_48` | local | 141 |
| `piStack_54` | local | 138 |
| `piStack_8` | local | 176 |
| `piVar1` | local | 2 |
| `piVar11` | local | 37 |
| `piVar15` | local | 24 |
| `piVar5` | local | 8 |
| `puStack_14` | local | 141 |
| `puStack_24` | local | 158 |
| `puStack_38` | local | 151 |
| `puStack_40` | local | 148 |
| `puStack_44` | local | 145 |
| `puStack_4c` | local | 137 |
| `puStack_c` | local | 145 |
| `puVar10` | local | 6 |
| `puVar12` | local | 20 |
| `puVar13` | local | 16 |
| `puVar16` | local | 23 |
| `puVar17` | local | 6 |
| `puVar2` | local | 1 |
| `puVar6` | local | 2 |
| `pvVar3` | local | 5 |
| `uStack_50` | local | 138 |
| `uVar14` | local | 6 |
| `uVar4` | local | 5 |
| `uVar9` | local | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7a08b2, 8) |
| call_arg | callee: (ram, 0x7a08b2, 8) |
| call_arg | callee: (ram, 0x7a10f3, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7a0837, 8) |
| call_arg | callee: (ram, 0x7a0837, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7a0a92, 8) |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a17e5["FUN_007a17e5"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007a17e5
    operator_new_callee["operator_new"]
    FUN_007a17e5 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a17e5 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a17e5 -->|"call"| FUN_00785202_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a17e5 -->|"call"| FUN_00784f26_callee
    FUN_007a08b2_callee["FUN_007a08b2"]
    FUN_007a17e5 -->|"call"| FUN_007a08b2_callee
    FUN_007a08b2_callee["FUN_007a08b2"]
    FUN_007a17e5 -->|"call"| FUN_007a08b2_callee
    FUN_007a10f3_callee["FUN_007a10f3"]
    FUN_007a17e5 -->|"call"| FUN_007a10f3_callee
    FUN_007a0837_callee["FUN_007a0837"]
    FUN_007a17e5 -->|"call"| FUN_007a0837_callee
    FUN_007a0837_callee["FUN_007a0837"]
    FUN_007a17e5 -->|"call"| FUN_007a0837_callee
    FUN_007a0a92_callee["FUN_007a0a92"]
    FUN_007a17e5 -->|"call"| FUN_007a0a92_callee
    operator_new_callee["operator_new"]
    FUN_007a17e5 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a17e5 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a17e5 -->|"call"| FUN_00785202_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a17e5 -->|"call"| FUN_00784f26_callee
    FUN_007a0837_callee["FUN_007a0837"]
    FUN_007a17e5 -->|"call"| FUN_007a0837_callee
    FUN_007a0837_callee["FUN_007a0837"]
    FUN_007a17e5 -->|"call"| FUN_007a0837_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a17e5 -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7a18c6` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a18d2` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a18fb` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a194e` | No | No |  |
| `FUN_007a08b2` | `—` | `0x7a08b2` | `0x7a1ad2` | No | No |  |
| `FUN_007a08b2` | `—` | `0x7a08b2` | `0x7a1b00` | No | No |  |
| `FUN_007a10f3` | `—` | `0x7a10f3` | `0x7a1b26` | No | No |  |
| `FUN_007a0837` | `—` | `0x7a0837` | `0x7a1b98` | No | No |  |
| `FUN_007a0837` | `—` | `0x7a0837` | `0x7a1bbf` | No | No |  |
| `FUN_007a0a92` | `—` | `0x7a0a92` | `0x7a1c5a` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a1dde` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a1dea` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a1e11` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a1e90` | No | No |  |
| `FUN_007a0837` | `—` | `0x7a0837` | `0x7a1f76` | No | No |  |
| `FUN_007a0837` | `—` | `0x7a0837` | `0x7a1fa5` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a223e` | No | No |  |
| `FUN_007a08b2` | `—` | `0x7a08b2` | `0x7a2278` | No | No |  |
| `FUN_007a0acc` | `—` | `0x7a0acc` | `0x7a23b5` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a23dd` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a23e9` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a2417` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a2433` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a248e` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a24f8` | No | No |  |
| `FUN_007a0837` | `—` | `0x7a0837` | `0x7a271c` | No | No |  |
| `FUN_007a0a92` | `—` | `0x7a0a92` | `0x7a2754` | No | No |  |
| `FUN_007a0837` | `—` | `0x7a0837` | `0x7a27c9` | No | No |  |
| `FUN_007a126a` | `—` | `0x7a126a` | `0x7a284c` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a28aa` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a28c6` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a28d2` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a28ee` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a2927` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a2933` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a2961` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a298a` | No | No |  |
| `FUN_007a1774` | `—` | `0x7a1774` | `0x7a2a20` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a2a39` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5df7` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
