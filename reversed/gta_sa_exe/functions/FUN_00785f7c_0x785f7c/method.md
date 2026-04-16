# Function: `FUN_00785f7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785f7c` |
| **Signature** | `undefined FUN_00785f7c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 311 | **Edges:** 494

```mermaid
flowchart TD
    BB0["Block 0\n0x785f7c\n0x785fcd"]
    BB1["Block 1\n0x785fcf\n0x786c72"]
    BB2["Block 2\n0x785fd6\n0x786013"]
    BB3["Block 3\n0x786015\n0x786020"]
    BB4["Block 4\n0x786022\n0x786028"]
    BB5["Block 5\n0x78602a\n0x786030"]
    BB6["Block 6\n0x786032\n0x786045"]
    BB7["Block 7\n0x786047\n0x78604e"]
    BB8["Block 8\n0x786050\n0x786057"]
    BB9["Block 9\n0x786059\n0x78605b"]
    BB10["Block 10\n0x78605e\n0x786071"]
    BB11["Block 11\n0x786073\n0x78607e"]
    BB12["Block 12\n0x786080\n0x786086"]
    BB13["Block 13\n0x786088\n0x78608e"]
    BB14["Block 14\n0x786090\n0x786092"]
    BB15["Block 15\n0x786094\n0x78609a"]
    BB16["Block 16\n0x78609c\n0x78609c"]
    BB17["Block 17\n0x7860a0\n0x7860ad"]
    BB18["Block 18\n0x786204\n0x78620d"]
    BB19["Block 19\n0x7860b3\n0x7860b8"]
    BB20["Block 20\n0x7861f6\n0x786202"]
    BB21["Block 21\n0x786210\n0x786213"]
    BB22["Block 22\n0x7860be\n0x7860c3"]
    BB23["Block 23\n0x7860c9\n0x7860ce"]
    BB24["Block 24\n0x7860d4\n0x7860d9"]
    BB25["Block 25\n0x7860df\n0x7860e1"]
    BB26["Block 26\n0x7860e7\n0x7860fb"]
    BB27["Block 27\n0x7860fd\n0x786101"]
    BB28["Block 28\n0x786103\n0x786107"]
    BB29["Block 29\n0x786109\n0x78610d"]
    BB30["Block 30\n0x78610f\n0x786112"]
    BB31["Block 31\n0x786115\n0x786117"]
    BB32["Block 32\n0x786119\n0x78611d"]
    BB33["Block 33\n0x78611f\n0x786123"]
    BB34["Block 34\n0x786125\n0x786129"]
    BB35["Block 35\n0x78612b\n0x78612b"]
    BB36["Block 36\n0x78612f\n0x786135"]
    BB37["Block 37\n0x786140\n0x78614c"]
    BB38["Block 38\n0x78614e\n0x786160"]
    BB39["Block 39\n0x786190\n0x78619c"]
    BB40["Block 40\n0x78619e\n0x7861b0"]
    BB41["Block 41\n0x7861b2\n0x7861b7"]
    BB42["Block 42\n0x7861b9\n0x7861b9"]
    BB43["Block 43\n0x7861bc\n0x7861c1"]
    BB44["Block 44\n0x7861c3\n0x7861ca"]
    BB45["Block 45\n0x7861cc\n0x7861cf"]
    BB46["Block 46\n0x7861d1\n0x7861d7"]
    BB47["Block 47\n0x786162\n0x786167"]
    BB48["Block 48\n0x786169\n0x786169"]
    BB49["Block 49\n0x78616c\n0x786171"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB43
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 261 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785f7c | 0x785fcd | 0 | 2 |
| 1 | 0x785fcf | 0x786c72 | 1 | 0 |
| 2 | 0x785fd6 | 0x786013 | 1 | 2 |
| 3 | 0x786015 | 0x786020 | 1 | 2 |
| 4 | 0x786022 | 0x786028 | 1 | 2 |
| 5 | 0x78602a | 0x786030 | 1 | 2 |
| 6 | 0x786032 | 0x786045 | 3 | 2 |
| 7 | 0x786047 | 0x78604e | 1 | 2 |
| 8 | 0x786050 | 0x786057 | 1 | 2 |
| 9 | 0x786059 | 0x78605b | 3 | 1 |
| 10 | 0x78605e | 0x786071 | 4 | 2 |
| 11 | 0x786073 | 0x78607e | 1 | 2 |
| 12 | 0x786080 | 0x786086 | 1 | 2 |
| 13 | 0x786088 | 0x78608e | 1 | 2 |
| 14 | 0x786090 | 0x786092 | 1 | 2 |
| 15 | 0x786094 | 0x78609a | 1 | 2 |
| 16 | 0x78609c | 0x78609c | 5 | 1 |
| 17 | 0x7860a0 | 0x7860ad | 3 | 2 |
| 18 | 0x786204 | 0x78620d | 1 | 1 |
| 19 | 0x7860b3 | 0x7860b8 | 1 | 2 |
| 20 | 0x7861f6 | 0x786202 | 1 | 1 |
| 21 | 0x786210 | 0x786213 | 2 | 1 |
| 22 | 0x7860be | 0x7860c3 | 1 | 2 |
| 23 | 0x7860c9 | 0x7860ce | 1 | 2 |
| 24 | 0x7860d4 | 0x7860d9 | 1 | 2 |
| 25 | 0x7860df | 0x7860e1 | 1 | 2 |
| 26 | 0x7860e7 | 0x7860fb | 1 | 2 |
| 27 | 0x7860fd | 0x786101 | 1 | 2 |
| 28 | 0x786103 | 0x786107 | 2 | 2 |
| 29 | 0x786109 | 0x78610d | 1 | 2 |
| 30 | 0x78610f | 0x786112 | 2 | 1 |
| 31 | 0x786115 | 0x786117 | 3 | 2 |
| 32 | 0x786119 | 0x78611d | 1 | 2 |
| 33 | 0x78611f | 0x786123 | 2 | 2 |
| 34 | 0x786125 | 0x786129 | 1 | 2 |
| 35 | 0x78612b | 0x78612b | 2 | 1 |
| 36 | 0x78612f | 0x786135 | 3 | 2 |
| 37 | 0x786140 | 0x78614c | 1 | 2 |
| 38 | 0x78614e | 0x786160 | 1 | 2 |
| 39 | 0x786190 | 0x78619c | 2 | 2 |
| 40 | 0x78619e | 0x7861b0 | 1 | 2 |
| 41 | 0x7861b2 | 0x7861b7 | 1 | 2 |
| 42 | 0x7861b9 | 0x7861b9 | 1 | 1 |
| 43 | 0x7861bc | 0x7861c1 | 2 | 2 |
| 44 | 0x7861c3 | 0x7861ca | 1 | 2 |
| 45 | 0x7861cc | 0x7861cf | 2 | 2 |
| 46 | 0x7861d1 | 0x7861d7 | 1 | 1 |
| 47 | 0x786162 | 0x786167 | 1 | 2 |
| 48 | 0x786169 | 0x786169 | 1 | 1 |
| 49 | 0x78616c | 0x786171 | 2 | 2 |
| 50 | 0x786173 | 0x78617a | 1 | 2 |
| 51 | 0x78617c | 0x78617f | 3 | 2 |
| 52 | 0x786185 | 0x78618e | 1 | 1 |
| 53 | 0x7861da | 0x7861da | 2 | 2 |
| 54 | 0x7861dc | 0x7861e0 | 1 | 1 |
| 55 | 0x786137 | 0x78613b | 1 | 1 |
| 56 | 0x7861e2 | 0x7861eb | 1 | 1 |
| 57 | 0x786215 | 0x786215 | 2 | 1 |
| 58 | 0x7861ed | 0x7861f4 | 2 | 1 |
| 59 | 0x786218 | 0x78621c | 11 | 2 |
| 60 | 0x78621e | 0x786222 | 1 | 2 |
| 61 | 0x786224 | 0x786228 | 1 | 2 |
| 62 | 0x78622a | 0x786232 | 1 | 2 |
| 63 | 0x786234 | 0x786239 | 1 | 2 |
| 64 | 0x78623b | 0x786240 | 1 | 2 |
| 65 | 0x786246 | 0x78624b | 1 | 2 |
| 66 | 0x78627a | 0x78627e | 3 | 2 |
| 67 | 0x786280 | 0x786284 | 1 | 2 |
| 68 | 0x786286 | 0x78628d | 1 | 2 |
| 69 | 0x78628f | 0x786296 | 1 | 2 |
| 70 | 0x786298 | 0x7862b0 | 4 | 2 |
| 71 | 0x7862b6 | 0x7862ba | 1 | 2 |
| 72 | 0x7862c0 | 0x7862cb | 1 | 2 |
| 73 | 0x7862d1 | 0x7862d8 | 1 | 2 |
| 74 | 0x786392 | 0x786396 | 4 | 2 |
| 75 | 0x78639c | 0x78639e | 1 | 2 |
| 76 | 0x7863a0 | 0x7863a7 | 1 | 2 |
| 77 | 0x7863a9 | 0x7863b7 | 2 | 2 |
| 78 | 0x7863bd | 0x7863c1 | 1 | 2 |
| 79 | 0x78669f | 0x7866a2 | 3 | 2 |
| 80 | 0x7866a4 | 0x7866ad | 1 | 2 |
| 81 | 0x7866b3 | 0x7866b9 | 1 | 2 |
| 82 | 0x7866bf | 0x7866c5 | 1 | 2 |
| 83 | 0x7867b1 | 0x7867b1 | 1 | 1 |
| 84 | 0x7866cb | 0x7866d1 | 1 | 2 |
| 85 | 0x7867a2 | 0x7867a6 | 1 | 2 |
| 86 | 0x786c6c | 0x786c72 | 1 | 0 |
| 87 | 0x7866d7 | 0x7866dd | 1 | 2 |
| 88 | 0x7866df | 0x7866e3 | 1 | 2 |
| 89 | 0x7866e9 | 0x7866ee | 3 | 2 |
| 90 | 0x786c6c | 0x786c72 | 1 | 0 |
| 91 | 0x7866f4 | 0x7866fb | 1 | 2 |
| 92 | 0x786701 | 0x78670a | 1 | 2 |
| 93 | 0x78670c | 0x786723 | 1 | 2 |
| 94 | 0x786725 | 0x78672c | 1 | 2 |
| 95 | 0x78672e | 0x78672e | 1 | 1 |
| 96 | 0x786731 | 0x786736 | 2 | 2 |
| 97 | 0x786738 | 0x78673e | 1 | 2 |
| 98 | 0x786740 | 0x786742 | 3 | 2 |
| 99 | 0x786744 | 0x78674d | 1 | 2 |
| 100 | 0x78674f | 0x786753 | 4 | 2 |
| 101 | 0x786755 | 0x78676f | 1 | 2 |
| 102 | 0x786771 | 0x786778 | 1 | 2 |
| 103 | 0x78677a | 0x78677a | 1 | 1 |
| 104 | 0x78677d | 0x786782 | 2 | 2 |
| 105 | 0x786784 | 0x78678a | 1 | 2 |
| 106 | 0x78678c | 0x78678e | 3 | 2 |
| 107 | 0x786790 | 0x786799 | 1 | 2 |
| 108 | 0x7867bd | 0x7867c1 | 4 | 1 |
| 109 | 0x7867c4 | 0x7867c8 | 2 | 2 |
| 110 | 0x7867ca | 0x7867d3 | 1 | 1 |
| 111 | 0x7867de | 0x7867ea | 2 | 2 |
| 112 | 0x7867ec | 0x786801 | 1 | 2 |
| 113 | 0x786807 | 0x78681e | 1 | 2 |
| 114 | 0x786824 | 0x78682c | 1 | 2 |
| 115 | 0x78682e | 0x786831 | 1 | 1 |
| 116 | 0x786836 | 0x78683b | 2 | 2 |
| 117 | 0x786850 | 0x78685f | 1 | 1 |
| 118 | 0x78683d | 0x78684c | 1 | 2 |
| 119 | 0x786862 | 0x786877 | 4 | 2 |
| 120 | 0x78687d | 0x786894 | 1 | 2 |
| 121 | 0x78689a | 0x7868a1 | 1 | 2 |
| 122 | 0x7868a3 | 0x7868a3 | 1 | 1 |
| 123 | 0x7868a6 | 0x7868ab | 2 | 2 |
| 124 | 0x7868ba | 0x7868c3 | 1 | 2 |
| 125 | 0x7868cd | 0x7868d0 | 1 | 1 |
| 126 | 0x7868c5 | 0x7868cb | 1 | 1 |
| 127 | 0x7868d3 | 0x7868e2 | 2 | 1 |
| 128 | 0x7868ad | 0x7868b3 | 1 | 2 |
| 129 | 0x7868e8 | 0x7868ec | 3 | 2 |
| 130 | 0x7868ee | 0x7868fd | 1 | 2 |
| 131 | 0x7868ff | 0x786916 | 1 | 2 |
| 132 | 0x786918 | 0x78691d | 1 | 2 |
| 133 | 0x78691f | 0x786922 | 1 | 1 |
| 134 | 0x786927 | 0x786929 | 2 | 2 |
| 135 | 0x786939 | 0x786945 | 1 | 1 |
| 136 | 0x78692b | 0x786935 | 1 | 2 |
| 137 | 0x786948 | 0x78694b | 4 | 2 |
| 138 | 0x7869c5 | 0x786c72 | 1 | 0 |
| 139 | 0x78694d | 0x786954 | 7 | 2 |
| 140 | 0x78695f | 0x786966 | 2 | 2 |
| 141 | 0x78696c | 0x786984 | 1 | 1 |
| 142 | 0x786987 | 0x7869a0 | 2 | 1 |
| 143 | 0x7869a0 | 0x7869a0 | 2 | 2 |
| 144 | 0x7869a6 | 0x7869bd | 1 | 2 |
| 145 | 0x7869d3 | 0x7869d9 | 1 | 2 |
| 146 | 0x7869db | 0x7869db | 1 | 1 |
| 147 | 0x7869bf | 0x7869c3 | 1 | 1 |
| 148 | 0x7869df | 0x7869f2 | 2 | 2 |
| 149 | 0x7869f4 | 0x7869f7 | 1 | 1 |
| 150 | 0x7869fc | 0x7869fe | 2 | 2 |
| 151 | 0x786a0e | 0x786a11 | 1 | 1 |
| 152 | 0x786a00 | 0x786a0a | 1 | 2 |
| 153 | 0x786a14 | 0x786a17 | 3 | 2 |
| 154 | 0x786a6e | 0x786c72 | 1 | 0 |
| 155 | 0x786a19 | 0x786a2e | 1 | 1 |
| 156 | 0x786a34 | 0x786a41 | 2 | 2 |
| 157 | 0x786a47 | 0x786a4d | 1 | 2 |
| 158 | 0x786a4f | 0x786a55 | 1 | 2 |
| 159 | 0x786a57 | 0x786a5d | 1 | 2 |
| 160 | 0x786a63 | 0x786a69 | 1 | 1 |
| 161 | 0x786a78 | 0x786a90 | 3 | 2 |
| 162 | 0x786c6c | 0x786c72 | 1 | 0 |
| 163 | 0x786a96 | 0x786aa5 | 1 | 2 |
| 164 | 0x786c6c | 0x786c72 | 1 | 0 |
| 165 | 0x786aab | 0x786ab2 | 1 | 2 |
| 166 | 0x786ab4 | 0x786abb | 1 | 2 |
| 167 | 0x786abd | 0x786ac4 | 1 | 2 |
| 168 | 0x786aca | 0x786ae7 | 3 | 2 |
| 169 | 0x786aed | 0x786afb | 1 | 2 |
| 170 | 0x786b01 | 0x786b0c | 1 | 2 |
| 171 | 0x786b0e | 0x786b0e | 1 | 1 |
| 172 | 0x786b11 | 0x786b16 | 2 | 2 |
| 173 | 0x786b18 | 0x786b24 | 1 | 2 |
| 174 | 0x786b26 | 0x786b2e | 3 | 2 |
| 175 | 0x786b30 | 0x786b30 | 1 | 1 |
| 176 | 0x786b33 | 0x786b38 | 2 | 2 |
| 177 | 0x786b3a | 0x786b46 | 1 | 2 |
| 178 | 0x786b48 | 0x786b4d | 3 | 2 |
| 179 | 0x786b4f | 0x786b4f | 1 | 1 |
| 180 | 0x786b52 | 0x786b57 | 2 | 2 |
| 181 | 0x786b59 | 0x786b60 | 1 | 2 |
| 182 | 0x786b65 | 0x786b6f | 3 | 2 |
| 183 | 0x786b7f | 0x786b88 | 1 | 1 |
| 184 | 0x786b71 | 0x786b7d | 1 | 1 |
| 185 | 0x786b8b | 0x786c72 | 2 | 0 |
| 186 | 0x786bb6 | 0x786bbd | 3 | 2 |
| 187 | 0x786bbf | 0x786bc3 | 1 | 2 |
| 188 | 0x786bc5 | 0x786bdc | 1 | 2 |
| 189 | 0x786bde | 0x786be6 | 1 | 2 |
| 190 | 0x786be8 | 0x786beb | 1 | 1 |
| 191 | 0x786bf0 | 0x786bf5 | 2 | 2 |
| 192 | 0x786bf7 | 0x786c06 | 1 | 2 |
| 193 | 0x786c08 | 0x786c14 | 3 | 2 |
| 194 | 0x786c16 | 0x786c1d | 4 | 2 |
| 195 | 0x786c1f | 0x786c25 | 1 | 2 |
| 196 | 0x786c27 | 0x786c3e | 1 | 2 |
| 197 | 0x786c40 | 0x786c47 | 1 | 2 |
| 198 | 0x786c49 | 0x786c49 | 1 | 1 |
| 199 | 0x786c4c | 0x786c4e | 2 | 2 |
| 200 | 0x786c5a | 0x786c63 | 1 | 1 |
| 201 | 0x786c50 | 0x786c56 | 1 | 2 |
| 202 | 0x786c6c | 0x786c72 | 1 | 0 |
| 203 | 0x786c6c | 0x786c72 | 1 | 0 |
| 204 | 0x786c6c | 0x786c72 | 1 | 0 |
| 205 | 0x786c6c | 0x786c72 | 1 | 0 |
| 206 | 0x786c6c | 0x786c72 | 1 | 0 |
| 207 | 0x7863cc | 0x7863ce | 2 | 2 |
| 208 | 0x7863d0 | 0x7863d7 | 1 | 2 |
| 209 | 0x7863e7 | 0x7863f3 | 2 | 1 |
| 210 | 0x7863d9 | 0x7863e5 | 1 | 1 |
| 211 | 0x7863f5 | 0x7863fd | 2 | 2 |
| 212 | 0x786663 | 0x78666e | 1 | 2 |
| 213 | 0x786670 | 0x786673 | 1 | 2 |
| 214 | 0x78667f | 0x78668a | 2 | 2 |
| 215 | 0x786c6c | 0x786c72 | 1 | 0 |
| 216 | 0x78668c | 0x78668f | 1 | 2 |
| 217 | 0x786c6c | 0x786c72 | 1 | 0 |
| 218 | 0x786403 | 0x786408 | 1 | 2 |
| 219 | 0x786634 | 0x78663f | 1 | 2 |
| 220 | 0x786641 | 0x786644 | 1 | 2 |
| 221 | 0x78664a | 0x786655 | 2 | 2 |
| 222 | 0x786c6c | 0x786c72 | 1 | 0 |
| 223 | 0x78665b | 0x78665e | 1 | 1 |
| 224 | 0x78640e | 0x786413 | 1 | 2 |
| 225 | 0x7865ab | 0x7865b6 | 1 | 2 |
| 226 | 0x7865f5 | 0x7865f8 | 1 | 2 |
| 227 | 0x7865fa | 0x7865fd | 1 | 2 |
| 228 | 0x7865ff | 0x78660a | 2 | 2 |
| 229 | 0x78660c | 0x78660f | 1 | 2 |
| 230 | 0x786615 | 0x78661d | 2 | 1 |
| 231 | 0x7865b8 | 0x7865bb | 1 | 2 |
| 232 | 0x7865bd | 0x7865c0 | 1 | 2 |
| 233 | 0x7865c2 | 0x7865cd | 2 | 2 |
| 234 | 0x7865cf | 0x7865d2 | 1 | 2 |
| 235 | 0x7865db | 0x7865e6 | 2 | 2 |
| 236 | 0x7865e8 | 0x7865eb | 1 | 2 |
| 237 | 0x7865ed | 0x7865f3 | 2 | 1 |
| 238 | 0x786419 | 0x78641e | 1 | 2 |
| 239 | 0x786424 | 0x786429 | 1 | 2 |
| 240 | 0x786504 | 0x78650f | 1 | 2 |
| 241 | 0x786c6c | 0x786c72 | 1 | 0 |
| 242 | 0x78642f | 0x786434 | 1 | 2 |
| 243 | 0x786436 | 0x78643b | 1 | 2 |
| 244 | 0x786c6c | 0x786c72 | 1 | 0 |
| 245 | 0x786441 | 0x78644c | 1 | 2 |
| 246 | 0x786c6c | 0x786c72 | 1 | 0 |
| 247 | 0x786452 | 0x786455 | 1 | 1 |
| 248 | 0x7867b5 | 0x7867b5 | 2 | 2 |
| 249 | 0x786c6c | 0x786c72 | 1 | 0 |
| 250 | 0x78645a | 0x786465 | 1 | 2 |
| 251 | 0x78646b | 0x786476 | 1 | 2 |
| 252 | 0x78647c | 0x786487 | 1 | 2 |
| 253 | 0x786c6c | 0x786c72 | 1 | 0 |
| 254 | 0x78648d | 0x7864a2 | 1 | 2 |
| 255 | 0x786c6c | 0x786c72 | 1 | 0 |
| 256 | 0x7864a8 | 0x7864bf | 1 | 2 |
| 257 | 0x786c6c | 0x786c72 | 1 | 0 |
| 258 | 0x7864c5 | 0x7864cc | 1 | 2 |
| 259 | 0x7864ce | 0x7864ce | 1 | 1 |
| 260 | 0x7864d1 | 0x7864d6 | 2 | 2 |
| 261 | 0x7864d8 | 0x7864de | 1 | 2 |
| 262 | 0x7864e3 | 0x7864e5 | 3 | 2 |
| 263 | 0x786c6c | 0x786c72 | 1 | 0 |
| 264 | 0x7864eb | 0x7864f6 | 1 | 2 |
| 265 | 0x786c6c | 0x786c72 | 1 | 0 |
| 266 | 0x7864fc | 0x7864ff | 1 | 1 |
| 267 | 0x786c66 | 0x786c66 | 2 | 1 |
| 268 | 0x78651a | 0x786525 | 1 | 2 |
| 269 | 0x786557 | 0x78655a | 1 | 2 |
| 270 | 0x78655c | 0x78655f | 1 | 2 |
| 271 | 0x786568 | 0x786573 | 2 | 2 |
| 272 | 0x786575 | 0x786578 | 1 | 2 |
| 273 | 0x78657a | 0x786585 | 2 | 2 |
| 274 | 0x786587 | 0x78658a | 1 | 2 |
| 275 | 0x78658c | 0x78658c | 2 | 1 |
| 276 | 0x786592 | 0x786597 | 2 | 2 |
| 277 | 0x786c6c | 0x786c72 | 1 | 0 |
| 278 | 0x78659d | 0x78659d | 1 | 1 |
| 279 | 0x7865a0 | 0x7865a0 | 2 | 2 |
| 280 | 0x786c6c | 0x786c72 | 1 | 0 |
| 281 | 0x786677 | 0x786c72 | 4 | 0 |
| 282 | 0x786527 | 0x78652a | 1 | 2 |
| 283 | 0x78652c | 0x78652f | 1 | 2 |
| 284 | 0x786535 | 0x786540 | 2 | 2 |
| 285 | 0x786542 | 0x786545 | 1 | 2 |
| 286 | 0x786547 | 0x786552 | 2 | 1 |
| 287 | 0x786620 | 0x786620 | 2 | 2 |
| 288 | 0x786c6c | 0x786c72 | 1 | 0 |
| 289 | 0x786626 | 0x786629 | 1 | 2 |
| 290 | 0x786c6c | 0x786c72 | 1 | 0 |
| 291 | 0x7862de | 0x7862f2 | 1 | 2 |
| 292 | 0x78637a | 0x786382 | 1 | 2 |
| 293 | 0x7862f8 | 0x7862fd | 1 | 2 |
| 294 | 0x7862ff | 0x786304 | 1 | 2 |
| 295 | 0x786357 | 0x78635f | 1 | 2 |
| 296 | 0x786306 | 0x78630b | 1 | 2 |
| 297 | 0x78630d | 0x786312 | 1 | 2 |
| 298 | 0x78633c | 0x78633f | 1 | 1 |
| 299 | 0x786314 | 0x786319 | 1 | 2 |
| 300 | 0x786334 | 0x786337 | 1 | 1 |
| 301 | 0x78631b | 0x786320 | 1 | 2 |
| 302 | 0x786c6c | 0x786c72 | 1 | 0 |
| 303 | 0x786326 | 0x78632f | 1 | 1 |
| 304 | 0x786344 | 0x78634c | 1 | 2 |
| 305 | 0x78624d | 0x78624d | 10 | 1 |
| 306 | 0x78679b | 0x78679d | 13 | 1 |
| 307 | 0x78636a | 0x786372 | 1 | 2 |
| 308 | 0x786388 | 0x78638d | 2 | 1 |
| 309 | 0x78624f | 0x786265 | 11 | 1 |
| 310 | 0x786c69 | 0x786c72 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_3c` | local | 8 |
| `bVar20` | local | 6 |
| `bVar22` | local | 6 |
| `dVar1` | local | 4 |
| `fVar23` | local | 10 |
| `fVar5` | local | 2 |
| `iVar17` | local | 6 |
| `iVar7` | local | 6 |
| `iVar8` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `param_2` | param | 5 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piStack_18` | local | 17 |
| `piStack_1c` | local | 14 |
| `piStack_8` | local | 8 |
| `piVar10` | local | 15 |
| `piVar2` | local | 8 |
| `piVar4` | local | 1 |
| `puVar11` | local | 6 |
| `puVar3` | local | 12 |
| `puVar6` | local | 34 |
| `uStack_10` | local | 13 |
| `uStack_14` | local | 10 |
| `uStack_20` | local | 18 |
| `uStack_24` | local | 9 |
| `uStack_28` | local | 22 |
| `uStack_44` | local | 5 |
| `uStack_c` | local | 11 |
| `uVar12` | local | 7 |
| `uVar13` | local | 8 |
| `uVar14` | local | 11 |
| `uVar15` | local | 42 |
| `uVar16` | local | 1 |
| `uVar18` | local | 11 |
| `uVar19` | local | 6 |
| `uVar21` | local | 3 |
| `uVar9` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | uint |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00785f7c["FUN_00785f7c"]
    FUN_0079099c_caller["FUN_0079099c"]
    FUN_0079099c_caller --> FUN_00785f7c
    FUN_00786c75_caller["FUN_00786c75"]
    FUN_00786c75_caller --> FUN_00785f7c
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00785f7c -->|"call"| FUN_00784f26_callee
    None_callee[""]
    FUN_00785f7c -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079099c` | `—` | `0x79099c` |
| `FUN_00786c75` | `—` | `0x786c75` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78625d` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x78632b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x787207` | FUN_00786c75 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790d1e` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
