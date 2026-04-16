# Function: `FUN_0043b0f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43b0f0` |
| **Signature** | `undefined FUN_0043b0f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 198 | **Edges:** 311

```mermaid
flowchart TD
    BB0["Block 0\n0x43b0f0\n0x43b126"]
    BB1["Block 1\n0x43b128\n0x43b13f"]
    BB2["Block 2\n0x43b144\n0x43b157"]
    BB3["Block 3\n0x43c0ce\n0x43c0e1"]
    BB4["Block 4\n0x43c0e3\n0x43c0e9"]
    BB5["Block 5\n0x43c0f1\n0x43c108"]
    BB6["Block 6\n0x43c086\n0x43c08e"]
    BB7["Block 7\n0x43c094\n0x43c0a7"]
    BB8["Block 8\n0x43c0f1\n0x43c108"]
    BB9["Block 9\n0x43c0a9\n0x43c0b0"]
    BB10["Block 10\n0x43c0f1\n0x43c108"]
    BB11["Block 11\n0x43c074\n0x43c108"]
    BB12["Block 12\n0x43ba38\n0x43ba3e"]
    BB13["Block 13\n0x43ba40\n0x43ba58"]
    BB14["Block 14\n0x43ba5e\n0x43ba6e"]
    BB15["Block 15\n0x43ba73\n0x43ba86"]
    BB16["Block 16\n0x43ba8c\n0x43baaf"]
    BB17["Block 17\n0x43bab1\n0x43babc"]
    BB18["Block 18\n0x43bac1\n0x43bad4"]
    BB19["Block 19\n0x43c0f1\n0x43c108"]
    BB20["Block 20\n0x43bada\n0x43baf5"]
    BB21["Block 21\n0x43c0f1\n0x43c108"]
    BB22["Block 22\n0x43bafb\n0x43c108"]
    BB23["Block 23\n0x43bb16\n0x43bb28"]
    BB24["Block 24\n0x43be66\n0x43be78"]
    BB25["Block 25\n0x43c0f1\n0x43c108"]
    BB26["Block 26\n0x43be7e\n0x43be84"]
    BB27["Block 27\n0x43bf1b\n0x43bf3e"]
    BB28["Block 28\n0x43bf47\n0x43bf47"]
    BB29["Block 29\n0x43bf40\n0x43bf45"]
    BB30["Block 30\n0x43bf4c\n0x43bf5f"]
    BB31["Block 31\n0x43bf65\n0x43bf73"]
    BB32["Block 32\n0x43bf79\n0x43bf94"]
    BB33["Block 33\n0x43bfa1\n0x43bfa1"]
    BB34["Block 34\n0x43bf96\n0x43bf9f"]
    BB35["Block 35\n0x43bfa3\n0x43bfc8"]
    BB36["Block 36\n0x43bfdf\n0x43bfdf"]
    BB37["Block 37\n0x43bfca\n0x43bfdd"]
    BB38["Block 38\n0x43bfe1\n0x43c00b"]
    BB39["Block 39\n0x43c01c\n0x43c01c"]
    BB40["Block 40\n0x43c00d\n0x43c01a"]
    BB41["Block 41\n0x43c01e\n0x43c108"]
    BB42["Block 42\n0x43c074\n0x43c108"]
    BB43["Block 43\n0x43c074\n0x43c108"]
    BB44["Block 44\n0x43be8a\n0x43be92"]
    BB45["Block 45\n0x43bf00\n0x43bf16"]
    BB46["Block 46\n0x43be94\n0x43be95"]
    BB47["Block 47\n0x43be97\n0x43beba"]
    BB48["Block 48\n0x43bec3\n0x43bec3"]
    BB49["Block 49\n0x43bebc\n0x43bec1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB9 -->|"branch true"| BB43
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch true"| BB20
    BB20 -->|"branch true"| BB22
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB44
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB43
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB43
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 148 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43b0f0 | 0x43b126 | 0 | 2 |
| 1 | 0x43b128 | 0x43b13f | 1 | 1 |
| 2 | 0x43b144 | 0x43b157 | 2 | 5 |
| 3 | 0x43c0ce | 0x43c0e1 | 1 | 2 |
| 4 | 0x43c0e3 | 0x43c0e9 | 1 | 2 |
| 5 | 0x43c0f1 | 0x43c108 | 1 | 0 |
| 6 | 0x43c086 | 0x43c08e | 1 | 2 |
| 7 | 0x43c094 | 0x43c0a7 | 1 | 2 |
| 8 | 0x43c0f1 | 0x43c108 | 1 | 0 |
| 9 | 0x43c0a9 | 0x43c0b0 | 1 | 2 |
| 10 | 0x43c0f1 | 0x43c108 | 1 | 0 |
| 11 | 0x43c074 | 0x43c108 | 1 | 0 |
| 12 | 0x43ba38 | 0x43ba3e | 1 | 2 |
| 13 | 0x43ba40 | 0x43ba58 | 2 | 2 |
| 14 | 0x43ba5e | 0x43ba6e | 1 | 1 |
| 15 | 0x43ba73 | 0x43ba86 | 1 | 2 |
| 16 | 0x43ba8c | 0x43baaf | 1 | 2 |
| 17 | 0x43bab1 | 0x43babc | 1 | 1 |
| 18 | 0x43bac1 | 0x43bad4 | 2 | 2 |
| 19 | 0x43c0f1 | 0x43c108 | 1 | 0 |
| 20 | 0x43bada | 0x43baf5 | 1 | 2 |
| 21 | 0x43c0f1 | 0x43c108 | 1 | 0 |
| 22 | 0x43bafb | 0x43c108 | 1 | 0 |
| 23 | 0x43bb16 | 0x43bb28 | 1 | 2 |
| 24 | 0x43be66 | 0x43be78 | 1 | 2 |
| 25 | 0x43c0f1 | 0x43c108 | 1 | 0 |
| 26 | 0x43be7e | 0x43be84 | 1 | 2 |
| 27 | 0x43bf1b | 0x43bf3e | 1 | 2 |
| 28 | 0x43bf47 | 0x43bf47 | 1 | 1 |
| 29 | 0x43bf40 | 0x43bf45 | 1 | 1 |
| 30 | 0x43bf4c | 0x43bf5f | 2 | 2 |
| 31 | 0x43bf65 | 0x43bf73 | 1 | 2 |
| 32 | 0x43bf79 | 0x43bf94 | 1 | 2 |
| 33 | 0x43bfa1 | 0x43bfa1 | 1 | 1 |
| 34 | 0x43bf96 | 0x43bf9f | 1 | 1 |
| 35 | 0x43bfa3 | 0x43bfc8 | 2 | 2 |
| 36 | 0x43bfdf | 0x43bfdf | 1 | 1 |
| 37 | 0x43bfca | 0x43bfdd | 1 | 1 |
| 38 | 0x43bfe1 | 0x43c00b | 2 | 2 |
| 39 | 0x43c01c | 0x43c01c | 1 | 1 |
| 40 | 0x43c00d | 0x43c01a | 1 | 1 |
| 41 | 0x43c01e | 0x43c108 | 2 | 0 |
| 42 | 0x43c074 | 0x43c108 | 1 | 0 |
| 43 | 0x43c074 | 0x43c108 | 1 | 0 |
| 44 | 0x43be8a | 0x43be92 | 1 | 2 |
| 45 | 0x43bf00 | 0x43bf16 | 1 | 1 |
| 46 | 0x43be94 | 0x43be95 | 1 | 2 |
| 47 | 0x43be97 | 0x43beba | 1 | 2 |
| 48 | 0x43bec3 | 0x43bec3 | 1 | 1 |
| 49 | 0x43bebc | 0x43bec1 | 1 | 1 |
| 50 | 0x43bec8 | 0x43c108 | 2 | 0 |
| 51 | 0x43bee8 | 0x43befb | 1 | 1 |
| 52 | 0x43bb2e | 0x43bb34 | 1 | 2 |
| 53 | 0x43be19 | 0x43be3a | 1 | 2 |
| 54 | 0x43be43 | 0x43be43 | 1 | 1 |
| 55 | 0x43be3c | 0x43be41 | 1 | 1 |
| 56 | 0x43bb3a | 0x43bb48 | 1 | 11 |
| 57 | 0x43bcf8 | 0x43bd19 | 1 | 2 |
| 58 | 0x43bd1f | 0x43bd3a | 1 | 2 |
| 59 | 0x43bd47 | 0x43bd47 | 1 | 1 |
| 60 | 0x43bd3c | 0x43bd45 | 1 | 1 |
| 61 | 0x43bd49 | 0x43bd6e | 2 | 2 |
| 62 | 0x43bd85 | 0x43bd85 | 1 | 1 |
| 63 | 0x43bd70 | 0x43bd83 | 1 | 1 |
| 64 | 0x43bd87 | 0x43bdb1 | 2 | 2 |
| 65 | 0x43bdc2 | 0x43bdc2 | 1 | 1 |
| 66 | 0x43bdb3 | 0x43bdc0 | 1 | 1 |
| 67 | 0x43bdc4 | 0x43bdfb | 2 | 1 |
| 68 | 0x43bbef | 0x43bc13 | 1 | 2 |
| 69 | 0x43bc19 | 0x43bc30 | 1 | 2 |
| 70 | 0x43bc3d | 0x43bc3d | 1 | 1 |
| 71 | 0x43bc32 | 0x43bc3b | 1 | 1 |
| 72 | 0x43bc3f | 0x43bc64 | 2 | 2 |
| 73 | 0x43bc7b | 0x43bc7b | 1 | 1 |
| 74 | 0x43bc66 | 0x43bc79 | 1 | 1 |
| 75 | 0x43bc7d | 0x43bca7 | 2 | 2 |
| 76 | 0x43bcb8 | 0x43bcb8 | 1 | 1 |
| 77 | 0x43bca9 | 0x43bcb6 | 1 | 1 |
| 78 | 0x43bcba | 0x43bcf3 | 2 | 1 |
| 79 | 0x43bdfc | 0x43be14 | 2 | 1 |
| 80 | 0x43c0eb | 0x43c108 | 7 | 0 |
| 81 | 0x43bbdb | 0x43bbea | 1 | 1 |
| 82 | 0x43bbc7 | 0x43bbd6 | 1 | 1 |
| 83 | 0x43bbb3 | 0x43bbc2 | 1 | 1 |
| 84 | 0x43bb9f | 0x43bbae | 1 | 1 |
| 85 | 0x43bb8b | 0x43bb9a | 1 | 1 |
| 86 | 0x43bb77 | 0x43bb86 | 1 | 1 |
| 87 | 0x43bb63 | 0x43bb72 | 1 | 1 |
| 88 | 0x43bb4f | 0x43bb5e | 1 | 1 |
| 89 | 0x43be48 | 0x43be4a | 10 | 1 |
| 90 | 0x43be4f | 0x43be61 | 2 | 1 |
| 91 | 0x43b15e | 0x43b170 | 1 | 2 |
| 92 | 0x43b176 | 0x43b183 | 1 | 2 |
| 93 | 0x43b189 | 0x43b19c | 1 | 2 |
| 94 | 0x43b1a2 | 0x43b1a9 | 1 | 2 |
| 95 | 0x43b1af | 0x43b1ba | 1 | 2 |
| 96 | 0x43b1c0 | 0x43b1d0 | 1 | 1 |
| 97 | 0x43b1d4 | 0x43b1e4 | 2 | 2 |
| 98 | 0x43b1e6 | 0x43b1e8 | 1 | 1 |
| 99 | 0x43b1ee | 0x43b1fc | 2 | 2 |
| 100 | 0x43b202 | 0x43b209 | 1 | 2 |
| 101 | 0x43b20f | 0x43b21a | 1 | 2 |
| 102 | 0x43b220 | 0x43b22a | 1 | 2 |
| 103 | 0x43b230 | 0x43b239 | 1 | 2 |
| 104 | 0x43b23f | 0x43b247 | 1 | 2 |
| 105 | 0x43b249 | 0x43b249 | 1 | 1 |
| 106 | 0x43b24c | 0x43b251 | 2 | 2 |
| 107 | 0x43b258 | 0x43b258 | 1 | 1 |
| 108 | 0x43b253 | 0x43b256 | 1 | 1 |
| 109 | 0x43b25b | 0x43b291 | 2 | 2 |
| 110 | 0x43b297 | 0x43b29f | 1 | 2 |
| 111 | 0x43b2a1 | 0x43b2a1 | 1 | 1 |
| 112 | 0x43b2a4 | 0x43b2a9 | 2 | 2 |
| 113 | 0x43b2b0 | 0x43b2b0 | 1 | 1 |
| 114 | 0x43b2ab | 0x43b2ae | 1 | 1 |
| 115 | 0x43b2b3 | 0x43b2e6 | 2 | 2 |
| 116 | 0x43b2ec | 0x43b2f4 | 1 | 2 |
| 117 | 0x43b2f6 | 0x43b2f6 | 1 | 1 |
| 118 | 0x43b2f9 | 0x43b326 | 2 | 2 |
| 119 | 0x43b32c | 0x43b335 | 1 | 2 |
| 120 | 0x43b337 | 0x43b33a | 1 | 2 |
| 121 | 0x43b33c | 0x43b33f | 1 | 2 |
| 122 | 0x43b346 | 0x43b348 | 2 | 1 |
| 123 | 0x43b341 | 0x43b344 | 2 | 1 |
| 124 | 0x43b34a | 0x43b365 | 2 | 2 |
| 125 | 0x43b36b | 0x43b379 | 1 | 11 |
| 126 | 0x43b941 | 0x43b94c | 1 | 2 |
| 127 | 0x43b97e | 0x43b988 | 1 | 1 |
| 128 | 0x43b923 | 0x43b92e | 1 | 2 |
| 129 | 0x43b930 | 0x43b93f | 1 | 1 |
| 130 | 0x43b98d | 0x43b994 | 2 | 1 |
| 131 | 0x43b890 | 0x43b8a1 | 1 | 2 |
| 132 | 0x43b8e8 | 0x43b8f9 | 1 | 2 |
| 133 | 0x43b8fb | 0x43b906 | 1 | 2 |
| 134 | 0x43b908 | 0x43b921 | 1 | 1 |
| 135 | 0x43b8a3 | 0x43b8aa | 1 | 2 |
| 136 | 0x43b8b0 | 0x43b8b2 | 1 | 2 |
| 137 | 0x43b8b8 | 0x43b8c3 | 1 | 2 |
| 138 | 0x43b8c9 | 0x43b8e3 | 1 | 1 |
| 139 | 0x43b7f1 | 0x43b80b | 1 | 2 |
| 140 | 0x43b811 | 0x43b824 | 1 | 2 |
| 141 | 0x43b856 | 0x43b85b | 1 | 2 |
| 142 | 0x43b861 | 0x43b86c | 1 | 2 |
| 143 | 0x43b872 | 0x43b88b | 1 | 1 |
| 144 | 0x43b826 | 0x43b831 | 1 | 2 |
| 145 | 0x43b837 | 0x43b851 | 1 | 1 |
| 146 | 0x43b758 | 0x43b785 | 1 | 2 |
| 147 | 0x43b7b7 | 0x43b7bc | 1 | 2 |
| 148 | 0x43b7c2 | 0x43b7cd | 1 | 2 |
| 149 | 0x43b7d3 | 0x43b7ec | 1 | 1 |
| 150 | 0x43b787 | 0x43b792 | 1 | 2 |
| 151 | 0x43b798 | 0x43b7b2 | 1 | 1 |
| 152 | 0x43b6be | 0x43b6ec | 1 | 2 |
| 153 | 0x43b71e | 0x43b723 | 1 | 2 |
| 154 | 0x43b729 | 0x43b734 | 1 | 2 |
| 155 | 0x43b73a | 0x43b753 | 1 | 1 |
| 156 | 0x43b6ee | 0x43b6f9 | 1 | 2 |
| 157 | 0x43b6ff | 0x43b719 | 1 | 1 |
| 158 | 0x43b5e9 | 0x43b63d | 1 | 2 |
| 159 | 0x43b63f | 0x43b644 | 1 | 2 |
| 160 | 0x43b676 | 0x43b67e | 2 | 2 |
| 161 | 0x43b684 | 0x43b689 | 1 | 2 |
| 162 | 0x43b68f | 0x43b69a | 1 | 2 |
| 163 | 0x43b6a0 | 0x43b6b9 | 1 | 1 |
| 164 | 0x43b646 | 0x43b651 | 1 | 2 |
| 165 | 0x43b657 | 0x43b671 | 1 | 1 |
| 166 | 0x43b516 | 0x43b559 | 1 | 2 |
| 167 | 0x43b55f | 0x43b565 | 1 | 2 |
| 168 | 0x43b597 | 0x43b59d | 1 | 2 |
| 169 | 0x43b59f | 0x43b5b4 | 1 | 2 |
| 170 | 0x43b5ba | 0x43b5c5 | 2 | 2 |
| 171 | 0x43b5cb | 0x43b5e4 | 1 | 1 |
| 172 | 0x43b567 | 0x43b572 | 1 | 2 |
| 173 | 0x43b578 | 0x43b592 | 1 | 1 |
| 174 | 0x43b47c | 0x43b4aa | 1 | 2 |
| 175 | 0x43b4dc | 0x43b4e1 | 1 | 2 |
| 176 | 0x43b4e7 | 0x43b4f2 | 1 | 2 |
| 177 | 0x43b4f8 | 0x43b511 | 1 | 1 |
| 178 | 0x43b4ac | 0x43b4b7 | 1 | 2 |
| 179 | 0x43b4bd | 0x43b4d7 | 1 | 1 |
| 180 | 0x43b380 | 0x43b388 | 1 | 2 |
| 181 | 0x43b38e | 0x43b396 | 1 | 2 |
| 182 | 0x43b398 | 0x43b398 | 1 | 1 |
| 183 | 0x43b39b | 0x43b3a0 | 2 | 2 |
| 184 | 0x43b3a7 | 0x43b3a7 | 1 | 1 |
| 185 | 0x43b3a2 | 0x43b3a5 | 1 | 1 |
| 186 | 0x43b3aa | 0x43b3d9 | 2 | 2 |
| 187 | 0x43b3df | 0x43b3ff | 1 | 3 |
| 188 | 0x43b406 | 0x43b417 | 1 | 2 |
| 189 | 0x43b41d | 0x43b428 | 1 | 2 |
| 190 | 0x43b42e | 0x43b448 | 1 | 1 |
| 191 | 0x43b44d | 0x43b458 | 1 | 2 |
| 192 | 0x43b45e | 0x43b477 | 1 | 1 |
| 193 | 0x43b99b | 0x43b99b | 17 | 0 |
| 194 | 0x43b94e | 0x43b95b | 35 | 2 |
| 195 | 0x43ba21 | 0x43c108 | 1 | 0 |
| 196 | 0x43b967 | 0x43b973 | 10 | 2 |
| 197 | 0x43c0f1 | 0x43c108 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_90` | local | 67 |
| `cVar1` | local | 34 |
| `fVar10` | local | 4 |
| `iStack_98` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 47 |
| `iVar4` | local | 1 |
| `iVar5` | local | 8 |
| `iVar6` | local | 3 |
| `pfVar7` | local | 1 |
| `puStack_8` | local | 162 |
| `pvStack_c` | local | 164 |
| `uStack_4` | local | 176 |
| `uVar11` | local | 37 |
| `uVar8` | local | 1 |
| `uVar9` | local | 23 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x41be60, 8) |
| call_arg | callee: (ram, 0x43aac0, 8) |
| call_arg | callee: (ram, 0x43aba0, 8) |
| call_arg | callee: (ram, 0x4082a0, 8) |
| call_arg | callee: (ram, 0x43aba0, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4e38c0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x4e38c0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0043b0f0["FUN_0043b0f0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0043b0f0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043b0f0 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0043b0f0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0043b0f0 -->|"call"| FUN_0056e0d0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0043b0f0 -->|"call"| FUN_00571b70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0043b0f0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043b0f0 -->|"call"| FUN_0056e210_callee
    thunk_FUN_0156d300_callee["thunk_FUN_0156d300"]
    FUN_0043b0f0 -->|"call"| thunk_FUN_0156d300_callee
    thunk_FUN_01570080_callee["thunk_FUN_01570080"]
    FUN_0043b0f0 -->|"call"| thunk_FUN_01570080_callee
    thunk_FUN_0156cae0_callee["thunk_FUN_0156cae0"]
    FUN_0043b0f0 -->|"call"| thunk_FUN_0156cae0_callee
    thunk_FUN_01566860_callee["thunk_FUN_01566860"]
    FUN_0043b0f0 -->|"call"| thunk_FUN_01566860_callee
    thunk_FUN_0156cae0_callee["thunk_FUN_0156cae0"]
    FUN_0043b0f0 -->|"call"| thunk_FUN_0156cae0_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_0043b0f0 -->|"call"| FUN_00534540_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0043b0f0 -->|"call"| FUN_0040fe60_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_0043b0f0 -->|"call"| FUN_0041ccb0_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_0043b0f0 -->|"call"| FUN_0040fdb0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0043b0f0 -->|"call"| FUN_0040fe60_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_0043b0f0 -->|"call"| FUN_0041ccb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43b110` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x43b11c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x43b12b` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x43b13f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x43b179` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43b18b` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x43b195` | No | Yes | FUN_0156d300 |
| `thunk_FUN_01570080` | `—` | `0x43aac0` | `0x43b1a2` | No | Yes | FUN_01570080 |
| `thunk_FUN_0156cae0` | `—` | `0x43aba0` | `0x43b1b3` | No | Yes | FUN_0156cae0 |
| `thunk_FUN_01566860` | `—` | `0x4082a0` | `0x43b1f3` | No | Yes | FUN_01566860 |
| `thunk_FUN_0156cae0` | `—` | `0x43aba0` | `0x43b213` | No | Yes | FUN_0156cae0 |
| `FUN_00534540` | `—` | `0x534540` | `0x43b232` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x43b265` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x43b278` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x43b27e` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x43b2ba` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x43b2cd` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x43b2d3` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x43b300` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x43b30c` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x43b316` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x43b34a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x43b360` | Yes | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x43b3b1` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b41e` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b443` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b44e` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b472` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x43b47e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x43b4a0` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b4ad` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b4d2` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b4e8` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b50c` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x43b518` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x43b537` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43b540` | No | No |  |
| `FUN_005a7970` | `—` | `0x5a7970` | `0x43b552` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b568` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b58d` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x43b5a1` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b5bb` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b5df` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x43b5eb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x43b608` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x43b611` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x43b632` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b647` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b66c` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b690` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b6b4` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x43b6c0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x43b6e2` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b6ef` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b714` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b72a` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b74e` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x43b75a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x43b77b` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b788` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b7ad` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b7c3` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b7e7` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43b7f3` | No | No |  |
| `FUN_005a79d0` | `—` | `0x5a79d0` | `0x43b804` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x43b817` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b827` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b84c` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b862` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b886` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b8b9` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b8de` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b8fc` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b91c` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b924` | No | No |  |
| `FUN_004e38c0` | `—` | `0x4e38c0` | `0x43b942` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x43b94e` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43b98f` | No | No |  |
| `FUN_00401a1d` | `—` | `0x401a1d` | `0x43b99b` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43ba2e` | No | No |  |
| `FUN_004e3960` | `—` | `0x4e3960` | `0x43ba46` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x43ba51` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x43ba69` | No | No |  |
| `FUN_004e3960` | `—` | `0x4e3960` | `0x43ba92` | No | No |  |
| `FUN_005eff70` | `—` | `0x5eff70` | `0x43ba9d` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x43baa8` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x43babc` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x43bacd` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x43baea` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43bb0c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x43bb17` | No | No |  |
| `FUN_005411d0` | `—` | `0x5411d0` | `0x43bb21` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43bc00` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x43bc08` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x43bc1b` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x43bc34` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x43bc4b` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x43bc74` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x43bc87` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x43bc8e` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x43bcb1` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x43bcc4` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x43bcd1` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43bd06` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x43bd0e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x43bd21` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x43bd3e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x43bd55` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x43bd7e` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x43bd91` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x43bd98` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x43bdbb` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x43bdce` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x43bddb` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x43bdff` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x43be0f` | No | No |  |
| `thunk_FUN_015697d0` | `—` | `0x43a6a0` | `0x43be26` | No | Yes | FUN_015697d0 |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43be4a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x43be67` | No | No |  |
| `FUN_00541200` | `—` | `0x541200` | `0x43be71` | No | No |  |
| `thunk_FUN_015697d0` | `—` | `0x43a6a0` | `0x43bea4` | No | Yes | FUN_015697d0 |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43bec8` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43bef6` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43bf11` | No | No |  |
| `thunk_FUN_015697d0` | `—` | `0x43a6a0` | `0x43bf28` | No | Yes | FUN_015697d0 |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43bf4c` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x43bf68` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x43bf7b` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x43bf98` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x43bfaf` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x43bfd8` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x43bfeb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x43bff2` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x43c015` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x43c028` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x43c035` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x43c05a` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x43c06a` | No | No |  |
| `FUN_005eff50` | `—` | `0x5eff50` | `0x43c0a9` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x43c0c7` | No | No |  |
| `thunk_FUN_01566f50` | `—` | `0x43ab10` | `0x43c0eb` | No | Yes | FUN_01566f50 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c12c` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0043b0f0 | — | READ | Yes | Yes |
