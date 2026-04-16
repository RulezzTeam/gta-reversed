# Function: `FUN_006b9250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b9250` |
| **Signature** | `undefined FUN_006b9250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 445 | **Edges:** 713

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9250\n0x6b92df"]
    BB1["Block 1\n0x6bc914\n0x6bc92c"]
    BB2["Block 2\n0x6b92e5\n0x6b9302"]
    BB3["Block 3\n0x6b9304\n0x6b930b"]
    BB4["Block 4\n0x6b930d\n0x6b9315"]
    BB5["Block 5\n0x6b9317\n0x6b931e"]
    BB6["Block 6\n0x6b933e\n0x6b933e"]
    BB7["Block 7\n0x6b9320\n0x6b9328"]
    BB8["Block 8\n0x6b9333\n0x6b9333"]
    BB9["Block 9\n0x6b9335\n0x6b933c"]
    BB10["Block 10\n0x6b932a\n0x6b9331"]
    BB11["Block 11\n0x6b9345\n0x6b935d"]
    BB12["Block 12\n0x6bc914\n0x6bc92c"]
    BB13["Block 13\n0x6b9363\n0x6b936c"]
    BB14["Block 14\n0x6b936e\n0x6b9381"]
    BB15["Block 15\n0x6b9383\n0x6b9393"]
    BB16["Block 16\n0x6b9395\n0x6b9398"]
    BB17["Block 17\n0x6b939e\n0x6b93a3"]
    BB18["Block 18\n0x6b93a5\n0x6b93ac"]
    BB19["Block 19\n0x6b93da\n0x6b941b"]
    BB20["Block 20\n0x6b9421\n0x6b9432"]
    BB21["Block 21\n0x6b9438\n0x6b9449"]
    BB22["Block 22\n0x6b94f4\n0x6b9505"]
    BB23["Block 23\n0x6b950b\n0x6b951c"]
    BB24["Block 24\n0x6b9522\n0x6b9562"]
    BB25["Block 25\n0x6b9564\n0x6b957f"]
    BB26["Block 26\n0x6b9591\n0x6b95a7"]
    BB27["Block 27\n0x6b9581\n0x6b958f"]
    BB28["Block 28\n0x6b944f\n0x6b947e"]
    BB29["Block 29\n0x6b9480\n0x6b9491"]
    BB30["Block 30\n0x6b9493\n0x6b94a4"]
    BB31["Block 31\n0x6b94e9\n0x6b94ef"]
    BB32["Block 32\n0x6b94a6\n0x6b94c3"]
    BB33["Block 33\n0x6b94d4\n0x6b94e4"]
    BB34["Block 34\n0x6b94c5\n0x6b94cf"]
    BB35["Block 35\n0x6b95ad\n0x6b97ae"]
    BB36["Block 36\n0x6b97b0\n0x6b97c6"]
    BB37["Block 37\n0x6b93ae\n0x6b93d5"]
    BB38["Block 38\n0x6b97c9\n0x6b97db"]
    BB39["Block 39\n0x6b97e1\n0x6b97e4"]
    BB40["Block 40\n0x6b97e6\n0x6b97e9"]
    BB41["Block 41\n0x6b97ef\n0x6b97f6"]
    BB42["Block 42\n0x6b97fc\n0x6b9808"]
    BB43["Block 43\n0x6b980a\n0x6b9818"]
    BB44["Block 44\n0x6b981a\n0x6b9828"]
    BB45["Block 45\n0x6b982a\n0x6b9838"]
    BB46["Block 46\n0x6b983a\n0x6b9842"]
    BB47["Block 47\n0x6b9850\n0x6b9850"]
    BB48["Block 48\n0x6b9855\n0x6b9858"]
    BB49["Block 49\n0x6b9874\n0x6b9884"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB37
    BB19 -->|"branch false"| BB35
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"fallthrough"| BB35
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 395 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b9250 | 0x6b92df | 0 | 2 |
| 1 | 0x6bc914 | 0x6bc92c | 1 | 0 |
| 2 | 0x6b92e5 | 0x6b9302 | 1 | 2 |
| 3 | 0x6b9304 | 0x6b930b | 1 | 2 |
| 4 | 0x6b930d | 0x6b9315 | 1 | 2 |
| 5 | 0x6b9317 | 0x6b931e | 1 | 2 |
| 6 | 0x6b933e | 0x6b933e | 3 | 1 |
| 7 | 0x6b9320 | 0x6b9328 | 2 | 2 |
| 8 | 0x6b9333 | 0x6b9333 | 1 | 2 |
| 9 | 0x6b9335 | 0x6b933c | 1 | 1 |
| 10 | 0x6b932a | 0x6b9331 | 1 | 1 |
| 11 | 0x6b9345 | 0x6b935d | 4 | 2 |
| 12 | 0x6bc914 | 0x6bc92c | 1 | 0 |
| 13 | 0x6b9363 | 0x6b936c | 1 | 2 |
| 14 | 0x6b936e | 0x6b9381 | 1 | 2 |
| 15 | 0x6b9383 | 0x6b9393 | 1 | 2 |
| 16 | 0x6b9395 | 0x6b9398 | 2 | 1 |
| 17 | 0x6b939e | 0x6b93a3 | 3 | 2 |
| 18 | 0x6b93a5 | 0x6b93ac | 1 | 2 |
| 19 | 0x6b93da | 0x6b941b | 2 | 2 |
| 20 | 0x6b9421 | 0x6b9432 | 1 | 2 |
| 21 | 0x6b9438 | 0x6b9449 | 1 | 2 |
| 22 | 0x6b94f4 | 0x6b9505 | 2 | 2 |
| 23 | 0x6b950b | 0x6b951c | 1 | 2 |
| 24 | 0x6b9522 | 0x6b9562 | 1 | 2 |
| 25 | 0x6b9564 | 0x6b957f | 1 | 2 |
| 26 | 0x6b9591 | 0x6b95a7 | 1 | 1 |
| 27 | 0x6b9581 | 0x6b958f | 1 | 1 |
| 28 | 0x6b944f | 0x6b947e | 1 | 2 |
| 29 | 0x6b9480 | 0x6b9491 | 1 | 2 |
| 30 | 0x6b9493 | 0x6b94a4 | 2 | 2 |
| 31 | 0x6b94e9 | 0x6b94ef | 2 | 1 |
| 32 | 0x6b94a6 | 0x6b94c3 | 1 | 2 |
| 33 | 0x6b94d4 | 0x6b94e4 | 1 | 1 |
| 34 | 0x6b94c5 | 0x6b94cf | 1 | 1 |
| 35 | 0x6b95ad | 0x6b97ae | 9 | 2 |
| 36 | 0x6b97b0 | 0x6b97c6 | 1 | 1 |
| 37 | 0x6b93ae | 0x6b93d5 | 1 | 1 |
| 38 | 0x6b97c9 | 0x6b97db | 3 | 2 |
| 39 | 0x6b97e1 | 0x6b97e4 | 1 | 2 |
| 40 | 0x6b97e6 | 0x6b97e9 | 1 | 2 |
| 41 | 0x6b97ef | 0x6b97f6 | 2 | 2 |
| 42 | 0x6b97fc | 0x6b9808 | 1 | 2 |
| 43 | 0x6b980a | 0x6b9818 | 1 | 2 |
| 44 | 0x6b981a | 0x6b9828 | 1 | 2 |
| 45 | 0x6b982a | 0x6b9838 | 1 | 2 |
| 46 | 0x6b983a | 0x6b9842 | 1 | 2 |
| 47 | 0x6b9850 | 0x6b9850 | 1 | 1 |
| 48 | 0x6b9855 | 0x6b9858 | 6 | 2 |
| 49 | 0x6b9874 | 0x6b9884 | 1 | 1 |
| 50 | 0x6b985a | 0x6b9872 | 1 | 1 |
| 51 | 0x6b988c | 0x6b992d | 2 | 2 |
| 52 | 0x6b992f | 0x6b9953 | 1 | 2 |
| 53 | 0x6b9955 | 0x6b9964 | 1 | 2 |
| 54 | 0x6b9966 | 0x6b996c | 3 | 2 |
| 55 | 0x6b9972 | 0x6b9984 | 2 | 2 |
| 56 | 0x6b9986 | 0x6b998c | 1 | 2 |
| 57 | 0x6b9992 | 0x6b999a | 2 | 2 |
| 58 | 0x6b9a35 | 0x6b9a38 | 1 | 1 |
| 59 | 0x6b99a0 | 0x6b99a3 | 1 | 1 |
| 60 | 0x6b99a6 | 0x6b99b7 | 2 | 2 |
| 61 | 0x6b99bd | 0x6b99c3 | 1 | 2 |
| 62 | 0x6b99c5 | 0x6b99cc | 1 | 2 |
| 63 | 0x6b99ce | 0x6b99ce | 2 | 1 |
| 64 | 0x6b99d5 | 0x6b9a33 | 2 | 1 |
| 65 | 0x6b9a3d | 0x6b9a3d | 1 | 1 |
| 66 | 0x6b9a44 | 0x6b9a4c | 7 | 1 |
| 67 | 0x6b9a50 | 0x6b9a53 | 2 | 2 |
| 68 | 0x6b9a55 | 0x6b9a64 | 1 | 2 |
| 69 | 0x6b9a66 | 0x6b9a71 | 1 | 2 |
| 70 | 0x6b9bd6 | 0x6bc92c | 1 | 0 |
| 71 | 0x6b9a77 | 0x6b9a7e | 3 | 2 |
| 72 | 0x6b9a80 | 0x6b9a87 | 1 | 2 |
| 73 | 0x6b9a89 | 0x6b9a8e | 1 | 1 |
| 74 | 0x6b9a95 | 0x6b9ac1 | 2 | 2 |
| 75 | 0x6b9ac3 | 0x6b9af1 | 1 | 2 |
| 76 | 0x6b9af3 | 0x6b9b1d | 1 | 2 |
| 77 | 0x6b9b1f | 0x6b9b26 | 3 | 2 |
| 78 | 0x6b9b28 | 0x6b9b28 | 2 | 1 |
| 79 | 0x6b9b2d | 0x6b9b33 | 2 | 2 |
| 80 | 0x6b9c3a | 0x6b9c41 | 1 | 2 |
| 81 | 0x6b9c43 | 0x6b9c49 | 1 | 1 |
| 82 | 0x6b9c4c | 0x6b9c51 | 2 | 2 |
| 83 | 0x6b9c53 | 0x6b9c5a | 1 | 2 |
| 84 | 0x6b9c5c | 0x6b9c73 | 1 | 2 |
| 85 | 0x6b9c96 | 0x6b9ca1 | 1 | 2 |
| 86 | 0x6b9ca3 | 0x6b9caf | 1 | 1 |
| 87 | 0x6b9c75 | 0x6b9c80 | 1 | 2 |
| 88 | 0x6b9c82 | 0x6b9c94 | 1 | 1 |
| 89 | 0x6b9cb5 | 0x6b9cb5 | 2 | 1 |
| 90 | 0x6b9cbb | 0x6b9cc9 | 5 | 2 |
| 91 | 0x6b9ccf | 0x6b9cd7 | 1 | 2 |
| 92 | 0x6b9cdd | 0x6b9cf2 | 1 | 2 |
| 93 | 0x6b9cf8 | 0x6b9d06 | 1 | 2 |
| 94 | 0x6b9d0c | 0x6b9d1a | 1 | 2 |
| 95 | 0x6b9d20 | 0x6b9d2e | 1 | 2 |
| 96 | 0x6b9d34 | 0x6b9d41 | 1 | 2 |
| 97 | 0x6b9d4b | 0x6b9d4b | 1 | 1 |
| 98 | 0x6b9d43 | 0x6b9d49 | 1 | 1 |
| 99 | 0x6b9d51 | 0x6b9d68 | 2 | 2 |
| 100 | 0x6b9d6a | 0x6b9d88 | 1 | 2 |
| 101 | 0x6b9d8a | 0x6b9dc7 | 1 | 1 |
| 102 | 0x6b9dce | 0x6b9df1 | 9 | 2 |
| 103 | 0x6b9df3 | 0x6b9df9 | 1 | 2 |
| 104 | 0x6b9dfb | 0x6b9e03 | 1 | 2 |
| 105 | 0x6b9e05 | 0x6b9e0c | 1 | 2 |
| 106 | 0x6b9e1b | 0x6b9e25 | 2 | 2 |
| 107 | 0x6b9e27 | 0x6b9e2d | 1 | 1 |
| 108 | 0x6b9e30 | 0x6b9e34 | 2 | 2 |
| 109 | 0x6b9e36 | 0x6b9e3d | 1 | 2 |
| 110 | 0x6b9e3f | 0x6b9e41 | 1 | 1 |
| 111 | 0x6b9e46 | 0x6b9e53 | 3 | 2 |
| 112 | 0x6b9e0e | 0x6b9e19 | 1 | 1 |
| 113 | 0x6b9e55 | 0x6b9e5b | 5 | 1 |
| 114 | 0x6b9e60 | 0x6b9e84 | 2 | 2 |
| 115 | 0x6b9e86 | 0x6b9e9e | 1 | 1 |
| 116 | 0x6b9ea0 | 0x6b9ead | 2 | 2 |
| 117 | 0x6b9eb3 | 0x6b9ebb | 1 | 2 |
| 118 | 0x6b9ebd | 0x6b9ebd | 1 | 1 |
| 119 | 0x6b9ec0 | 0x6b9f50 | 2 | 1 |
| 120 | 0x6b9f54 | 0x6b9f72 | 2 | 2 |
| 121 | 0x6b9f78 | 0x6b9fb5 | 1 | 1 |
| 122 | 0x6b9fc0 | 0x6b9fd1 | 2 | 2 |
| 123 | 0x6ba092 | 0x6ba0c3 | 1 | 1 |
| 124 | 0x6b9fd7 | 0x6b9fea | 1 | 2 |
| 125 | 0x6b9fec | 0x6b9fef | 1 | 2 |
| 126 | 0x6b9ff1 | 0x6b9ffb | 2 | 1 |
| 127 | 0x6b9fff | 0x6ba01c | 2 | 2 |
| 128 | 0x6ba041 | 0x6ba05c | 1 | 1 |
| 129 | 0x6ba01e | 0x6ba03f | 1 | 1 |
| 130 | 0x6ba061 | 0x6ba086 | 2 | 2 |
| 131 | 0x6ba088 | 0x6ba090 | 1 | 1 |
| 132 | 0x6ba0c6 | 0x6ba0f6 | 3 | 2 |
| 133 | 0x6ba0fc | 0x6ba116 | 1 | 1 |
| 134 | 0x6ba120 | 0x6ba169 | 2 | 2 |
| 135 | 0x6ba16b | 0x6ba1b1 | 1 | 1 |
| 136 | 0x6ba1b8 | 0x6ba1da | 2 | 2 |
| 137 | 0x6ba1e0 | 0x6ba1f7 | 1 | 2 |
| 138 | 0x6ba1f9 | 0x6ba20a | 1 | 2 |
| 139 | 0x6ba210 | 0x6ba21d | 2 | 2 |
| 140 | 0x6ba23b | 0x6ba251 | 1 | 1 |
| 141 | 0x6ba21f | 0x6ba239 | 1 | 1 |
| 142 | 0x6ba255 | 0x6ba264 | 2 | 2 |
| 143 | 0x6ba266 | 0x6ba29e | 1 | 1 |
| 144 | 0x6ba2a5 | 0x6ba2b6 | 2 | 2 |
| 145 | 0x6ba2d4 | 0x6ba2ea | 1 | 1 |
| 146 | 0x6ba2b8 | 0x6ba2d2 | 1 | 1 |
| 147 | 0x6ba2ee | 0x6ba2fd | 2 | 2 |
| 148 | 0x6ba2ff | 0x6ba337 | 1 | 1 |
| 149 | 0x6ba33e | 0x6ba34f | 3 | 2 |
| 150 | 0x6ba351 | 0x6ba362 | 1 | 2 |
| 151 | 0x6ba368 | 0x6ba379 | 2 | 2 |
| 152 | 0x6ba397 | 0x6ba3ad | 1 | 1 |
| 153 | 0x6ba37b | 0x6ba395 | 1 | 1 |
| 154 | 0x6ba3b1 | 0x6ba3c0 | 2 | 2 |
| 155 | 0x6ba3c2 | 0x6ba3fa | 1 | 1 |
| 156 | 0x6ba401 | 0x6ba412 | 2 | 2 |
| 157 | 0x6ba430 | 0x6ba446 | 1 | 1 |
| 158 | 0x6ba414 | 0x6ba42e | 1 | 1 |
| 159 | 0x6ba44a | 0x6ba459 | 2 | 2 |
| 160 | 0x6ba45b | 0x6ba493 | 1 | 1 |
| 161 | 0x6ba49a | 0x6ba4ab | 3 | 1 |
| 162 | 0x6ba4b0 | 0x6ba4bd | 2 | 2 |
| 163 | 0x6ba4bf | 0x6ba4ea | 1 | 1 |
| 164 | 0x6ba4ef | 0x6ba501 | 2 | 2 |
| 165 | 0x6ba503 | 0x6ba519 | 1 | 1 |
| 166 | 0x6ba521 | 0x6ba56a | 2 | 2 |
| 167 | 0x6ba56c | 0x6ba5b2 | 1 | 1 |
| 168 | 0x6ba5b9 | 0x6ba5db | 2 | 2 |
| 169 | 0x6ba5e1 | 0x6ba673 | 1 | 2 |
| 170 | 0x6ba675 | 0x6ba677 | 1 | 2 |
| 171 | 0x6ba679 | 0x6ba680 | 1 | 2 |
| 172 | 0x6ba6a7 | 0x6ba6db | 3 | 1 |
| 173 | 0x6ba682 | 0x6ba6a5 | 1 | 1 |
| 174 | 0x6ba6e2 | 0x6ba70a | 2 | 1 |
| 175 | 0x6ba710 | 0x6ba71e | 2 | 2 |
| 176 | 0x6ba728 | 0x6ba73b | 1 | 2 |
| 177 | 0x6ba73d | 0x6ba73f | 1 | 1 |
| 178 | 0x6ba745 | 0x6ba752 | 2 | 2 |
| 179 | 0x6ba720 | 0x6ba726 | 1 | 1 |
| 180 | 0x6ba754 | 0x6ba766 | 2 | 2 |
| 181 | 0x6ba768 | 0x6ba76c | 1 | 2 |
| 182 | 0x6ba76e | 0x6ba76e | 2 | 1 |
| 183 | 0x6ba775 | 0x6ba777 | 2 | 2 |
| 184 | 0x6ba793 | 0x6ba7b9 | 1 | 1 |
| 185 | 0x6ba779 | 0x6ba791 | 1 | 1 |
| 186 | 0x6ba7bf | 0x6ba7ca | 3 | 2 |
| 187 | 0x6ba7d0 | 0x6ba7d8 | 1 | 2 |
| 188 | 0x6ba87c | 0x6ba8ab | 1 | 1 |
| 189 | 0x6ba7de | 0x6ba856 | 1 | 2 |
| 190 | 0x6ba858 | 0x6ba87a | 1 | 1 |
| 191 | 0x6ba8ae | 0x6ba959 | 3 | 2 |
| 192 | 0x6ba95b | 0x6ba95b | 1 | 1 |
| 193 | 0x6ba95d | 0x6ba9f7 | 2 | 2 |
| 194 | 0x6ba9f9 | 0x6baa01 | 1 | 2 |
| 195 | 0x6baa03 | 0x6baa05 | 1 | 2 |
| 196 | 0x6baa35 | 0x6baa45 | 3 | 2 |
| 197 | 0x6baa47 | 0x6baa57 | 1 | 2 |
| 198 | 0x6baa59 | 0x6baa6a | 1 | 2 |
| 199 | 0x6baa6c | 0x6baa83 | 1 | 1 |
| 200 | 0x6baa88 | 0x6baa9a | 3 | 2 |
| 201 | 0x6baaa0 | 0x6baab1 | 1 | 2 |
| 202 | 0x6baab3 | 0x6baac4 | 1 | 2 |
| 203 | 0x6baaca | 0x6baacc | 2 | 2 |
| 204 | 0x6baad2 | 0x6bab2d | 1 | 2 |
| 205 | 0x6bab2f | 0x6bab40 | 1 | 2 |
| 206 | 0x6bab42 | 0x6bab4f | 2 | 1 |
| 207 | 0x6bab55 | 0x6bab72 | 2 | 2 |
| 208 | 0x6bab74 | 0x6bab7e | 1 | 1 |
| 209 | 0x6bab84 | 0x6babb2 | 2 | 2 |
| 210 | 0x6babb4 | 0x6babc5 | 1 | 2 |
| 211 | 0x6babc7 | 0x6babd8 | 2 | 2 |
| 212 | 0x6babda | 0x6babeb | 1 | 2 |
| 213 | 0x6babed | 0x6babef | 2 | 1 |
| 214 | 0x6babf1 | 0x6babfe | 3 | 2 |
| 215 | 0x6bac02 | 0x6bac02 | 4 | 1 |
| 216 | 0x6bac08 | 0x6bac0c | 2 | 2 |
| 217 | 0x6bac0e | 0x6bac10 | 1 | 1 |
| 218 | 0x6bac16 | 0x6bac16 | 2 | 1 |
| 219 | 0x6baa07 | 0x6baa18 | 1 | 2 |
| 220 | 0x6baa1e | 0x6baa30 | 1 | 1 |
| 221 | 0x6bac1c | 0x6bac1c | 3 | 1 |
| 222 | 0x6bac22 | 0x6bac4b | 2 | 2 |
| 223 | 0x6bac51 | 0x6bac62 | 1 | 2 |
| 224 | 0x6bac64 | 0x6bac75 | 1 | 2 |
| 225 | 0x6bac9a | 0x6bad87 | 2 | 2 |
| 226 | 0x6bad89 | 0x6bad89 | 1 | 1 |
| 227 | 0x6bad91 | 0x6badd4 | 2 | 2 |
| 228 | 0x6badd6 | 0x6bade9 | 1 | 2 |
| 229 | 0x6badeb | 0x6badec | 1 | 2 |
| 230 | 0x6bafa5 | 0x6bafae | 1 | 1 |
| 231 | 0x6badf2 | 0x6badf3 | 1 | 2 |
| 232 | 0x6badf5 | 0x6badfb | 2 | 1 |
| 233 | 0x6badff | 0x6bae03 | 4 | 2 |
| 234 | 0x6bae05 | 0x6bae1b | 1 | 1 |
| 235 | 0x6bae1f | 0x6bae26 | 2 | 2 |
| 236 | 0x6bae28 | 0x6bae32 | 1 | 1 |
| 237 | 0x6bae36 | 0x6bae93 | 2 | 2 |
| 238 | 0x6bae95 | 0x6baedd | 1 | 1 |
| 239 | 0x6baee1 | 0x6baf47 | 2 | 2 |
| 240 | 0x6baf49 | 0x6baf51 | 1 | 2 |
| 241 | 0x6baf53 | 0x6baf56 | 1 | 2 |
| 242 | 0x6baf58 | 0x6baf58 | 2 | 1 |
| 243 | 0x6bac77 | 0x6bac95 | 1 | 1 |
| 244 | 0x6baf62 | 0x6baf73 | 5 | 2 |
| 245 | 0x6baf79 | 0x6baf8a | 1 | 2 |
| 246 | 0x6bb038 | 0x6bb110 | 2 | 2 |
| 247 | 0x6bb112 | 0x6bb112 | 1 | 1 |
| 248 | 0x6bb11a | 0x6bb121 | 2 | 2 |
| 249 | 0x6bb13a | 0x6bb142 | 1 | 2 |
| 250 | 0x6bb1f5 | 0x6bb206 | 1 | 2 |
| 251 | 0x6bb20c | 0x6bb21d | 1 | 2 |
| 252 | 0x6bb223 | 0x6bb2cf | 1 | 1 |
| 253 | 0x6bb148 | 0x6bb1f0 | 1 | 1 |
| 254 | 0x6bb2d2 | 0x6bb2d4 | 2 | 1 |
| 255 | 0x6bb123 | 0x6bb135 | 1 | 1 |
| 256 | 0x6bb2d9 | 0x6bb2ea | 4 | 2 |
| 257 | 0x6bb2ec | 0x6bb2fb | 1 | 2 |
| 258 | 0x6bb2fd | 0x6bb2fd | 1 | 1 |
| 259 | 0x6bb305 | 0x6bb34d | 3 | 2 |
| 260 | 0x6bb34f | 0x6bb362 | 1 | 2 |
| 261 | 0x6bb364 | 0x6bb365 | 1 | 2 |
| 262 | 0x6bb52a | 0x6bb536 | 1 | 1 |
| 263 | 0x6bb36b | 0x6bb36c | 1 | 2 |
| 264 | 0x6bb36e | 0x6bb374 | 2 | 1 |
| 265 | 0x6bb37b | 0x6bb37f | 4 | 2 |
| 266 | 0x6bb381 | 0x6bb397 | 1 | 1 |
| 267 | 0x6bb39b | 0x6bb3a2 | 2 | 2 |
| 268 | 0x6bb3a4 | 0x6bb3ae | 1 | 1 |
| 269 | 0x6bb3b2 | 0x6bb40b | 2 | 2 |
| 270 | 0x6bb40d | 0x6bb455 | 1 | 1 |
| 271 | 0x6bb459 | 0x6bb4cb | 2 | 2 |
| 272 | 0x6bb4cd | 0x6bb4d5 | 1 | 2 |
| 273 | 0x6bb4d7 | 0x6bb4da | 1 | 2 |
| 274 | 0x6bb4dc | 0x6bb4dc | 2 | 1 |
| 275 | 0x6baf90 | 0x6baf97 | 1 | 2 |
| 276 | 0x6bafb3 | 0x6bafc5 | 1 | 2 |
| 277 | 0x6bafc7 | 0x6bafdf | 1 | 2 |
| 278 | 0x6baffc | 0x6bb007 | 1 | 2 |
| 279 | 0x6bb009 | 0x6bb00f | 1 | 1 |
| 280 | 0x6bafe1 | 0x6bafec | 1 | 2 |
| 281 | 0x6bafee | 0x6baffa | 1 | 1 |
| 282 | 0x6bb015 | 0x6bb015 | 2 | 1 |
| 283 | 0x6baf99 | 0x6bafa3 | 1 | 1 |
| 284 | 0x6bb01b | 0x6bb033 | 5 | 1 |
| 285 | 0x6bb4e6 | 0x6bb4ee | 4 | 2 |
| 286 | 0x6bb4f0 | 0x6bb4f7 | 1 | 2 |
| 287 | 0x6bb53b | 0x6bb54c | 2 | 2 |
| 288 | 0x6bb54e | 0x6bb560 | 1 | 1 |
| 289 | 0x6bb4f9 | 0x6bb51c | 1 | 2 |
| 290 | 0x6bb51e | 0x6bb528 | 1 | 1 |
| 291 | 0x6bb566 | 0x6bb56f | 4 | 2 |
| 292 | 0x6bb575 | 0x6bb586 | 1 | 2 |
| 293 | 0x6bb588 | 0x6bb599 | 1 | 2 |
| 294 | 0x6bb5c4 | 0x6bb6f0 | 2 | 2 |
| 295 | 0x6bb6f2 | 0x6bb705 | 1 | 2 |
| 296 | 0x6bb707 | 0x6bb708 | 1 | 2 |
| 297 | 0x6bb9bf | 0x6bb9c8 | 1 | 1 |
| 298 | 0x6bb70e | 0x6bb70f | 1 | 2 |
| 299 | 0x6bb711 | 0x6bb717 | 2 | 1 |
| 300 | 0x6bb71b | 0x6bb71f | 4 | 2 |
| 301 | 0x6bb721 | 0x6bb737 | 1 | 1 |
| 302 | 0x6bb73b | 0x6bb742 | 2 | 2 |
| 303 | 0x6bb744 | 0x6bb74e | 1 | 1 |
| 304 | 0x6bb752 | 0x6bb7ab | 2 | 2 |
| 305 | 0x6bb7ad | 0x6bb7f5 | 1 | 1 |
| 306 | 0x6bb7f9 | 0x6bb85f | 2 | 2 |
| 307 | 0x6bb861 | 0x6bb869 | 1 | 2 |
| 308 | 0x6bb86b | 0x6bb86e | 1 | 2 |
| 309 | 0x6bb870 | 0x6bb870 | 2 | 1 |
| 310 | 0x6bb59b | 0x6bb5bf | 1 | 1 |
| 311 | 0x6bb87a | 0x6bb8a0 | 5 | 2 |
| 312 | 0x6bb8a2 | 0x6bb8b5 | 1 | 2 |
| 313 | 0x6bb8b7 | 0x6bb8c0 | 1 | 1 |
| 314 | 0x6bb8c4 | 0x6bb8ca | 3 | 2 |
| 315 | 0x6bb8d0 | 0x6bb950 | 1 | 1 |
| 316 | 0x6bb955 | 0x6bb95a | 2 | 2 |
| 317 | 0x6bb960 | 0x6bb968 | 1 | 2 |
| 318 | 0x6bb9e9 | 0x6bba2c | 2 | 2 |
| 319 | 0x6bba39 | 0x6bba41 | 1 | 2 |
| 320 | 0x6bba69 | 0x6bba6d | 1 | 2 |
| 321 | 0x6bba6f | 0x6bbaab | 1 | 1 |
| 322 | 0x6bbad6 | 0x6bbb9f | 4 | 1 |
| 323 | 0x6bb96a | 0x6bb96c | 1 | 2 |
| 324 | 0x6bb9cd | 0x6bb9e4 | 1 | 1 |
| 325 | 0x6bb96e | 0x6bb9ba | 1 | 1 |
| 326 | 0x6bbba1 | 0x6bbbbe | 3 | 1 |
| 327 | 0x6bbbc3 | 0x6bbbce | 2 | 2 |
| 328 | 0x6bbbd0 | 0x6bbbe1 | 1 | 2 |
| 329 | 0x6bbbe3 | 0x6bbbea | 1 | 2 |
| 330 | 0x6bbbec | 0x6bbbec | 1 | 1 |
| 331 | 0x6bbbf6 | 0x6bbbfa | 3 | 2 |
| 332 | 0x6bbc07 | 0x6bbc0f | 1 | 2 |
| 333 | 0x6bbc11 | 0x6bbc12 | 1 | 1 |
| 334 | 0x6bbbfc | 0x6bbc05 | 1 | 1 |
| 335 | 0x6b9b39 | 0x6b9b5b | 1 | 2 |
| 336 | 0x6b9b5d | 0x6b9b6e | 1 | 2 |
| 337 | 0x6b9b70 | 0x6b9b82 | 1 | 1 |
| 338 | 0x6b9b88 | 0x6b9b8a | 3 | 2 |
| 339 | 0x6b9b90 | 0x6b9bb6 | 1 | 2 |
| 340 | 0x6b9bb8 | 0x6b9bca | 1 | 2 |
| 341 | 0x6b9bdf | 0x6b9bed | 2 | 2 |
| 342 | 0x6b9bf9 | 0x6b9bfc | 1 | 1 |
| 343 | 0x6b9bef | 0x6b9bf7 | 1 | 1 |
| 344 | 0x6b9bcc | 0x6b9bd4 | 1 | 1 |
| 345 | 0x6b9c00 | 0x6b9c35 | 3 | 1 |
| 346 | 0x6bbc18 | 0x6bbc29 | 5 | 2 |
| 347 | 0x6bbc2f | 0x6bbc38 | 1 | 2 |
| 348 | 0x6bbd5b | 0x6bbd6b | 2 | 2 |
| 349 | 0x6bbd6d | 0x6bbd72 | 1 | 1 |
| 350 | 0x6bbc3e | 0x6bbc45 | 1 | 2 |
| 351 | 0x6bbc4b | 0x6bbc50 | 1 | 2 |
| 352 | 0x6bbc5a | 0x6bbc5a | 1 | 1 |
| 353 | 0x6bbc52 | 0x6bbc58 | 1 | 1 |
| 354 | 0x6bbc5c | 0x6bbc64 | 2 | 2 |
| 355 | 0x6bbc6a | 0x6bbc6c | 1 | 2 |
| 356 | 0x6bbc72 | 0x6bbcb6 | 1 | 2 |
| 357 | 0x6bbcb8 | 0x6bbcff | 1 | 1 |
| 358 | 0x6bbd04 | 0x6bbd25 | 5 | 2 |
| 359 | 0x6bbd27 | 0x6bbd27 | 1 | 1 |
| 360 | 0x6bbd2d | 0x6bbd44 | 2 | 2 |
| 361 | 0x6bbd46 | 0x6bbd59 | 1 | 1 |
| 362 | 0x6bbd78 | 0x6bbdc4 | 4 | 1 |
| 363 | 0x6bbdc6 | 0x6bbdda | 2 | 2 |
| 364 | 0x6bbddc | 0x6bbdde | 1 | 2 |
| 365 | 0x6bbde0 | 0x6bbde3 | 1 | 2 |
| 366 | 0x6bbde5 | 0x6bbdf4 | 2 | 2 |
| 367 | 0x6bbdf6 | 0x6bbdfe | 1 | 2 |
| 368 | 0x6bbe00 | 0x6bbe02 | 1 | 2 |
| 369 | 0x6bbe04 | 0x6bbe11 | 2 | 2 |
| 370 | 0x6bbe13 | 0x6bbe17 | 1 | 1 |
| 371 | 0x6bbe1b | 0x6bbe28 | 6 | 2 |
| 372 | 0x6bbe2a | 0x6bbe2e | 1 | 2 |
| 373 | 0x6bbe30 | 0x6bbe5b | 1 | 2 |
| 374 | 0x6bbe5d | 0x6bbe61 | 1 | 1 |
| 375 | 0x6bbe65 | 0x6bbe83 | 4 | 2 |
| 376 | 0x6bbe89 | 0x6bbe9b | 1 | 2 |
| 377 | 0x6bbe9d | 0x6bbeac | 1 | 2 |
| 378 | 0x6bbeae | 0x6bbeae | 1 | 1 |
| 379 | 0x6bbeb6 | 0x6bbeb6 | 2 | 1 |
| 380 | 0x6bbebe | 0x6bbecd | 2 | 2 |
| 381 | 0x6bbecf | 0x6bbede | 1 | 2 |
| 382 | 0x6bbee4 | 0x6bbee8 | 2 | 2 |
| 383 | 0x6bbeee | 0x6bbf17 | 1 | 2 |
| 384 | 0x6bbf1d | 0x6bbf34 | 1 | 2 |
| 385 | 0x6bbf9d | 0x6bc002 | 1 | 1 |
| 386 | 0x6bbf36 | 0x6bbf9b | 1 | 1 |
| 387 | 0x6bc006 | 0x6bc01d | 5 | 2 |
| 388 | 0x6bc01f | 0x6bc025 | 1 | 1 |
| 389 | 0x6bc028 | 0x6bc02d | 2 | 2 |
| 390 | 0x6bc033 | 0x6bc035 | 1 | 2 |
| 391 | 0x6bc0cf | 0x6bc0d5 | 2 | 2 |
| 392 | 0x6bc0db | 0x6bc0ec | 1 | 2 |
| 393 | 0x6bc0ee | 0x6bc0f7 | 1 | 2 |
| 394 | 0x6bc0fd | 0x6bc10c | 2 | 2 |
| 395 | 0x6bc112 | 0x6bc122 | 1 | 2 |
| 396 | 0x6bc124 | 0x6bc134 | 1 | 2 |
| 397 | 0x6bc136 | 0x6bc147 | 1 | 2 |
| 398 | 0x6bc149 | 0x6bc15b | 1 | 2 |
| 399 | 0x6bc15d | 0x6bc15f | 2 | 1 |
| 400 | 0x6bc03b | 0x6bc0ca | 1 | 1 |
| 401 | 0x6bc166 | 0x6bc18f | 2 | 1 |
| 402 | 0x6bc192 | 0x6bc197 | 7 | 2 |
| 403 | 0x6bc199 | 0x6bc1a0 | 1 | 2 |
| 404 | 0x6bc914 | 0x6bc92c | 1 | 0 |
| 405 | 0x6bc1a6 | 0x6bc1d6 | 2 | 2 |
| 406 | 0x6bc1e2 | 0x6bc1f1 | 1 | 2 |
| 407 | 0x6bc1f3 | 0x6bc1f3 | 1 | 1 |
| 408 | 0x6bc1d8 | 0x6bc1e0 | 1 | 1 |
| 409 | 0x6bc1fb | 0x6bc246 | 3 | 2 |
| 410 | 0x6bc2d1 | 0x6bc348 | 1 | 1 |
| 411 | 0x6bc24c | 0x6bc2cf | 1 | 1 |
| 412 | 0x6bc34d | 0x6bc351 | 2 | 2 |
| 413 | 0x6bc914 | 0x6bc92c | 1 | 0 |
| 414 | 0x6bc357 | 0x6bc368 | 1 | 2 |
| 415 | 0x6bc36e | 0x6bc37f | 1 | 2 |
| 416 | 0x6bc385 | 0x6bc396 | 1 | 2 |
| 417 | 0x6bc39c | 0x6bc3ad | 1 | 2 |
| 418 | 0x6bc3af | 0x6bc3c0 | 1 | 2 |
| 419 | 0x6bc68c | 0x6bc69d | 4 | 2 |
| 420 | 0x6bc914 | 0x6bc92c | 1 | 0 |
| 421 | 0x6bc6a3 | 0x6bc6b4 | 1 | 2 |
| 422 | 0x6bc914 | 0x6bc92c | 1 | 0 |
| 423 | 0x6bc6ba | 0x6bc6cb | 1 | 2 |
| 424 | 0x6bc914 | 0x6bc92c | 1 | 0 |
| 425 | 0x6bc6d1 | 0x6bc6e2 | 1 | 2 |
| 426 | 0x6bc6e4 | 0x6bc6f5 | 1 | 2 |
| 427 | 0x6bc914 | 0x6bc92c | 1 | 0 |
| 428 | 0x6bc6fb | 0x6bc712 | 2 | 2 |
| 429 | 0x6bc72b | 0x6bc736 | 1 | 2 |
| 430 | 0x6bc738 | 0x6bc74b | 1 | 2 |
| 431 | 0x6bc714 | 0x6bc727 | 1 | 2 |
| 432 | 0x6bc74d | 0x6bc74f | 2 | 1 |
| 433 | 0x6bc755 | 0x6bc782 | 4 | 2 |
| 434 | 0x6bc784 | 0x6bc786 | 1 | 1 |
| 435 | 0x6bc78c | 0x6bc92c | 2 | 0 |
| 436 | 0x6bc3c6 | 0x6bc3dd | 2 | 2 |
| 437 | 0x6bc3f6 | 0x6bc401 | 1 | 2 |
| 438 | 0x6bc403 | 0x6bc416 | 1 | 2 |
| 439 | 0x6bc3df | 0x6bc3f2 | 1 | 2 |
| 440 | 0x6bc418 | 0x6bc41a | 2 | 1 |
| 441 | 0x6bc420 | 0x6bc44b | 4 | 2 |
| 442 | 0x6bc455 | 0x6bc473 | 1 | 1 |
| 443 | 0x6bc44d | 0x6bc453 | 1 | 1 |
| 444 | 0x6bc475 | 0x6bc92c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_d8` | local | 199 |
| `bStack_10d` | local | 142 |
| `bVar16` | local | 7 |
| `cStack_139` | local | 175 |
| `cStack_171` | local | 201 |
| `cVar4` | local | 7 |
| `fStack_100` | local | 156 |
| `fStack_10c` | local | 192 |
| `fStack_114` | local | 158 |
| `fStack_118` | local | 190 |
| `fStack_120` | local | 203 |
| `fStack_124` | local | 201 |
| `fStack_128` | local | 191 |
| `fStack_12c` | local | 191 |
| `fStack_130` | local | 191 |
| `fStack_134` | local | 197 |
| `fStack_138` | local | 204 |
| `fStack_140` | local | 206 |
| `fStack_144` | local | 206 |
| `fStack_148` | local | 206 |
| `fStack_154` | local | 203 |
| `fStack_158` | local | 204 |
| `fStack_15c` | local | 208 |
| `fStack_168` | local | 219 |
| `fStack_16c` | local | 213 |
| `fStack_170` | local | 212 |
| `fStack_178` | local | 208 |
| `fStack_17c` | local | 210 |
| `fStack_180` | local | 207 |
| `fStack_188` | local | 19 |
| `fStack_ac` | local | 200 |
| `fStack_b0` | local | 200 |
| `fStack_b4` | local | 200 |
| `fStack_b8` | local | 201 |
| `fStack_bc` | local | 201 |
| `fStack_c0` | local | 201 |
| `fStack_dc` | local | 190 |
| `fStack_e0` | local | 190 |
| `fStack_e4` | local | 190 |
| `fStack_f4` | local | 155 |
| `fVar1` | local | 8 |
| `fVar18` | local | 46 |
| `fVar19` | local | 4 |
| `fVar2` | local | 5 |
| `fVar20` | local | 42 |
| `iVar10` | local | 2 |
| `iVar15` | local | 16 |
| `iVar5` | local | 54 |
| `in_ECX` | local | 1 |
| `pfStack_164` | local | 213 |
| `pfVar11` | local | 25 |
| `pfVar13` | local | 34 |
| `pfVar9` | local | 4 |
| `piStack_150` | local | 207 |
| `piStack_184` | local | 30 |
| `piVar14` | local | 7 |
| `piVar7` | local | 20 |
| `puStack_14c` | local | 204 |
| `puStack_160` | local | 185 |
| `puStack_8` | local | 216 |
| `puVar3` | local | 3 |
| `puVar8` | local | 10 |
| `pvStack_c` | local | 216 |
| `uStack_104` | local | 156 |
| `uStack_108` | local | 156 |
| `uStack_11c` | local | 194 |
| `uStack_15` | local | 217 |
| `uStack_18` | local | 217 |
| `uStack_4` | local | 218 |
| `uStack_88` | local | 115 |
| `uStack_8c` | local | 115 |
| `uStack_90` | local | 115 |
| `uStack_f8` | local | 155 |
| `uStack_fc` | local | 155 |
| `uVar12` | local | 2 |
| `uVar17` | local | 3 |
| `uVar21` | local | 4 |
| `uVar6` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x502280, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100037f0, 4) |
| global_write | addr: (unique, 0x100037f4, 4) |
| global_write | addr: (unique, 0x100037f8, 4) |
| global_write | addr: (unique, 0x100037fc, 4) |
| call_arg | callee: (ram, 0x6d21f0, 8) |
| call_arg | callee: (ram, 0x6d2570, 8) |
| call_arg | callee: (ram, 0x6d2980, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x10003838, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c810, 8) |
| call_arg | callee: (ram, 0x559af0, 8) |
| call_arg | callee: (ram, 0x559af0, 8) |
| call_arg | callee: (ram, 0x559af0, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006b9250["FUN_006b9250"]
    FUN_00535300_callee["FUN_00535300"]
    FUN_006b9250 -->|"call"| FUN_00535300_callee
    FUN_00502280_callee["FUN_00502280"]
    FUN_006b9250 -->|"call"| FUN_00502280_callee
    FUN_006d21f0_callee["FUN_006d21f0"]
    FUN_006b9250 -->|"call"| FUN_006d21f0_callee
    FUN_006d2570_callee["FUN_006d2570"]
    FUN_006b9250 -->|"call"| FUN_006d2570_callee
    FUN_006d2980_callee["FUN_006d2980"]
    FUN_006b9250 -->|"call"| FUN_006d2980_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006b9250 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006b9250 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_006b9250 --->|"indirect"| None_callee
    FUN_0059c810_callee["FUN_0059c810"]
    FUN_006b9250 -->|"call"| FUN_0059c810_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_006b9250 -->|"call"| FUN_00559af0_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_006b9250 -->|"call"| FUN_00559af0_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_006b9250 -->|"call"| FUN_00559af0_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_006b9250 -->|"call"| FUN_00822130_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_006b9250 -->|"call"| FUN_00822130_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006b9250 -->|"call"| FUN_0059c790_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006b9250 -->|"call"| FUN_00542a50_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006b9250 -->|"call"| FUN_0059c790_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x6b9271` | No | No |  |
| `FUN_00502280` | `—` | `0x502280` | `0x6b9298` | No | No |  |
| `FUN_006d21f0` | `—` | `0x6d21f0` | `0x6b92e7` | No | No |  |
| `FUN_006d2570` | `—` | `0x6d2570` | `0x6b92ee` | No | No |  |
| `FUN_006d2980` | `—` | `0x6d2980` | `0x6b92f5` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b9304` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b9317` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b934e` | Yes | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x6b940e` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x6b945b` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x6b952e` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x6b953f` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6b95ed` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6b9600` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6b969d` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6b96ef` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6b974e` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6b97a1` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6b98a1` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x6b98af` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6b98e1` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x6b98ef` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6b9919` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6b993f` | No | No |  |
| `FUN_00424100` | `—` | `0x424100` | `0x6b99ad` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b9aa5` | Yes | No |  |
| `FUN_005433b0` | `—` | `0x5433b0` | `0x6b9b3b` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6b9b9c` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6b9c04` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b9c49` | Yes | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6b9ce6` | No | No |  |
| `FUN_0072ddd0` | `—` | `0x72ddd0` | `0x6b9d34` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6b9d75` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6b9da9` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6b9dc2` | No | No |  |
| `FUN_005485e0` | `—` | `0x5485e0` | `0x6b9dd9` | No | No |  |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` | `0x6b9dea` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b9e05` | No | No |  |
| `FUN_0060a8a0` | `—` | `0x60a8a0` | `0x6b9e14` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b9e36` | No | No |  |
| `FUN_0060a8a0` | `—` | `0x60a8a0` | `0x6b9e41` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6b9f2a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6b9f4b` | No | No |  |
| `FUN_00543d60` | `—` | `0x543d60` | `0x6ba03a` | No | No |  |
| `FUN_00543c90` | `—` | `0x543c90` | `0x6ba05c` | No | No |  |
| `FUN_0055e630` | `—` | `0x55e630` | `0x6ba077` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6ba0a7` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6ba143` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6ba189` | No | No |  |
| `FUN_00543e90` | `—` | `0x543e90` | `0x6ba4ea` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6ba544` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6ba58a` | No | No |  |
| `FUN_006d05e0` | `—` | `0x6d05e0` | `0x6ba63d` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6ba921` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6ba9ab` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6baa78` | No | No |  |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x6baaef` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6bab25` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6bab38` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6bab8e` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6baca3` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6bacc1` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6baccf` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6bad49` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6bad5c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6bad7c` | No | No |  |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x6badae` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6bade3` | No | No |  |
| `FUN_0055e600` | `—` | `0x55e600` | `0x6bae12` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6bae6d` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6baebc` | No | No |  |
| `FUN_006d73b0` | `—` | `0x6d73b0` | `0x6baf3d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6bb0d2` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6bb0e5` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6bb105` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6bb2d4` | No | No |  |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x6bb324` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6bb35c` | No | No |  |
| `FUN_0055e600` | `—` | `0x55e600` | `0x6bb38e` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6bb3e9` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6bb434` | No | No |  |
| `FUN_006d73b0` | `—` | `0x6d73b0` | `0x6bb4c1` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6bb5cd` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6bb5eb` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6bb5f9` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6bb675` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6bb688` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6bb6a8` | No | No |  |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x6bb6ca` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6bb6ff` | No | No |  |
| `FUN_0055e600` | `—` | `0x55e600` | `0x6bb72e` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6bb789` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6bb7d4` | No | No |  |
| `FUN_006d73b0` | `—` | `0x6d73b0` | `0x6bb855` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6bb8ab` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6bb911` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6bb91d` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6bb936` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6bb950` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6bb97a` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6bb991` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6bb9d9` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6bb9ff` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6bba1f` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6bbb73` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6bbb80` | No | No |  |
| `FUN_006e0950` | `—` | `0x6e0950` | `0x6bbc00` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x6bbca9` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x6bbcba` | No | No |  |
| `FUN_004b10c0` | `—` | `0x4b10c0` | `0x6bbcc7` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x6bbce1` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6bbce8` | No | No |  |
| `FUN_004b1170` | `—` | `0x4b1170` | `0x6bbcff` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6bbd16` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6bbd53` | Yes | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6bbd6d` | No | No |  |
| `FUN_006d1340` | `—` | `0x6d1340` | `0x6bbd7a` | No | No |  |
| `FUN_0055e810` | `—` | `0x55e810` | `0x6bbe3d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6bbf5d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6bbf7d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6bbf8c` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x6bbf96` | No | Yes | FUN_0053f925 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6bbfc4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6bbfe4` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6bbff3` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x6bbffd` | No | Yes | FUN_0053f925 |
| `FUN_0042ce40` | `—` | `0x42ce40` | `0x6bc020` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6bc151` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6bc208` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6bc2c3` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6bc348` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x6bc484` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6bc510` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6bc5a6` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6bc664` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x6bc79b` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6bc827` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6bc87f` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6bc88e` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6bc90f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871388` | — | — | DATA | No | Yes |
| `0x6bfa34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
