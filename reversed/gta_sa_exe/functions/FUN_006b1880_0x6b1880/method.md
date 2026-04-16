# Function: `FUN_006b1880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b1880` |
| **Signature** | `undefined FUN_006b1880(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 420 | **Edges:** 714

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1880\n0x6b18ff"]
    BB1["Block 1\n0x6b1901\n0x6b1904"]
    BB2["Block 2\n0x6b190a\n0x6b1912"]
    BB3["Block 3\n0x6b1914\n0x6b1916"]
    BB4["Block 4\n0x6b1918\n0x6b191c"]
    BB5["Block 5\n0x6b191e\n0x6b192f"]
    BB6["Block 6\n0x6b1931\n0x6b1938"]
    BB7["Block 7\n0x6b193a\n0x6b1943"]
    BB8["Block 8\n0x6b1945\n0x6b1956"]
    BB9["Block 9\n0x6b1958\n0x6b1969"]
    BB10["Block 10\n0x6b196b\n0x6b1974"]
    BB11["Block 11\n0x6b1976\n0x6b1984"]
    BB12["Block 12\n0x6b1986\n0x6b198c"]
    BB13["Block 13\n0x6b198e\n0x6b198e"]
    BB14["Block 14\n0x6b1993\n0x6b199a"]
    BB15["Block 15\n0x6b199c\n0x6b19a0"]
    BB16["Block 16\n0x6b19a2\n0x6b19aa"]
    BB17["Block 17\n0x6b19ac\n0x6b19b0"]
    BB18["Block 18\n0x6b19b2\n0x6b19b2"]
    BB19["Block 19\n0x6b19b7\n0x6b19c3"]
    BB20["Block 20\n0x6b19c5\n0x6b19ca"]
    BB21["Block 21\n0x6b19cc\n0x6b19d2"]
    BB22["Block 22\n0x6b19d9\n0x6b19e0"]
    BB23["Block 23\n0x6b19e2\n0x6b19e4"]
    BB24["Block 24\n0x6b19e9\n0x6b1a0a"]
    BB25["Block 25\n0x6b1a49\n0x6b1a49"]
    BB26["Block 26\n0x6b1a0c\n0x6b1a0e"]
    BB27["Block 27\n0x6b1a10\n0x6b1a1c"]
    BB28["Block 28\n0x6b1a1e\n0x6b1a37"]
    BB29["Block 29\n0x6b1a39\n0x6b1a3a"]
    BB30["Block 30\n0x6b1a3f\n0x6b1a47"]
    BB31["Block 31\n0x6b1a4b\n0x6b1a59"]
    BB32["Block 32\n0x6b1a5b\n0x6b1a64"]
    BB33["Block 33\n0x6b1a66\n0x6b1a68"]
    BB34["Block 34\n0x6b1a6d\n0x6b1a7e"]
    BB35["Block 35\n0x6b3775\n0x6b377f"]
    BB36["Block 36\n0x6b1a84\n0x6b1a96"]
    BB37["Block 37\n0x6b1a98\n0x6b1a9b"]
    BB38["Block 38\n0x6b1aa1\n0x6b1aad"]
    BB39["Block 39\n0x6b1aaf\n0x6b1abd"]
    BB40["Block 40\n0x6b1abf\n0x6b1acd"]
    BB41["Block 41\n0x6b1acf\n0x6b1add"]
    BB42["Block 42\n0x6b1adf\n0x6b1ae7"]
    BB43["Block 43\n0x6b1af5\n0x6b1af5"]
    BB44["Block 44\n0x6b1afa\n0x6b1b01"]
    BB45["Block 45\n0x6b1b4b\n0x6b1b4e"]
    BB46["Block 46\n0x6b1b68\n0x6b1b76"]
    BB47["Block 47\n0x6b1b50\n0x6b1b66"]
    BB48["Block 48\n0x6b1b03\n0x6b1b14"]
    BB49["Block 49\n0x6b1b16\n0x6b1b1e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB49
    MORE["... 370 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b1880 | 0x6b18ff | 0 | 2 |
| 1 | 0x6b1901 | 0x6b1904 | 1 | 2 |
| 2 | 0x6b190a | 0x6b1912 | 2 | 2 |
| 3 | 0x6b1914 | 0x6b1916 | 1 | 2 |
| 4 | 0x6b1918 | 0x6b191c | 1 | 2 |
| 5 | 0x6b191e | 0x6b192f | 1 | 2 |
| 6 | 0x6b1931 | 0x6b1938 | 1 | 2 |
| 7 | 0x6b193a | 0x6b1943 | 3 | 2 |
| 8 | 0x6b1945 | 0x6b1956 | 1 | 2 |
| 9 | 0x6b1958 | 0x6b1969 | 1 | 2 |
| 10 | 0x6b196b | 0x6b1974 | 2 | 2 |
| 11 | 0x6b1976 | 0x6b1984 | 2 | 2 |
| 12 | 0x6b1986 | 0x6b198c | 1 | 2 |
| 13 | 0x6b198e | 0x6b198e | 2 | 1 |
| 14 | 0x6b1993 | 0x6b199a | 8 | 2 |
| 15 | 0x6b199c | 0x6b19a0 | 1 | 2 |
| 16 | 0x6b19a2 | 0x6b19aa | 1 | 2 |
| 17 | 0x6b19ac | 0x6b19b0 | 1 | 2 |
| 18 | 0x6b19b2 | 0x6b19b2 | 2 | 1 |
| 19 | 0x6b19b7 | 0x6b19c3 | 4 | 2 |
| 20 | 0x6b19c5 | 0x6b19ca | 1 | 2 |
| 21 | 0x6b19cc | 0x6b19d2 | 2 | 1 |
| 22 | 0x6b19d9 | 0x6b19e0 | 2 | 2 |
| 23 | 0x6b19e2 | 0x6b19e4 | 1 | 1 |
| 24 | 0x6b19e9 | 0x6b1a0a | 2 | 2 |
| 25 | 0x6b1a49 | 0x6b1a49 | 1 | 1 |
| 26 | 0x6b1a0c | 0x6b1a0e | 1 | 2 |
| 27 | 0x6b1a10 | 0x6b1a1c | 1 | 2 |
| 28 | 0x6b1a1e | 0x6b1a37 | 1 | 2 |
| 29 | 0x6b1a39 | 0x6b1a3a | 1 | 1 |
| 30 | 0x6b1a3f | 0x6b1a47 | 4 | 1 |
| 31 | 0x6b1a4b | 0x6b1a59 | 2 | 2 |
| 32 | 0x6b1a5b | 0x6b1a64 | 1 | 2 |
| 33 | 0x6b1a66 | 0x6b1a68 | 1 | 1 |
| 34 | 0x6b1a6d | 0x6b1a7e | 3 | 2 |
| 35 | 0x6b3775 | 0x6b377f | 1 | 0 |
| 36 | 0x6b1a84 | 0x6b1a96 | 1 | 2 |
| 37 | 0x6b1a98 | 0x6b1a9b | 1 | 2 |
| 38 | 0x6b1aa1 | 0x6b1aad | 2 | 2 |
| 39 | 0x6b1aaf | 0x6b1abd | 1 | 2 |
| 40 | 0x6b1abf | 0x6b1acd | 1 | 2 |
| 41 | 0x6b1acf | 0x6b1add | 1 | 2 |
| 42 | 0x6b1adf | 0x6b1ae7 | 1 | 2 |
| 43 | 0x6b1af5 | 0x6b1af5 | 1 | 1 |
| 44 | 0x6b1afa | 0x6b1b01 | 6 | 2 |
| 45 | 0x6b1b4b | 0x6b1b4e | 1 | 2 |
| 46 | 0x6b1b68 | 0x6b1b76 | 1 | 1 |
| 47 | 0x6b1b50 | 0x6b1b66 | 1 | 1 |
| 48 | 0x6b1b03 | 0x6b1b14 | 1 | 2 |
| 49 | 0x6b1b16 | 0x6b1b1e | 1 | 2 |
| 50 | 0x6b1b20 | 0x6b1b29 | 1 | 2 |
| 51 | 0x6b1b33 | 0x6b1b33 | 3 | 1 |
| 52 | 0x6b1b2b | 0x6b1b31 | 1 | 1 |
| 53 | 0x6b1b39 | 0x6b1b49 | 2 | 1 |
| 54 | 0x6b1b7e | 0x6b1c5b | 3 | 2 |
| 55 | 0x6b1c61 | 0x6b1c96 | 1 | 2 |
| 56 | 0x6b1c9c | 0x6b1cab | 1 | 2 |
| 57 | 0x6b1cad | 0x6b1cbe | 1 | 2 |
| 58 | 0x6b1cc0 | 0x6b1cc8 | 1 | 2 |
| 59 | 0x6b1cca | 0x6b1cd1 | 1 | 2 |
| 60 | 0x6b1cd3 | 0x6b1cd9 | 3 | 2 |
| 61 | 0x6b1cdb | 0x6b1ce5 | 1 | 2 |
| 62 | 0x6b1ce7 | 0x6b1ce7 | 1 | 1 |
| 63 | 0x6b1cec | 0x6b1cf1 | 2 | 2 |
| 64 | 0x6b1cf8 | 0x6b1cf8 | 1 | 1 |
| 65 | 0x6b1cf3 | 0x6b1cf6 | 1 | 1 |
| 66 | 0x6b1cfb | 0x6b1d1c | 2 | 2 |
| 67 | 0x6b1d1e | 0x6b1d24 | 5 | 2 |
| 68 | 0x6b1df6 | 0x6b1df6 | 1 | 1 |
| 69 | 0x6b1d2a | 0x6b1d3e | 3 | 2 |
| 70 | 0x6b1d40 | 0x6b1d46 | 1 | 2 |
| 71 | 0x6b1d4c | 0x6b1d54 | 2 | 2 |
| 72 | 0x6b1dee | 0x6b1df1 | 1 | 1 |
| 73 | 0x6b1d5a | 0x6b1d5d | 1 | 1 |
| 74 | 0x6b1d60 | 0x6b1d71 | 2 | 2 |
| 75 | 0x6b1d77 | 0x6b1d7d | 1 | 2 |
| 76 | 0x6b1d7f | 0x6b1d85 | 1 | 2 |
| 77 | 0x6b1d87 | 0x6b1d87 | 2 | 1 |
| 78 | 0x6b1d8d | 0x6b1dec | 2 | 1 |
| 79 | 0x6b1dfd | 0x6b1e0d | 4 | 2 |
| 80 | 0x6b1e0f | 0x6b1e20 | 1 | 2 |
| 81 | 0x6b1e26 | 0x6b1e2f | 2 | 2 |
| 82 | 0x6b1e31 | 0x6b1e36 | 1 | 2 |
| 83 | 0x6b1e38 | 0x6b1e40 | 2 | 2 |
| 84 | 0x6b1e42 | 0x6b1e53 | 1 | 2 |
| 85 | 0x6b1e59 | 0x6b1e5e | 3 | 2 |
| 86 | 0x6b1e60 | 0x6b1e67 | 1 | 2 |
| 87 | 0x6b1e69 | 0x6b1e7a | 1 | 2 |
| 88 | 0x6b1e7c | 0x6b1e83 | 1 | 2 |
| 89 | 0x6b1e85 | 0x6b1e96 | 2 | 2 |
| 90 | 0x6b1e98 | 0x6b1e9f | 1 | 2 |
| 91 | 0x6b1ea1 | 0x6b1eb2 | 2 | 2 |
| 92 | 0x6b1eb4 | 0x6b1ebb | 1 | 2 |
| 93 | 0x6b1ebd | 0x6b1ece | 2 | 2 |
| 94 | 0x6b1ed0 | 0x6b1ed7 | 1 | 2 |
| 95 | 0x6b1ed9 | 0x6b1ede | 7 | 1 |
| 96 | 0x6b1ee5 | 0x6b1ee9 | 5 | 1 |
| 97 | 0x6b1ef0 | 0x6b1ef2 | 2 | 2 |
| 98 | 0x6b1ef4 | 0x6b1f03 | 1 | 2 |
| 99 | 0x6b1f05 | 0x6b1f10 | 1 | 2 |
| 100 | 0x6b1f68 | 0x6b1f76 | 1 | 0 |
| 101 | 0x6b1f12 | 0x6b1f19 | 3 | 2 |
| 102 | 0x6b1f1b | 0x6b1f22 | 1 | 2 |
| 103 | 0x6b1f24 | 0x6b1f29 | 1 | 1 |
| 104 | 0x6b1f30 | 0x6b1f49 | 2 | 2 |
| 105 | 0x6b1f4b | 0x6b1f53 | 1 | 2 |
| 106 | 0x6b1f55 | 0x6b1f59 | 1 | 2 |
| 107 | 0x6b1f77 | 0x6b1f7f | 2 | 2 |
| 108 | 0x6b1f85 | 0x6b1f89 | 1 | 2 |
| 109 | 0x6b2026 | 0x6b2028 | 2 | 1 |
| 110 | 0x6b1f8f | 0x6b1f93 | 1 | 2 |
| 111 | 0x6b1f95 | 0x6b1f99 | 1 | 2 |
| 112 | 0x6b1f9b | 0x6b1f9f | 1 | 2 |
| 113 | 0x6b1fa1 | 0x6b1fa5 | 1 | 2 |
| 114 | 0x6b1fa7 | 0x6b1fab | 1 | 2 |
| 115 | 0x6b1fad | 0x6b1fb1 | 1 | 2 |
| 116 | 0x6b200f | 0x6b201d | 6 | 2 |
| 117 | 0x6b201f | 0x6b2024 | 1 | 1 |
| 118 | 0x6b1fb3 | 0x6b1fb7 | 1 | 2 |
| 119 | 0x6b1fb9 | 0x6b1fbd | 1 | 2 |
| 120 | 0x6b2006 | 0x6b200d | 2 | 1 |
| 121 | 0x6b1fbf | 0x6b1fc9 | 1 | 2 |
| 122 | 0x6b1fd4 | 0x6b1fdb | 1 | 2 |
| 123 | 0x6b1fdd | 0x6b1fe2 | 1 | 2 |
| 124 | 0x6b1fe4 | 0x6b1fe6 | 2 | 2 |
| 125 | 0x6b1fe8 | 0x6b1ffb | 1 | 2 |
| 126 | 0x6b1ffd | 0x6b2004 | 1 | 1 |
| 127 | 0x6b1fcb | 0x6b1fd2 | 1 | 1 |
| 128 | 0x6b1f5b | 0x6b1f63 | 2 | 1 |
| 129 | 0x6b202d | 0x6b2033 | 10 | 2 |
| 130 | 0x6b203f | 0x6b2047 | 1 | 2 |
| 131 | 0x6b2049 | 0x6b204e | 1 | 1 |
| 132 | 0x6b2054 | 0x6b205c | 2 | 2 |
| 133 | 0x6b205e | 0x6b2063 | 1 | 1 |
| 134 | 0x6b2035 | 0x6b203d | 1 | 1 |
| 135 | 0x6b2069 | 0x6b2076 | 3 | 2 |
| 136 | 0x6b207c | 0x6b208f | 1 | 2 |
| 137 | 0x6b2091 | 0x6b209f | 1 | 2 |
| 138 | 0x6b20d9 | 0x6b20dc | 1 | 2 |
| 139 | 0x6b20de | 0x6b20fb | 1 | 1 |
| 140 | 0x6b20a1 | 0x6b20d7 | 1 | 1 |
| 141 | 0x6b20fe | 0x6b2104 | 5 | 2 |
| 142 | 0x6b211f | 0x6b2126 | 1 | 2 |
| 143 | 0x6b2128 | 0x6b212e | 1 | 1 |
| 144 | 0x6b2131 | 0x6b215c | 2 | 2 |
| 145 | 0x6b215e | 0x6b216f | 1 | 2 |
| 146 | 0x6b2171 | 0x6b2171 | 1 | 1 |
| 147 | 0x6b2176 | 0x6b2183 | 3 | 2 |
| 148 | 0x6b21cf | 0x6b21d1 | 1 | 1 |
| 149 | 0x6b2185 | 0x6b21b9 | 1 | 2 |
| 150 | 0x6b21c5 | 0x6b21cd | 1 | 1 |
| 151 | 0x6b21bb | 0x6b21c3 | 1 | 1 |
| 152 | 0x6b21d6 | 0x6b21d8 | 3 | 2 |
| 153 | 0x6b21da | 0x6b21e0 | 1 | 2 |
| 154 | 0x6b21e2 | 0x6b21ea | 1 | 2 |
| 155 | 0x6b21ec | 0x6b21f3 | 1 | 2 |
| 156 | 0x6b2202 | 0x6b220c | 2 | 2 |
| 157 | 0x6b220e | 0x6b220e | 1 | 1 |
| 158 | 0x6b2214 | 0x6b2218 | 2 | 2 |
| 159 | 0x6b221a | 0x6b2221 | 1 | 2 |
| 160 | 0x6b2223 | 0x6b2225 | 1 | 1 |
| 161 | 0x6b222a | 0x6b2237 | 3 | 2 |
| 162 | 0x6b21f5 | 0x6b2200 | 1 | 1 |
| 163 | 0x6b2239 | 0x6b223f | 5 | 2 |
| 164 | 0x6b2241 | 0x6b2245 | 1 | 1 |
| 165 | 0x6b224b | 0x6b2253 | 2 | 2 |
| 166 | 0x6b2255 | 0x6b225b | 1 | 1 |
| 167 | 0x6b2260 | 0x6b228a | 2 | 2 |
| 168 | 0x6b228c | 0x6b22bb | 2 | 1 |
| 169 | 0x6b22c0 | 0x6b22d2 | 2 | 2 |
| 170 | 0x6b2349 | 0x6b2356 | 1 | 2 |
| 171 | 0x6b238d | 0x6b239f | 1 | 1 |
| 172 | 0x6b2358 | 0x6b238b | 1 | 1 |
| 173 | 0x6b23a4 | 0x6b23b6 | 2 | 1 |
| 174 | 0x6b22d4 | 0x6b22f8 | 1 | 2 |
| 175 | 0x6b22fa | 0x6b22fe | 1 | 1 |
| 176 | 0x6b2306 | 0x6b230b | 2 | 2 |
| 177 | 0x6b2312 | 0x6b2312 | 1 | 1 |
| 178 | 0x6b230d | 0x6b2310 | 1 | 1 |
| 179 | 0x6b2315 | 0x6b2347 | 2 | 1 |
| 180 | 0x6b23b9 | 0x6b23eb | 2 | 2 |
| 181 | 0x6b23f1 | 0x6b2401 | 1 | 1 |
| 182 | 0x6b2403 | 0x6b2444 | 2 | 2 |
| 183 | 0x6b2446 | 0x6b248b | 1 | 1 |
| 184 | 0x6b248f | 0x6b24a3 | 2 | 2 |
| 185 | 0x6b24a9 | 0x6b24d0 | 1 | 2 |
| 186 | 0x6b24d6 | 0x6b24e7 | 1 | 2 |
| 187 | 0x6b24ed | 0x6b24fe | 1 | 2 |
| 188 | 0x6b2504 | 0x6b2513 | 1 | 2 |
| 189 | 0x6b2519 | 0x6b2527 | 1 | 2 |
| 190 | 0x6b252d | 0x6b2542 | 1 | 2 |
| 191 | 0x6b2548 | 0x6b254c | 1 | 2 |
| 192 | 0x6b254e | 0x6b255b | 1 | 2 |
| 193 | 0x6b255d | 0x6b2565 | 1 | 2 |
| 194 | 0x6b2598 | 0x6b2598 | 1 | 1 |
| 195 | 0x6b2567 | 0x6b2580 | 1 | 2 |
| 196 | 0x6b258c | 0x6b2596 | 1 | 1 |
| 197 | 0x6b2582 | 0x6b258a | 1 | 1 |
| 198 | 0x6b25a2 | 0x6b25b3 | 5 | 2 |
| 199 | 0x6b25b5 | 0x6b25c6 | 1 | 2 |
| 200 | 0x6b25cc | 0x6b25dd | 2 | 2 |
| 201 | 0x6b25df | 0x6b25f0 | 1 | 2 |
| 202 | 0x6b25f6 | 0x6b2631 | 2 | 2 |
| 203 | 0x6b2633 | 0x6b2635 | 1 | 1 |
| 204 | 0x6b263b | 0x6b268e | 2 | 1 |
| 205 | 0x6b2693 | 0x6b26d1 | 9 | 1 |
| 206 | 0x6b26d3 | 0x6b26e1 | 2 | 2 |
| 207 | 0x6b26eb | 0x6b26fe | 1 | 2 |
| 208 | 0x6b2700 | 0x6b2702 | 1 | 1 |
| 209 | 0x6b2708 | 0x6b2715 | 2 | 2 |
| 210 | 0x6b26e3 | 0x6b26e9 | 1 | 1 |
| 211 | 0x6b2717 | 0x6b2728 | 2 | 2 |
| 212 | 0x6b272a | 0x6b272c | 1 | 2 |
| 213 | 0x6b273c | 0x6b273e | 1 | 2 |
| 214 | 0x6b2740 | 0x6b2740 | 1 | 1 |
| 215 | 0x6b272e | 0x6b2730 | 1 | 2 |
| 216 | 0x6b2732 | 0x6b2735 | 1 | 2 |
| 217 | 0x6b2737 | 0x6b273a | 1 | 1 |
| 218 | 0x6b2743 | 0x6b2743 | 2 | 2 |
| 219 | 0x6b2745 | 0x6b2745 | 4 | 1 |
| 220 | 0x6b274b | 0x6b2752 | 4 | 2 |
| 221 | 0x6b2758 | 0x6b2767 | 1 | 2 |
| 222 | 0x6b2769 | 0x6b277a | 1 | 2 |
| 223 | 0x6b2783 | 0x6b2788 | 2 | 2 |
| 224 | 0x6b278a | 0x6b2791 | 1 | 2 |
| 225 | 0x6b2793 | 0x6b2793 | 2 | 1 |
| 226 | 0x6b277c | 0x6b2781 | 1 | 1 |
| 227 | 0x6b2798 | 0x6b27a7 | 3 | 2 |
| 228 | 0x6b27a9 | 0x6b27b9 | 1 | 2 |
| 229 | 0x6b27bb | 0x6b27ff | 1 | 1 |
| 230 | 0x6b2803 | 0x6b280a | 3 | 2 |
| 231 | 0x6b2823 | 0x6b282f | 1 | 1 |
| 232 | 0x6b280c | 0x6b2821 | 1 | 1 |
| 233 | 0x6b2832 | 0x6b2849 | 2 | 2 |
| 234 | 0x6b284b | 0x6b2851 | 1 | 2 |
| 235 | 0x6b2853 | 0x6b2864 | 1 | 2 |
| 236 | 0x6b2866 | 0x6b2870 | 2 | 1 |
| 237 | 0x6b2874 | 0x6b2882 | 3 | 2 |
| 238 | 0x6b2884 | 0x6b2890 | 1 | 2 |
| 239 | 0x6b2892 | 0x6b2894 | 1 | 2 |
| 240 | 0x6b2896 | 0x6b28b4 | 2 | 2 |
| 241 | 0x6b28b6 | 0x6b28b8 | 1 | 2 |
| 242 | 0x6b28ba | 0x6b28d2 | 2 | 1 |
| 243 | 0x6b28d6 | 0x6b28e7 | 4 | 2 |
| 244 | 0x6b28ed | 0x6b28fc | 1 | 2 |
| 245 | 0x6b2902 | 0x6b290f | 1 | 2 |
| 246 | 0x6b2911 | 0x6b2922 | 1 | 2 |
| 247 | 0x6b2928 | 0x6b292c | 2 | 2 |
| 248 | 0x6b2932 | 0x6b2997 | 1 | 2 |
| 249 | 0x6b29a5 | 0x6b29a5 | 1 | 1 |
| 250 | 0x6b2999 | 0x6b29a3 | 1 | 1 |
| 251 | 0x6b29a9 | 0x6b29d7 | 2 | 2 |
| 252 | 0x6b29d9 | 0x6b29e8 | 1 | 2 |
| 253 | 0x6b29ea | 0x6b29fb | 2 | 2 |
| 254 | 0x6b29fd | 0x6b2a0c | 1 | 2 |
| 255 | 0x6b2a0e | 0x6b2a15 | 2 | 2 |
| 256 | 0x6b2a17 | 0x6b2a24 | 1 | 2 |
| 257 | 0x6b2a28 | 0x6b2a28 | 7 | 1 |
| 258 | 0x6b2a2e | 0x6b2a34 | 2 | 1 |
| 259 | 0x6b2a3a | 0x6b2a50 | 2 | 2 |
| 260 | 0x6b2a52 | 0x6b2a54 | 1 | 2 |
| 261 | 0x6b2a60 | 0x6b2a66 | 1 | 1 |
| 262 | 0x6b2a56 | 0x6b2a5e | 1 | 1 |
| 263 | 0x6b2a6a | 0x6b2a8b | 2 | 1 |
| 264 | 0x6b2a90 | 0x6b2a98 | 2 | 2 |
| 265 | 0x6b2aa8 | 0x6b2aaa | 1 | 2 |
| 266 | 0x6b2ab8 | 0x6b2ab8 | 1 | 1 |
| 267 | 0x6b2aac | 0x6b2ab6 | 1 | 1 |
| 268 | 0x6b2a9a | 0x6b2aa6 | 1 | 1 |
| 269 | 0x6b2ac0 | 0x6b2ae8 | 3 | 2 |
| 270 | 0x6b2aea | 0x6b2af1 | 1 | 2 |
| 271 | 0x6b2afd | 0x6b2b03 | 1 | 1 |
| 272 | 0x6b2af3 | 0x6b2afb | 1 | 1 |
| 273 | 0x6b2b07 | 0x6b2b28 | 2 | 1 |
| 274 | 0x6b2b2d | 0x6b2b35 | 2 | 2 |
| 275 | 0x6b2b6b | 0x6b2b75 | 1 | 2 |
| 276 | 0x6b2b77 | 0x6b2b7c | 1 | 2 |
| 277 | 0x6b2b7e | 0x6b2b80 | 1 | 2 |
| 278 | 0x6b2b82 | 0x6b2b8a | 3 | 2 |
| 279 | 0x6b2b8c | 0x6b2b8d | 1 | 1 |
| 280 | 0x6b2b37 | 0x6b2b41 | 1 | 2 |
| 281 | 0x6b2b43 | 0x6b2b4a | 1 | 2 |
| 282 | 0x6b2b4c | 0x6b2b51 | 1 | 2 |
| 283 | 0x6b2b5f | 0x6b2b69 | 3 | 1 |
| 284 | 0x6b2b53 | 0x6b2b5d | 1 | 1 |
| 285 | 0x6b2b93 | 0x6b2b99 | 5 | 2 |
| 286 | 0x6b2b9b | 0x6b2b9f | 1 | 1 |
| 287 | 0x6b2106 | 0x6b211a | 1 | 1 |
| 288 | 0x6b2ba5 | 0x6b2bb9 | 3 | 2 |
| 289 | 0x6b2bbb | 0x6b2bc7 | 1 | 2 |
| 290 | 0x6b2bc9 | 0x6b2bd2 | 1 | 2 |
| 291 | 0x6b2bd4 | 0x6b2bda | 1 | 2 |
| 292 | 0x6b2bdc | 0x6b2bea | 1 | 2 |
| 293 | 0x6b2bec | 0x6b2bf2 | 1 | 1 |
| 294 | 0x6b2bf5 | 0x6b2c3e | 6 | 1 |
| 295 | 0x6b2c40 | 0x6b2c54 | 2 | 2 |
| 296 | 0x6b2c56 | 0x6b2c5b | 1 | 2 |
| 297 | 0x6b2c5d | 0x6b2c6c | 1 | 2 |
| 298 | 0x6b2c6e | 0x6b2c87 | 1 | 2 |
| 299 | 0x6b2c89 | 0x6b2c8d | 1 | 1 |
| 300 | 0x6b2c91 | 0x6b2c9e | 5 | 2 |
| 301 | 0x6b2ca0 | 0x6b2ca4 | 1 | 2 |
| 302 | 0x6b2ca6 | 0x6b2cce | 1 | 2 |
| 303 | 0x6b2cd0 | 0x6b2cd4 | 1 | 1 |
| 304 | 0x6b2cd8 | 0x6b2ce6 | 4 | 2 |
| 305 | 0x6b2ce8 | 0x6b2cf9 | 1 | 2 |
| 306 | 0x6b2cfb | 0x6b2d0c | 1 | 2 |
| 307 | 0x6b2d0e | 0x6b2d10 | 2 | 2 |
| 308 | 0x6b2d12 | 0x6b2d15 | 1 | 2 |
| 309 | 0x6b2d17 | 0x6b2d2d | 2 | 2 |
| 310 | 0x6b2d2f | 0x6b2d32 | 2 | 2 |
| 311 | 0x6b2d34 | 0x6b2d37 | 1 | 2 |
| 312 | 0x6b2d39 | 0x6b2d4f | 2 | 2 |
| 313 | 0x6b2d5d | 0x6b2d64 | 4 | 2 |
| 314 | 0x6b2d70 | 0x6b2d70 | 3 | 1 |
| 315 | 0x6b2d74 | 0x6b2d8a | 2 | 2 |
| 316 | 0x6b2d90 | 0x6b2d9e | 1 | 2 |
| 317 | 0x6b2da8 | 0x6b2da8 | 1 | 1 |
| 318 | 0x6b2da0 | 0x6b2da6 | 1 | 1 |
| 319 | 0x6b2dae | 0x6b2e06 | 2 | 2 |
| 320 | 0x6b2e08 | 0x6b2e17 | 1 | 2 |
| 321 | 0x6b2e19 | 0x6b2e19 | 1 | 1 |
| 322 | 0x6b2e21 | 0x6b2e21 | 2 | 1 |
| 323 | 0x6b2e29 | 0x6b2e2e | 2 | 2 |
| 324 | 0x6b2e34 | 0x6b2e43 | 1 | 2 |
| 325 | 0x6b2e45 | 0x6b2e54 | 1 | 2 |
| 326 | 0x6b2e5a | 0x6b2e5e | 2 | 2 |
| 327 | 0x6b2e64 | 0x6b2e8e | 1 | 2 |
| 328 | 0x6b2e94 | 0x6b2eab | 1 | 2 |
| 329 | 0x6b2f14 | 0x6b2f79 | 1 | 1 |
| 330 | 0x6b2ead | 0x6b2f12 | 1 | 1 |
| 331 | 0x6b2f7d | 0x6b2f94 | 6 | 2 |
| 332 | 0x6b2f96 | 0x6b2f9c | 1 | 1 |
| 333 | 0x6b2f9f | 0x6b2fa9 | 2 | 2 |
| 334 | 0x6b2faf | 0x6b2fdb | 1 | 2 |
| 335 | 0x6b2fe1 | 0x6b2fea | 1 | 2 |
| 336 | 0x6b2fec | 0x6b300a | 1 | 2 |
| 337 | 0x6b300c | 0x6b301d | 1 | 2 |
| 338 | 0x6b3023 | 0x6b3034 | 2 | 2 |
| 339 | 0x6b3036 | 0x6b3047 | 1 | 2 |
| 340 | 0x6b3049 | 0x6b304b | 3 | 2 |
| 341 | 0x6b3051 | 0x6b3059 | 1 | 2 |
| 342 | 0x6b305f | 0x6b3066 | 1 | 2 |
| 343 | 0x6b306c | 0x6b3098 | 1 | 2 |
| 344 | 0x6b309e | 0x6b30bd | 1 | 2 |
| 345 | 0x6b30c3 | 0x6b31e0 | 3 | 1 |
| 346 | 0x6b31e5 | 0x6b31ed | 8 | 2 |
| 347 | 0x6b32af | 0x6b32bd | 1 | 2 |
| 348 | 0x6b32bf | 0x6b32c6 | 1 | 2 |
| 349 | 0x6b32d6 | 0x6b32dc | 1 | 2 |
| 350 | 0x6b32de | 0x6b32e7 | 1 | 1 |
| 351 | 0x6b32c8 | 0x6b32d4 | 1 | 1 |
| 352 | 0x6b31f3 | 0x6b31fc | 1 | 2 |
| 353 | 0x6b32a3 | 0x6b32ad | 1 | 1 |
| 354 | 0x6b3202 | 0x6b3212 | 1 | 2 |
| 355 | 0x6b3214 | 0x6b3222 | 1 | 2 |
| 356 | 0x6b3224 | 0x6b3232 | 1 | 2 |
| 357 | 0x6b3234 | 0x6b325e | 1 | 2 |
| 358 | 0x6b3260 | 0x6b3266 | 4 | 1 |
| 359 | 0x6b326b | 0x6b327e | 2 | 2 |
| 360 | 0x6b3280 | 0x6b3287 | 1 | 2 |
| 361 | 0x6b3289 | 0x6b328b | 1 | 2 |
| 362 | 0x6b328d | 0x6b3291 | 1 | 1 |
| 363 | 0x6b3296 | 0x6b32a1 | 2 | 1 |
| 364 | 0x6b32ec | 0x6b32f1 | 8 | 2 |
| 365 | 0x6b32f7 | 0x6b32f9 | 1 | 2 |
| 366 | 0x6b33c0 | 0x6b33c6 | 2 | 2 |
| 367 | 0x6b33cc | 0x6b33dd | 1 | 2 |
| 368 | 0x6b33df | 0x6b33e8 | 1 | 2 |
| 369 | 0x6b33ee | 0x6b3401 | 2 | 2 |
| 370 | 0x6b3407 | 0x6b3417 | 1 | 2 |
| 371 | 0x6b341d | 0x6b342d | 1 | 2 |
| 372 | 0x6b3433 | 0x6b3444 | 1 | 2 |
| 373 | 0x6b3446 | 0x6b3458 | 1 | 2 |
| 374 | 0x6b345e | 0x6b3467 | 2 | 2 |
| 375 | 0x6b3469 | 0x6b347a | 1 | 2 |
| 376 | 0x6b3480 | 0x6b3483 | 2 | 2 |
| 377 | 0x6b3485 | 0x6b3496 | 1 | 2 |
| 378 | 0x6b349c | 0x6b34b9 | 2 | 2 |
| 379 | 0x6b34bb | 0x6b34c2 | 1 | 2 |
| 380 | 0x6b34c8 | 0x6b34ce | 2 | 2 |
| 381 | 0x6b34d4 | 0x6b34dc | 1 | 2 |
| 382 | 0x6b34de | 0x6b34ec | 1 | 2 |
| 383 | 0x6b34f2 | 0x6b3500 | 1 | 2 |
| 384 | 0x6b3506 | 0x6b3514 | 1 | 2 |
| 385 | 0x6b351a | 0x6b352b | 2 | 2 |
| 386 | 0x6b352d | 0x6b353e | 1 | 2 |
| 387 | 0x6b3540 | 0x6b3551 | 1 | 2 |
| 388 | 0x6b3553 | 0x6b3564 | 1 | 2 |
| 389 | 0x6b356a | 0x6b3570 | 4 | 2 |
| 390 | 0x6b3576 | 0x6b357d | 1 | 2 |
| 391 | 0x6b357f | 0x6b3590 | 1 | 2 |
| 392 | 0x6b3592 | 0x6b3599 | 1 | 2 |
| 393 | 0x6b359f | 0x6b35b0 | 2 | 2 |
| 394 | 0x6b35b2 | 0x6b35b9 | 1 | 2 |
| 395 | 0x6b35bb | 0x6b35cc | 2 | 2 |
| 396 | 0x6b35ce | 0x6b35d5 | 1 | 2 |
| 397 | 0x6b35d7 | 0x6b35e8 | 2 | 2 |
| 398 | 0x6b35ea | 0x6b35f1 | 1 | 2 |
| 399 | 0x6b3628 | 0x6b3628 | 5 | 1 |
| 400 | 0x6b35f3 | 0x6b3626 | 3 | 1 |
| 401 | 0x6b32ff | 0x6b33bb | 1 | 1 |
| 402 | 0x6b362f | 0x6b3640 | 17 | 2 |
| 403 | 0x6b3646 | 0x6b364b | 1 | 2 |
| 404 | 0x6b3652 | 0x6b3652 | 1 | 1 |
| 405 | 0x6b364d | 0x6b3650 | 1 | 1 |
| 406 | 0x6b3655 | 0x6b3699 | 2 | 2 |
| 407 | 0x6b36b4 | 0x6b36c2 | 1 | 1 |
| 408 | 0x6b369b | 0x6b36b2 | 1 | 1 |
| 409 | 0x6b36c5 | 0x6b36cb | 3 | 2 |
| 410 | 0x6b36cd | 0x6b36cf | 1 | 1 |
| 411 | 0x6b36d4 | 0x6b36da | 2 | 2 |
| 412 | 0x6b36e0 | 0x6b36ee | 1 | 2 |
| 413 | 0x6b36f0 | 0x6b36fe | 1 | 2 |
| 414 | 0x6b3700 | 0x6b370e | 1 | 2 |
| 415 | 0x6b3710 | 0x6b371e | 1 | 2 |
| 416 | 0x6b3720 | 0x6b372e | 1 | 2 |
| 417 | 0x6b3730 | 0x6b373e | 1 | 2 |
| 418 | 0x6b3740 | 0x6b376f | 6 | 1 |
| 419 | 0x6b3775 | 0x6b377f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_a8` | local | 155 |
| `bStack_bc` | local | 109 |
| `bVar2` | local | 7 |
| `bVar21` | local | 6 |
| `cVar1` | local | 43 |
| `cVar4` | local | 1 |
| `fStack_ac` | local | 149 |
| `fStack_b0` | local | 149 |
| `fStack_b4` | local | 149 |
| `fStack_b8` | local | 148 |
| `fStack_c0` | local | 154 |
| `fStack_c8` | local | 157 |
| `fStack_cc` | local | 151 |
| `fStack_d0` | local | 156 |
| `fStack_d4` | local | 151 |
| `fVar22` | local | 12 |
| `fVar24` | local | 12 |
| `fVar25` | local | 34 |
| `fVar27` | local | 27 |
| `fVar28` | local | 35 |
| `iVar13` | local | 5 |
| `iVar6` | local | 43 |
| `iVar9` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar10` | local | 7 |
| `pfVar15` | local | 6 |
| `pfVar16` | local | 18 |
| `piVar11` | local | 7 |
| `piVar7` | local | 28 |
| `puVar18` | local | 3 |
| `puVar20` | local | 3 |
| `sVar5` | local | 5 |
| `uStack_25` | local | 164 |
| `uStack_28` | local | 164 |
| `uStack_c4` | local | 155 |
| `uStack_d8` | local | 157 |
| `uVar12` | local | 2 |
| `uVar14` | local | 89 |
| `uVar17` | local | 1 |
| `uVar19` | local | 7 |
| `uVar23` | local | 11 |
| `uVar26` | local | 1 |
| `uVar3` | local | 2 |
| `uVar8` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10001b5a, 4) |
| global_write | addr: (unique, 0x10001b5e, 4) |
| call_arg | callee: (ram, 0x502280, 8) |
| call_arg | callee: (ram, 0x6a6140, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6a38a0, 8) |
| call_arg | callee: (ram, 0x6d21f0, 8) |
| call_arg | callee: (ram, 0x6d2980, 8) |
| call_arg | callee: (ram, 0x6d29e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x10001bd6, 4) |
| call_arg | callee: (ram, 0x6d1d90, 8) |
| call_arg | callee: (ram, 0x6d1e80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| global_write | addr: (unique, 0x10001ca8, 4) |
| call_arg | callee: (ram, 0x424100, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006b1880["FUN_006b1880"]
    FUN_006ced20_caller["FUN_006ced20"]
    FUN_006ced20_caller --> FUN_006b1880
    FUN_00535300_callee["FUN_00535300"]
    FUN_006b1880 -->|"call"| FUN_00535300_callee
    FUN_00502280_callee["FUN_00502280"]
    FUN_006b1880 -->|"call"| FUN_00502280_callee
    FUN_006a6140_callee["FUN_006a6140"]
    FUN_006b1880 -->|"call"| FUN_006a6140_callee
    FUN_006a38a0_callee["FUN_006a38a0"]
    FUN_006b1880 -->|"call"| FUN_006a38a0_callee
    FUN_006d21f0_callee["FUN_006d21f0"]
    FUN_006b1880 -->|"call"| FUN_006d21f0_callee
    FUN_006d2980_callee["FUN_006d2980"]
    FUN_006b1880 -->|"call"| FUN_006d2980_callee
    FUN_006d29e0_callee["FUN_006d29e0"]
    FUN_006b1880 -->|"call"| FUN_006d29e0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006b1880 -->|"call"| FUN_00571b70_callee
    FUN_006d1d90_callee["FUN_006d1d90"]
    FUN_006b1880 -->|"call"| FUN_006d1d90_callee
    FUN_006d1e80_callee["FUN_006d1e80"]
    FUN_006b1880 -->|"call"| FUN_006d1e80_callee
    None_callee[""]
    FUN_006b1880 --->|"indirect"| None_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_006b1880 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_006b1880 -->|"call"| FUN_00406da0_callee
    FUN_00424100_callee["FUN_00424100"]
    FUN_006b1880 -->|"call"| FUN_00424100_callee
    None_callee[""]
    FUN_006b1880 --->|"indirect"| None_callee
    FUN_00729b60_callee["FUN_00729b60"]
    FUN_006b1880 -->|"call"| FUN_00729b60_callee
    FUN_006a07a0_callee["FUN_006a07a0"]
    FUN_006b1880 -->|"call"| FUN_006a07a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ced20` | `—` | `0x6ced20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x6b18ab` | No | No |  |
| `FUN_00502280` | `—` | `0x502280` | `0x6b18f1` | No | No |  |
| `FUN_006a6140` | `—` | `0x6a6140` | `0x6b196d` | No | No |  |
| `FUN_006a38a0` | `—` | `0x6a38a0` | `0x6b19e4` | No | No |  |
| `FUN_006d21f0` | `—` | `0x6d21f0` | `0x6b19eb` | No | No |  |
| `FUN_006d2980` | `—` | `0x6d2980` | `0x6b19f2` | No | No |  |
| `FUN_006d29e0` | `—` | `0x6d29e0` | `0x6b19f9` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6b1a3a` | No | No |  |
| `FUN_006d1d90` | `—` | `0x6d1d90` | `0x6b1a5d` | No | No |  |
| `FUN_006d1e80` | `—` | `0x6d1e80` | `0x6b1a68` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b1a76` | Yes | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6b1d02` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6b1d0c` | No | No |  |
| `FUN_00424100` | `—` | `0x424100` | `0x6b1d67` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b1f3b` | Yes | No |  |
| `FUN_00729b60` | `—` | `0x729b60` | `0x6b1f5e` | No | No |  |
| `FUN_006a07a0` | `—` | `0x6a07a0` | `0x6b1fcd` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6b1feb` | No | No |  |
| `FUN_006a3a60` | `—` | `0x6a3a60` | `0x6b1fff` | No | No |  |
| `FUN_006a40f0` | `—` | `0x6a40f0` | `0x6b2008` | No | No |  |
| `FUN_006a1460` | `—` | `0x6a1460` | `0x6b2016` | No | No |  |
| `FUN_006ae850` | `—` | `0x6ae850` | `0x6b2028` | No | No |  |
| `FUN_006a3ea0` | `—` | `0x6a3ea0` | `0x6b2038` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6b2049` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6b205e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6b206c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6b207d` | No | No |  |
| `FUN_0053ffe0` | `—` | `0x53ffe0` | `0x6b2087` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6b20b6` | No | No |  |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x6b20cf` | No | Yes | FUN_0156cc60 |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x6b20f6` | No | Yes | FUN_0156cc60 |
| `FUN_005433b0` | `—` | `0x5433b0` | `0x6b2108` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b212e` | Yes | No |  |
| `FUN_005485e0` | `—` | `0x5485e0` | `0x6b2178` | No | No |  |
| `FUN_006f5300` | `—` | `0x6f5300` | `0x6b21a6` | No | No |  |
| `FUN_006dbce0` | `—` | `0x6dbce0` | `0x6b21ae` | No | No |  |
| `FUN_006a8c00` | `—` | `0x6a8c00` | `0x6b21d1` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b21ec` | No | No |  |
| `FUN_0060a8a0` | `—` | `0x60a8a0` | `0x6b21fb` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b221a` | No | No |  |
| `FUN_0060a8a0` | `—` | `0x60a8a0` | `0x6b2225` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b2245` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b2290` | Yes | No |  |
| `FUN_0055e630` | `—` | `0x55e630` | `0x6b22ea` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6b2382` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6b239f` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6b2426` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6b2466` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6b251d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b2579` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6b268e` | No | No |  |
| `FUN_006d05e0` | `—` | `0x6d05e0` | `0x6b27f4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6b2878` | No | No |  |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x6b296b` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6b29ad` | No | No |  |
| `FUN_006a4ec0` | `—` | `0x6a4ec0` | `0x6b2a8b` | No | No |  |
| `FUN_006a4ec0` | `—` | `0x6a4ec0` | `0x6b2ae1` | No | No |  |
| `FUN_006a4ec0` | `—` | `0x6a4ec0` | `0x6b2b28` | No | No |  |
| `FUN_006e0950` | `—` | `0x6e0950` | `0x6b2b58` | No | No |  |
| `FUN_006e0950` | `—` | `0x6e0950` | `0x6b2b64` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b2b9f` | Yes | No |  |
| `FUN_006a7090` | `—` | `0x6a7090` | `0x6b2bac` | No | No |  |
| `FUN_006d8470` | `—` | `0x6d8470` | `0x6b2bcb` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6b2be0` | No | No |  |
| `FUN_0041d660` | `—` | `0x41d660` | `0x6b2bed` | No | No |  |
| `FUN_006c21b0` | `—` | `0x6c21b0` | `0x6b2c75` | No | No |  |
| `FUN_0055e810` | `—` | `0x55e810` | `0x6b2cb0` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6b2dd3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b2ed4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b2ef4` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6b2f03` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x6b2f0d` | No | Yes | FUN_0053f925 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b2f3b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b2f5b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6b2f6a` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x6b2f74` | No | Yes | FUN_0053f925 |
| `FUN_0042ce40` | `—` | `0x42ce40` | `0x6b2f97` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b305f` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6b3072` | No | No |  |
| `FUN_0053fc50` | `—` | `0x53fc50` | `0x6b307b` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6b30a0` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6b30ec` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6b3111` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6b318e` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6b31e0` | No | No |  |
| `FUN_006e0050` | `—` | `0x6e0050` | `0x6b3266` | No | No |  |
| `FUN_006dfc50` | `—` | `0x6dfc50` | `0x6b3271` | No | No |  |
| `FUN_006e0050` | `—` | `0x6e0050` | `0x6b3291` | No | No |  |
| `FUN_006dfc50` | `—` | `0x6dfc50` | `0x6b329c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b32a7` | Yes | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6b32c9` | No | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x6b32e0` | No | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x6b32e7` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6b344e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6b3679` | No | No |  |
| `FUN_006a9680` | `—` | `0x6a9680` | `0x6b36cf` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ced23` | FUN_006ced20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x871148` | — | — | DATA | No | Yes |
| `0x6c7059` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c82b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9313` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce005` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
