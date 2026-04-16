# Function: `FUN_006a7650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a7650` |
| **Signature** | `undefined FUN_006a7650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 218 | **Edges:** 360

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7650\n0x6a7682"]
    BB1["Block 1\n0x6a84a3\n0x6a84b2"]
    BB2["Block 2\n0x6a7688\n0x6a769a"]
    BB3["Block 3\n0x6a7bd1\n0x6a7bf1"]
    BB4["Block 4\n0x6a84a3\n0x6a84b2"]
    BB5["Block 5\n0x6a76a0\n0x6a7705"]
    BB6["Block 6\n0x6a7707\n0x6a7715"]
    BB7["Block 7\n0x6a7717\n0x6a771e"]
    BB8["Block 8\n0x6a84a3\n0x6a84b2"]
    BB9["Block 9\n0x6a7724\n0x6a772c"]
    BB10["Block 10\n0x6a84a3\n0x6a84b2"]
    BB11["Block 11\n0x6a7732\n0x6a7738"]
    BB12["Block 12\n0x6a84a3\n0x6a84b2"]
    BB13["Block 13\n0x6a773e\n0x6a7740"]
    BB14["Block 14\n0x6a7742\n0x6a7761"]
    BB15["Block 15\n0x6a7763\n0x6a7765"]
    BB16["Block 16\n0x6a776b\n0x6a776b"]
    BB17["Block 17\n0x6a7771\n0x6a7780"]
    BB18["Block 18\n0x6a84a3\n0x6a84b2"]
    BB19["Block 19\n0x6a7786\n0x6a778d"]
    BB20["Block 20\n0x6a84a3\n0x6a84b2"]
    BB21["Block 21\n0x6a7793\n0x6a779a"]
    BB22["Block 22\n0x6a779c\n0x6a77ca"]
    BB23["Block 23\n0x6a84a3\n0x6a84b2"]
    BB24["Block 24\n0x6a77d0\n0x6a77f2"]
    BB25["Block 25\n0x6a77f4\n0x6a77fb"]
    BB26["Block 26\n0x6a77fd\n0x6a780e"]
    BB27["Block 27\n0x6a7810\n0x6a7825"]
    BB28["Block 28\n0x6a7827\n0x6a783a"]
    BB29["Block 29\n0x6a7840\n0x6a7847"]
    BB30["Block 30\n0x6a7849\n0x6a7856"]
    BB31["Block 31\n0x6a7858\n0x6a785a"]
    BB32["Block 32\n0x6a7860\n0x6a7867"]
    BB33["Block 33\n0x6a7869\n0x6a7877"]
    BB34["Block 34\n0x6a787b\n0x6a787d"]
    BB35["Block 35\n0x6a7883\n0x6a788c"]
    BB36["Block 36\n0x6a788e\n0x6a7895"]
    BB37["Block 37\n0x6a7897\n0x6a78c7"]
    BB38["Block 38\n0x6a78c9\n0x6a78e0"]
    BB39["Block 39\n0x6a7bc8\n0x6a7bcc"]
    BB40["Block 40\n0x6a78e6\n0x6a78e6"]
    BB41["Block 41\n0x6a78f0\n0x6a78f2"]
    BB42["Block 42\n0x6a78f4\n0x6a78fb"]
    BB43["Block 43\n0x6a78fd\n0x6a7921"]
    BB44["Block 44\n0x6a84a3\n0x6a84b2"]
    BB45["Block 45\n0x6a7927\n0x6a792b"]
    BB46["Block 46\n0x6a792d\n0x6a7934"]
    BB47["Block 47\n0x6a7936\n0x6a7938"]
    BB48["Block 48\n0x6a793a\n0x6a7946"]
    BB49["Block 49\n0x6a7948\n0x6a7956"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB41
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB45
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB45
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 168 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a7650 | 0x6a7682 | 0 | 2 |
| 1 | 0x6a84a3 | 0x6a84b2 | 1 | 0 |
| 2 | 0x6a7688 | 0x6a769a | 1 | 2 |
| 3 | 0x6a7bd1 | 0x6a7bf1 | 1 | 2 |
| 4 | 0x6a84a3 | 0x6a84b2 | 1 | 0 |
| 5 | 0x6a76a0 | 0x6a7705 | 1 | 2 |
| 6 | 0x6a7707 | 0x6a7715 | 1 | 2 |
| 7 | 0x6a7717 | 0x6a771e | 1 | 2 |
| 8 | 0x6a84a3 | 0x6a84b2 | 1 | 0 |
| 9 | 0x6a7724 | 0x6a772c | 1 | 2 |
| 10 | 0x6a84a3 | 0x6a84b2 | 1 | 0 |
| 11 | 0x6a7732 | 0x6a7738 | 1 | 2 |
| 12 | 0x6a84a3 | 0x6a84b2 | 1 | 0 |
| 13 | 0x6a773e | 0x6a7740 | 1 | 2 |
| 14 | 0x6a7742 | 0x6a7761 | 1 | 2 |
| 15 | 0x6a7763 | 0x6a7765 | 1 | 1 |
| 16 | 0x6a776b | 0x6a776b | 2 | 1 |
| 17 | 0x6a7771 | 0x6a7780 | 4 | 2 |
| 18 | 0x6a84a3 | 0x6a84b2 | 1 | 0 |
| 19 | 0x6a7786 | 0x6a778d | 1 | 2 |
| 20 | 0x6a84a3 | 0x6a84b2 | 1 | 0 |
| 21 | 0x6a7793 | 0x6a779a | 1 | 2 |
| 22 | 0x6a779c | 0x6a77ca | 1 | 2 |
| 23 | 0x6a84a3 | 0x6a84b2 | 1 | 0 |
| 24 | 0x6a77d0 | 0x6a77f2 | 2 | 2 |
| 25 | 0x6a77f4 | 0x6a77fb | 1 | 2 |
| 26 | 0x6a77fd | 0x6a780e | 1 | 2 |
| 27 | 0x6a7810 | 0x6a7825 | 1 | 2 |
| 28 | 0x6a7827 | 0x6a783a | 1 | 1 |
| 29 | 0x6a7840 | 0x6a7847 | 5 | 2 |
| 30 | 0x6a7849 | 0x6a7856 | 1 | 2 |
| 31 | 0x6a7858 | 0x6a785a | 1 | 2 |
| 32 | 0x6a7860 | 0x6a7867 | 1 | 2 |
| 33 | 0x6a7869 | 0x6a7877 | 1 | 1 |
| 34 | 0x6a787b | 0x6a787d | 4 | 2 |
| 35 | 0x6a7883 | 0x6a788c | 1 | 2 |
| 36 | 0x6a788e | 0x6a7895 | 1 | 2 |
| 37 | 0x6a7897 | 0x6a78c7 | 1 | 2 |
| 38 | 0x6a78c9 | 0x6a78e0 | 1 | 2 |
| 39 | 0x6a7bc8 | 0x6a7bcc | 1 | 1 |
| 40 | 0x6a78e6 | 0x6a78e6 | 1 | 1 |
| 41 | 0x6a78f0 | 0x6a78f2 | 6 | 2 |
| 42 | 0x6a78f4 | 0x6a78fb | 1 | 2 |
| 43 | 0x6a78fd | 0x6a7921 | 1 | 2 |
| 44 | 0x6a84a3 | 0x6a84b2 | 1 | 0 |
| 45 | 0x6a7927 | 0x6a792b | 5 | 2 |
| 46 | 0x6a792d | 0x6a7934 | 1 | 2 |
| 47 | 0x6a7936 | 0x6a7938 | 1 | 2 |
| 48 | 0x6a793a | 0x6a7946 | 1 | 2 |
| 49 | 0x6a7948 | 0x6a7956 | 1 | 2 |
| 50 | 0x6a84a3 | 0x6a84b2 | 1 | 0 |
| 51 | 0x6a795c | 0x6a7960 | 4 | 2 |
| 52 | 0x6a7962 | 0x6a7972 | 2 | 2 |
| 53 | 0x6a7974 | 0x6a797e | 1 | 1 |
| 54 | 0x6a7982 | 0x6a7984 | 3 | 2 |
| 55 | 0x6a7986 | 0x6a798c | 1 | 2 |
| 56 | 0x6a84a3 | 0x6a84b2 | 1 | 0 |
| 57 | 0x6a7992 | 0x6a7998 | 1 | 2 |
| 58 | 0x6a84a3 | 0x6a84b2 | 1 | 0 |
| 59 | 0x6a799e | 0x6a79ab | 2 | 2 |
| 60 | 0x6a79b1 | 0x6a79ba | 1 | 2 |
| 61 | 0x6a79c0 | 0x6a79c7 | 1 | 2 |
| 62 | 0x6a79cd | 0x6a79db | 1 | 2 |
| 63 | 0x6a79dd | 0x6a79eb | 1 | 2 |
| 64 | 0x6a79ed | 0x6a79f6 | 1 | 2 |
| 65 | 0x6a79f8 | 0x6a7a23 | 1 | 2 |
| 66 | 0x6a7a25 | 0x6a7a44 | 1 | 2 |
| 67 | 0x6a7a46 | 0x6a7a54 | 1 | 1 |
| 68 | 0x6a7a59 | 0x6a7a5d | 7 | 2 |
| 69 | 0x6a7a5f | 0x6a7a6e | 1 | 2 |
| 70 | 0x6a7a70 | 0x6a7ac8 | 1 | 1 |
| 71 | 0x6a7acd | 0x6a7acf | 3 | 2 |
| 72 | 0x6a7ad1 | 0x6a7ad8 | 1 | 2 |
| 73 | 0x6a7ada | 0x6a7aec | 1 | 1 |
| 74 | 0x6a7af1 | 0x6a7af9 | 3 | 1 |
| 75 | 0x6a7b00 | 0x6a7b10 | 2 | 2 |
| 76 | 0x6a7b12 | 0x6a7b16 | 1 | 2 |
| 77 | 0x6a7b18 | 0x6a7b2b | 1 | 1 |
| 78 | 0x6a7b31 | 0x6a7b63 | 2 | 2 |
| 79 | 0x6a7b65 | 0x6a7b7c | 1 | 1 |
| 80 | 0x6a7b81 | 0x6a7b92 | 2 | 2 |
| 81 | 0x6a7b94 | 0x6a7ba3 | 1 | 2 |
| 82 | 0x6a7ba9 | 0x6a7bc1 | 2 | 12 |
| 83 | 0x6a801f | 0x6a803a | 1 | 1 |
| 84 | 0x6a8000 | 0x6a801d | 1 | 1 |
| 85 | 0x6a7e71 | 0x6a7e9e | 1 | 2 |
| 86 | 0x6a7ea0 | 0x6a7ea0 | 1 | 1 |
| 87 | 0x6a7ea3 | 0x6a7ee4 | 2 | 2 |
| 88 | 0x6a7eea | 0x6a7ef5 | 1 | 2 |
| 89 | 0x6a7efb | 0x6a7f10 | 1 | 2 |
| 90 | 0x6a7fc2 | 0x6a7fc4 | 3 | 2 |
| 91 | 0x6a7fca | 0x6a7fd5 | 1 | 2 |
| 92 | 0x6a7fdb | 0x6a7ff0 | 1 | 2 |
| 93 | 0x6a7ff6 | 0x6a7ffb | 1 | 1 |
| 94 | 0x6a7f16 | 0x6a7f16 | 1 | 1 |
| 95 | 0x6a7f1d | 0x6a7f29 | 5 | 2 |
| 96 | 0x6a7f2b | 0x6a7f2b | 1 | 1 |
| 97 | 0x6a7f2e | 0x6a7f30 | 2 | 2 |
| 98 | 0x6a7f36 | 0x6a7f39 | 1 | 2 |
| 99 | 0x6a7c0a | 0x6a7c4f | 1 | 2 |
| 100 | 0x6a7c51 | 0x6a7c51 | 1 | 1 |
| 101 | 0x6a7c54 | 0x6a7c9e | 2 | 2 |
| 102 | 0x6a7ca4 | 0x6a7cb6 | 1 | 2 |
| 103 | 0x6a7cb8 | 0x6a7cca | 1 | 2 |
| 104 | 0x6a7ccc | 0x6a7ce1 | 1 | 2 |
| 105 | 0x6a7d3d | 0x6a7d3d | 2 | 1 |
| 106 | 0x6a7ce3 | 0x6a7cf5 | 3 | 2 |
| 107 | 0x6a7cf7 | 0x6a7d09 | 1 | 2 |
| 108 | 0x6a7d0b | 0x6a7d1d | 1 | 2 |
| 109 | 0x6a7d1f | 0x6a7d34 | 1 | 2 |
| 110 | 0x6a7d36 | 0x6a7d3b | 2 | 1 |
| 111 | 0x6a7d42 | 0x6a7d4e | 5 | 2 |
| 112 | 0x6a7d50 | 0x6a7d65 | 1 | 2 |
| 113 | 0x6a7d67 | 0x6a7d6f | 1 | 2 |
| 114 | 0x6a7d71 | 0x6a7d7b | 1 | 2 |
| 115 | 0x6a7d7d | 0x6a7d7d | 2 | 1 |
| 116 | 0x6a7d80 | 0x6a7d8c | 4 | 2 |
| 117 | 0x6a7d8e | 0x6a7da3 | 1 | 2 |
| 118 | 0x6a7da5 | 0x6a7da5 | 1 | 1 |
| 119 | 0x6a7da8 | 0x6a7daa | 3 | 2 |
| 120 | 0x6a7db0 | 0x6a7db3 | 1 | 2 |
| 121 | 0x6a7f3b | 0x6a7f5b | 2 | 1 |
| 122 | 0x6a7f60 | 0x6a7f62 | 2 | 2 |
| 123 | 0x6a7f68 | 0x6a7f6b | 1 | 2 |
| 124 | 0x6a7f6d | 0x6a7f8d | 2 | 1 |
| 125 | 0x6a7f92 | 0x6a7f94 | 2 | 2 |
| 126 | 0x6a7f9a | 0x6a7f9d | 1 | 2 |
| 127 | 0x6a7fa3 | 0x6a7fc0 | 2 | 1 |
| 128 | 0x6a7db5 | 0x6a7dd5 | 2 | 1 |
| 129 | 0x6a7dda | 0x6a7ddc | 2 | 2 |
| 130 | 0x6a7de2 | 0x6a7de5 | 1 | 2 |
| 131 | 0x6a7de7 | 0x6a7e07 | 2 | 1 |
| 132 | 0x6a7e0c | 0x6a7e0e | 2 | 2 |
| 133 | 0x6a7e14 | 0x6a7e17 | 1 | 2 |
| 134 | 0x6a7e19 | 0x6a7e39 | 2 | 1 |
| 135 | 0x6a7e3e | 0x6a7e40 | 2 | 2 |
| 136 | 0x6a7e46 | 0x6a7e49 | 1 | 2 |
| 137 | 0x6a7e4f | 0x6a7e6c | 2 | 1 |
| 138 | 0x6a803c | 0x6a803f | 4 | 1 |
| 139 | 0x6a8044 | 0x6a806f | 12 | 2 |
| 140 | 0x6a8071 | 0x6a8079 | 1 | 2 |
| 141 | 0x6a807b | 0x6a807f | 1 | 2 |
| 142 | 0x6a8081 | 0x6a808b | 1 | 1 |
| 143 | 0x6a808f | 0x6a8094 | 4 | 2 |
| 144 | 0x6a8096 | 0x6a809b | 1 | 2 |
| 145 | 0x6a809d | 0x6a80a2 | 1 | 2 |
| 146 | 0x6a80a4 | 0x6a80ae | 3 | 1 |
| 147 | 0x6a80b2 | 0x6a80ba | 2 | 2 |
| 148 | 0x6a80bc | 0x6a80c2 | 1 | 2 |
| 149 | 0x6a80c4 | 0x6a80ce | 1 | 1 |
| 150 | 0x6a80d2 | 0x6a80e1 | 3 | 2 |
| 151 | 0x6a80e7 | 0x6a80e9 | 1 | 2 |
| 152 | 0x6a80ef | 0x6a80f6 | 1 | 2 |
| 153 | 0x6a80fc | 0x6a8104 | 1 | 2 |
| 154 | 0x6a810a | 0x6a8112 | 1 | 2 |
| 155 | 0x6a8118 | 0x6a8127 | 1 | 2 |
| 156 | 0x6a812d | 0x6a816f | 1 | 2 |
| 157 | 0x6a8171 | 0x6a8173 | 1 | 1 |
| 158 | 0x6a8175 | 0x6a81c7 | 2 | 1 |
| 159 | 0x6a81cc | 0x6a81db | 5 | 2 |
| 160 | 0x6a81e1 | 0x6a81ef | 1 | 2 |
| 161 | 0x6a81f1 | 0x6a81f3 | 1 | 2 |
| 162 | 0x6a81f5 | 0x6a81fc | 1 | 2 |
| 163 | 0x6a81fe | 0x6a820c | 1 | 2 |
| 164 | 0x6a820e | 0x6a8215 | 1 | 2 |
| 165 | 0x6a8217 | 0x6a821f | 2 | 2 |
| 166 | 0x6a8221 | 0x6a8245 | 1 | 2 |
| 167 | 0x6a8252 | 0x6a8252 | 1 | 1 |
| 168 | 0x6a8247 | 0x6a8248 | 1 | 2 |
| 169 | 0x6a824e | 0x6a8250 | 1 | 1 |
| 170 | 0x6a824a | 0x6a824c | 1 | 1 |
| 171 | 0x6a8254 | 0x6a8254 | 3 | 1 |
| 172 | 0x6a8259 | 0x6a8267 | 6 | 2 |
| 173 | 0x6a8269 | 0x6a826b | 1 | 2 |
| 174 | 0x6a826d | 0x6a8276 | 1 | 2 |
| 175 | 0x6a8278 | 0x6a8290 | 1 | 2 |
| 176 | 0x6a8296 | 0x6a8296 | 1 | 1 |
| 177 | 0x6a8292 | 0x6a8294 | 1 | 1 |
| 178 | 0x6a8298 | 0x6a8298 | 2 | 1 |
| 179 | 0x6a829d | 0x6a82a5 | 4 | 1 |
| 180 | 0x6a82aa | 0x6a82cb | 3 | 2 |
| 181 | 0x6a82e5 | 0x6a82e7 | 1 | 2 |
| 182 | 0x6a831b | 0x6a831f | 1 | 1 |
| 183 | 0x6a82e9 | 0x6a82f1 | 1 | 2 |
| 184 | 0x6a82f3 | 0x6a8301 | 1 | 2 |
| 185 | 0x6a830f | 0x6a8319 | 2 | 1 |
| 186 | 0x6a8303 | 0x6a830d | 1 | 1 |
| 187 | 0x6a82cd | 0x6a82d3 | 1 | 2 |
| 188 | 0x6a82dd | 0x6a82e3 | 1 | 1 |
| 189 | 0x6a82d5 | 0x6a82db | 1 | 1 |
| 190 | 0x6a8325 | 0x6a8338 | 5 | 2 |
| 191 | 0x6a833a | 0x6a8342 | 1 | 2 |
| 192 | 0x6a8344 | 0x6a8352 | 1 | 2 |
| 193 | 0x6a8354 | 0x6a8365 | 3 | 2 |
| 194 | 0x6a8367 | 0x6a836a | 1 | 2 |
| 195 | 0x6a836c | 0x6a837e | 1 | 2 |
| 196 | 0x6a8380 | 0x6a8386 | 1 | 2 |
| 197 | 0x6a8388 | 0x6a8396 | 1 | 2 |
| 198 | 0x6a8398 | 0x6a83a5 | 2 | 1 |
| 199 | 0x6a83ab | 0x6a83ad | 7 | 1 |
| 200 | 0x6a83b2 | 0x6a83b6 | 2 | 2 |
| 201 | 0x6a83b8 | 0x6a83c6 | 1 | 2 |
| 202 | 0x6a83d0 | 0x6a83da | 1 | 1 |
| 203 | 0x6a83c8 | 0x6a83cc | 2 | 2 |
| 204 | 0x6a83df | 0x6a83f0 | 4 | 2 |
| 205 | 0x6a845e | 0x6a8464 | 1 | 2 |
| 206 | 0x6a8466 | 0x6a8477 | 1 | 2 |
| 207 | 0x6a8480 | 0x6a8491 | 1 | 2 |
| 208 | 0x6a84a3 | 0x6a84b2 | 1 | 0 |
| 209 | 0x6a8493 | 0x6a8493 | 1 | 1 |
| 210 | 0x6a8479 | 0x6a847e | 1 | 1 |
| 211 | 0x6a8495 | 0x6a849b | 2 | 1 |
| 212 | 0x6a83f2 | 0x6a8404 | 1 | 2 |
| 213 | 0x6a840a | 0x6a8430 | 1 | 2 |
| 214 | 0x6a8432 | 0x6a8433 | 1 | 1 |
| 215 | 0x6a8438 | 0x6a8441 | 2 | 2 |
| 216 | 0x6a8443 | 0x6a845c | 1 | 1 |
| 217 | 0x6a84a3 | 0x6a84b2 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_2c` | local | 107 |
| `bVar2` | local | 3 |
| `cVar3` | local | 2 |
| `fStack_4c` | local | 72 |
| `fStack_50` | local | 72 |
| `fStack_54` | local | 72 |
| `fStack_58` | local | 111 |
| `fStack_5c` | local | 111 |
| `fVar1` | local | 7 |
| `fVar12` | local | 7 |
| `fVar13` | local | 2 |
| `iVar11` | local | 19 |
| `iVar7` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 23 |
| `param_2` | param | 4 |
| `param_3` | param | 5 |
| `param_4` | param | 4 |
| `param_5` | param | 4 |
| `param_6` | param | 1 |
| `piVar10` | local | 3 |
| `piVar5` | local | 15 |
| `puStack_8` | local | 110 |
| `pvStack_c` | local | 111 |
| `sVar4` | local | 3 |
| `uStack_4` | local | 112 |
| `uStack_5d` | local | 111 |
| `uVar14` | local | 7 |
| `uVar6` | local | 22 |
| `uVar8` | local | 3 |
| `uVar9` | local | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined2 |
| parameter | param_3 | uint |
| parameter | param_1 | float |
| parameter | param_6 | int |
| parameter | param_4 | int * |
| parameter | param_5 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6b5a10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x5591e0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609f30, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f920, 8) |
| global_write | addr: (unique, 0x10000def, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x6c2130, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x10000dfb, 4) |
| call_arg | callee: (ram, 0x6a6dc0, 8) |
| call_arg | callee: (ram, 0x6d1280, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006a7650["FUN_006a7650"]
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006a7650 -->|"call"| FUN_0056e0d0_callee
    FUN_006b5a10_callee["FUN_006b5a10"]
    FUN_006a7650 -->|"call"| FUN_006b5a10_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006a7650 -->|"call"| FUN_0040fe90_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_006a7650 -->|"call"| FUN_0040fdb0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006a7650 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006a7650 -->|"call"| FUN_0056e0d0_callee
    FUN_005591e0_callee["FUN_005591e0"]
    FUN_006a7650 -->|"call"| FUN_005591e0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006a7650 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006a7650 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006a7650 -->|"call"| FUN_0056e0d0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_006a7650 -->|"call"| FUN_004082c0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_006a7650 -->|"call"| FUN_004082c0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006a7650 -->|"call"| FUN_0056e0d0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_006a7650 -->|"call"| FUN_004082c0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006a7650 -->|"call"| FUN_0056e210_callee
    FUN_00609f30_callee["FUN_00609f30"]
    FUN_006a7650 -->|"call"| FUN_00609f30_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a7650 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6a770b` | No | No |  |
| `FUN_006b5a10` | `—` | `0x6b5a10` | `0x6a77c0` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a78ab` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6a78b4` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6a793c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6a794c` | No | No |  |
| `FUN_005591e0` | `—` | `0x5591e0` | `0x6a7962` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6a79d1` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6a79e1` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6a79fc` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6a7a09` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6a7a15` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6a7a29` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6a7a34` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6a7a4a` | No | No |  |
| `FUN_00609f30` | `—` | `0x609f30` | `0x6a7a54` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a7a9d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6a7abe` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x6a7ac8` | No | Yes | FUN_0053f925 |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6a7aec` | No | No |  |
| `FUN_006c2130` | `—` | `0x6c2130` | `0x6a7b03` | No | No |  |
| `FUN_006a6dc0` | `—` | `0x6a6dc0` | `0x6a7b7c` | No | No |  |
| `FUN_006d1280` | `—` | `0x6d1280` | `0x6a7bea` | No | No |  |
| `FUN_006c24b0` | `—` | `0x6c24b0` | `0x6a7c2a` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6a7c3b` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6a7c63` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6a7c6c` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6a7c7d` | No | No |  |
| `FUN_006c2180` | `—` | `0x6c2180` | `0x6a7d46` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a7d71` | No | No |  |
| `FUN_006c2180` | `—` | `0x6c2180` | `0x6a7d84` | No | No |  |
| `FUN_006c24b0` | `—` | `0x6c24b0` | `0x6a7dd5` | No | No |  |
| `FUN_006c24b0` | `—` | `0x6c24b0` | `0x6a7e07` | No | No |  |
| `FUN_006c24b0` | `—` | `0x6c24b0` | `0x6a7e39` | No | No |  |
| `FUN_006c24b0` | `—` | `0x6c24b0` | `0x6a7e91` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6a7eb2` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6a7ebb` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6a7ecc` | No | No |  |
| `FUN_006c2180` | `—` | `0x6c2180` | `0x6a7f21` | No | No |  |
| `FUN_006c24b0` | `—` | `0x6c24b0` | `0x6a7f5b` | No | No |  |
| `FUN_006c24b0` | `—` | `0x6c24b0` | `0x6a7f8d` | No | No |  |
| `FUN_006c24b0` | `—` | `0x6c24b0` | `0x6a803f` | No | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x6a813d` | No | No |  |
| `FUN_006a0620` | `—` | `0x6a0620` | `0x6a817d` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6a81a0` | No | No |  |
| `FUN_006d5490` | `—` | `0x6d5490` | `0x6a81ae` | No | No |  |
| `FUN_004b1990` | `—` | `0x4b1990` | `0x6a81c7` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6a8202` | No | No |  |
| `FUN_004f4f00` | `—` | `0x4f4f00` | `0x6a8227` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6a8254` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6a825d` | No | No |  |
| `FUN_006d2a10` | `—` | `0x6d2a10` | `0x6a826f` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6a8298` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x6a82a5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a82b0` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6a82bb` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6a82f7` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6a8348` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6a838c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a83a5` | Yes | No |  |
| `FUN_006c2130` | `—` | `0x6c2130` | `0x6a83bf` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6a83da` | No | No |  |
| `FUN_006c22c0` | `—` | `0x6c22c0` | `0x6a83fa` | No | No |  |
| `FUN_006c22a0` | `—` | `0x6c22a0` | `0x6a8411` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6a8433` | No | No |  |
| `FUN_006d2a10` | `—` | `0x6d2a10` | `0x6a843a` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6a8457` | No | No |  |
| `FUN_006c22a0` | `—` | `0x6c22a0` | `0x6a849b` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871200` | — | — | DATA | No | Yes |
| `0x871760` | — | — | DATA | No | Yes |
| `0x8718b8` | — | — | DATA | No | Yes |
| `0x871bc8` | — | — | DATA | No | Yes |
| `0x871d08` | — | — | DATA | No | Yes |
| `0x6cc4fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
