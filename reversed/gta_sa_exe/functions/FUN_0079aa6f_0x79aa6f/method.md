# Function: `FUN_0079aa6f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79aa6f` |
| **Signature** | `undefined FUN_0079aa6f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 313 | **Edges:** 559

```mermaid
flowchart TD
    BB0["Block 0\n0x79aa6f\n0x79aa84"]
    BB1["Block 1\n0x79ba19\n0x79ba1d"]
    BB2["Block 2\n0x79aa8a\n0x79aa92"]
    BB3["Block 3\n0x79aa92\n0x79aa92"]
    BB4["Block 4\n0x79aa94\n0x79aa9c"]
    BB5["Block 5\n0x79aa9e\n0x79aabd"]
    BB6["Block 6\n0x79aabf\n0x79aacd"]
    BB7["Block 7\n0x79b9bb\n0x79b9bb"]
    BB8["Block 8\n0x79b9b8\n0x79b9b9"]
    BB9["Block 9\n0x79b9bd\n0x79b9bf"]
    BB10["Block 10\n0x79b9af\n0x79b9b6"]
    BB11["Block 11\n0x79b96e\n0x79b977"]
    BB12["Block 12\n0x79b984\n0x79b98e"]
    BB13["Block 13\n0x79b990\n0x79b99b"]
    BB14["Block 14\n0x79b95f\n0x79b96c"]
    BB15["Block 15\n0x79b94c\n0x79b95a"]
    BB16["Block 16\n0x79b93e\n0x79b947"]
    BB17["Block 17\n0x79b8fa\n0x79b8ff"]
    BB18["Block 18\n0x79b901\n0x79b905"]
    BB19["Block 19\n0x79b907\n0x79b926"]
    BB20["Block 20\n0x79b929\n0x79b930"]
    BB21["Block 21\n0x79b8c5\n0x79b8cf"]
    BB22["Block 22\n0x79b8d1\n0x79b8d6"]
    BB23["Block 23\n0x79b890\n0x79b89a"]
    BB24["Block 24\n0x79b8b0\n0x79b8b0"]
    BB25["Block 25\n0x79b89c\n0x79b8ae"]
    BB26["Block 26\n0x79b8b2\n0x79b8bc"]
    BB27["Block 27\n0x79b87a\n0x79b884"]
    BB28["Block 28\n0x79b886\n0x79b88b"]
    BB29["Block 29\n0x79b80b\n0x79b81b"]
    BB30["Block 30\n0x79b86b\n0x79b875"]
    BB31["Block 31\n0x79b85c\n0x79b866"]
    BB32["Block 32\n0x79b84d\n0x79b857"]
    BB33["Block 33\n0x79b83e\n0x79b848"]
    BB34["Block 34\n0x79b82f\n0x79b839"]
    BB35["Block 35\n0x79b820\n0x79b82a"]
    BB36["Block 36\n0x79b7fc\n0x79b806"]
    BB37["Block 37\n0x79b7ed\n0x79b7f7"]
    BB38["Block 38\n0x79b7de\n0x79b7e8"]
    BB39["Block 39\n0x79b7cf\n0x79b7d9"]
    BB40["Block 40\n0x79b7c0\n0x79b7ca"]
    BB41["Block 41\n0x79b7b1\n0x79b7bb"]
    BB42["Block 42\n0x79b7a2\n0x79b7ac"]
    BB43["Block 43\n0x79b793\n0x79b79d"]
    BB44["Block 44\n0x79b784\n0x79b78e"]
    BB45["Block 45\n0x79b775\n0x79b77f"]
    BB46["Block 46\n0x79b766\n0x79b770"]
    BB47["Block 47\n0x79b757\n0x79b761"]
    BB48["Block 48\n0x79b748\n0x79b752"]
    BB49["Block 49\n0x79b733\n0x79b735"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"switch case"| BB49
    BB6 -->|"switch case"| BB48
    BB6 -->|"switch case"| BB47
    BB6 -->|"switch case"| BB46
    BB6 -->|"switch case"| BB45
    BB6 -->|"switch case"| BB44
    BB6 -->|"switch case"| BB43
    BB6 -->|"switch case"| BB42
    BB6 -->|"switch case"| BB41
    BB6 -->|"switch case"| BB40
    BB6 -->|"switch case"| BB39
    BB6 -->|"switch case"| BB38
    BB6 -->|"switch case"| BB37
    BB6 -->|"switch case"| BB36
    BB6 -->|"switch case"| BB35
    BB6 -->|"switch case"| BB34
    BB6 -->|"switch case"| BB33
    BB6 -->|"switch case"| BB32
    BB6 -->|"switch case"| BB31
    BB6 -->|"switch case"| BB30
    BB6 -->|"switch case"| BB29
    BB6 -->|"switch case"| BB27
    BB6 -->|"switch case"| BB23
    BB6 -->|"switch case"| BB21
    BB6 -->|"switch case"| BB17
    BB6 -->|"switch case"| BB16
    BB6 -->|"switch case"| BB15
    BB6 -->|"switch case"| BB14
    BB6 -->|"switch case"| BB12
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB10
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB12 -->|"branch false"| BB13
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"branch true"| BB28
    MORE["... 263 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79aa6f | 0x79aa84 | 0 | 2 |
| 1 | 0x79ba19 | 0x79ba1d | 1 | 0 |
| 2 | 0x79aa8a | 0x79aa92 | 1 | 1 |
| 3 | 0x79aa92 | 0x79aa92 | 2 | 2 |
| 4 | 0x79aa94 | 0x79aa9c | 1 | 2 |
| 5 | 0x79aa9e | 0x79aabd | 1 | 1 |
| 6 | 0x79aabf | 0x79aacd | 1 | 155 |
| 7 | 0x79b9bb | 0x79b9bb | 1 | 1 |
| 8 | 0x79b9b8 | 0x79b9b9 | 1 | 1 |
| 9 | 0x79b9bd | 0x79b9bf | 2 | 1 |
| 10 | 0x79b9af | 0x79b9b6 | 1 | 1 |
| 11 | 0x79b96e | 0x79b977 | 1 | 1 |
| 12 | 0x79b984 | 0x79b98e | 1 | 2 |
| 13 | 0x79b990 | 0x79b99b | 1 | 1 |
| 14 | 0x79b95f | 0x79b96c | 1 | 1 |
| 15 | 0x79b94c | 0x79b95a | 1 | 1 |
| 16 | 0x79b93e | 0x79b947 | 1 | 1 |
| 17 | 0x79b8fa | 0x79b8ff | 1 | 2 |
| 18 | 0x79b901 | 0x79b905 | 1 | 2 |
| 19 | 0x79b907 | 0x79b926 | 1 | 1 |
| 20 | 0x79b929 | 0x79b930 | 3 | 1 |
| 21 | 0x79b8c5 | 0x79b8cf | 1 | 2 |
| 22 | 0x79b8d1 | 0x79b8d6 | 1 | 1 |
| 23 | 0x79b890 | 0x79b89a | 1 | 2 |
| 24 | 0x79b8b0 | 0x79b8b0 | 1 | 1 |
| 25 | 0x79b89c | 0x79b8ae | 1 | 1 |
| 26 | 0x79b8b2 | 0x79b8bc | 2 | 2 |
| 27 | 0x79b87a | 0x79b884 | 1 | 2 |
| 28 | 0x79b886 | 0x79b88b | 1 | 1 |
| 29 | 0x79b80b | 0x79b81b | 1 | 1 |
| 30 | 0x79b86b | 0x79b875 | 1 | 1 |
| 31 | 0x79b85c | 0x79b866 | 1 | 1 |
| 32 | 0x79b84d | 0x79b857 | 1 | 1 |
| 33 | 0x79b83e | 0x79b848 | 1 | 1 |
| 34 | 0x79b82f | 0x79b839 | 1 | 1 |
| 35 | 0x79b820 | 0x79b82a | 1 | 1 |
| 36 | 0x79b7fc | 0x79b806 | 1 | 1 |
| 37 | 0x79b7ed | 0x79b7f7 | 1 | 1 |
| 38 | 0x79b7de | 0x79b7e8 | 1 | 1 |
| 39 | 0x79b7cf | 0x79b7d9 | 1 | 1 |
| 40 | 0x79b7c0 | 0x79b7ca | 1 | 1 |
| 41 | 0x79b7b1 | 0x79b7bb | 1 | 1 |
| 42 | 0x79b7a2 | 0x79b7ac | 1 | 1 |
| 43 | 0x79b793 | 0x79b79d | 1 | 1 |
| 44 | 0x79b784 | 0x79b78e | 1 | 1 |
| 45 | 0x79b775 | 0x79b77f | 1 | 1 |
| 46 | 0x79b766 | 0x79b770 | 1 | 1 |
| 47 | 0x79b757 | 0x79b761 | 1 | 1 |
| 48 | 0x79b748 | 0x79b752 | 1 | 1 |
| 49 | 0x79b733 | 0x79b735 | 1 | 1 |
| 50 | 0x79b726 | 0x79b72e | 1 | 1 |
| 51 | 0x79b719 | 0x79b721 | 1 | 1 |
| 52 | 0x79b70c | 0x79b714 | 1 | 1 |
| 53 | 0x79b6ff | 0x79b707 | 1 | 1 |
| 54 | 0x79b6f2 | 0x79b6fa | 1 | 1 |
| 55 | 0x79b6e5 | 0x79b6ed | 1 | 1 |
| 56 | 0x79b6d8 | 0x79b6e0 | 1 | 1 |
| 57 | 0x79b932 | 0x79b939 | 27 | 1 |
| 58 | 0x79b6c6 | 0x79b6d3 | 1 | 1 |
| 59 | 0x79b6b4 | 0x79b6c1 | 1 | 1 |
| 60 | 0x79b6b0 | 0x79b6b2 | 1 | 1 |
| 61 | 0x79b6a1 | 0x79b6ab | 1 | 1 |
| 62 | 0x79b68b | 0x79b68b | 1 | 1 |
| 63 | 0x79b68c | 0x79b69c | 2 | 1 |
| 64 | 0x79b67c | 0x79b67c | 1 | 1 |
| 65 | 0x79b677 | 0x79b67a | 1 | 1 |
| 66 | 0x79b67f | 0x79b686 | 2 | 1 |
| 67 | 0x79b664 | 0x79b672 | 1 | 1 |
| 68 | 0x79b651 | 0x79b65f | 1 | 1 |
| 69 | 0x79b648 | 0x79b64c | 1 | 1 |
| 70 | 0x79b736 | 0x79b743 | 2 | 1 |
| 71 | 0x79b638 | 0x79b643 | 1 | 1 |
| 72 | 0x79b629 | 0x79b633 | 1 | 1 |
| 73 | 0x79b61a | 0x79b624 | 1 | 1 |
| 74 | 0x79b601 | 0x79b60c | 1 | 1 |
| 75 | 0x79b5f2 | 0x79b5ff | 1 | 1 |
| 76 | 0x79b60d | 0x79b615 | 2 | 1 |
| 77 | 0x79b5c9 | 0x79b5d3 | 1 | 2 |
| 78 | 0x79b5d9 | 0x79b5d9 | 1 | 1 |
| 79 | 0x79b5af | 0x79b5b9 | 1 | 2 |
| 80 | 0x79b5bf | 0x79b5c4 | 1 | 1 |
| 81 | 0x79b59e | 0x79b59f | 1 | 1 |
| 82 | 0x79b599 | 0x79b59c | 1 | 1 |
| 83 | 0x79b586 | 0x79b586 | 1 | 1 |
| 84 | 0x79b587 | 0x79b594 | 2 | 1 |
| 85 | 0x79b565 | 0x79b578 | 1 | 1 |
| 86 | 0x79b55b | 0x79b563 | 1 | 1 |
| 87 | 0x79b541 | 0x79b54b | 1 | 2 |
| 88 | 0x79b551 | 0x79b556 | 1 | 1 |
| 89 | 0x79b52b | 0x79b532 | 1 | 1 |
| 90 | 0x79b535 | 0x79b53c | 2 | 1 |
| 91 | 0x79b526 | 0x79b529 | 1 | 1 |
| 92 | 0x79b519 | 0x79b519 | 1 | 1 |
| 93 | 0x79b51a | 0x79b521 | 2 | 1 |
| 94 | 0x79b50a | 0x79b514 | 1 | 1 |
| 95 | 0x79b502 | 0x79b505 | 1 | 1 |
| 96 | 0x79b4fa | 0x79b4fd | 1 | 1 |
| 97 | 0x79b4ee | 0x79b4f5 | 1 | 1 |
| 98 | 0x79b47d | 0x79b487 | 1 | 2 |
| 99 | 0x79b49b | 0x79b49b | 1 | 1 |
| 100 | 0x79b489 | 0x79b499 | 1 | 1 |
| 101 | 0x79b49d | 0x79b4a7 | 2 | 2 |
| 102 | 0x79b4ad | 0x79b4b7 | 1 | 2 |
| 103 | 0x79b4cb | 0x79b4cb | 1 | 1 |
| 104 | 0x79b4b9 | 0x79b4c9 | 1 | 1 |
| 105 | 0x79b4cd | 0x79b4da | 2 | 2 |
| 106 | 0x79b4e0 | 0x79b4e9 | 1 | 1 |
| 107 | 0x79b46f | 0x79b46f | 1 | 1 |
| 108 | 0x79b45d | 0x79b46a | 1 | 1 |
| 109 | 0x79b3ea | 0x79b3f4 | 1 | 2 |
| 110 | 0x79b408 | 0x79b408 | 1 | 1 |
| 111 | 0x79b3f6 | 0x79b406 | 1 | 1 |
| 112 | 0x79b40a | 0x79b414 | 2 | 2 |
| 113 | 0x79b41a | 0x79b424 | 1 | 2 |
| 114 | 0x79b43a | 0x79b43a | 1 | 1 |
| 115 | 0x79b426 | 0x79b438 | 1 | 1 |
| 116 | 0x79b43c | 0x79b449 | 2 | 2 |
| 117 | 0x79b44f | 0x79b458 | 1 | 1 |
| 118 | 0x79b3d9 | 0x79b3de | 1 | 1 |
| 119 | 0x79b36b | 0x79b375 | 1 | 2 |
| 120 | 0x79b389 | 0x79b389 | 1 | 1 |
| 121 | 0x79b377 | 0x79b387 | 1 | 1 |
| 122 | 0x79b38b | 0x79b395 | 2 | 2 |
| 123 | 0x79b397 | 0x79b3a1 | 1 | 2 |
| 124 | 0x79b3b7 | 0x79b3b7 | 1 | 1 |
| 125 | 0x79b3a3 | 0x79b3b5 | 1 | 1 |
| 126 | 0x79b3b9 | 0x79b3c6 | 2 | 2 |
| 127 | 0x79b3c8 | 0x79b3ce | 1 | 1 |
| 128 | 0x79b3d1 | 0x79b3d4 | 3 | 1 |
| 129 | 0x79b34b | 0x79b355 | 1 | 2 |
| 130 | 0x79b35b | 0x79b35d | 1 | 1 |
| 131 | 0x79b335 | 0x79b33f | 1 | 2 |
| 132 | 0x79b345 | 0x79b349 | 1 | 1 |
| 133 | 0x79b31f | 0x79b329 | 1 | 2 |
| 134 | 0x79b32f | 0x79b333 | 1 | 1 |
| 135 | 0x79b309 | 0x79b313 | 1 | 2 |
| 136 | 0x79b319 | 0x79b31d | 1 | 1 |
| 137 | 0x79b2e0 | 0x79b2f4 | 1 | 2 |
| 138 | 0x79b2f6 | 0x79b2f9 | 1 | 1 |
| 139 | 0x79b2bc | 0x79b2c6 | 1 | 2 |
| 140 | 0x79b2cc | 0x79b2d0 | 1 | 1 |
| 141 | 0x79b2a0 | 0x79b2a5 | 1 | 1 |
| 142 | 0x79b284 | 0x79b29e | 1 | 1 |
| 143 | 0x79b1d9 | 0x79b1de | 1 | 2 |
| 144 | 0x79b1e4 | 0x79b1e9 | 1 | 2 |
| 145 | 0x79b1ef | 0x79b20e | 1 | 1 |
| 146 | 0x79b234 | 0x79b236 | 2 | 2 |
| 147 | 0x79b210 | 0x79b213 | 1 | 1 |
| 148 | 0x79b22d | 0x79b22f | 2 | 2 |
| 149 | 0x79b215 | 0x79b21a | 1 | 2 |
| 150 | 0x79b21c | 0x79b220 | 1 | 2 |
| 151 | 0x79b222 | 0x79b228 | 1 | 2 |
| 152 | 0x79b23a | 0x79b243 | 1 | 2 |
| 153 | 0x79b245 | 0x79b25f | 1 | 1 |
| 154 | 0x79b262 | 0x79b268 | 2 | 1 |
| 155 | 0x79b22a | 0x79b22a | 3 | 1 |
| 156 | 0x79b231 | 0x79b231 | 1 | 1 |
| 157 | 0x79b26f | 0x79b27f | 5 | 1 |
| 158 | 0x79b1bf | 0x79b1c9 | 1 | 2 |
| 159 | 0x79b1cf | 0x79b1d4 | 1 | 1 |
| 160 | 0x79b1a5 | 0x79b1af | 1 | 2 |
| 161 | 0x79b1b5 | 0x79b1ba | 1 | 1 |
| 162 | 0x79b18d | 0x79b1a0 | 1 | 1 |
| 163 | 0x79b178 | 0x79b188 | 1 | 1 |
| 164 | 0x79b2aa | 0x79b2aa | 1 | 1 |
| 165 | 0x79b2ad | 0x79b2ad | 2 | 1 |
| 166 | 0x79b2b0 | 0x79b2b7 | 2 | 1 |
| 167 | 0x79b170 | 0x79b173 | 1 | 1 |
| 168 | 0x79b14e | 0x79b158 | 1 | 2 |
| 169 | 0x79b15e | 0x79b16b | 1 | 1 |
| 170 | 0x79b12e | 0x79b138 | 1 | 2 |
| 171 | 0x79b13e | 0x79b149 | 1 | 1 |
| 172 | 0x79b11e | 0x79b129 | 1 | 1 |
| 173 | 0x79b104 | 0x79b10e | 1 | 2 |
| 174 | 0x79b114 | 0x79b119 | 1 | 1 |
| 175 | 0x79b476 | 0x79b478 | 2 | 1 |
| 176 | 0x79b57a | 0x79b581 | 2 | 1 |
| 177 | 0x79b0fc | 0x79b0ff | 1 | 1 |
| 178 | 0x79b5a1 | 0x79b5aa | 5 | 1 |
| 179 | 0x79b0e6 | 0x79b0f7 | 1 | 1 |
| 180 | 0x79b0d4 | 0x79b0d7 | 1 | 1 |
| 181 | 0x79b0ce | 0x79b0d2 | 1 | 1 |
| 182 | 0x79b0da | 0x79b0e1 | 2 | 1 |
| 183 | 0x79b0a9 | 0x79b0b3 | 1 | 2 |
| 184 | 0x79b0b9 | 0x79b0be | 1 | 1 |
| 185 | 0x79b090 | 0x79b09a | 1 | 2 |
| 186 | 0x79b0a0 | 0x79b0a7 | 1 | 1 |
| 187 | 0x79b077 | 0x79b081 | 1 | 2 |
| 188 | 0x79b087 | 0x79b08e | 1 | 1 |
| 189 | 0x79b05e | 0x79b068 | 1 | 2 |
| 190 | 0x79b06e | 0x79b075 | 1 | 1 |
| 191 | 0x79b045 | 0x79b04f | 1 | 2 |
| 192 | 0x79b055 | 0x79b05c | 1 | 1 |
| 193 | 0x79b02c | 0x79b036 | 1 | 2 |
| 194 | 0x79b03c | 0x79b043 | 1 | 1 |
| 195 | 0x79b010 | 0x79b01a | 1 | 2 |
| 196 | 0x79b020 | 0x79b027 | 1 | 1 |
| 197 | 0x79aff4 | 0x79affe | 1 | 2 |
| 198 | 0x79b004 | 0x79b00b | 1 | 1 |
| 199 | 0x79afd8 | 0x79afe2 | 1 | 2 |
| 200 | 0x79afe8 | 0x79afef | 1 | 1 |
| 201 | 0x79afbc | 0x79afc6 | 1 | 2 |
| 202 | 0x79afcc | 0x79afd3 | 1 | 1 |
| 203 | 0x79afa0 | 0x79afaa | 1 | 2 |
| 204 | 0x79afb0 | 0x79afb7 | 1 | 1 |
| 205 | 0x79af84 | 0x79af8e | 1 | 2 |
| 206 | 0x79af94 | 0x79af9b | 1 | 1 |
| 207 | 0x79af68 | 0x79af72 | 1 | 2 |
| 208 | 0x79af78 | 0x79af7f | 1 | 1 |
| 209 | 0x79af4c | 0x79af56 | 1 | 2 |
| 210 | 0x79af5c | 0x79af63 | 1 | 1 |
| 211 | 0x79af30 | 0x79af3a | 1 | 2 |
| 212 | 0x79af40 | 0x79af47 | 1 | 1 |
| 213 | 0x79b0c0 | 0x79b0c0 | 15 | 1 |
| 214 | 0x79af1b | 0x79af2b | 1 | 1 |
| 215 | 0x79aefd | 0x79af07 | 1 | 2 |
| 216 | 0x79af0d | 0x79af16 | 1 | 1 |
| 217 | 0x79aeeb | 0x79aef8 | 1 | 1 |
| 218 | 0x79aecd | 0x79aed7 | 1 | 2 |
| 219 | 0x79aedd | 0x79aee6 | 1 | 1 |
| 220 | 0x79aeb4 | 0x79aebe | 1 | 2 |
| 221 | 0x79aec4 | 0x79aecb | 1 | 1 |
| 222 | 0x79ae9b | 0x79aea5 | 1 | 2 |
| 223 | 0x79aeab | 0x79aeb2 | 1 | 1 |
| 224 | 0x79ae82 | 0x79ae8c | 1 | 2 |
| 225 | 0x79ae92 | 0x79ae99 | 1 | 1 |
| 226 | 0x79ae69 | 0x79ae73 | 1 | 2 |
| 227 | 0x79ae79 | 0x79ae80 | 1 | 1 |
| 228 | 0x79ae4d | 0x79ae57 | 1 | 2 |
| 229 | 0x79ae5d | 0x79ae62 | 1 | 1 |
| 230 | 0x79ae63 | 0x79ae64 | 5 | 1 |
| 231 | 0x79b0c2 | 0x79b0c9 | 4 | 1 |
| 232 | 0x79b3e3 | 0x79b3e5 | 3 | 1 |
| 233 | 0x79ae29 | 0x79ae31 | 1 | 1 |
| 234 | 0x79ae16 | 0x79ae24 | 1 | 1 |
| 235 | 0x79adc8 | 0x79ade8 | 1 | 2 |
| 236 | 0x79adea | 0x79adef | 1 | 2 |
| 237 | 0x79adf1 | 0x79adf5 | 1 | 2 |
| 238 | 0x79adf7 | 0x79ae11 | 1 | 1 |
| 239 | 0x79ad68 | 0x79ad7e | 1 | 1 |
| 240 | 0x79ad3f | 0x79ad49 | 1 | 2 |
| 241 | 0x79ad4b | 0x79ad50 | 1 | 1 |
| 242 | 0x79b5de | 0x79b5e6 | 3 | 1 |
| 243 | 0x79ad55 | 0x79ad55 | 4 | 1 |
| 244 | 0x79ad57 | 0x79ad61 | 4 | 2 |
| 245 | 0x79ad1a | 0x79ad24 | 1 | 2 |
| 246 | 0x79ad2a | 0x79ad2a | 1 | 1 |
| 247 | 0x79ad2f | 0x79ad3a | 7 | 1 |
| 248 | 0x79acec | 0x79ad15 | 1 | 1 |
| 249 | 0x79acda | 0x79ace7 | 1 | 1 |
| 250 | 0x79acb8 | 0x79accf | 1 | 1 |
| 251 | 0x79acd2 | 0x79acd5 | 3 | 1 |
| 252 | 0x79ac87 | 0x79acb3 | 1 | 1 |
| 253 | 0x79b9cb | 0x79b9db | 1 | 1 |
| 254 | 0x79ac79 | 0x79ac85 | 1 | 1 |
| 255 | 0x79ac49 | 0x79ac53 | 1 | 2 |
| 256 | 0x79ac5f | 0x79ac5f | 2 | 1 |
| 257 | 0x79ac55 | 0x79ac5a | 1 | 1 |
| 258 | 0x79b2d2 | 0x79b2db | 2 | 1 |
| 259 | 0x79ac61 | 0x79ac6b | 2 | 2 |
| 260 | 0x79ac71 | 0x79ac74 | 2 | 1 |
| 261 | 0x79b2fc | 0x79b304 | 4 | 1 |
| 262 | 0x79ac2d | 0x79ac37 | 1 | 2 |
| 263 | 0x79ac3d | 0x79ac44 | 1 | 1 |
| 264 | 0x79ac11 | 0x79ac1b | 1 | 2 |
| 265 | 0x79ac21 | 0x79ac28 | 1 | 1 |
| 266 | 0x79abf5 | 0x79abff | 1 | 2 |
| 267 | 0x79ac05 | 0x79ac0c | 1 | 1 |
| 268 | 0x79abd4 | 0x79abde | 1 | 2 |
| 269 | 0x79abe4 | 0x79abf0 | 1 | 1 |
| 270 | 0x79abbb | 0x79abc5 | 1 | 2 |
| 271 | 0x79abcb | 0x79abcf | 1 | 1 |
| 272 | 0x79ab9f | 0x79aba9 | 1 | 2 |
| 273 | 0x79abaf | 0x79abb6 | 1 | 1 |
| 274 | 0x79ab86 | 0x79ab90 | 1 | 2 |
| 275 | 0x79ab96 | 0x79ab9a | 1 | 1 |
| 276 | 0x79ab6d | 0x79ab77 | 1 | 2 |
| 277 | 0x79ab7d | 0x79ab81 | 1 | 1 |
| 278 | 0x79ab54 | 0x79ab5e | 1 | 2 |
| 279 | 0x79ab64 | 0x79ab68 | 1 | 1 |
| 280 | 0x79ab3b | 0x79ab45 | 1 | 2 |
| 281 | 0x79ab4b | 0x79ab4f | 1 | 1 |
| 282 | 0x79b35f | 0x79b366 | 13 | 1 |
| 283 | 0x79ab28 | 0x79ab36 | 1 | 1 |
| 284 | 0x79b8e2 | 0x79b8e2 | 1 | 1 |
| 285 | 0x79b8e5 | 0x79b8ed | 2 | 1 |
| 286 | 0x79b8ef | 0x79b8ef | 2 | 1 |
| 287 | 0x79b8f2 | 0x79b8f5 | 3 | 1 |
| 288 | 0x79b979 | 0x79b979 | 1 | 1 |
| 289 | 0x79ab00 | 0x79ab0a | 1 | 2 |
| 290 | 0x79b8db | 0x79b8dd | 10 | 1 |
| 291 | 0x79ab10 | 0x79ab23 | 1 | 1 |
| 292 | 0x79ae38 | 0x79ae40 | 6 | 1 |
| 293 | 0x79ae42 | 0x79ae42 | 2 | 2 |
| 294 | 0x79b97c | 0x79b97f | 5 | 1 |
| 295 | 0x79aade | 0x79aae8 | 1 | 2 |
| 296 | 0x79b9a0 | 0x79b9a0 | 37 | 1 |
| 297 | 0x79aaee | 0x79aaf4 | 1 | 1 |
| 298 | 0x79b9a2 | 0x79b9aa | 22 | 1 |
| 299 | 0x79ad86 | 0x79ad8e | 38 | 2 |
| 300 | 0x79ad90 | 0x79ad96 | 2 | 2 |
| 301 | 0x79ad98 | 0x79ad9c | 1 | 1 |
| 302 | 0x79ad9e | 0x79ada8 | 2 | 2 |
| 303 | 0x79adaa | 0x79adad | 2 | 2 |
| 304 | 0x79b9e0 | 0x79b9ea | 1 | 2 |
| 305 | 0x79b9fe | 0x79b9fe | 1 | 1 |
| 306 | 0x79b9ec | 0x79b9fc | 1 | 1 |
| 307 | 0x79ba00 | 0x79ba02 | 2 | 2 |
| 308 | 0x79ba16 | 0x79ba16 | 1 | 1 |
| 309 | 0x79ba09 | 0x79ba14 | 2 | 1 |
| 310 | 0x79adb3 | 0x79adb5 | 1 | 2 |
| 311 | 0x79adbb | 0x79adc3 | 1 | 1 |
| 312 | 0x79ba19 | 0x79ba1d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apuStack_68` | local | 4 |
| `iVar1` | local | 1 |
| `iVar4` | local | 4 |
| `iVar6` | local | 14 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pcVar12` | local | 12 |
| `puStack_8` | local | 200 |
| `puVar11` | local | 3 |
| `puVar2` | local | 29 |
| `puVar3` | local | 14 |
| `puVar7` | local | 98 |
| `pvVar5` | local | 61 |
| `uStack_10` | local | 198 |
| `uStack_c` | local | 201 |
| `uVar10` | local | 28 |
| `uVar13` | local | 33 |
| `uVar14` | local | 77 |
| `uVar9` | local | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782249, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782249, 8) |
| call_arg | callee: (ram, 0x792684, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782633, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7922d1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x782633, 8) |
| call_arg | callee: (ram, 0x7951e4, 8) |
| call_arg | callee: (ram, 0x782662, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7951e4, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079aa6f["FUN_0079aa6f"]
    None_callee[""]
    FUN_0079aa6f --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_0079aa6f -->|"call"| operator_new_callee
    FUN_00782249_callee["FUN_00782249"]
    FUN_0079aa6f -->|"call"| FUN_00782249_callee
    operator_new_callee["operator_new"]
    FUN_0079aa6f -->|"call"| operator_new_callee
    FUN_00782249_callee["FUN_00782249"]
    FUN_0079aa6f -->|"call"| FUN_00782249_callee
    FUN_00792684_callee["FUN_00792684"]
    FUN_0079aa6f -->|"call"| FUN_00792684_callee
    operator_new_callee["operator_new"]
    FUN_0079aa6f -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0079aa6f -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0079aa6f -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0079aa6f -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0079aa6f -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0079aa6f -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0079aa6f -->|"call"| operator_new_callee
    FUN_00782633_callee["FUN_00782633"]
    FUN_0079aa6f -->|"call"| FUN_00782633_callee
    operator_new_callee["operator_new"]
    FUN_0079aa6f -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0079aa6f -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0079aa6f -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79aab8` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79aae0` | No | No |  |
| `FUN_00782249` | `—` | `0x782249` | `0x79aaf4` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ab02` | No | No |  |
| `FUN_00782249` | `—` | `0x782249` | `0x79ab1e` | No | No |  |
| `FUN_00792684` | `—` | `0x792684` | `0x79ab31` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ab3d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ab56` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ab6f` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ab88` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79aba1` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79abbd` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79abd6` | No | No |  |
| `FUN_00782633` | `—` | `0x782633` | `0x79abeb` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79abf7` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ac13` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ac2f` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ac4b` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x79ac64` | No | No |  |
| `FUN_00782633` | `—` | `0x782633` | `0x79ac95` | No | No |  |
| `FUN_007951e4` | `—` | `0x7951e4` | `0x79aca0` | No | No |  |
| `FUN_00782662` | `—` | `0x782662` | `0x79acae` | No | No |  |
| `FUN_007951e4` | `—` | `0x7951e4` | `0x79acca` | No | No |  |
| `FUN_00798ec7` | `—` | `0x798ec7` | `0x79ace2` | No | No |  |
| `FUN_00798ec7` | `—` | `0x798ec7` | `0x79acfa` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x79ad05` | No | No |  |
| `FUN_00781f69` | `—` | `0x781f69` | `0x79ad0e` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ad1c` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79ad35` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ad41` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x79ad5a` | No | No |  |
| `FUN_0079665b` | `—` | `0x79665b` | `0x79ad7e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79ad9c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79adc1` | Yes | No |  |
| `FUN_0079665b` | `—` | `0x79665b` | `0x79ade1` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79ae09` | No | No |  |
| `FUN_00793e03` | `—` | `0x793e03` | `0x79ae1f` | No | No |  |
| `FUN_00799203` | `—` | `0x799203` | `0x79ae31` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x79ae3b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ae4f` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ae6b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ae84` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ae9d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79aeb6` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79aecf` | No | No |  |
| `FUN_007990d6` | `—` | `0x7990d6` | `0x79aef3` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79aeff` | No | No |  |
| `FUN_0079915b` | `—` | `0x79915b` | `0x79af26` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79af32` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79af4e` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79af6a` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79af86` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79afa2` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79afbe` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79afda` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79aff6` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b012` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b02e` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b047` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b060` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b079` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b092` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b0ab` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x79b0c4` | No | No |  |
| `FUN_00799085` | `—` | `0x799085` | `0x79b0dc` | No | No |  |
| `FUN_00793e03` | `—` | `0x793e03` | `0x79b0f2` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b106` | No | No |  |
| `FUN_00781f69` | `—` | `0x781f69` | `0x79b124` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b130` | No | No |  |
| `FUN_007836df` | `—` | `0x7836df` | `0x79b144` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b150` | No | No |  |
| `FUN_007836df` | `—` | `0x7836df` | `0x79b166` | No | No |  |
| `FUN_00781f69` | `—` | `0x781f69` | `0x79b17e` | No | No |  |
| `FUN_007999f2` | `—` | `0x7999f2` | `0x79b19b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b1a7` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b1c1` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79b25a` | No | No |  |
| `FUN_00792362` | `—` | `0x792362` | `0x79b277` | No | No |  |
| `FUN_0079897f` | `—` | `0x79897f` | `0x79b28f` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x79b299` | No | No |  |
| `FUN_007925c9` | `—` | `0x7925c9` | `0x79b2b2` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b2be` | No | No |  |
| `FUN_00782633` | `—` | `0x782633` | `0x79b2d4` | No | No |  |
| `FUN_007951e4` | `—` | `0x7951e4` | `0x79b2ff` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b30b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b321` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b337` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b34d` | No | No |  |
| `FUN_00782633` | `—` | `0x782633` | `0x79b361` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b36d` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79b380` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x79b38e` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b399` | No | No |  |
| `FUN_0078249a` | `—` | `0x78249a` | `0x79b3b0` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x79b3bf` | No | No |  |
| `FUN_00792302` | `—` | `0x792302` | `0x79b3de` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b3ec` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79b3ff` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x79b40d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b41c` | No | No |  |
| `FUN_0078249a` | `—` | `0x78249a` | `0x79b433` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x79b442` | No | No |  |
| `FUN_00792302` | `—` | `0x792302` | `0x79b462` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b47f` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79b492` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x79b4a0` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b4af` | No | No |  |
| `FUN_007834a5` | `—` | `0x7834a5` | `0x79b4c4` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x79b4d3` | No | No |  |
| `FUN_00793237` | `—` | `0x793237` | `0x79b50f` | No | No |  |
| `FUN_0079992c` | `—` | `0x79992c` | `0x79b51c` | No | No |  |
| `FUN_0079329e` | `—` | `0x79329e` | `0x79b537` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b543` | No | No |  |
| `FUN_0079329e` | `—` | `0x79329e` | `0x79b573` | No | No |  |
| `FUN_00792362` | `—` | `0x792362` | `0x79b57c` | No | No |  |
| `FUN_00797d66` | `—` | `0x797d66` | `0x79b58f` | No | No |  |
| `FUN_00792302` | `—` | `0x792302` | `0x79b5a5` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b5b1` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b5cb` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79b5e6` | No | No |  |
| `FUN_00794389` | `—` | `0x794389` | `0x79b610` | No | No |  |
| `FUN_007944ad` | `—` | `0x7944ad` | `0x79b61f` | No | No |  |
| `FUN_0079452c` | `—` | `0x79452c` | `0x79b62e` | No | No |  |
| `FUN_00796dfa` | `—` | `0x796dfa` | `0x79b63e` | No | No |  |
| `FUN_0079a3c0` | `—` | `0x79a3c0` | `0x79b65a` | No | No |  |
| `FUN_00792e85` | `—` | `0x792e85` | `0x79b669` | No | No |  |
| `FUN_00794c10` | `—` | `0x794c10` | `0x79b681` | No | No |  |
| `FUN_0079a88b` | `—` | `0x79a88b` | `0x79b697` | No | No |  |
| `FUN_00794d48` | `—` | `0x794d48` | `0x79b6a6` | No | No |  |
| `FUN_0079927b` | `—` | `0x79927b` | `0x79b6bc` | No | No |  |
| `FUN_0079476f` | `—` | `0x79476f` | `0x79b6ce` | No | No |  |
| `FUN_00796f1a` | `—` | `0x796f1a` | `0x79b73e` | No | No |  |
| `FUN_00797168` | `—` | `0x797168` | `0x79b816` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b87c` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b892` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79b8a7` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x79b8b5` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b8c7` | No | No |  |
| `FUN_00781f69` | `—` | `0x781f69` | `0x79b8e8` | No | No |  |
| `FUN_00792230` | `—` | `0x792230` | `0x79b921` | No | No |  |
| `FUN_007994a6` | `—` | `0x7994a6` | `0x79b934` | No | No |  |
| `FUN_00793448` | `—` | `0x793448` | `0x79b967` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b986` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x79b996` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x79b9a5` | No | No |  |
| `FUN_0079338e` | `—` | `0x79338e` | `0x79b9b1` | No | No |  |
| `FUN_007933a7` | `—` | `0x7933a7` | `0x79b9bf` | No | No |  |
| `FUN_0079227b` | `—` | `0x79227b` | `0x79b9d3` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79b9e2` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79b9f7` | No | No |  |
| `FUN_0079227b` | `—` | `0x79227b` | `0x79ba0c` | No | No |  |
