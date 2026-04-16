# Function: `FUN_007b0316`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0316` |
| **Signature** | `undefined FUN_007b0316(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 218 | **Edges:** 363

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0316\n0x7b0374"]
    BB1["Block 1\n0x7b0376\n0x7b039a"]
    BB2["Block 2\n0x7b03a0\n0x7b03a4"]
    BB3["Block 3\n0x7b03a6\n0x7b03ac"]
    BB4["Block 4\n0x7b03dc\n0x7b03dc"]
    BB5["Block 5\n0x7b03ae\n0x7b03d1"]
    BB6["Block 6\n0x7b0d97\n0x7b0d9b"]
    BB7["Block 7\n0x7b03d7\n0x7b03da"]
    BB8["Block 8\n0x7b03e3\n0x7b03ee"]
    BB9["Block 9\n0x7b066d\n0x7b06aa"]
    BB10["Block 10\n0x7b06ac\n0x7b06d5"]
    BB11["Block 11\n0x7b06d9\n0x7b06db"]
    BB12["Block 12\n0x7b0835\n0x7b0837"]
    BB13["Block 13\n0x7b0d97\n0x7b0d9b"]
    BB14["Block 14\n0x7b083d\n0x7b0868"]
    BB15["Block 15\n0x7b0d97\n0x7b0d9b"]
    BB16["Block 16\n0x7b086e\n0x7b0875"]
    BB17["Block 17\n0x7b087b\n0x7b088f"]
    BB18["Block 18\n0x7b0895\n0x7b089d"]
    BB19["Block 19\n0x7b08a3\n0x7b08ac"]
    BB20["Block 20\n0x7b08b2\n0x7b08bb"]
    BB21["Block 21\n0x7b08c1\n0x7b08e7"]
    BB22["Block 22\n0x7b08e9\n0x7b08ed"]
    BB23["Block 23\n0x7b08ef\n0x7b08fd"]
    BB24["Block 24\n0x7b08ff\n0x7b0902"]
    BB25["Block 25\n0x7b0904\n0x7b090b"]
    BB26["Block 26\n0x7b090d\n0x7b091b"]
    BB27["Block 27\n0x7b091d\n0x7b091d"]
    BB28["Block 28\n0x7b0924\n0x7b0931"]
    BB29["Block 29\n0x7b0937\n0x7b093f"]
    BB30["Block 30\n0x7b0941\n0x7b0944"]
    BB31["Block 31\n0x7b0946\n0x7b094c"]
    BB32["Block 32\n0x7b0951\n0x7b095f"]
    BB33["Block 33\n0x7b0961\n0x7b0968"]
    BB34["Block 34\n0x7b096a\n0x7b0978"]
    BB35["Block 35\n0x7b097a\n0x7b097a"]
    BB36["Block 36\n0x7b0981\n0x7b0989"]
    BB37["Block 37\n0x7b098b\n0x7b098e"]
    BB38["Block 38\n0x7b0990\n0x7b0996"]
    BB39["Block 39\n0x7b099b\n0x7b09a9"]
    BB40["Block 40\n0x7b09ab\n0x7b09b2"]
    BB41["Block 41\n0x7b09b4\n0x7b09c2"]
    BB42["Block 42\n0x7b09c4\n0x7b09c4"]
    BB43["Block 43\n0x7b09cb\n0x7b09d5"]
    BB44["Block 44\n0x7b0d97\n0x7b0d9b"]
    BB45["Block 45\n0x7b09db\n0x7b09e4"]
    BB46["Block 46\n0x7b09e7\n0x7b09fb"]
    BB47["Block 47\n0x7b0a02\n0x7b0a05"]
    BB48["Block 48\n0x7b09fd\n0x7b0a00"]
    BB49["Block 49\n0x7b0a08\n0x7b0a14"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB46
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 168 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0316 | 0x7b0374 | 0 | 2 |
| 1 | 0x7b0376 | 0x7b039a | 1 | 2 |
| 2 | 0x7b03a0 | 0x7b03a4 | 1 | 1 |
| 3 | 0x7b03a6 | 0x7b03ac | 1 | 2 |
| 4 | 0x7b03dc | 0x7b03dc | 1 | 1 |
| 5 | 0x7b03ae | 0x7b03d1 | 1 | 2 |
| 6 | 0x7b0d97 | 0x7b0d9b | 1 | 0 |
| 7 | 0x7b03d7 | 0x7b03da | 1 | 1 |
| 8 | 0x7b03e3 | 0x7b03ee | 3 | 2 |
| 9 | 0x7b066d | 0x7b06aa | 1 | 2 |
| 10 | 0x7b06ac | 0x7b06d5 | 1 | 1 |
| 11 | 0x7b06d9 | 0x7b06db | 2 | 2 |
| 12 | 0x7b0835 | 0x7b0837 | 1 | 2 |
| 13 | 0x7b0d97 | 0x7b0d9b | 1 | 0 |
| 14 | 0x7b083d | 0x7b0868 | 1 | 2 |
| 15 | 0x7b0d97 | 0x7b0d9b | 1 | 0 |
| 16 | 0x7b086e | 0x7b0875 | 1 | 2 |
| 17 | 0x7b087b | 0x7b088f | 2 | 2 |
| 18 | 0x7b0895 | 0x7b089d | 1 | 2 |
| 19 | 0x7b08a3 | 0x7b08ac | 1 | 2 |
| 20 | 0x7b08b2 | 0x7b08bb | 1 | 2 |
| 21 | 0x7b08c1 | 0x7b08e7 | 1 | 2 |
| 22 | 0x7b08e9 | 0x7b08ed | 1 | 2 |
| 23 | 0x7b08ef | 0x7b08fd | 1 | 2 |
| 24 | 0x7b08ff | 0x7b0902 | 3 | 2 |
| 25 | 0x7b0904 | 0x7b090b | 1 | 2 |
| 26 | 0x7b090d | 0x7b091b | 1 | 2 |
| 27 | 0x7b091d | 0x7b091d | 2 | 1 |
| 28 | 0x7b0924 | 0x7b0931 | 4 | 2 |
| 29 | 0x7b0937 | 0x7b093f | 1 | 2 |
| 30 | 0x7b0941 | 0x7b0944 | 1 | 2 |
| 31 | 0x7b0946 | 0x7b094c | 1 | 2 |
| 32 | 0x7b0951 | 0x7b095f | 2 | 2 |
| 33 | 0x7b0961 | 0x7b0968 | 1 | 2 |
| 34 | 0x7b096a | 0x7b0978 | 1 | 2 |
| 35 | 0x7b097a | 0x7b097a | 1 | 1 |
| 36 | 0x7b0981 | 0x7b0989 | 6 | 2 |
| 37 | 0x7b098b | 0x7b098e | 1 | 2 |
| 38 | 0x7b0990 | 0x7b0996 | 1 | 2 |
| 39 | 0x7b099b | 0x7b09a9 | 2 | 2 |
| 40 | 0x7b09ab | 0x7b09b2 | 1 | 2 |
| 41 | 0x7b09b4 | 0x7b09c2 | 1 | 2 |
| 42 | 0x7b09c4 | 0x7b09c4 | 1 | 1 |
| 43 | 0x7b09cb | 0x7b09d5 | 6 | 2 |
| 44 | 0x7b0d97 | 0x7b0d9b | 1 | 0 |
| 45 | 0x7b09db | 0x7b09e4 | 1 | 1 |
| 46 | 0x7b09e7 | 0x7b09fb | 2 | 2 |
| 47 | 0x7b0a02 | 0x7b0a05 | 1 | 1 |
| 48 | 0x7b09fd | 0x7b0a00 | 1 | 1 |
| 49 | 0x7b0a08 | 0x7b0a14 | 2 | 2 |
| 50 | 0x7b0a1a | 0x7b0a2b | 1 | 2 |
| 51 | 0x7b0a31 | 0x7b0a3a | 1 | 2 |
| 52 | 0x7b0a40 | 0x7b0a4e | 1 | 2 |
| 53 | 0x7b0a54 | 0x7b0a62 | 1 | 2 |
| 54 | 0x7b0a64 | 0x7b0a64 | 1 | 1 |
| 55 | 0x7b0a6b | 0x7b0a72 | 2 | 2 |
| 56 | 0x7b0a74 | 0x7b0a74 | 1 | 1 |
| 57 | 0x7b0a77 | 0x7b0a7b | 2 | 2 |
| 58 | 0x7b0a7d | 0x7b0a80 | 1 | 2 |
| 59 | 0x7b0a82 | 0x7b0a84 | 3 | 2 |
| 60 | 0x7b0a86 | 0x7b0a8a | 1 | 2 |
| 61 | 0x7b0a8c | 0x7b0a94 | 1 | 1 |
| 62 | 0x7b0a97 | 0x7b0a9e | 3 | 2 |
| 63 | 0x7b06e1 | 0x7b06e6 | 1 | 2 |
| 64 | 0x7b06ec | 0x7b06ec | 1 | 1 |
| 65 | 0x7b06ef | 0x7b071a | 2 | 2 |
| 66 | 0x7b0720 | 0x7b0731 | 1 | 2 |
| 67 | 0x7b0737 | 0x7b0745 | 1 | 2 |
| 68 | 0x7b074b | 0x7b074e | 1 | 2 |
| 69 | 0x7b0754 | 0x7b0766 | 1 | 2 |
| 70 | 0x7b076c | 0x7b0778 | 1 | 2 |
| 71 | 0x7b077e | 0x7b078a | 1 | 2 |
| 72 | 0x7b0790 | 0x7b079e | 1 | 2 |
| 73 | 0x7b07a4 | 0x7b07c1 | 1 | 2 |
| 74 | 0x7b07c7 | 0x7b07d8 | 1 | 2 |
| 75 | 0x7b07de | 0x7b07e6 | 1 | 2 |
| 76 | 0x7b07e8 | 0x7b07e8 | 1 | 1 |
| 77 | 0x7b07ef | 0x7b07f6 | 2 | 2 |
| 78 | 0x7b07f8 | 0x7b07f8 | 1 | 1 |
| 79 | 0x7b07fb | 0x7b07ff | 2 | 2 |
| 80 | 0x7b0801 | 0x7b0804 | 1 | 2 |
| 81 | 0x7b0806 | 0x7b0808 | 3 | 2 |
| 82 | 0x7b080a | 0x7b080e | 1 | 2 |
| 83 | 0x7b0810 | 0x7b0818 | 1 | 1 |
| 84 | 0x7b081b | 0x7b0824 | 3 | 2 |
| 85 | 0x7b082a | 0x7b0830 | 2 | 1 |
| 86 | 0x7b03f4 | 0x7b0423 | 1 | 2 |
| 87 | 0x7b042d | 0x7b0434 | 1 | 2 |
| 88 | 0x7b043a | 0x7b043d | 1 | 1 |
| 89 | 0x7b0425 | 0x7b042b | 1 | 1 |
| 90 | 0x7b0440 | 0x7b044e | 2 | 2 |
| 91 | 0x7b0457 | 0x7b045e | 1 | 2 |
| 92 | 0x7b0464 | 0x7b0466 | 1 | 1 |
| 93 | 0x7b0450 | 0x7b0455 | 1 | 1 |
| 94 | 0x7b0469 | 0x7b0478 | 2 | 2 |
| 95 | 0x7b0497 | 0x7b0499 | 1 | 2 |
| 96 | 0x7b049b | 0x7b049b | 1 | 1 |
| 97 | 0x7b04a2 | 0x7b04ac | 2 | 2 |
| 98 | 0x7b047a | 0x7b047c | 1 | 2 |
| 99 | 0x7b0482 | 0x7b048c | 1 | 2 |
| 100 | 0x7b048e | 0x7b0495 | 1 | 1 |
| 101 | 0x7b04b2 | 0x7b04bd | 3 | 2 |
| 102 | 0x7b04c3 | 0x7b04cb | 1 | 2 |
| 103 | 0x7b04d1 | 0x7b04ea | 1 | 1 |
| 104 | 0x7b04ef | 0x7b0509 | 2 | 2 |
| 105 | 0x7b050f | 0x7b0515 | 1 | 2 |
| 106 | 0x7b051b | 0x7b0520 | 1 | 2 |
| 107 | 0x7b0568 | 0x7b056e | 1 | 2 |
| 108 | 0x7b0522 | 0x7b0528 | 1 | 2 |
| 109 | 0x7b052e | 0x7b0534 | 1 | 2 |
| 110 | 0x7b053a | 0x7b053d | 1 | 2 |
| 111 | 0x7b053f | 0x7b0546 | 2 | 2 |
| 112 | 0x7b0548 | 0x7b054c | 1 | 2 |
| 113 | 0x7b054e | 0x7b0551 | 3 | 2 |
| 114 | 0x7b0553 | 0x7b0557 | 1 | 2 |
| 115 | 0x7b0559 | 0x7b0566 | 1 | 1 |
| 116 | 0x7b0574 | 0x7b0585 | 4 | 2 |
| 117 | 0x7b058b | 0x7b05a7 | 1 | 2 |
| 118 | 0x7b05ad | 0x7b05b9 | 1 | 2 |
| 119 | 0x7b05bf | 0x7b05c3 | 1 | 2 |
| 120 | 0x7b0610 | 0x7b0616 | 1 | 2 |
| 121 | 0x7b061c | 0x7b0622 | 1 | 2 |
| 122 | 0x7b05c5 | 0x7b05ce | 1 | 2 |
| 123 | 0x7b05d4 | 0x7b05da | 1 | 2 |
| 124 | 0x7b05e0 | 0x7b05e5 | 1 | 2 |
| 125 | 0x7b05e7 | 0x7b05ee | 2 | 2 |
| 126 | 0x7b05f0 | 0x7b05f4 | 1 | 2 |
| 127 | 0x7b05f6 | 0x7b05f9 | 3 | 2 |
| 128 | 0x7b05fb | 0x7b05ff | 1 | 2 |
| 129 | 0x7b0601 | 0x7b060e | 1 | 1 |
| 130 | 0x7b0628 | 0x7b0639 | 4 | 2 |
| 131 | 0x7b063f | 0x7b064b | 1 | 2 |
| 132 | 0x7b0654 | 0x7b0658 | 2 | 2 |
| 133 | 0x7b065d | 0x7b0660 | 2 | 1 |
| 134 | 0x7b0665 | 0x7b0668 | 1 | 1 |
| 135 | 0x7b0aa4 | 0x7b0ab0 | 4 | 2 |
| 136 | 0x7b0ab6 | 0x7b0ac0 | 2 | 2 |
| 137 | 0x7b0ac6 | 0x7b0ada | 1 | 2 |
| 138 | 0x7b0adc | 0x7b0ae2 | 1 | 2 |
| 139 | 0x7b0ae4 | 0x7b0aea | 1 | 2 |
| 140 | 0x7b0aec | 0x7b0af2 | 1 | 2 |
| 141 | 0x7b0b45 | 0x7b0b45 | 4 | 1 |
| 142 | 0x7b0af4 | 0x7b0b02 | 1 | 2 |
| 143 | 0x7b0b04 | 0x7b0b09 | 2 | 2 |
| 144 | 0x7b0b0b | 0x7b0b14 | 1 | 1 |
| 145 | 0x7b0b17 | 0x7b0b19 | 2 | 2 |
| 146 | 0x7b0b1b | 0x7b0b1b | 1 | 1 |
| 147 | 0x7b0b1e | 0x7b0b24 | 2 | 2 |
| 148 | 0x7b0b26 | 0x7b0b2a | 2 | 2 |
| 149 | 0x7b0b2c | 0x7b0b32 | 2 | 2 |
| 150 | 0x7b0b34 | 0x7b0b3d | 1 | 2 |
| 151 | 0x7b0b4c | 0x7b0b50 | 3 | 2 |
| 152 | 0x7b0ca9 | 0x7b0cb1 | 1 | 2 |
| 153 | 0x7b0cb7 | 0x7b0cc6 | 2 | 2 |
| 154 | 0x7b0cd7 | 0x7b0cd7 | 1 | 1 |
| 155 | 0x7b0cc8 | 0x7b0ccb | 1 | 2 |
| 156 | 0x7b0ccd | 0x7b0cd0 | 1 | 1 |
| 157 | 0x7b0cdd | 0x7b0ce8 | 3 | 2 |
| 158 | 0x7b0cea | 0x7b0cf2 | 2 | 2 |
| 159 | 0x7b0cf4 | 0x7b0cfa | 1 | 1 |
| 160 | 0x7b0cfd | 0x7b0d0a | 2 | 2 |
| 161 | 0x7b0d0c | 0x7b0d10 | 1 | 2 |
| 162 | 0x7b0d22 | 0x7b0d22 | 1 | 1 |
| 163 | 0x7b0d12 | 0x7b0d16 | 1 | 2 |
| 164 | 0x7b0d18 | 0x7b0d1b | 1 | 1 |
| 165 | 0x7b0d28 | 0x7b0d42 | 3 | 1 |
| 166 | 0x7b0d45 | 0x7b0d4e | 2 | 2 |
| 167 | 0x7b0d50 | 0x7b0d5a | 2 | 2 |
| 168 | 0x7b0d5c | 0x7b0d66 | 2 | 2 |
| 169 | 0x7b0d6c | 0x7b0d71 | 2 | 2 |
| 170 | 0x7b0d7f | 0x7b0d84 | 1 | 2 |
| 171 | 0x7b0d86 | 0x7b0d93 | 2 | 2 |
| 172 | 0x7b0d73 | 0x7b0d7d | 1 | 1 |
| 173 | 0x7b0b56 | 0x7b0b60 | 3 | 2 |
| 174 | 0x7b0b6d | 0x7b0b6d | 1 | 1 |
| 175 | 0x7b0b62 | 0x7b0b6b | 1 | 1 |
| 176 | 0x7b0b6f | 0x7b0b71 | 2 | 2 |
| 177 | 0x7b0b7b | 0x7b0b9e | 1 | 2 |
| 178 | 0x7b0ba0 | 0x7b0baf | 1 | 2 |
| 179 | 0x7b0bb3 | 0x7b0d9b | 2 | 0 |
| 180 | 0x7b0bc1 | 0x7b0bd5 | 1 | 2 |
| 181 | 0x7b0c06 | 0x7b0c06 | 2 | 2 |
| 182 | 0x7b0c06 | 0x7b0c06 | 1 | 1 |
| 183 | 0x7b0c08 | 0x7b0c0a | 1 | 1 |
| 184 | 0x7b0c0d | 0x7b0c0d | 2 | 2 |
| 185 | 0x7b0c0d | 0x7b0c0d | 1 | 1 |
| 186 | 0x7b0c0f | 0x7b0c14 | 1 | 1 |
| 187 | 0x7b0bd7 | 0x7b0bdb | 1 | 2 |
| 188 | 0x7b0bf3 | 0x7b0bf3 | 2 | 2 |
| 189 | 0x7b0bf3 | 0x7b0bf3 | 1 | 1 |
| 190 | 0x7b0bf5 | 0x7b0bf7 | 1 | 1 |
| 191 | 0x7b0bfa | 0x7b0bfa | 2 | 2 |
| 192 | 0x7b0bfa | 0x7b0bfa | 1 | 1 |
| 193 | 0x7b0be0 | 0x7b0be0 | 2 | 2 |
| 194 | 0x7b0be0 | 0x7b0be0 | 1 | 1 |
| 195 | 0x7b0be2 | 0x7b0be4 | 1 | 1 |
| 196 | 0x7b0be7 | 0x7b0be7 | 2 | 2 |
| 197 | 0x7b0be7 | 0x7b0be7 | 1 | 1 |
| 198 | 0x7b0c1a | 0x7b0c25 | 3 | 1 |
| 199 | 0x7b0c28 | 0x7b0c28 | 2 | 2 |
| 200 | 0x7b0c28 | 0x7b0c28 | 1 | 1 |
| 201 | 0x7b0c2a | 0x7b0c2c | 1 | 1 |
| 202 | 0x7b0c2f | 0x7b0c2f | 2 | 2 |
| 203 | 0x7b0c2f | 0x7b0c2f | 1 | 1 |
| 204 | 0x7b0c31 | 0x7b0c38 | 1 | 2 |
| 205 | 0x7b0c3a | 0x7b0c50 | 2 | 2 |
| 206 | 0x7b0c52 | 0x7b0c55 | 2 | 2 |
| 207 | 0x7b0c68 | 0x7b0c6d | 1 | 2 |
| 208 | 0x7b0c6f | 0x7b0c7c | 2 | 2 |
| 209 | 0x7b0c57 | 0x7b0c5a | 1 | 2 |
| 210 | 0x7b0c5c | 0x7b0c5c | 1 | 1 |
| 211 | 0x7b0c5f | 0x7b0c61 | 2 | 1 |
| 212 | 0x7b0c7e | 0x7b0c8c | 3 | 2 |
| 213 | 0x7b0c8e | 0x7b0c95 | 1 | 1 |
| 214 | 0x7b0c98 | 0x7b0ca4 | 2 | 1 |
| 215 | 0x7b0d95 | 0x7b0d95 | 4 | 1 |
| 216 | 0x7b0b73 | 0x7b0b76 | 38 | 1 |
| 217 | 0x7b0d97 | 0x7b0d9b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_60` | local | 30 |
| `iStack_34` | local | 31 |
| `iStack_48` | local | 32 |
| `iVar1` | local | 1 |
| `iVar4` | local | 14 |
| `iVar5` | local | 22 |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 45 |
| `piStack_18` | local | 39 |
| `piStack_1c` | local | 48 |
| `piStack_20` | local | 33 |
| `piStack_24` | local | 50 |
| `piStack_28` | local | 42 |
| `piStack_30` | local | 38 |
| `piVar10` | local | 13 |
| `piVar2` | local | 35 |
| `piVar9` | local | 7 |
| `puStack_3c` | local | 33 |
| `puStack_40` | local | 33 |
| `puVar11` | local | 8 |
| `puVar12` | local | 6 |
| `puVar6` | local | 19 |
| `pvVar3` | local | 1 |
| `uStack_14` | local | 32 |
| `uStack_2c` | local | 39 |
| `uStack_38` | local | 30 |
| `uStack_44` | local | 31 |
| `uStack_4c` | local | 31 |
| `uStack_8` | local | 34 |
| `uStack_c` | local | 33 |
| `uVar7` | local | 36 |
| `uVar8` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7ad316, 8) |
| call_arg | callee: (ram, 0x7ad316, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7ad316, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000b37, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000b23, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000b0b, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000b57, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xffffffffffffffc4, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007b0316["FUN_007b0316"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007b0316
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007b0316 -->|"call"| FUN_007aeeca_callee
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007b0316 -->|"call"| FUN_007aeeca_callee
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_007b0316 -->|"call"| FUN_007ad316_callee
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_007b0316 -->|"call"| FUN_007ad316_callee
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_007b0316 -->|"call"| FUN_007ad316_callee
    operator_new_callee["operator_new"]
    FUN_007b0316 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007b0316 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007b0316 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007b0316 -->|"call"| FUN_007854e4_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007b0316 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007b0316 -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7b0390` | No | No |  |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7b03c7` | No | No |  |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x7b06a3` | No | No |  |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x7b06d0` | No | No |  |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x7b0861` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b0b58` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7b0b64` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7b0b93` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7b0ba6` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7b0bb5` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7b0c90` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5af3` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8af8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8b36` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
