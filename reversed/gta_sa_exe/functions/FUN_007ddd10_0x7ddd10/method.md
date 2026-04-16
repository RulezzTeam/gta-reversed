# Function: `FUN_007ddd10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ddd10` |
| **Signature** | `undefined FUN_007ddd10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 184 | **Edges:** 292

```mermaid
flowchart TD
    BB0["Block 0\n0x7ddd10\n0x7ddd78"]
    BB1["Block 1\n0x7ddd7e\n0x7ddd81"]
    BB2["Block 2\n0x7ddd87\n0x7ddd8d"]
    BB3["Block 3\n0x7ddd8f\n0x7ddd9f"]
    BB4["Block 4\n0x7ddda5\n0x7dddaa"]
    BB5["Block 5\n0x7dddac\n0x7dddb1"]
    BB6["Block 6\n0x7dddb3\n0x7dddba"]
    BB7["Block 7\n0x7dddbc\n0x7dddd6"]
    BB8["Block 8\n0x7dddd8\n0x7ddde2"]
    BB9["Block 9\n0x7ddde4\n0x7dde01"]
    BB10["Block 10\n0x7dde03\n0x7dde0a"]
    BB11["Block 11\n0x7dde0c\n0x7dde25"]
    BB12["Block 12\n0x7dde2e\n0x7dde37"]
    BB13["Block 13\n0x7dde27\n0x7dde2c"]
    BB14["Block 14\n0x7dde45\n0x7dde48"]
    BB15["Block 15\n0x7ddf27\n0x7ddf2a"]
    BB16["Block 16\n0x7ddf30\n0x7ddf42"]
    BB17["Block 17\n0x7ddf48\n0x7ddf61"]
    BB18["Block 18\n0x7ddf63\n0x7ddf6d"]
    BB19["Block 19\n0x7ddf6f\n0x7ddf8b"]
    BB20["Block 20\n0x7ddf8d\n0x7ddf94"]
    BB21["Block 21\n0x7ddf96\n0x7ddfaf"]
    BB22["Block 22\n0x7ddfbb\n0x7ddfc6"]
    BB23["Block 23\n0x7ddfb1\n0x7ddfb9"]
    BB24["Block 24\n0x7ddfca\n0x7ddfe8"]
    BB25["Block 25\n0x7ddfe8\n0x7ddfe8"]
    BB26["Block 26\n0x7ddff2\n0x7de000"]
    BB27["Block 27\n0x7de006\n0x7de00b"]
    BB28["Block 28\n0x7de00d\n0x7de01a"]
    BB29["Block 29\n0x7de01c\n0x7de027"]
    BB30["Block 30\n0x7de029\n0x7de039"]
    BB31["Block 31\n0x7de03f\n0x7de044"]
    BB32["Block 32\n0x7de046\n0x7de04e"]
    BB33["Block 33\n0x7de050\n0x7de063"]
    BB34["Block 34\n0x7de065\n0x7de06c"]
    BB35["Block 35\n0x7de072\n0x7de08d"]
    BB36["Block 36\n0x7de08f\n0x7de08f"]
    BB37["Block 37\n0x7de095\n0x7de099"]
    BB38["Block 38\n0x7de09b\n0x7de0b8"]
    BB39["Block 39\n0x7de0ba\n0x7de0c1"]
    BB40["Block 40\n0x7de0c3\n0x7de0dc"]
    BB41["Block 41\n0x7de0e5\n0x7de0f0"]
    BB42["Block 42\n0x7de0de\n0x7de0e3"]
    BB43["Block 43\n0x7de0f2\n0x7de0f6"]
    BB44["Block 44\n0x7de0f8\n0x7de102"]
    BB45["Block 45\n0x7de106\n0x7de10b"]
    BB46["Block 46\n0x7de111\n0x7de127"]
    BB47["Block 47\n0x7de129\n0x7de131"]
    BB48["Block 48\n0x7de133\n0x7de143"]
    BB49["Block 49\n0x7de145\n0x7de14b"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB45
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB18
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB25
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB30
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    MORE["... 134 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ddd10 | 0x7ddd78 | 0 | 2 |
| 1 | 0x7ddd7e | 0x7ddd81 | 1 | 2 |
| 2 | 0x7ddd87 | 0x7ddd8d | 1 | 2 |
| 3 | 0x7ddd8f | 0x7ddd9f | 2 | 2 |
| 4 | 0x7ddda5 | 0x7dddaa | 1 | 1 |
| 5 | 0x7dddac | 0x7dddb1 | 2 | 2 |
| 6 | 0x7dddb3 | 0x7dddba | 2 | 2 |
| 7 | 0x7dddbc | 0x7dddd6 | 1 | 2 |
| 8 | 0x7dddd8 | 0x7ddde2 | 2 | 2 |
| 9 | 0x7ddde4 | 0x7dde01 | 1 | 1 |
| 10 | 0x7dde03 | 0x7dde0a | 2 | 2 |
| 11 | 0x7dde0c | 0x7dde25 | 2 | 2 |
| 12 | 0x7dde2e | 0x7dde37 | 1 | 1 |
| 13 | 0x7dde27 | 0x7dde2c | 1 | 1 |
| 14 | 0x7dde45 | 0x7dde48 | 5 | 2 |
| 15 | 0x7ddf27 | 0x7ddf2a | 1 | 2 |
| 16 | 0x7ddf30 | 0x7ddf42 | 1 | 2 |
| 17 | 0x7ddf48 | 0x7ddf61 | 1 | 2 |
| 18 | 0x7ddf63 | 0x7ddf6d | 2 | 2 |
| 19 | 0x7ddf6f | 0x7ddf8b | 1 | 1 |
| 20 | 0x7ddf8d | 0x7ddf94 | 2 | 2 |
| 21 | 0x7ddf96 | 0x7ddfaf | 2 | 2 |
| 22 | 0x7ddfbb | 0x7ddfc6 | 1 | 1 |
| 23 | 0x7ddfb1 | 0x7ddfb9 | 1 | 1 |
| 24 | 0x7ddfca | 0x7ddfe8 | 3 | 1 |
| 25 | 0x7ddfe8 | 0x7ddfe8 | 2 | 2 |
| 26 | 0x7ddff2 | 0x7de000 | 1 | 2 |
| 27 | 0x7de006 | 0x7de00b | 1 | 1 |
| 28 | 0x7de00d | 0x7de01a | 2 | 1 |
| 29 | 0x7de01c | 0x7de027 | 1 | 2 |
| 30 | 0x7de029 | 0x7de039 | 2 | 2 |
| 31 | 0x7de03f | 0x7de044 | 1 | 1 |
| 32 | 0x7de046 | 0x7de04e | 2 | 2 |
| 33 | 0x7de050 | 0x7de063 | 1 | 2 |
| 34 | 0x7de065 | 0x7de06c | 3 | 2 |
| 35 | 0x7de072 | 0x7de08d | 1 | 2 |
| 36 | 0x7de08f | 0x7de08f | 1 | 1 |
| 37 | 0x7de095 | 0x7de099 | 2 | 2 |
| 38 | 0x7de09b | 0x7de0b8 | 1 | 1 |
| 39 | 0x7de0ba | 0x7de0c1 | 2 | 2 |
| 40 | 0x7de0c3 | 0x7de0dc | 2 | 2 |
| 41 | 0x7de0e5 | 0x7de0f0 | 1 | 1 |
| 42 | 0x7de0de | 0x7de0e3 | 1 | 1 |
| 43 | 0x7de0f2 | 0x7de0f6 | 3 | 2 |
| 44 | 0x7de0f8 | 0x7de102 | 1 | 1 |
| 45 | 0x7de106 | 0x7de10b | 3 | 2 |
| 46 | 0x7de111 | 0x7de127 | 1 | 2 |
| 47 | 0x7de129 | 0x7de131 | 1 | 1 |
| 48 | 0x7de133 | 0x7de143 | 2 | 2 |
| 49 | 0x7de145 | 0x7de14b | 2 | 1 |
| 50 | 0x7dde4e | 0x7dde5c | 1 | 1 |
| 51 | 0x7dde5c | 0x7dde5c | 2 | 2 |
| 52 | 0x7dde60 | 0x7dde67 | 1 | 1 |
| 53 | 0x7dde69 | 0x7dde6f | 1 | 2 |
| 54 | 0x7dde71 | 0x7dde71 | 1 | 1 |
| 55 | 0x7dde73 | 0x7dde7d | 2 | 2 |
| 56 | 0x7dde7f | 0x7dde85 | 2 | 1 |
| 57 | 0x7dde89 | 0x7dde8e | 2 | 2 |
| 58 | 0x7dde94 | 0x7ddea6 | 1 | 2 |
| 59 | 0x7ddeac | 0x7ddec5 | 1 | 2 |
| 60 | 0x7ddec7 | 0x7dded1 | 2 | 2 |
| 61 | 0x7dded3 | 0x7ddef0 | 1 | 1 |
| 62 | 0x7ddef2 | 0x7ddef9 | 2 | 2 |
| 63 | 0x7ddefb | 0x7ddf14 | 2 | 2 |
| 64 | 0x7de1eb | 0x7de1f6 | 1 | 1 |
| 65 | 0x7ddf1a | 0x7ddf22 | 1 | 1 |
| 66 | 0x7de1fa | 0x7de219 | 3 | 2 |
| 67 | 0x7de21b | 0x7de21d | 1 | 1 |
| 68 | 0x7de21f | 0x7de232 | 2 | 2 |
| 69 | 0x7de238 | 0x7de23d | 1 | 1 |
| 70 | 0x7de23f | 0x7de247 | 2 | 2 |
| 71 | 0x7de249 | 0x7de258 | 1 | 2 |
| 72 | 0x7de25a | 0x7de261 | 3 | 2 |
| 73 | 0x7de263 | 0x7de27c | 1 | 2 |
| 74 | 0x7de27e | 0x7de27e | 1 | 1 |
| 75 | 0x7de284 | 0x7de288 | 2 | 2 |
| 76 | 0x7de28a | 0x7de2a7 | 1 | 1 |
| 77 | 0x7de2a9 | 0x7de2b0 | 2 | 2 |
| 78 | 0x7de2b2 | 0x7de2cb | 2 | 2 |
| 79 | 0x7de2d4 | 0x7de2df | 1 | 1 |
| 80 | 0x7de2cd | 0x7de2d2 | 1 | 1 |
| 81 | 0x7de2e1 | 0x7de2e5 | 3 | 2 |
| 82 | 0x7de2e7 | 0x7de2f1 | 1 | 1 |
| 83 | 0x7de2f5 | 0x7de2fa | 3 | 2 |
| 84 | 0x7de14f | 0x7de154 | 2 | 2 |
| 85 | 0x7de15a | 0x7de170 | 1 | 2 |
| 86 | 0x7de176 | 0x7de18d | 1 | 2 |
| 87 | 0x7de18f | 0x7de199 | 2 | 2 |
| 88 | 0x7de19b | 0x7de1b8 | 1 | 1 |
| 89 | 0x7de1ba | 0x7de1bd | 2 | 2 |
| 90 | 0x7de1bf | 0x7de1d8 | 2 | 2 |
| 91 | 0x7de41f | 0x7de42a | 1 | 1 |
| 92 | 0x7de1de | 0x7de1e6 | 1 | 1 |
| 93 | 0x7de42e | 0x7de453 | 3 | 1 |
| 94 | 0x7de453 | 0x7de453 | 2 | 2 |
| 95 | 0x7de45d | 0x7de474 | 1 | 2 |
| 96 | 0x7de47a | 0x7de47f | 1 | 1 |
| 97 | 0x7de481 | 0x7de494 | 2 | 1 |
| 98 | 0x7de4a0 | 0x7de4a0 | 2 | 2 |
| 99 | 0x7de4a2 | 0x7de4c8 | 1 | 2 |
| 100 | 0x7de4ce | 0x7de4d3 | 1 | 1 |
| 101 | 0x7de4d5 | 0x7de4e5 | 2 | 2 |
| 102 | 0x7de4e7 | 0x7de4f6 | 1 | 1 |
| 103 | 0x7de4f8 | 0x7de4ff | 2 | 2 |
| 104 | 0x7de505 | 0x7de522 | 1 | 2 |
| 105 | 0x7de524 | 0x7de524 | 1 | 1 |
| 106 | 0x7de52a | 0x7de52e | 2 | 2 |
| 107 | 0x7de530 | 0x7de54d | 1 | 1 |
| 108 | 0x7de54f | 0x7de556 | 2 | 2 |
| 109 | 0x7de558 | 0x7de571 | 2 | 2 |
| 110 | 0x7de57d | 0x7de588 | 1 | 1 |
| 111 | 0x7de573 | 0x7de57b | 1 | 1 |
| 112 | 0x7de58c | 0x7de596 | 3 | 2 |
| 113 | 0x7de598 | 0x7de5a2 | 1 | 1 |
| 114 | 0x7de5a6 | 0x7de5ab | 3 | 2 |
| 115 | 0x7de5b1 | 0x7de5d8 | 1 | 1 |
| 116 | 0x7de5d8 | 0x7de5d8 | 2 | 2 |
| 117 | 0x7de5de | 0x7de5f5 | 1 | 1 |
| 118 | 0x7de5f7 | 0x7de5ff | 1 | 2 |
| 119 | 0x7de605 | 0x7de60f | 1 | 1 |
| 120 | 0x7de613 | 0x7de636 | 2 | 2 |
| 121 | 0x7de638 | 0x7de640 | 1 | 1 |
| 122 | 0x7de646 | 0x7de64a | 2 | 2 |
| 123 | 0x7de64c | 0x7de64c | 1 | 1 |
| 124 | 0x7de64e | 0x7de652 | 2 | 2 |
| 125 | 0x7de654 | 0x7de654 | 1 | 1 |
| 126 | 0x7de656 | 0x7de65c | 2 | 2 |
| 127 | 0x7de65e | 0x7de660 | 1 | 2 |
| 128 | 0x7de668 | 0x7de66a | 2 | 2 |
| 129 | 0x7de66c | 0x7de66c | 1 | 1 |
| 130 | 0x7de670 | 0x7de68a | 3 | 2 |
| 131 | 0x7de68c | 0x7de69c | 2 | 1 |
| 132 | 0x7de300 | 0x7de31f | 1 | 1 |
| 133 | 0x7de31f | 0x7de31f | 2 | 2 |
| 134 | 0x7de329 | 0x7de33f | 1 | 1 |
| 135 | 0x7de345 | 0x7de34b | 1 | 2 |
| 136 | 0x7de34d | 0x7de34f | 1 | 1 |
| 137 | 0x7de353 | 0x7de376 | 2 | 2 |
| 138 | 0x7de378 | 0x7de37e | 2 | 1 |
| 139 | 0x7de382 | 0x7de388 | 2 | 2 |
| 140 | 0x7de38e | 0x7de3a4 | 1 | 2 |
| 141 | 0x7de3aa | 0x7de3c1 | 1 | 2 |
| 142 | 0x7de3c3 | 0x7de3cd | 2 | 2 |
| 143 | 0x7de3cf | 0x7de3ec | 1 | 1 |
| 144 | 0x7de3ee | 0x7de3f1 | 2 | 2 |
| 145 | 0x7de3f3 | 0x7de40c | 2 | 2 |
| 146 | 0x7de6a1 | 0x7de6ac | 1 | 1 |
| 147 | 0x7de412 | 0x7de41a | 1 | 1 |
| 148 | 0x7de6b0 | 0x7de6dd | 3 | 1 |
| 149 | 0x7de6dd | 0x7de6dd | 2 | 2 |
| 150 | 0x7de6e7 | 0x7de6fd | 1 | 2 |
| 151 | 0x7de703 | 0x7de708 | 1 | 1 |
| 152 | 0x7de70a | 0x7de71d | 2 | 1 |
| 153 | 0x7de727 | 0x7de731 | 1 | 2 |
| 154 | 0x7de737 | 0x7de73d | 1 | 1 |
| 155 | 0x7de74b | 0x7de771 | 2 | 2 |
| 156 | 0x7de773 | 0x7de77b | 1 | 1 |
| 157 | 0x7de781 | 0x7de785 | 2 | 2 |
| 158 | 0x7de787 | 0x7de787 | 1 | 1 |
| 159 | 0x7de789 | 0x7de78d | 2 | 2 |
| 160 | 0x7de78f | 0x7de78f | 1 | 1 |
| 161 | 0x7de791 | 0x7de797 | 2 | 2 |
| 162 | 0x7de799 | 0x7de79b | 1 | 2 |
| 163 | 0x7de7a1 | 0x7de7a7 | 2 | 2 |
| 164 | 0x7de7a9 | 0x7de7a9 | 1 | 1 |
| 165 | 0x7de7ab | 0x7de7c5 | 3 | 2 |
| 166 | 0x7de7cb | 0x7de7d0 | 1 | 1 |
| 167 | 0x7de7d2 | 0x7de7e2 | 2 | 2 |
| 168 | 0x7de7e4 | 0x7de7f3 | 1 | 2 |
| 169 | 0x7de7ff | 0x7de806 | 3 | 2 |
| 170 | 0x7de80c | 0x7de825 | 1 | 2 |
| 171 | 0x7de827 | 0x7de831 | 2 | 2 |
| 172 | 0x7de833 | 0x7de850 | 1 | 1 |
| 173 | 0x7de852 | 0x7de855 | 2 | 2 |
| 174 | 0x7de857 | 0x7de870 | 2 | 2 |
| 175 | 0x7de87c | 0x7de887 | 1 | 1 |
| 176 | 0x7de872 | 0x7de87a | 1 | 1 |
| 177 | 0x7de88f | 0x7de893 | 3 | 2 |
| 178 | 0x7de895 | 0x7de89b | 1 | 1 |
| 179 | 0x7de89f | 0x7de8b5 | 4 | 2 |
| 180 | 0x7de8b7 | 0x7de8c2 | 1 | 2 |
| 181 | 0x7de8c4 | 0x7de8d8 | 2 | 2 |
| 182 | 0x7de8da | 0x7de8e6 | 2 | 1 |
| 183 | 0x7de8e9 | 0x7de8f0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 6 |
| `bVar5` | local | 7 |
| `bVar8` | local | 9 |
| `cVar2` | local | 4 |
| `cVar3` | local | 2 |
| `iStack_14` | local | 3 |
| `iVar12` | local | 2 |
| `iVar16` | local | 6 |
| `iVar21` | local | 10 |
| `iVar4` | local | 1 |
| `iVar9` | local | 37 |
| `param_1` | param | 16 |
| `param_2` | param | 25 |
| `pbStack_10` | local | 20 |
| `pbVar15` | local | 18 |
| `pbVar20` | local | 25 |
| `pbVar24` | local | 20 |
| `pbVar25` | local | 5 |
| `pcVar10` | local | 21 |
| `pcVar18` | local | 3 |
| `pcVar6` | local | 8 |
| `puStack_20` | local | 16 |
| `puVar13` | local | 2 |
| `uStack_24` | local | 26 |
| `uStack_8` | local | 10 |
| `uStack_c` | local | 8 |
| `uVar11` | local | 62 |
| `uVar14` | local | 1 |
| `uVar17` | local | 78 |
| `uVar19` | local | 23 |
| `uVar22` | local | 7 |
| `uVar23` | local | 9 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000031a, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000305, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x10000355, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000327, 4) |
| global_write | addr: (unique, 0x100002d4, 4) |
| global_write | addr: (unique, 0x10000344, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x1000036a, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7de900, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ddd10["FUN_007ddd10"]
    FUN_007d0720_caller["FUN_007d0720"]
    FUN_007d0720_caller --> FUN_007ddd10
    FUN_007de900_callee["FUN_007de900"]
    FUN_007ddd10 -->|"call"| FUN_007de900_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d0720` | `—` | `0x7d0720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007de900` | `—` | `0x7de900` | `0x7de8a5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d08f1` | FUN_007d0720 | — | UNCONDITIONAL_CALL | Yes | Yes |
