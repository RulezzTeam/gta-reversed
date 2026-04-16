# Function: `FUN_0044aa50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44aa50` |
| **Signature** | `undefined FUN_0044aa50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 412 | **Edges:** 592

```mermaid
flowchart TD
    BB0["Block 0\n0x44aa50\n0x44aa63"]
    BB1["Block 1\n0x44aa69\n0x44aa6d"]
    BB2["Block 2\n0x44aa73\n0x44aa7f"]
    BB3["Block 3\n0x44aa85\n0x44aa89"]
    BB4["Block 4\n0x44aa8f\n0x44aab5"]
    BB5["Block 5\n0x44aab7\n0x44aac9"]
    BB6["Block 6\n0x44aacb\n0x44aae1"]
    BB7["Block 7\n0x44aae3\n0x44aaf0"]
    BB8["Block 8\n0x44aaf3\n0x44ab02"]
    BB9["Block 9\n0x44ab04\n0x44ab09"]
    BB10["Block 10\n0x44ab0f\n0x44ab11"]
    BB11["Block 11\n0x44ab17\n0x44ab22"]
    BB12["Block 12\n0x44ab24\n0x44ab24"]
    BB13["Block 13\n0x44ab2a\n0x44ab30"]
    BB14["Block 14\n0x44ab36\n0x44ab3b"]
    BB15["Block 15\n0x44ab42\n0x44ab42"]
    BB16["Block 16\n0x44ab3d\n0x44ab40"]
    BB17["Block 17\n0x44ab45\n0x44ab6b"]
    BB18["Block 18\n0x44ab6d\n0x44ab7f"]
    BB19["Block 19\n0x44ab81\n0x44ab93"]
    BB20["Block 20\n0x44ab95\n0x44aba7"]
    BB21["Block 21\n0x44aba9\n0x44abb0"]
    BB22["Block 22\n0x44abb6\n0x44abbc"]
    BB23["Block 23\n0x44abbe\n0x44abc3"]
    BB24["Block 24\n0x44c7c4\n0x44c7ce"]
    BB25["Block 25\n0x44abc9\n0x44abcc"]
    BB26["Block 26\n0x44abce\n0x44abd4"]
    BB27["Block 27\n0x44abd6\n0x44abe4"]
    BB28["Block 28\n0x44abe6\n0x44abe9"]
    BB29["Block 29\n0x44abeb\n0x44abee"]
    BB30["Block 30\n0x44abf0\n0x44abf0"]
    BB31["Block 31\n0x44abf3\n0x44abf3"]
    BB32["Block 32\n0x44abf6\n0x44ac0f"]
    BB33["Block 33\n0x44c70a\n0x44c70f"]
    BB34["Block 34\n0x44c71d\n0x44c7b2"]
    BB35["Block 35\n0x44c7c4\n0x44c7ce"]
    BB36["Block 36\n0x44c7b4\n0x44c7be"]
    BB37["Block 37\n0x44c7c4\n0x44c7ce"]
    BB38["Block 38\n0x44c711\n0x44c712"]
    BB39["Block 39\n0x44c564\n0x44c571"]
    BB40["Block 40\n0x44c67b\n0x44c688"]
    BB41["Block 41\n0x44c68a\n0x44c692"]
    BB42["Block 42\n0x44c578\n0x44c60d"]
    BB43["Block 43\n0x44c7c4\n0x44c7ce"]
    BB44["Block 44\n0x44c613\n0x44c61a"]
    BB45["Block 45\n0x44c7c4\n0x44c7ce"]
    BB46["Block 46\n0x44c620\n0x44c635"]
    BB47["Block 47\n0x44c637\n0x44c64c"]
    BB48["Block 48\n0x44c7c4\n0x44c7ce"]
    BB49["Block 49\n0x44c652\n0x44c655"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"switch case"| BB39
    BB32 -->|"switch case"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB38 -->|"branch true"| BB40
    BB39 -->|"switch case"| BB42
    BB39 -->|"switch case"| BB40
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    MORE["... 362 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44aa50 | 0x44aa63 | 0 | 2 |
| 1 | 0x44aa69 | 0x44aa6d | 1 | 2 |
| 2 | 0x44aa73 | 0x44aa7f | 1 | 2 |
| 3 | 0x44aa85 | 0x44aa89 | 1 | 2 |
| 4 | 0x44aa8f | 0x44aab5 | 1 | 2 |
| 5 | 0x44aab7 | 0x44aac9 | 1 | 2 |
| 6 | 0x44aacb | 0x44aae1 | 1 | 2 |
| 7 | 0x44aae3 | 0x44aaf0 | 1 | 1 |
| 8 | 0x44aaf3 | 0x44ab02 | 4 | 2 |
| 9 | 0x44ab04 | 0x44ab09 | 1 | 1 |
| 10 | 0x44ab0f | 0x44ab11 | 2 | 2 |
| 11 | 0x44ab17 | 0x44ab22 | 1 | 2 |
| 12 | 0x44ab24 | 0x44ab24 | 1 | 1 |
| 13 | 0x44ab2a | 0x44ab30 | 2 | 2 |
| 14 | 0x44ab36 | 0x44ab3b | 1 | 2 |
| 15 | 0x44ab42 | 0x44ab42 | 1 | 1 |
| 16 | 0x44ab3d | 0x44ab40 | 1 | 1 |
| 17 | 0x44ab45 | 0x44ab6b | 2 | 2 |
| 18 | 0x44ab6d | 0x44ab7f | 1 | 2 |
| 19 | 0x44ab81 | 0x44ab93 | 1 | 2 |
| 20 | 0x44ab95 | 0x44aba7 | 1 | 2 |
| 21 | 0x44aba9 | 0x44abb0 | 1 | 1 |
| 22 | 0x44abb6 | 0x44abbc | 11 | 2 |
| 23 | 0x44abbe | 0x44abc3 | 1 | 2 |
| 24 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 25 | 0x44abc9 | 0x44abcc | 2 | 2 |
| 26 | 0x44abce | 0x44abd4 | 1 | 2 |
| 27 | 0x44abd6 | 0x44abe4 | 1 | 2 |
| 28 | 0x44abe6 | 0x44abe9 | 2 | 2 |
| 29 | 0x44abeb | 0x44abee | 2 | 1 |
| 30 | 0x44abf0 | 0x44abf0 | 1 | 1 |
| 31 | 0x44abf3 | 0x44abf3 | 2 | 1 |
| 32 | 0x44abf6 | 0x44ac0f | 2 | 14 |
| 33 | 0x44c70a | 0x44c70f | 1 | 2 |
| 34 | 0x44c71d | 0x44c7b2 | 1 | 2 |
| 35 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 36 | 0x44c7b4 | 0x44c7be | 1 | 2 |
| 37 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 38 | 0x44c711 | 0x44c712 | 1 | 2 |
| 39 | 0x44c564 | 0x44c571 | 1 | 5 |
| 40 | 0x44c67b | 0x44c688 | 2 | 2 |
| 41 | 0x44c68a | 0x44c692 | 1 | 1 |
| 42 | 0x44c578 | 0x44c60d | 1 | 2 |
| 43 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 44 | 0x44c613 | 0x44c61a | 1 | 2 |
| 45 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 46 | 0x44c620 | 0x44c635 | 1 | 2 |
| 47 | 0x44c637 | 0x44c64c | 1 | 2 |
| 48 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 49 | 0x44c652 | 0x44c655 | 2 | 1 |
| 50 | 0x44c6bd | 0x44c6d2 | 1 | 1 |
| 51 | 0x44c395 | 0x44c39a | 1 | 2 |
| 52 | 0x44c477 | 0x44c4d1 | 1 | 2 |
| 53 | 0x44c4d3 | 0x44c4f0 | 1 | 2 |
| 54 | 0x44c4f2 | 0x44c4f2 | 1 | 1 |
| 55 | 0x44c4f4 | 0x44c503 | 3 | 2 |
| 56 | 0x44c509 | 0x44c50b | 1 | 2 |
| 57 | 0x44c511 | 0x44c54d | 1 | 2 |
| 58 | 0x44c553 | 0x44c561 | 1 | 0 |
| 59 | 0x44c3a0 | 0x44c3a8 | 1 | 2 |
| 60 | 0x44c3ae | 0x44c405 | 1 | 2 |
| 61 | 0x44c407 | 0x44c424 | 1 | 2 |
| 62 | 0x44c426 | 0x44c426 | 1 | 1 |
| 63 | 0x44c428 | 0x44c437 | 3 | 2 |
| 64 | 0x44c439 | 0x44c43b | 1 | 2 |
| 65 | 0x44c43d | 0x44c441 | 1 | 2 |
| 66 | 0x44c447 | 0x44c474 | 3 | 0 |
| 67 | 0x44c2f3 | 0x44c2f8 | 1 | 2 |
| 68 | 0x44c331 | 0x44c336 | 1 | 2 |
| 69 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 70 | 0x44c33c | 0x44c347 | 1 | 2 |
| 71 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 72 | 0x44c34d | 0x44c356 | 1 | 2 |
| 73 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 74 | 0x44c35c | 0x44c366 | 1 | 2 |
| 75 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 76 | 0x44c36c | 0x44c392 | 1 | 0 |
| 77 | 0x44c2fa | 0x44c2fb | 1 | 2 |
| 78 | 0x44c301 | 0x44c30a | 1 | 2 |
| 79 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 80 | 0x44c310 | 0x44c32e | 1 | 0 |
| 81 | 0x44c1ff | 0x44c20c | 1 | 5 |
| 82 | 0x44c2e3 | 0x44c2e8 | 1 | 2 |
| 83 | 0x44c695 | 0x44c698 | 2 | 1 |
| 84 | 0x44c213 | 0x44c2a8 | 1 | 2 |
| 85 | 0x44c2ae | 0x44c2b3 | 1 | 2 |
| 86 | 0x44c2b9 | 0x44c2c4 | 1 | 2 |
| 87 | 0x44c2ca | 0x44c2e0 | 1 | 0 |
| 88 | 0x44bcaa | 0x44bcb1 | 1 | 2 |
| 89 | 0x44c69d | 0x44c6a6 | 4 | 2 |
| 90 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 91 | 0x44bcde | 0x44bceb | 1 | 5 |
| 92 | 0x44bdf1 | 0x44be02 | 1 | 2 |
| 93 | 0x44be08 | 0x44be16 | 1 | 2 |
| 94 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 95 | 0x44be1c | 0x44be25 | 1 | 2 |
| 96 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 97 | 0x44be2b | 0x44be53 | 1 | 0 |
| 98 | 0x44bcf2 | 0x44bd32 | 1 | 2 |
| 99 | 0x44bd34 | 0x44bd43 | 1 | 2 |
| 100 | 0x44bd45 | 0x44bd52 | 1 | 2 |
| 101 | 0x44bd54 | 0x44bd68 | 1 | 2 |
| 102 | 0x44bd6a | 0x44bd73 | 3 | 2 |
| 103 | 0x44bd79 | 0x44bd86 | 3 | 2 |
| 104 | 0x44bd88 | 0x44bdae | 1 | 2 |
| 105 | 0x44bdb0 | 0x44bdbe | 1 | 2 |
| 106 | 0x44c7c0 | 0x44c7ce | 3 | 0 |
| 107 | 0x44bdc4 | 0x44bdd3 | 3 | 2 |
| 108 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 109 | 0x44bdd9 | 0x44bdee | 1 | 0 |
| 110 | 0x44be56 | 0x44be73 | 1 | 2 |
| 111 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 112 | 0x44be79 | 0x44beb5 | 1 | 2 |
| 113 | 0x44beb7 | 0x44bec2 | 1 | 2 |
| 114 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 115 | 0x44bec8 | 0x44bed5 | 1 | 2 |
| 116 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 117 | 0x44bedb | 0x44beef | 1 | 2 |
| 118 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 119 | 0x44bef9 | 0x44bf06 | 2 | 2 |
| 120 | 0x44bf0c | 0x44bf13 | 1 | 2 |
| 121 | 0x44bf19 | 0x44bf31 | 1 | 2 |
| 122 | 0x44c1c3 | 0x44c1c8 | 3 | 2 |
| 123 | 0x44c1ca | 0x44c1e8 | 1 | 2 |
| 124 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 125 | 0x44c1ee | 0x44c1fc | 2 | 0 |
| 126 | 0x44bf37 | 0x44bf4e | 1 | 2 |
| 127 | 0x44bf54 | 0x44bf59 | 1 | 2 |
| 128 | 0x44bf64 | 0x44bf67 | 1 | 1 |
| 129 | 0x44bf5b | 0x44bf62 | 1 | 1 |
| 130 | 0x44bf6b | 0x44bf7c | 2 | 2 |
| 131 | 0x44bf87 | 0x44bf8a | 1 | 1 |
| 132 | 0x44bf7e | 0x44bf85 | 1 | 1 |
| 133 | 0x44bf8e | 0x44bf93 | 2 | 2 |
| 134 | 0x44bf9e | 0x44bfa1 | 1 | 1 |
| 135 | 0x44bf95 | 0x44bf9c | 1 | 1 |
| 136 | 0x44bfa5 | 0x44bfb9 | 2 | 2 |
| 137 | 0x44bfbb | 0x44bfbb | 1 | 1 |
| 138 | 0x44bfbe | 0x44bfc6 | 2 | 2 |
| 139 | 0x44bfc8 | 0x44bfc8 | 1 | 1 |
| 140 | 0x44bfcb | 0x44bfdf | 2 | 2 |
| 141 | 0x44bfe1 | 0x44bfe1 | 1 | 1 |
| 142 | 0x44bfe4 | 0x44bfe9 | 2 | 2 |
| 143 | 0x44bff0 | 0x44bff0 | 1 | 1 |
| 144 | 0x44bfeb | 0x44bfee | 1 | 1 |
| 145 | 0x44bff3 | 0x44c004 | 2 | 2 |
| 146 | 0x44c00b | 0x44c00b | 1 | 1 |
| 147 | 0x44c006 | 0x44c009 | 1 | 1 |
| 148 | 0x44c00e | 0x44c03f | 2 | 2 |
| 149 | 0x44c045 | 0x44c04b | 2 | 2 |
| 150 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 151 | 0x44c051 | 0x44c056 | 1 | 2 |
| 152 | 0x44c05d | 0x44c05d | 1 | 1 |
| 153 | 0x44c058 | 0x44c05b | 1 | 1 |
| 154 | 0x44c060 | 0x44c075 | 2 | 2 |
| 155 | 0x44c080 | 0x44c083 | 1 | 1 |
| 156 | 0x44c077 | 0x44c07e | 1 | 1 |
| 157 | 0x44c087 | 0x44c08c | 2 | 2 |
| 158 | 0x44c097 | 0x44c09a | 1 | 1 |
| 159 | 0x44c08e | 0x44c095 | 1 | 1 |
| 160 | 0x44c09e | 0x44c0b2 | 2 | 2 |
| 161 | 0x44c0b4 | 0x44c0b4 | 1 | 1 |
| 162 | 0x44c0b7 | 0x44c0bf | 2 | 2 |
| 163 | 0x44c0c1 | 0x44c0c1 | 1 | 1 |
| 164 | 0x44c0c4 | 0x44c0d8 | 2 | 2 |
| 165 | 0x44c0da | 0x44c0da | 1 | 1 |
| 166 | 0x44c0dd | 0x44c0e2 | 2 | 2 |
| 167 | 0x44c0e9 | 0x44c0e9 | 1 | 1 |
| 168 | 0x44c0e4 | 0x44c0e7 | 1 | 1 |
| 169 | 0x44c0ec | 0x44c0fd | 2 | 2 |
| 170 | 0x44c104 | 0x44c104 | 1 | 1 |
| 171 | 0x44c0ff | 0x44c102 | 1 | 1 |
| 172 | 0x44c107 | 0x44c138 | 2 | 2 |
| 173 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 174 | 0x44c13e | 0x44c150 | 2 | 2 |
| 175 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 176 | 0x44c156 | 0x44c16c | 1 | 2 |
| 177 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 178 | 0x44c172 | 0x44c188 | 1 | 2 |
| 179 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 180 | 0x44c18e | 0x44c1c0 | 1 | 0 |
| 181 | 0x44bca4 | 0x44bca8 | 1 | 1 |
| 182 | 0x44ba5c | 0x44ba69 | 1 | 6 |
| 183 | 0x44bc7b | 0x44bc7e | 1 | 2 |
| 184 | 0x44bc84 | 0x44bc8d | 1 | 2 |
| 185 | 0x44bc93 | 0x44bca1 | 1 | 0 |
| 186 | 0x44bb83 | 0x44bb88 | 1 | 2 |
| 187 | 0x44bb8a | 0x44bb8d | 1 | 1 |
| 188 | 0x44bb92 | 0x44bb9b | 2 | 2 |
| 189 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 190 | 0x44bba1 | 0x44bba5 | 1 | 2 |
| 191 | 0x44bbab | 0x44bbae | 1 | 2 |
| 192 | 0x44bbb0 | 0x44bbc6 | 1 | 1 |
| 193 | 0x44ba70 | 0x44bb05 | 1 | 2 |
| 194 | 0x44bb0b | 0x44bb0e | 1 | 2 |
| 195 | 0x44bb14 | 0x44bb24 | 1 | 2 |
| 196 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 197 | 0x44bb2a | 0x44bb33 | 1 | 2 |
| 198 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 199 | 0x44bb39 | 0x44bb42 | 1 | 2 |
| 200 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 201 | 0x44bb48 | 0x44bb80 | 1 | 0 |
| 202 | 0x44bbfb | 0x44bc0b | 1 | 2 |
| 203 | 0x44bc11 | 0x44bc13 | 1 | 2 |
| 204 | 0x44bc19 | 0x44bc2c | 1 | 2 |
| 205 | 0x44bc2e | 0x44bc2e | 1 | 1 |
| 206 | 0x44bc31 | 0x44bc41 | 2 | 2 |
| 207 | 0x44bc48 | 0x44bc48 | 1 | 1 |
| 208 | 0x44bc43 | 0x44bc46 | 1 | 1 |
| 209 | 0x44bc4b | 0x44bc64 | 2 | 2 |
| 210 | 0x44bc6a | 0x44bc78 | 1 | 0 |
| 211 | 0x44b9ff | 0x44ba04 | 1 | 2 |
| 212 | 0x44ba3c | 0x44ba45 | 1 | 2 |
| 213 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 214 | 0x44ba4b | 0x44ba59 | 1 | 0 |
| 215 | 0x44ba06 | 0x44ba07 | 1 | 2 |
| 216 | 0x44ba0d | 0x44ba16 | 1 | 2 |
| 217 | 0x44ba18 | 0x44ba18 | 1 | 1 |
| 218 | 0x44ba1c | 0x44ba25 | 2 | 2 |
| 219 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 220 | 0x44ba2b | 0x44ba39 | 1 | 0 |
| 221 | 0x44bcb7 | 0x44bcb7 | 4 | 1 |
| 222 | 0x44bcb8 | 0x44bcb8 | 2 | 2 |
| 223 | 0x44ac16 | 0x44ac36 | 1 | 2 |
| 224 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 225 | 0x44ac3c | 0x44ac49 | 1 | 6 |
| 226 | 0x44ae0c | 0x44ae19 | 1 | 2 |
| 227 | 0x44ae1b | 0x44ae29 | 1 | 1 |
| 228 | 0x44ae2e | 0x44ae37 | 2 | 2 |
| 229 | 0x44ae39 | 0x44ae7e | 1 | 1 |
| 230 | 0x44ae81 | 0x44ae8e | 2 | 2 |
| 231 | 0x44ae94 | 0x44aebb | 1 | 1 |
| 232 | 0x44ac50 | 0x44ac57 | 1 | 2 |
| 233 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 234 | 0x44ac5d | 0x44ac67 | 1 | 2 |
| 235 | 0x44ad50 | 0x44ad59 | 1 | 2 |
| 236 | 0x44ad7f | 0x44ad8c | 1 | 2 |
| 237 | 0x44ad8e | 0x44ada1 | 1 | 1 |
| 238 | 0x44ad5b | 0x44ad7d | 1 | 1 |
| 239 | 0x44ac6d | 0x44ac7f | 1 | 2 |
| 240 | 0x44ace4 | 0x44ad01 | 1 | 2 |
| 241 | 0x44ad0a | 0x44ad0a | 1 | 1 |
| 242 | 0x44ad03 | 0x44ad08 | 1 | 1 |
| 243 | 0x44ad0f | 0x44ad1d | 2 | 1 |
| 244 | 0x44ac81 | 0x44ac95 | 1 | 2 |
| 245 | 0x44ac97 | 0x44ac9e | 1 | 2 |
| 246 | 0x44aca0 | 0x44acbe | 1 | 1 |
| 247 | 0x44ad1f | 0x44ad28 | 2 | 1 |
| 248 | 0x44acc0 | 0x44ace2 | 2 | 1 |
| 249 | 0x44ad2d | 0x44ad4e | 2 | 1 |
| 250 | 0x44ada3 | 0x44adb0 | 4 | 2 |
| 251 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 252 | 0x44adb6 | 0x44adc9 | 1 | 2 |
| 253 | 0x44adcb | 0x44adcb | 1 | 1 |
| 254 | 0x44adce | 0x44adde | 2 | 2 |
| 255 | 0x44ade5 | 0x44ade5 | 1 | 1 |
| 256 | 0x44ade0 | 0x44ade3 | 1 | 1 |
| 257 | 0x44ade8 | 0x44ae01 | 2 | 2 |
| 258 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 259 | 0x44aec0 | 0x44aec7 | 1 | 2 |
| 260 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 261 | 0x44aecd | 0x44aed6 | 1 | 2 |
| 262 | 0x44aedc | 0x44aefd | 1 | 2 |
| 263 | 0x44aeff | 0x44af10 | 1 | 1 |
| 264 | 0x44af15 | 0x44af22 | 2 | 2 |
| 265 | 0x44af28 | 0x44af3b | 1 | 2 |
| 266 | 0x44af3d | 0x44af51 | 1 | 2 |
| 267 | 0x44af57 | 0x44af73 | 2 | 2 |
| 268 | 0x44af75 | 0x44af75 | 1 | 1 |
| 269 | 0x44af7a | 0x44afbf | 2 | 2 |
| 270 | 0x44afce | 0x44afd3 | 1 | 1 |
| 271 | 0x44afc1 | 0x44afcc | 1 | 1 |
| 272 | 0x44afd9 | 0x44b019 | 2 | 2 |
| 273 | 0x44b01f | 0x44b0d4 | 1 | 1 |
| 274 | 0x44b0d7 | 0x44b0ef | 2 | 2 |
| 275 | 0x44b0f5 | 0x44b0fe | 1 | 2 |
| 276 | 0x44b104 | 0x44b134 | 1 | 2 |
| 277 | 0x44b136 | 0x44b140 | 1 | 2 |
| 278 | 0x44b142 | 0x44b14c | 1 | 2 |
| 279 | 0x44b14e | 0x44b158 | 1 | 2 |
| 280 | 0x44b15a | 0x44b15a | 4 | 1 |
| 281 | 0x44b15c | 0x44b18b | 2 | 2 |
| 282 | 0x44b191 | 0x44b224 | 1 | 1 |
| 283 | 0x44b228 | 0x44b22d | 2 | 2 |
| 284 | 0x44b234 | 0x44b234 | 1 | 1 |
| 285 | 0x44b22f | 0x44b232 | 1 | 1 |
| 286 | 0x44b237 | 0x44b2ba | 2 | 2 |
| 287 | 0x44b2c0 | 0x44b2d8 | 4 | 1 |
| 288 | 0x44b2de | 0x44b2e3 | 3 | 2 |
| 289 | 0x44b2f8 | 0x44b2fe | 1 | 2 |
| 290 | 0x44b300 | 0x44b307 | 1 | 2 |
| 291 | 0x44b309 | 0x44b324 | 1 | 2 |
| 292 | 0x44b326 | 0x44b333 | 1 | 1 |
| 293 | 0x44b335 | 0x44b353 | 2 | 2 |
| 294 | 0x44b35c | 0x44b361 | 1 | 1 |
| 295 | 0x44b355 | 0x44b35a | 1 | 1 |
| 296 | 0x44b363 | 0x44b365 | 2 | 2 |
| 297 | 0x44b367 | 0x44b377 | 1 | 2 |
| 298 | 0x44b380 | 0x44b380 | 1 | 1 |
| 299 | 0x44b379 | 0x44b37e | 1 | 1 |
| 300 | 0x44b2e5 | 0x44b2f3 | 1 | 1 |
| 301 | 0x44b385 | 0x44b38a | 5 | 1 |
| 302 | 0x44b38d | 0x44b3a3 | 2 | 2 |
| 303 | 0x44b3a5 | 0x44b3bc | 1 | 1 |
| 304 | 0x44b3bf | 0x44b3bf | 2 | 1 |
| 305 | 0x44b3c1 | 0x44b409 | 5 | 0 |
| 306 | 0x44b419 | 0x44b426 | 1 | 6 |
| 307 | 0x44b40c | 0x44b414 | 2 | 1 |
| 308 | 0x44b79c | 0x44b7a5 | 2 | 2 |
| 309 | 0x44b7a7 | 0x44b7a7 | 1 | 1 |
| 310 | 0x44b7ab | 0x44b7b9 | 2 | 2 |
| 311 | 0x44b7bf | 0x44b7eb | 1 | 0 |
| 312 | 0x44b564 | 0x44b571 | 1 | 2 |
| 313 | 0x44b573 | 0x44b581 | 1 | 1 |
| 314 | 0x44b586 | 0x44b58f | 2 | 2 |
| 315 | 0x44b591 | 0x44b5a1 | 1 | 1 |
| 316 | 0x44b5a4 | 0x44b5a8 | 2 | 2 |
| 317 | 0x44b42d | 0x44b436 | 1 | 2 |
| 318 | 0x44b43c | 0x44b449 | 1 | 2 |
| 319 | 0x44b44f | 0x44b463 | 1 | 2 |
| 320 | 0x44b469 | 0x44b47d | 1 | 2 |
| 321 | 0x44b483 | 0x44b497 | 1 | 2 |
| 322 | 0x44b52b | 0x44b561 | 1 | 0 |
| 323 | 0x44b49d | 0x44b4a4 | 1 | 2 |
| 324 | 0x44b4a6 | 0x44b4bd | 1 | 2 |
| 325 | 0x44b4bf | 0x44b4f5 | 1 | 0 |
| 326 | 0x44b4f8 | 0x44b528 | 2 | 0 |
| 327 | 0x44b5ca | 0x44b5d2 | 1 | 2 |
| 328 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 329 | 0x44b5d8 | 0x44b5db | 1 | 2 |
| 330 | 0x44b5dd | 0x44b5e4 | 1 | 2 |
| 331 | 0x44b5ae | 0x44b5c7 | 2 | 0 |
| 332 | 0x44b5e6 | 0x44b5eb | 2 | 2 |
| 333 | 0x44b607 | 0x44b60d | 1 | 1 |
| 334 | 0x44b5ed | 0x44b5ee | 1 | 2 |
| 335 | 0x44b5fd | 0x44b605 | 1 | 1 |
| 336 | 0x44b5f0 | 0x44b5f1 | 1 | 2 |
| 337 | 0x44b5f3 | 0x44b5fb | 1 | 1 |
| 338 | 0x44b60f | 0x44b614 | 3 | 1 |
| 339 | 0x44b619 | 0x44b624 | 2 | 2 |
| 340 | 0x44b626 | 0x44b641 | 1 | 2 |
| 341 | 0x44b643 | 0x44b652 | 1 | 1 |
| 342 | 0x44b654 | 0x44b661 | 3 | 2 |
| 343 | 0x44b667 | 0x44b67a | 1 | 2 |
| 344 | 0x44b67c | 0x44b690 | 1 | 2 |
| 345 | 0x44b692 | 0x44b6d2 | 2 | 2 |
| 346 | 0x44b6d4 | 0x44b6d4 | 1 | 1 |
| 347 | 0x44b6d9 | 0x44b6e5 | 2 | 1 |
| 348 | 0x44b6e8 | 0x44b6ef | 3 | 2 |
| 349 | 0x44b742 | 0x44b75d | 1 | 2 |
| 350 | 0x44b773 | 0x44b777 | 1 | 1 |
| 351 | 0x44b75f | 0x44b762 | 1 | 2 |
| 352 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 353 | 0x44b768 | 0x44b771 | 1 | 1 |
| 354 | 0x44b6f1 | 0x44b6f2 | 1 | 2 |
| 355 | 0x44b706 | 0x44b721 | 1 | 2 |
| 356 | 0x44b737 | 0x44b740 | 1 | 1 |
| 357 | 0x44b723 | 0x44b726 | 1 | 2 |
| 358 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 359 | 0x44b72c | 0x44b735 | 1 | 1 |
| 360 | 0x44b6f4 | 0x44b6f5 | 1 | 2 |
| 361 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 362 | 0x44b6fb | 0x44b704 | 1 | 1 |
| 363 | 0x44b77c | 0x44b799 | 5 | 0 |
| 364 | 0x44b7ee | 0x44b7fb | 1 | 5 |
| 365 | 0x44bcbe | 0x44bcc0 | 6 | 1 |
| 366 | 0x44bcc5 | 0x44bcc7 | 2 | 2 |
| 367 | 0x44bccd | 0x44bcdb | 1 | 0 |
| 368 | 0x44c7c4 | 0x44c7ce | 29 | 0 |
| 369 | 0x44b963 | 0x44b968 | 1 | 2 |
| 370 | 0x44b96a | 0x44b96d | 1 | 1 |
| 371 | 0x44b972 | 0x44b97b | 2 | 2 |
| 372 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 373 | 0x44b981 | 0x44b985 | 1 | 2 |
| 374 | 0x44c6ac | 0x44c6ba | 3 | 0 |
| 375 | 0x44b98b | 0x44b990 | 1 | 2 |
| 376 | 0x44b996 | 0x44b9a6 | 1 | 1 |
| 377 | 0x44bbc8 | 0x44bbc8 | 2 | 1 |
| 378 | 0x44bbcc | 0x44bbf8 | 3 | 0 |
| 379 | 0x44b802 | 0x44b897 | 1 | 2 |
| 380 | 0x44b8be | 0x44b8ce | 1 | 2 |
| 381 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 382 | 0x44b8d4 | 0x44b8d6 | 1 | 2 |
| 383 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 384 | 0x44b8dc | 0x44b8e7 | 1 | 2 |
| 385 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 386 | 0x44b8ed | 0x44b8fa | 1 | 2 |
| 387 | 0x44b909 | 0x44b910 | 1 | 1 |
| 388 | 0x44b8fc | 0x44b907 | 1 | 1 |
| 389 | 0x44b913 | 0x44b922 | 2 | 2 |
| 390 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 391 | 0x44b928 | 0x44b960 | 1 | 0 |
| 392 | 0x44b899 | 0x44b8a0 | 1 | 2 |
| 393 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 394 | 0x44b8a6 | 0x44b8ab | 1 | 2 |
| 395 | 0x44b8b1 | 0x44b8b9 | 1 | 1 |
| 396 | 0x44c65a | 0x44c65c | 2 | 2 |
| 397 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 398 | 0x44c662 | 0x44c678 | 4 | 0 |
| 399 | 0x44b9ab | 0x44b9bb | 2 | 2 |
| 400 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 401 | 0x44b9c1 | 0x44b9c1 | 1 | 1 |
| 402 | 0x44b9c3 | 0x44b9c3 | 2 | 2 |
| 403 | 0x44b9c9 | 0x44b9dc | 1 | 2 |
| 404 | 0x44b9de | 0x44b9de | 1 | 1 |
| 405 | 0x44b9e1 | 0x44b9f1 | 2 | 2 |
| 406 | 0x44c6d7 | 0x44c6d7 | 1 | 1 |
| 407 | 0x44b9f7 | 0x44b9fa | 1 | 1 |
| 408 | 0x44c6da | 0x44c6f3 | 2 | 2 |
| 409 | 0x44c6f9 | 0x44c707 | 2 | 0 |
| 410 | 0x44c7c4 | 0x44c7ce | 1 | 0 |
| 411 | 0x44c7c4 | 0x44c7ce | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar13` | local | 7 |
| `bVar15` | local | 12 |
| `cStack_1d1` | local | 49 |
| `cStack_1d9` | local | 49 |
| `cStack_1da` | local | 49 |
| `cStack_1db` | local | 49 |
| `cStack_1dc` | local | 101 |
| `cStack_1e1` | local | 105 |
| `cVar1` | local | 51 |
| `fStack_1ac` | local | 101 |
| `fStack_1b0` | local | 101 |
| `fStack_1b4` | local | 101 |
| `fStack_1b8` | local | 102 |
| `fStack_1c4` | local | 290 |
| `fStack_1c8` | local | 291 |
| `fStack_1cc` | local | 291 |
| `fStack_1d0` | local | 41 |
| `fVar16` | local | 12 |
| `iVar10` | local | 4 |
| `iVar2` | local | 131 |
| `iVar4` | local | 30 |
| `iVar9` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar6` | local | 3 |
| `pcVar17` | local | 15 |
| `pfStack_1d8` | local | 122 |
| `pfStack_1e0` | local | 69 |
| `pfStack_1e8` | local | 149 |
| `pfVar12` | local | 8 |
| `pfVar14` | local | 3 |
| `pfVar5` | local | 19 |
| `piVar7` | local | 1 |
| `puVar11` | local | 13 |
| `uStack_1bc` | local | 101 |
| `uStack_1c0` | local | 101 |
| `uVar3` | local | 27 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x448be0, 8) |
| call_arg | callee: (ram, 0x448d30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x44a830, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x4479a0, 8) |
| call_arg | callee: (ram, 0x447b80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x447b80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x448e50, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x56e230, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0044aa50["FUN_0044aa50"]
    FUN_0044c8c0_caller["FUN_0044c8c0"]
    FUN_0044c8c0_caller --> FUN_0044aa50
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0044aa50 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0044aa50 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0044aa50 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0044aa50 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0044aa50 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0044aa50 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0044aa50 -->|"call"| FUN_0056e210_callee
    FUN_00448be0_callee["FUN_00448be0"]
    FUN_0044aa50 -->|"call"| FUN_00448be0_callee
    FUN_00448d30_callee["FUN_00448d30"]
    FUN_0044aa50 -->|"call"| FUN_00448d30_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0044aa50 -->|"call"| FUN_0056e010_callee
    FUN_0044a830_callee["FUN_0044a830"]
    FUN_0044aa50 -->|"call"| FUN_0044a830_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0044aa50 -->|"call"| FUN_0056e0d0_callee
    thunk_FUN_0156b1c0_callee["thunk_FUN_0156b1c0"]
    FUN_0044aa50 -->|"call"| thunk_FUN_0156b1c0_callee
    thunk_FUN_0156cc60_callee["thunk_FUN_0156cc60"]
    FUN_0044aa50 -->|"call"| thunk_FUN_0156cc60_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0044aa50 -->|"call"| FUN_0053fb70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0044aa50 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0044aa50 -->|"call"| FUN_0056e0d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044c8c0` | `—` | `0x44c8c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x44aa75` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44aa92` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x44aa9b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x44aaa4` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x44aab9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x44aacd` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x44aae5` | No | No |  |
| `FUN_00448be0` | `—` | `0x448be0` | `0x44aafb` | No | No |  |
| `FUN_00448d30` | `—` | `0x448d30` | `0x44ab1b` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44ac20` | No | No |  |
| `FUN_0044a830` | `—` | `0x44a830` | `0x44ac5f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44ac6f` | No | No |  |
| `thunk_FUN_0156b1c0` | `—` | `0x4479a0` | `0x44ac75` | No | Yes | FUN_0156b1c0 |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x44acae` | No | Yes | FUN_0156cc60 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x44acc5` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44acd4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44ace7` | No | No |  |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x44ad0f` | No | Yes | FUN_0156cc60 |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x44ad28` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x44ad2f` | No | No |  |
| `thunk_FUN_01569180` | `—` | `0x448e50` | `0x44ad52` | No | Yes | FUN_01569180 |
| `FUN_0056e230` | `—` | `0x56e230` | `0x44ad5d` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x44ad90` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44ada6` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44adb9` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44add1` | No | No |  |
| `FUN_00447d80` | `—` | `0x447d80` | `0x44adf1` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44ae0f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44ae1e` | No | No |  |
| `FUN_00449220` | `—` | `0x449220` | `0x44ae29` | No | No |  |
| `FUN_0044a750` | `—` | `0x44a750` | `0x44ae30` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x44ae4a` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x44ae61` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x44ae6e` | No | No |  |
| `FUN_0055a070` | `—` | `0x55a070` | `0x44ae79` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44ae84` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44ae97` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44aea5` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x44aee7` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x44af06` | No | No |  |
| `FUN_005625a0` | `—` | `0x5625a0` | `0x44af10` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44af18` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44af2b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44af40` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44af5a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44af7d` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x44af8e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44af9a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44afac` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44afc1` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44afce` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44afdc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x44afe8` | Yes | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x44aff8` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b000` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b022` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b02d` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b040` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b04b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b05e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b069` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b07c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b087` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b09b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b0a6` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b0b9` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b0c4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b0dd` | No | No |  |
| `FUN_006d0b70` | `—` | `0x6d0b70` | `0x44b0f7` | No | No |  |
| `FUN_004c8500` | `—` | `0x4c8500` | `0x44b125` | No | No |  |
| `FUN_006d0c00` | `—` | `0x6d0c00` | `0x44b184` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x44b1b2` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x44b255` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x44b26c` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x44b280` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x44b2b4` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x44b33c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x44b367` | No | No |  |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x44b385` | No | Yes | FUN_0156cc60 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b399` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b3a9` | No | No |  |
| `FUN_00566a60` | `—` | `0x566a60` | `0x44b3f7` | No | No |  |
| `thunk_FUN_01569180` | `—` | `0x448e50` | `0x44b40f` | No | Yes | FUN_01569180 |
| `FUN_0044a830` | `—` | `0x44a830` | `0x44b42f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b43f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b452` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b46c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b486` | No | No |  |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x44b4cd` | No | Yes | FUN_0156cc60 |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x44b4e6` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x44b4fd` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x44b50b` | No | No |  |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x44b539` | No | Yes | FUN_0156cc60 |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x44b552` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b567` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b576` | No | No |  |
| `FUN_00449220` | `—` | `0x449220` | `0x44b581` | No | No |  |
| `FUN_0044a750` | `—` | `0x44a750` | `0x44b588` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x44b5b5` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x44b614` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b657` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b66a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b67f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b695` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x44b6b5` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b6bf` | No | No |  |
| `thunk_FUN_01569b90` | `—` | `0x448660` | `0x44b6d4` | No | Yes | FUN_01569b90 |
| `FUN_0055c180` | `—` | `0x55c180` | `0x44b6e0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x44b707` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x44b743` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x44b781` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x44b787` | No | No |  |
| `FUN_0044a660` | `—` | `0x44a660` | `0x44b79e` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x44b7c0` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x44b7ce` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44b80c` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44b81d` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44b82e` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44b850` | No | No |  |
| `FUN_00448ee0` | `—` | `0x448ee0` | `0x44b8b4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b8c4` | No | No |  |
| `FUN_00448be0` | `—` | `0x448be0` | `0x44b8e0` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b8f0` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b8ff` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x44b90b` | No | No |  |
| `FUN_00448d30` | `—` | `0x448d30` | `0x44b91b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x44b929` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x44b937` | No | No |  |
| `FUN_00449220` | `—` | `0x449220` | `0x44b96d` | No | No |  |
| `FUN_0044a750` | `—` | `0x44a750` | `0x44b974` | No | No |  |
| `FUN_006d2250` | `—` | `0x6d2250` | `0x44b99b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b9b1` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b9cc` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44b9e4` | No | No |  |
| `FUN_0044a750` | `—` | `0x44a750` | `0x44ba0f` | No | No |  |
| `FUN_0044a9c0` | `—` | `0x44a9c0` | `0x44ba1e` | No | No |  |
| `FUN_0044a9c0` | `—` | `0x44a9c0` | `0x44ba3e` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44ba7a` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44ba8b` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44ba9c` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44babe` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44bb17` | No | No |  |
| `FUN_0044a830` | `—` | `0x44a830` | `0x44bb2c` | No | No |  |
| `thunk_FUN_0156d610` | `—` | `0x4494f0` | `0x44bb3b` | No | Yes | FUN_0156d610 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x44bb49` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x44bb57` | No | No |  |
| `FUN_00449220` | `—` | `0x449220` | `0x44bb8d` | No | No |  |
| `FUN_0044a750` | `—` | `0x44a750` | `0x44bb94` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x44bbcd` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x44bbdb` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44bc01` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44bc1c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44bc34` | No | No |  |
| `FUN_00447d80` | `—` | `0x447d80` | `0x44bc54` | No | No |  |
| `FUN_0044a660` | `—` | `0x44a660` | `0x44bcc0` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44bcfc` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44bd0d` | No | No |  |
| `FUN_00447d80` | `—` | `0x447d80` | `0x44bd1e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44bd48` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44bd57` | No | No |  |
| `thunk_FUN_0156d610` | `—` | `0x4494f0` | `0x44bd6c` | No | Yes | FUN_0156d610 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44bd7c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44bd9c` | No | No |  |
| `thunk_FUN_01561400` | `—` | `0x4495f0` | `0x44bda7` | No | Yes | FUN_01561400 |
| `thunk_FUN_01569180` | `—` | `0x448e50` | `0x44bdb7` | No | Yes | FUN_01569180 |
| `FUN_00449690` | `—` | `0x449690` | `0x44bddf` | No | No |  |
| `FUN_0044a750` | `—` | `0x44a750` | `0x44bdf3` | No | No |  |
| `thunk_FUN_01569180` | `—` | `0x448e50` | `0x44bdfb` | No | Yes | FUN_01569180 |
| `FUN_004489f0` | `—` | `0x4489f0` | `0x44be31` | No | No |  |
| `FUN_00449900` | `—` | `0x449900` | `0x44be44` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44be5d` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44be83` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44be94` | No | No |  |
| `FUN_00447d80` | `—` | `0x447d80` | `0x44bea5` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44becb` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44bede` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44befc` | No | No |  |
| `thunk_FUN_01567330` | `—` | `0x44a210` | `0x44bf27` | No | Yes | FUN_01567330 |
| `FUN_00449ff0` | `—` | `0x449ff0` | `0x44bf43` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44bf6f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44bfa9` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44bfcf` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44bff7` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44c068` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44c0a2` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44c0c8` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44c0f0` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44c15a` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x44c164` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44c176` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x44c180` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x44c19e` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x44c1a4` | No | No |  |
| `FUN_004489f0` | `—` | `0x4489f0` | `0x44c1ce` | No | No |  |
| `thunk_FUN_0156d8d0` | `—` | `0x448550` | `0x44c1e1` | No | Yes | FUN_0156d8d0 |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44c21d` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44c22e` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44c23f` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44c261` | No | No |  |
| `FUN_00448d30` | `—` | `0x448d30` | `0x44c2bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44c910` | FUN_0044c8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
