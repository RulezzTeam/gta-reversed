# Function: `FUN_005794a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5794a0` |
| **Signature** | `undefined FUN_005794a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 373 | **Edges:** 588

```mermaid
flowchart TD
    BB0["Block 0\n0x5794a0\n0x579524"]
    BB1["Block 1\n0x579548\n0x57954a"]
    BB2["Block 2\n0x579526\n0x579529"]
    BB3["Block 3\n0x57953f\n0x579546"]
    BB4["Block 4\n0x57952b\n0x57952c"]
    BB5["Block 5\n0x57952e\n0x579530"]
    BB6["Block 6\n0x579536\n0x57953d"]
    BB7["Block 7\n0x57954f\n0x579551"]
    BB8["Block 8\n0x579557\n0x57956e"]
    BB9["Block 9\n0x579574\n0x579576"]
    BB10["Block 10\n0x579578\n0x57957d"]
    BB11["Block 11\n0x579583\n0x57959b"]
    BB12["Block 12\n0x5795a7\n0x5795b3"]
    BB13["Block 13\n0x57959d\n0x5795a5"]
    BB14["Block 14\n0x5795b7\n0x5795bd"]
    BB15["Block 15\n0x5795c9\n0x5795d5"]
    BB16["Block 16\n0x5795bf\n0x5795c7"]
    BB17["Block 17\n0x5795d9\n0x579631"]
    BB18["Block 18\n0x57963d\n0x579649"]
    BB19["Block 19\n0x579633\n0x57963b"]
    BB20["Block 20\n0x57964d\n0x579653"]
    BB21["Block 21\n0x57965f\n0x57966b"]
    BB22["Block 22\n0x579655\n0x57965d"]
    BB23["Block 23\n0x57966f\n0x57969d"]
    BB24["Block 24\n0x5796a0\n0x5796b4"]
    BB25["Block 25\n0x5796ba\n0x5796e4"]
    BB26["Block 26\n0x5796f0\n0x5796fc"]
    BB27["Block 27\n0x5796e6\n0x5796ee"]
    BB28["Block 28\n0x579700\n0x579706"]
    BB29["Block 29\n0x579712\n0x57971e"]
    BB30["Block 30\n0x579708\n0x579710"]
    BB31["Block 31\n0x579722\n0x57979a"]
    BB32["Block 32\n0x5797b7\n0x5797c4"]
    BB33["Block 33\n0x5797c6\n0x5797cb"]
    BB34["Block 34\n0x5797cd\n0x5797de"]
    BB35["Block 35\n0x5797f1\n0x5797fb"]
    BB36["Block 36\n0x5797e0\n0x5797e8"]
    BB37["Block 37\n0x5797ea\n0x5797ef"]
    BB38["Block 38\n0x5797fd\n0x57980a"]
    BB39["Block 39\n0x57980c\n0x579811"]
    BB40["Block 40\n0x579813\n0x579813"]
    BB41["Block 41\n0x5797a1\n0x5797ae"]
    BB42["Block 42\n0x579818\n0x579823"]
    BB43["Block 43\n0x5797b0\n0x5797b5"]
    BB44["Block 44\n0x579824\n0x57982f"]
    BB45["Block 45\n0x57983b\n0x579847"]
    BB46["Block 46\n0x579831\n0x579839"]
    BB47["Block 47\n0x57984b\n0x579851"]
    BB48["Block 48\n0x57985d\n0x579869"]
    BB49["Block 49\n0x579853\n0x57985b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"switch case"| BB41
    BB31 -->|"switch case"| BB40
    BB31 -->|"switch case"| BB38
    BB31 -->|"switch case"| BB34
    BB31 -->|"switch case"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB42
    BB33 -->|"fallthrough"| BB44
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB44
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB42
    BB37 -->|"fallthrough"| BB44
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    MORE["... 323 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5794a0 | 0x579524 | 0 | 2 |
| 1 | 0x579548 | 0x57954a | 1 | 1 |
| 2 | 0x579526 | 0x579529 | 1 | 2 |
| 3 | 0x57953f | 0x579546 | 1 | 1 |
| 4 | 0x57952b | 0x57952c | 1 | 2 |
| 5 | 0x57952e | 0x579530 | 1 | 2 |
| 6 | 0x579536 | 0x57953d | 1 | 1 |
| 7 | 0x57954f | 0x579551 | 4 | 2 |
| 8 | 0x579557 | 0x57956e | 1 | 2 |
| 9 | 0x579574 | 0x579576 | 1 | 2 |
| 10 | 0x579578 | 0x57957d | 1 | 2 |
| 11 | 0x579583 | 0x57959b | 2 | 2 |
| 12 | 0x5795a7 | 0x5795b3 | 1 | 1 |
| 13 | 0x57959d | 0x5795a5 | 1 | 1 |
| 14 | 0x5795b7 | 0x5795bd | 2 | 2 |
| 15 | 0x5795c9 | 0x5795d5 | 1 | 1 |
| 16 | 0x5795bf | 0x5795c7 | 1 | 1 |
| 17 | 0x5795d9 | 0x579631 | 2 | 2 |
| 18 | 0x57963d | 0x579649 | 1 | 1 |
| 19 | 0x579633 | 0x57963b | 1 | 1 |
| 20 | 0x57964d | 0x579653 | 2 | 2 |
| 21 | 0x57965f | 0x57966b | 1 | 1 |
| 22 | 0x579655 | 0x57965d | 1 | 1 |
| 23 | 0x57966f | 0x57969d | 2 | 1 |
| 24 | 0x5796a0 | 0x5796b4 | 5 | 2 |
| 25 | 0x5796ba | 0x5796e4 | 1 | 2 |
| 26 | 0x5796f0 | 0x5796fc | 1 | 1 |
| 27 | 0x5796e6 | 0x5796ee | 1 | 1 |
| 28 | 0x579700 | 0x579706 | 2 | 2 |
| 29 | 0x579712 | 0x57971e | 1 | 1 |
| 30 | 0x579708 | 0x579710 | 1 | 1 |
| 31 | 0x579722 | 0x57979a | 2 | 5 |
| 32 | 0x5797b7 | 0x5797c4 | 1 | 2 |
| 33 | 0x5797c6 | 0x5797cb | 1 | 1 |
| 34 | 0x5797cd | 0x5797de | 1 | 2 |
| 35 | 0x5797f1 | 0x5797fb | 1 | 1 |
| 36 | 0x5797e0 | 0x5797e8 | 1 | 2 |
| 37 | 0x5797ea | 0x5797ef | 1 | 1 |
| 38 | 0x5797fd | 0x57980a | 1 | 2 |
| 39 | 0x57980c | 0x579811 | 1 | 1 |
| 40 | 0x579813 | 0x579813 | 1 | 1 |
| 41 | 0x5797a1 | 0x5797ae | 1 | 2 |
| 42 | 0x579818 | 0x579823 | 5 | 1 |
| 43 | 0x5797b0 | 0x5797b5 | 1 | 1 |
| 44 | 0x579824 | 0x57982f | 6 | 2 |
| 45 | 0x57983b | 0x579847 | 1 | 1 |
| 46 | 0x579831 | 0x579839 | 1 | 1 |
| 47 | 0x57984b | 0x579851 | 2 | 2 |
| 48 | 0x57985d | 0x579869 | 1 | 1 |
| 49 | 0x579853 | 0x57985b | 1 | 1 |
| 50 | 0x57986d | 0x5798a3 | 2 | 1 |
| 51 | 0x5798a6 | 0x5798ad | 2 | 2 |
| 52 | 0x5798af | 0x5798c2 | 1 | 1 |
| 53 | 0x5798c7 | 0x5798ee | 2 | 1 |
| 54 | 0x5798f0 | 0x57991a | 2 | 2 |
| 55 | 0x579920 | 0x579922 | 1 | 2 |
| 56 | 0x5799ac | 0x5799c0 | 2 | 2 |
| 57 | 0x5799cf | 0x5799db | 1 | 1 |
| 58 | 0x5799c2 | 0x5799cd | 1 | 1 |
| 59 | 0x5799e2 | 0x5799ec | 2 | 2 |
| 60 | 0x5799fb | 0x579a07 | 1 | 1 |
| 61 | 0x5799ee | 0x5799f9 | 1 | 1 |
| 62 | 0x579a0e | 0x579a2d | 2 | 1 |
| 63 | 0x579928 | 0x579943 | 1 | 2 |
| 64 | 0x579952 | 0x57995e | 1 | 1 |
| 65 | 0x579945 | 0x579950 | 1 | 1 |
| 66 | 0x579965 | 0x57996f | 2 | 2 |
| 67 | 0x57997b | 0x579987 | 1 | 1 |
| 68 | 0x579971 | 0x579979 | 1 | 1 |
| 69 | 0x57998b | 0x5799a7 | 2 | 1 |
| 70 | 0x579a34 | 0x579a54 | 2 | 2 |
| 71 | 0x579a56 | 0x579a5b | 1 | 2 |
| 72 | 0x579a82 | 0x579a9b | 2 | 1 |
| 73 | 0x579a5d | 0x579a80 | 1 | 1 |
| 74 | 0x579a9c | 0x579aba | 2 | 2 |
| 75 | 0x579ac7 | 0x579ac7 | 1 | 1 |
| 76 | 0x579abc | 0x579abd | 1 | 2 |
| 77 | 0x579ac3 | 0x579ac5 | 1 | 1 |
| 78 | 0x579abf | 0x579ac1 | 1 | 1 |
| 79 | 0x579ac9 | 0x579ae9 | 3 | 2 |
| 80 | 0x579aeb | 0x579af3 | 1 | 2 |
| 81 | 0x579af5 | 0x579afc | 2 | 2 |
| 82 | 0x579afe | 0x579b00 | 2 | 2 |
| 83 | 0x579b02 | 0x579b05 | 1 | 2 |
| 84 | 0x579b07 | 0x579b0b | 1 | 2 |
| 85 | 0x579b40 | 0x579b56 | 2 | 1 |
| 86 | 0x579b0d | 0x579b3e | 2 | 1 |
| 87 | 0x579b60 | 0x579b7e | 3 | 2 |
| 88 | 0x579b84 | 0x579b92 | 1 | 2 |
| 89 | 0x579b98 | 0x579bae | 1 | 2 |
| 90 | 0x579bb4 | 0x579bb7 | 1 | 2 |
| 91 | 0x579cd8 | 0x579cdb | 2 | 2 |
| 92 | 0x579d50 | 0x579d58 | 1 | 2 |
| 93 | 0x579d5a | 0x579d62 | 1 | 2 |
| 94 | 0x579d6b | 0x579d70 | 1 | 1 |
| 95 | 0x579d64 | 0x579d69 | 1 | 1 |
| 96 | 0x579d73 | 0x579d78 | 3 | 1 |
| 97 | 0x579cdd | 0x579cf2 | 1 | 2 |
| 98 | 0x579d27 | 0x579d4e | 1 | 1 |
| 99 | 0x579cf4 | 0x579d25 | 1 | 1 |
| 100 | 0x579bbd | 0x579bde | 1 | 2 |
| 101 | 0x579c29 | 0x579c2c | 1 | 2 |
| 102 | 0x579c2e | 0x579c3f | 1 | 1 |
| 103 | 0x579be0 | 0x579bfd | 1 | 2 |
| 104 | 0x579bff | 0x579c19 | 1 | 1 |
| 105 | 0x579c1c | 0x579c27 | 2 | 1 |
| 106 | 0x579c43 | 0x579c45 | 2 | 2 |
| 107 | 0x579c47 | 0x579c4a | 1 | 2 |
| 108 | 0x579c50 | 0x579ca8 | 3 | 2 |
| 109 | 0x579cbe | 0x579cd3 | 1 | 1 |
| 110 | 0x579caa | 0x579cb9 | 1 | 1 |
| 111 | 0x579d7e | 0x579daa | 6 | 28 |
| 112 | 0x579e6f | 0x579e75 | 1 | 1 |
| 113 | 0x579f4f | 0x579f55 | 1 | 1 |
| 114 | 0x579e7a | 0x579e84 | 1 | 2 |
| 115 | 0x579ea4 | 0x579ea9 | 1 | 1 |
| 116 | 0x579e86 | 0x579e87 | 1 | 2 |
| 117 | 0x579e9a | 0x579e9f | 1 | 1 |
| 118 | 0x579e89 | 0x579e8a | 1 | 2 |
| 119 | 0x579e90 | 0x579e95 | 1 | 1 |
| 120 | 0x57a005 | 0x57a011 | 1 | 2 |
| 121 | 0x57a01a | 0x57a01a | 1 | 1 |
| 122 | 0x57a013 | 0x57a018 | 1 | 1 |
| 123 | 0x57a01f | 0x57a02d | 2 | 2 |
| 124 | 0x57a033 | 0x57a055 | 1 | 1 |
| 125 | 0x579fb0 | 0x579fbc | 1 | 2 |
| 126 | 0x579fc5 | 0x579fc5 | 1 | 1 |
| 127 | 0x579fbe | 0x579fc3 | 1 | 1 |
| 128 | 0x579fca | 0x579fd8 | 2 | 2 |
| 129 | 0x579fde | 0x57a000 | 1 | 1 |
| 130 | 0x57a141 | 0x57a14b | 1 | 2 |
| 131 | 0x57a157 | 0x57a157 | 1 | 1 |
| 132 | 0x57a14d | 0x57a14e | 1 | 2 |
| 133 | 0x57a150 | 0x57a155 | 1 | 1 |
| 134 | 0x57a05a | 0x57a084 | 1 | 2 |
| 135 | 0x57a086 | 0x57a08e | 2 | 2 |
| 136 | 0x57a090 | 0x57a09a | 1 | 2 |
| 137 | 0x57a09c | 0x57a0a3 | 1 | 1 |
| 138 | 0x57a0aa | 0x57a0aa | 2 | 2 |
| 139 | 0x57a0b4 | 0x57a0b8 | 1 | 2 |
| 140 | 0x57a0ba | 0x57a0bd | 1 | 1 |
| 141 | 0x57a0bf | 0x57a0bf | 2 | 1 |
| 142 | 0x57a0c7 | 0x57a0ce | 2 | 1 |
| 143 | 0x579f97 | 0x579f97 | 1 | 1 |
| 144 | 0x579f8f | 0x579f95 | 1 | 1 |
| 145 | 0x579f87 | 0x579f8d | 1 | 1 |
| 146 | 0x579f7f | 0x579f85 | 1 | 1 |
| 147 | 0x579f77 | 0x579f7d | 1 | 1 |
| 148 | 0x579f6f | 0x579f75 | 1 | 1 |
| 149 | 0x579f57 | 0x579f63 | 1 | 2 |
| 150 | 0x579fa6 | 0x579fab | 1 | 1 |
| 151 | 0x579f65 | 0x579f6a | 1 | 1 |
| 152 | 0x57a0d3 | 0x57a0ec | 1 | 2 |
| 153 | 0x57a0ee | 0x57a11b | 1 | 0 |
| 154 | 0x57a125 | 0x57a137 | 1 | 0 |
| 155 | 0x579ef8 | 0x579f05 | 1 | 2 |
| 156 | 0x579f0e | 0x579f0e | 1 | 1 |
| 157 | 0x579f07 | 0x579f0c | 1 | 1 |
| 158 | 0x579f13 | 0x579f22 | 2 | 2 |
| 159 | 0x579f28 | 0x579f4a | 1 | 1 |
| 160 | 0x579eae | 0x579ec1 | 1 | 5 |
| 161 | 0x579ee6 | 0x579eeb | 1 | 1 |
| 162 | 0x579edc | 0x579ee1 | 1 | 1 |
| 163 | 0x579ed2 | 0x579ed7 | 1 | 1 |
| 164 | 0x579ec8 | 0x579ecd | 1 | 1 |
| 165 | 0x579dee | 0x579dfe | 1 | 6 |
| 166 | 0x579e2d | 0x579e32 | 1 | 1 |
| 167 | 0x579e23 | 0x579e28 | 1 | 1 |
| 168 | 0x579e19 | 0x579e1e | 1 | 1 |
| 169 | 0x579e0f | 0x579e14 | 1 | 1 |
| 170 | 0x579e05 | 0x579e0a | 1 | 1 |
| 171 | 0x579e67 | 0x579e6a | 1 | 1 |
| 172 | 0x579e37 | 0x579e3d | 1 | 2 |
| 173 | 0x579e5d | 0x579e62 | 1 | 1 |
| 174 | 0x579e3f | 0x579e40 | 1 | 2 |
| 175 | 0x579e53 | 0x579e58 | 1 | 1 |
| 176 | 0x579e42 | 0x579e43 | 1 | 2 |
| 177 | 0x579e49 | 0x579e4e | 1 | 1 |
| 178 | 0x57a161 | 0x57a161 | 19 | 1 |
| 179 | 0x579dd6 | 0x579dd9 | 1 | 1 |
| 180 | 0x579dc1 | 0x579dd1 | 1 | 1 |
| 181 | 0x579db1 | 0x579db4 | 1 | 1 |
| 182 | 0x579db9 | 0x579dbc | 1 | 1 |
| 183 | 0x57a168 | 0x57a16f | 16 | 2 |
| 184 | 0x57a175 | 0x57a19e | 1 | 2 |
| 185 | 0x57a1a6 | 0x57a1b8 | 1 | 1 |
| 186 | 0x57a1a0 | 0x57a1a4 | 1 | 1 |
| 187 | 0x57a1ba | 0x57a1d3 | 2 | 2 |
| 188 | 0x57a1db | 0x57a1ed | 1 | 1 |
| 189 | 0x57a1d5 | 0x57a1d9 | 1 | 1 |
| 190 | 0x57a1ef | 0x57a1ff | 2 | 1 |
| 191 | 0x57a202 | 0x57a204 | 2 | 2 |
| 192 | 0x57a20a | 0x57a23e | 1 | 2 |
| 193 | 0x57a240 | 0x57a242 | 1 | 2 |
| 194 | 0x57a2b4 | 0x57a2b7 | 2 | 2 |
| 195 | 0x57a2b9 | 0x57a2be | 1 | 2 |
| 196 | 0x57a32a | 0x57a330 | 2 | 2 |
| 197 | 0x57a33f | 0x57a34b | 1 | 1 |
| 198 | 0x57a332 | 0x57a33d | 1 | 1 |
| 199 | 0x57a352 | 0x57a35c | 2 | 2 |
| 200 | 0x57a368 | 0x57a374 | 1 | 1 |
| 201 | 0x57a35e | 0x57a366 | 1 | 1 |
| 202 | 0x57a2c0 | 0x57a2c6 | 1 | 2 |
| 203 | 0x57a2d5 | 0x57a2e1 | 1 | 1 |
| 204 | 0x57a2c8 | 0x57a2d3 | 1 | 1 |
| 205 | 0x57a2e8 | 0x57a2f2 | 2 | 2 |
| 206 | 0x57a30b | 0x57a328 | 1 | 1 |
| 207 | 0x57a2f4 | 0x57a309 | 1 | 1 |
| 208 | 0x57a244 | 0x57a24a | 1 | 2 |
| 209 | 0x57a259 | 0x57a265 | 1 | 1 |
| 210 | 0x57a24c | 0x57a257 | 1 | 1 |
| 211 | 0x57a26c | 0x57a276 | 2 | 2 |
| 212 | 0x57a292 | 0x57a2af | 1 | 1 |
| 213 | 0x57a278 | 0x57a28d | 1 | 1 |
| 214 | 0x57a385 | 0x57a3b5 | 6 | 2 |
| 215 | 0x57a3bd | 0x57a3cf | 1 | 1 |
| 216 | 0x57a3b7 | 0x57a3bb | 1 | 1 |
| 217 | 0x57a3d1 | 0x57a3db | 2 | 2 |
| 218 | 0x57a3e5 | 0x57a3eb | 1 | 1 |
| 219 | 0x57a3dd | 0x57a3e3 | 1 | 1 |
| 220 | 0x57a3f1 | 0x57a40a | 2 | 1 |
| 221 | 0x57a40d | 0x57a40f | 2 | 2 |
| 222 | 0x57a415 | 0x57a41c | 1 | 2 |
| 223 | 0x57a422 | 0x57a42a | 1 | 2 |
| 224 | 0x57a430 | 0x57a432 | 1 | 2 |
| 225 | 0x57a438 | 0x57a43e | 1 | 2 |
| 226 | 0x57a444 | 0x57a461 | 1 | 2 |
| 227 | 0x57a4d7 | 0x57a4ff | 1 | 1 |
| 228 | 0x57a463 | 0x57a464 | 1 | 2 |
| 229 | 0x57a4af | 0x57a4d5 | 1 | 1 |
| 230 | 0x57a466 | 0x57a4ad | 1 | 1 |
| 231 | 0x57a503 | 0x57a508 | 3 | 1 |
| 232 | 0x57a50c | 0x57a511 | 2 | 2 |
| 233 | 0x57a517 | 0x57a51f | 1 | 2 |
| 234 | 0x57a525 | 0x57a527 | 1 | 2 |
| 235 | 0x57a52d | 0x57a52f | 1 | 2 |
| 236 | 0x57a535 | 0x57a5ec | 1 | 1 |
| 237 | 0x57a5f1 | 0x57a5fd | 9 | 2 |
| 238 | 0x57a5ff | 0x57a623 | 1 | 1 |
| 239 | 0x57a625 | 0x57a625 | 2 | 2 |
| 240 | 0x57a625 | 0x57a625 | 1 | 2 |
| 241 | 0x57a627 | 0x57a627 | 2 | 2 |
| 242 | 0x57a629 | 0x57a630 | 1 | 2 |
| 243 | 0x57a632 | 0x57a634 | 1 | 1 |
| 244 | 0x57a639 | 0x57a645 | 4 | 2 |
| 245 | 0x57a647 | 0x57a66b | 1 | 1 |
| 246 | 0x57a66d | 0x57a66d | 2 | 2 |
| 247 | 0x57a66d | 0x57a66d | 1 | 2 |
| 248 | 0x57a66f | 0x57a66f | 2 | 2 |
| 249 | 0x57a671 | 0x57a678 | 1 | 2 |
| 250 | 0x57a67a | 0x57a67c | 1 | 1 |
| 251 | 0x57a681 | 0x57a68d | 4 | 2 |
| 252 | 0x57a68f | 0x57a6b3 | 1 | 1 |
| 253 | 0x57a6b5 | 0x57a6b5 | 2 | 2 |
| 254 | 0x57a6b5 | 0x57a6b5 | 1 | 2 |
| 255 | 0x57a6b7 | 0x57a6b7 | 2 | 2 |
| 256 | 0x57a6b9 | 0x57a6bd | 1 | 1 |
| 257 | 0x57a6c2 | 0x57a6ce | 3 | 2 |
| 258 | 0x57a6d0 | 0x57a6f4 | 1 | 1 |
| 259 | 0x57a6f6 | 0x57a6f6 | 2 | 2 |
| 260 | 0x57a6f6 | 0x57a6f6 | 1 | 2 |
| 261 | 0x57a6f8 | 0x57a6f8 | 2 | 2 |
| 262 | 0x57a6fa | 0x57a6fe | 1 | 1 |
| 263 | 0x57a703 | 0x57a70f | 3 | 2 |
| 264 | 0x57a711 | 0x57a737 | 1 | 1 |
| 265 | 0x57a739 | 0x57a739 | 2 | 2 |
| 266 | 0x57a739 | 0x57a739 | 1 | 2 |
| 267 | 0x57a73b | 0x57a73b | 2 | 2 |
| 268 | 0x57a73d | 0x57a740 | 1 | 2 |
| 269 | 0x57a742 | 0x57a745 | 1 | 2 |
| 270 | 0x57a747 | 0x57a751 | 2 | 1 |
| 271 | 0x57a756 | 0x57a762 | 4 | 2 |
| 272 | 0x57a764 | 0x57a78a | 1 | 1 |
| 273 | 0x57a78c | 0x57a78c | 2 | 2 |
| 274 | 0x57a78c | 0x57a78c | 1 | 2 |
| 275 | 0x57a78e | 0x57a78e | 2 | 2 |
| 276 | 0x57a790 | 0x57a793 | 1 | 2 |
| 277 | 0x57a795 | 0x57a798 | 1 | 2 |
| 278 | 0x57a79a | 0x57a7a4 | 2 | 1 |
| 279 | 0x57a7a9 | 0x57a7db | 4 | 6 |
| 280 | 0x57b042 | 0x57b048 | 1 | 2 |
| 281 | 0x57b05a | 0x57b074 | 1 | 1 |
| 282 | 0x57b04a | 0x57b058 | 1 | 1 |
| 283 | 0x57b078 | 0x57b082 | 2 | 2 |
| 284 | 0x57b0a1 | 0x57b0c5 | 1 | 1 |
| 285 | 0x57b084 | 0x57b09f | 1 | 1 |
| 286 | 0x57b0cc | 0x57b0d2 | 2 | 2 |
| 287 | 0x57b0de | 0x57b0ea | 1 | 1 |
| 288 | 0x57b0d4 | 0x57b0dc | 1 | 1 |
| 289 | 0x57b0ee | 0x57b132 | 2 | 2 |
| 290 | 0x57b138 | 0x57b13e | 1 | 2 |
| 291 | 0x57b144 | 0x57b191 | 1 | 2 |
| 292 | 0x57b193 | 0x57b19d | 1 | 1 |
| 293 | 0x57b1a2 | 0x57b1fc | 1 | 2 |
| 294 | 0x57b1fe | 0x57b227 | 1 | 2 |
| 295 | 0x57ae14 | 0x57ae1a | 1 | 2 |
| 296 | 0x57ae2c | 0x57ae46 | 1 | 1 |
| 297 | 0x57ae1c | 0x57ae2a | 1 | 1 |
| 298 | 0x57ae4a | 0x57ae54 | 2 | 2 |
| 299 | 0x57ae70 | 0x57ae94 | 1 | 1 |
| 300 | 0x57ae56 | 0x57ae6e | 1 | 1 |
| 301 | 0x57ae98 | 0x57ae9e | 2 | 2 |
| 302 | 0x57aeaa | 0x57aeb6 | 1 | 1 |
| 303 | 0x57aea0 | 0x57aea8 | 1 | 1 |
| 304 | 0x57aeba | 0x57aefe | 2 | 2 |
| 305 | 0x57af04 | 0x57af0a | 1 | 2 |
| 306 | 0x57af10 | 0x57af5d | 1 | 2 |
| 307 | 0x57af5f | 0x57af69 | 1 | 1 |
| 308 | 0x57af6e | 0x57afc8 | 1 | 2 |
| 309 | 0x57afce | 0x57afee | 1 | 1 |
| 310 | 0x57ac0a | 0x57ac10 | 1 | 2 |
| 311 | 0x57ac25 | 0x57ac3f | 1 | 1 |
| 312 | 0x57ac12 | 0x57ac23 | 1 | 1 |
| 313 | 0x57ac46 | 0x57ac50 | 2 | 2 |
| 314 | 0x57ac75 | 0x57ac9f | 1 | 1 |
| 315 | 0x57ac52 | 0x57ac73 | 1 | 1 |
| 316 | 0x57aca6 | 0x57acac | 2 | 2 |
| 317 | 0x57acb8 | 0x57acc4 | 1 | 1 |
| 318 | 0x57acae | 0x57acb6 | 1 | 1 |
| 319 | 0x57acc8 | 0x57ad1b | 2 | 2 |
| 320 | 0x57ad21 | 0x57ad27 | 1 | 2 |
| 321 | 0x57ad2d | 0x57ad7a | 1 | 2 |
| 322 | 0x57ad7c | 0x57ad86 | 1 | 1 |
| 323 | 0x57ad8b | 0x57ade5 | 1 | 2 |
| 324 | 0x57adeb | 0x57ae0f | 1 | 1 |
| 325 | 0x57a9dc | 0x57a9e2 | 1 | 2 |
| 326 | 0x57a9f4 | 0x57aa0e | 1 | 1 |
| 327 | 0x57a9e4 | 0x57a9f2 | 1 | 1 |
| 328 | 0x57aa12 | 0x57aa1c | 2 | 2 |
| 329 | 0x57aa3b | 0x57aa62 | 1 | 1 |
| 330 | 0x57aa1e | 0x57aa39 | 1 | 1 |
| 331 | 0x57aa66 | 0x57aa6c | 2 | 2 |
| 332 | 0x57aa7b | 0x57aa87 | 1 | 1 |
| 333 | 0x57aa6e | 0x57aa79 | 1 | 1 |
| 334 | 0x57aa8e | 0x57aade | 2 | 2 |
| 335 | 0x57aae4 | 0x57aaea | 1 | 2 |
| 336 | 0x57aaf0 | 0x57ab3d | 1 | 2 |
| 337 | 0x57ab3f | 0x57ab49 | 1 | 1 |
| 338 | 0x57ab4e | 0x57aba8 | 1 | 2 |
| 339 | 0x57abae | 0x57abd7 | 1 | 2 |
| 340 | 0x57abdd | 0x57abfa | 1 | 2 |
| 341 | 0x57ac00 | 0x57ac05 | 1 | 1 |
| 342 | 0x57a7e2 | 0x57a7e8 | 1 | 2 |
| 343 | 0x57a7fd | 0x57a817 | 1 | 1 |
| 344 | 0x57a7ea | 0x57a7fb | 1 | 1 |
| 345 | 0x57a81e | 0x57a828 | 2 | 2 |
| 346 | 0x57a847 | 0x57a86e | 1 | 1 |
| 347 | 0x57a82a | 0x57a845 | 1 | 1 |
| 348 | 0x57a872 | 0x57a878 | 2 | 2 |
| 349 | 0x57a887 | 0x57a893 | 1 | 1 |
| 350 | 0x57a87a | 0x57a885 | 1 | 1 |
| 351 | 0x57a89a | 0x57a8e3 | 2 | 2 |
| 352 | 0x57a8e9 | 0x57a8ef | 1 | 2 |
| 353 | 0x57a8f5 | 0x57a942 | 1 | 2 |
| 354 | 0x57a944 | 0x57a94e | 1 | 1 |
| 355 | 0x57a953 | 0x57a9ad | 1 | 2 |
| 356 | 0x57a9b3 | 0x57a9d7 | 1 | 1 |
| 357 | 0x57aff2 | 0x57aff7 | 3 | 2 |
| 358 | 0x57affd | 0x57b01c | 1 | 2 |
| 359 | 0x57b022 | 0x57b022 | 1 | 1 |
| 360 | 0x57b027 | 0x57b037 | 2 | 2 |
| 361 | 0x57b229 | 0x57b229 | 11 | 1 |
| 362 | 0x57b233 | 0x57b239 | 19 | 2 |
| 363 | 0x57b23b | 0x57b241 | 1 | 0 |
| 364 | 0x57b26e | 0x57b283 | 1 | 1 |
| 365 | 0x57b293 | 0x57b29f | 3 | 2 |
| 366 | 0x57b2a5 | 0x57b2b8 | 1 | 2 |
| 367 | 0x57b2bf | 0x57b2c3 | 1 | 1 |
| 368 | 0x57b2c8 | 0x57b2d2 | 2 | 0 |
| 369 | 0x579de6 | 0x579de9 | 1 | 1 |
| 370 | 0x579dde | 0x579de1 | 1 | 1 |
| 371 | 0x579ef0 | 0x579ef3 | 1 | 1 |
| 372 | 0x579f9d | 0x579f9f | 15 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `acStack_41` | local | 225 |
| `bVar10` | local | 24 |
| `bVar9` | local | 3 |
| `cVar2` | local | 18 |
| `fStack_108` | local | 3 |
| `fStack_110` | local | 12 |
| `fStack_11c` | local | 6 |
| `fStack_64` | local | 233 |
| `fStack_68` | local | 233 |
| `fStack_6c` | local | 233 |
| `fStack_70` | local | 233 |
| `fStack_74` | local | 235 |
| `fStack_78` | local | 236 |
| `fStack_7c` | local | 235 |
| `fStack_80` | local | 236 |
| `fStack_84` | local | 235 |
| `fStack_88` | local | 235 |
| `fStack_8c` | local | 235 |
| `fStack_90` | local | 235 |
| `fStack_94` | local | 235 |
| `fStack_98` | local | 236 |
| `fStack_9c` | local | 235 |
| `fStack_a0` | local | 236 |
| `fStack_a4` | local | 235 |
| `fStack_a8` | local | 235 |
| `fStack_ac` | local | 236 |
| `fStack_b0` | local | 235 |
| `fStack_b4` | local | 235 |
| `fStack_b8` | local | 235 |
| `fStack_bc` | local | 235 |
| `fStack_c0` | local | 235 |
| `fStack_c4` | local | 235 |
| `fStack_c8` | local | 236 |
| `fStack_cc` | local | 235 |
| `fStack_d0` | local | 235 |
| `fStack_d4` | local | 236 |
| `fStack_d8` | local | 240 |
| `fStack_dc` | local | 235 |
| `fStack_e0` | local | 235 |
| `fStack_e4` | local | 235 |
| `fStack_e8` | local | 235 |
| `fStack_ec` | local | 235 |
| `fStack_f0` | local | 235 |
| `fStack_f4` | local | 235 |
| `fStack_f8` | local | 236 |
| `fStack_fc` | local | 236 |
| `fVar12` | local | 11 |
| `fVar13` | local | 7 |
| `fVar15` | local | 8 |
| `iStack_10c` | local | 3 |
| `iVar1` | local | 1 |
| `iVar6` | local | 42 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcStack_114` | local | 20 |
| `pcVar14` | local | 22 |
| `pcVar5` | local | 58 |
| `puVar3` | local | 19 |
| `uStack_100` | local | 195 |
| `uVar11` | local | 4 |
| `uVar4` | local | 79 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x5746f0, 8) |
| call_arg | callee: (ram, 0x576320, 8) |
| call_arg | callee: (ram, 0x574900, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x7193a0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005794a0["FUN_005794a0"]
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_005794a0
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_005794a0 -->|"call"| FUN_007195c0_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_005794a0 -->|"call"| FUN_007195b0_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_005794a0 -->|"call"| FUN_00719610_callee
    FUN_007194d0_callee["FUN_007194d0"]
    FUN_005794a0 -->|"call"| FUN_007194d0_callee
    FUN_007194f0_callee["FUN_007194f0"]
    FUN_005794a0 -->|"call"| FUN_007194f0_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_005794a0 -->|"call"| FUN_007194e0_callee
    FUN_005746f0_callee["FUN_005746f0"]
    FUN_005794a0 -->|"call"| FUN_005746f0_callee
    FUN_00576320_callee["FUN_00576320"]
    FUN_005794a0 -->|"call"| FUN_00576320_callee
    FUN_00574900_callee["FUN_00574900"]
    FUN_005794a0 -->|"call"| FUN_00574900_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_005794a0 -->|"call"| FUN_00719610_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_005794a0 -->|"call"| FUN_00719490_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_005794a0 -->|"call"| FUN_00719380_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_005794a0 -->|"call"| FUN_00719590_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_005794a0 -->|"call"| FUN_0058fea0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_005794a0 -->|"call"| FUN_00719430_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_005794a0 -->|"call"| FUN_0058fea0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_005794a0 -->|"call"| FUN_00719510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x5794bd` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x5794c4` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x5794cb` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x5794e6` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x5794f0` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x579501` | No | No |  |
| `FUN_005746f0` | `—` | `0x5746f0` | `0x579538` | No | No |  |
| `FUN_00576320` | `—` | `0x576320` | `0x579541` | No | No |  |
| `FUN_00574900` | `—` | `0x574900` | `0x57954a` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x579585` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x57958c` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x5795e3` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x5795ea` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x5795fe` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x579606` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x57961a` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x579622` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579688` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x579698` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x5796ce` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x5796d5` | No | No |  |
| `FUN_007193a0` | `—` | `0x7193a0` | `0x57972c` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x579733` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x57973a` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x579751` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x579759` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x579770` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x579778` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579824` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x579878` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x579894` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x57989e` | No | No |  |
| `FUN_0057d8d0` | `—` | `0x57d8d0` | `0x5798c2` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x57992a` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x579931` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x579998` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x5799ae` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x579a1e` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x579a25` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x579a3f` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x579a47` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x579a78` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x579a94` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x579a9c` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x579ac9` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x579bc9` | No | No |  |
| `FUN_005d0f40` | `—` | `0x5d0f40` | `0x579be4` | No | No |  |
| `FUN_00718690` | `—` | `0x718690` | `0x579bf0` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x579c09` | No | No |  |
| `FUN_00718630` | `—` | `0x718630` | `0x579c14` | No | No |  |
| `FUN_00618d00` | `—` | `0x618d00` | `0x579c1d` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579c38` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x579c5f` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x579c66` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579c93` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x579cb0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x579cca` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x579cff` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579d73` | No | No |  |
| `FUN_00507000` | `—` | `0x507000` | `0x579dcc` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x579eb3` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579f13` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x579f3a` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x579f42` | No | No |  |
| `FUN_00403a5c` | `—` | `0x403a5c` | `0x579f9f` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579fca` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x579ff0` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x579ff8` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57a01f` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57a045` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57a04d` | No | No |  |
| `thunk_FUN_00402012` | `—` | `0x745af0` | `0x57a05a` | No | Yes | FUN_00402012 |
| `FUN_00718600` | `—` | `0x718600` | `0x57a071` | No | No |  |
| `FUN_0072f460` | `—` | `0x72f460` | `0x57a0d9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x57a0fc` | Yes | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x57a10b` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x57a11b` | No | Yes | _free |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57a12f` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x57a137` | No | Yes | _free |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57a161` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57a1fa` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x57a20c` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x57a213` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x57a21a` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x57a385` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57a405` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a489` | No | Yes | FUN_005733ea |
| `thunk_FUN_004016b9` | `—` | `0x71a0e0` | `0x57a49b` | No | Yes | FUN_004016b9 |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a4b1` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a4fa` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a503` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a583` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a598` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a5ad` | No | Yes | FUN_005733ea |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57a5d8` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x57a5ec` | No | No |  |
| `FUN_0057cd30` | `—` | `0x57cd30` | `0x57a634` | No | No |  |
| `FUN_0057cd30` | `—` | `0x57cd30` | `0x57a67c` | No | No |  |
| `FUN_0057cd10` | `—` | `0x57cd10` | `0x57a6bd` | No | No |  |
| `FUN_0057cd10` | `—` | `0x57cd10` | `0x57a6fe` | No | No |  |
| `FUN_0057cd10` | `—` | `0x57cd10` | `0x57a751` | No | No |  |
| `FUN_0057cd10` | `—` | `0x57cd10` | `0x57a7a4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a89a` | No | No |  |
| `FUN_00576860` | `—` | `0x576860` | `0x57a8d1` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57a904` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a909` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57a916` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a91b` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a928` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a931` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57a93b` | No | Yes | FUN_0040178c |
| `FUN_00573410` | `—` | `0x573410` | `0x57a95a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a95f` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57a96c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a971` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a983` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a988` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a995` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a99e` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57a9a6` | No | Yes | FUN_0040178c |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a9ce` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57aa8e` | No | No |  |
| `FUN_00576860` | `—` | `0x576860` | `0x57aace` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57aaff` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab04` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57ab11` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab16` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57ab23` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab2c` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57ab36` | No | Yes | FUN_0040178c |
| `FUN_00573410` | `—` | `0x573410` | `0x57ab55` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab5a` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57ab67` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab6c` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57ab7e` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab83` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57ab90` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab99` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57aba1` | No | Yes | FUN_0040178c |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57abc9` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57abec` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57acc8` | No | No |  |
| `FUN_00576860` | `—` | `0x576860` | `0x57ad0b` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57ad3c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ad41` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57ad4e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ad53` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57ad60` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ad69` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57ad73` | No | Yes | FUN_0040178c |
| `FUN_00573410` | `—` | `0x573410` | `0x57ad92` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ad97` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57ada4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ada9` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57adbb` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57adc0` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57adcd` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57add6` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57adde` | No | Yes | FUN_0040178c |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57ae06` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57aeba` | No | No |  |
| `FUN_00576860` | `—` | `0x576860` | `0x57aeee` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57af1f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57af24` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57af31` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57af36` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57af43` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57af4c` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57af56` | No | Yes | FUN_0040178c |
| `FUN_00573410` | `—` | `0x573410` | `0x57af75` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57af7a` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57af87` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57af8c` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57af9e` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57afa3` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57afb0` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57afb9` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57afc1` | No | Yes | FUN_0040178c |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57afe9` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57b00e` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57b029` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b0ee` | No | No |  |
| `FUN_00576860` | `—` | `0x576860` | `0x57b122` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57b153` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b158` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57b165` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b16a` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b177` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b180` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57b18a` | No | Yes | FUN_0040178c |
| `FUN_00573410` | `—` | `0x573410` | `0x57b1a9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b1ae` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57b1bb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b1c0` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b1d2` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b1d7` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b1e4` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b1ed` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57b1f5` | No | Yes | FUN_0040178c |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b219` | No | Yes | FUN_005733ea |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57ba58` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
