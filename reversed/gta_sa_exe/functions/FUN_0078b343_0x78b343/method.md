# Function: `FUN_0078b343`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78b343` |
| **Signature** | `undefined FUN_0078b343(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 286 | **Edges:** 491

```mermaid
flowchart TD
    BB0["Block 0\n0x78b343\n0x78b368"]
    BB1["Block 1\n0x78b36e\n0x78b37c"]
    BB2["Block 2\n0x78b382\n0x78b391"]
    BB3["Block 3\n0x78b397\n0x78b3a3"]
    BB4["Block 4\n0x78b3a5\n0x78b3aa"]
    BB5["Block 5\n0x78b3b0\n0x78b3b6"]
    BB6["Block 6\n0x78b3bc\n0x78b3e7"]
    BB7["Block 7\n0x78b3ea\n0x78b405"]
    BB8["Block 8\n0x78b40b\n0x78b430"]
    BB9["Block 9\n0x78b436\n0x78b43e"]
    BB10["Block 10\n0x78b440\n0x78b449"]
    BB11["Block 11\n0x78b44c\n0x78b44e"]
    BB12["Block 12\n0x78b450\n0x78b45a"]
    BB13["Block 13\n0x78b45c\n0x78b462"]
    BB14["Block 14\n0x78b468\n0x78b47a"]
    BB15["Block 15\n0x78b47d\n0x78b497"]
    BB16["Block 16\n0x78b499\n0x78b4a0"]
    BB17["Block 17\n0x78b4a2\n0x78b4b2"]
    BB18["Block 18\n0x78b4b4\n0x78b4bf"]
    BB19["Block 19\n0x78b4c1\n0x78b4cc"]
    BB20["Block 20\n0x78b4ce\n0x78b4db"]
    BB21["Block 21\n0x78b4e1\n0x78b4e4"]
    BB22["Block 22\n0x78b591\n0x78b5bc"]
    BB23["Block 23\n0x78b507\n0x78b510"]
    BB24["Block 24\n0x78b538\n0x78b550"]
    BB25["Block 25\n0x78b512\n0x78b519"]
    BB26["Block 26\n0x78b51b\n0x78b536"]
    BB27["Block 27\n0x78b553\n0x78b559"]
    BB28["Block 28\n0x78b562\n0x78b567"]
    BB29["Block 29\n0x78b55b\n0x78b560"]
    BB30["Block 30\n0x78b56a\n0x78b58f"]
    BB31["Block 31\n0x78b5c0\n0x78b5c0"]
    BB32["Block 32\n0x78b4ea\n0x78b4fc"]
    BB33["Block 33\n0x78b5c7\n0x78b5d2"]
    BB34["Block 34\n0x78b5d8\n0x78b5f0"]
    BB35["Block 35\n0x78b5f6\n0x78b606"]
    BB36["Block 36\n0x78b608\n0x78b612"]
    BB37["Block 37\n0x78b618\n0x78b6ad"]
    BB38["Block 38\n0x78b6af\n0x78b6b3"]
    BB39["Block 39\n0x78b6b5\n0x78b6c3"]
    BB40["Block 40\n0x78b6c5\n0x78b6de"]
    BB41["Block 41\n0x78b6e0\n0x78b6fd"]
    BB42["Block 42\n0x78b707\n0x78b70b"]
    BB43["Block 43\n0x78b70d\n0x78b711"]
    BB44["Block 44\n0x78b713\n0x78b721"]
    BB45["Block 45\n0x78b726\n0x78b739"]
    BB46["Block 46\n0x78b73b\n0x78b755"]
    BB47["Block 47\n0x78b75c\n0x78b763"]
    BB48["Block 48\n0x78b769\n0x78b772"]
    BB49["Block 49\n0x78b778\n0x78b784"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB49
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB49
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB47
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB47
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB32
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB32
    BB22 -->|"fallthrough"| BB31
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB15
    BB33 -->|"branch false"| BB47
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB47
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB7
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB6
    MORE["... 236 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78b343 | 0x78b368 | 0 | 2 |
| 1 | 0x78b36e | 0x78b37c | 2 | 2 |
| 2 | 0x78b382 | 0x78b391 | 1 | 2 |
| 3 | 0x78b397 | 0x78b3a3 | 1 | 2 |
| 4 | 0x78b3a5 | 0x78b3aa | 1 | 2 |
| 5 | 0x78b3b0 | 0x78b3b6 | 2 | 2 |
| 6 | 0x78b3bc | 0x78b3e7 | 2 | 1 |
| 7 | 0x78b3ea | 0x78b405 | 2 | 2 |
| 8 | 0x78b40b | 0x78b430 | 1 | 2 |
| 9 | 0x78b436 | 0x78b43e | 1 | 2 |
| 10 | 0x78b440 | 0x78b449 | 1 | 1 |
| 11 | 0x78b44c | 0x78b44e | 2 | 2 |
| 12 | 0x78b450 | 0x78b45a | 1 | 2 |
| 13 | 0x78b45c | 0x78b462 | 3 | 2 |
| 14 | 0x78b468 | 0x78b47a | 1 | 1 |
| 15 | 0x78b47d | 0x78b497 | 2 | 2 |
| 16 | 0x78b499 | 0x78b4a0 | 1 | 2 |
| 17 | 0x78b4a2 | 0x78b4b2 | 1 | 2 |
| 18 | 0x78b4b4 | 0x78b4bf | 1 | 2 |
| 19 | 0x78b4c1 | 0x78b4cc | 2 | 2 |
| 20 | 0x78b4ce | 0x78b4db | 1 | 2 |
| 21 | 0x78b4e1 | 0x78b4e4 | 1 | 2 |
| 22 | 0x78b591 | 0x78b5bc | 2 | 1 |
| 23 | 0x78b507 | 0x78b510 | 1 | 2 |
| 24 | 0x78b538 | 0x78b550 | 1 | 1 |
| 25 | 0x78b512 | 0x78b519 | 1 | 2 |
| 26 | 0x78b51b | 0x78b536 | 1 | 1 |
| 27 | 0x78b553 | 0x78b559 | 3 | 2 |
| 28 | 0x78b562 | 0x78b567 | 1 | 1 |
| 29 | 0x78b55b | 0x78b560 | 1 | 1 |
| 30 | 0x78b56a | 0x78b58f | 2 | 1 |
| 31 | 0x78b5c0 | 0x78b5c0 | 2 | 1 |
| 32 | 0x78b4ea | 0x78b4fc | 4 | 2 |
| 33 | 0x78b5c7 | 0x78b5d2 | 3 | 2 |
| 34 | 0x78b5d8 | 0x78b5f0 | 1 | 2 |
| 35 | 0x78b5f6 | 0x78b606 | 1 | 2 |
| 36 | 0x78b608 | 0x78b612 | 1 | 2 |
| 37 | 0x78b618 | 0x78b6ad | 2 | 2 |
| 38 | 0x78b6af | 0x78b6b3 | 1 | 2 |
| 39 | 0x78b6b5 | 0x78b6c3 | 2 | 2 |
| 40 | 0x78b6c5 | 0x78b6de | 2 | 2 |
| 41 | 0x78b6e0 | 0x78b6fd | 1 | 1 |
| 42 | 0x78b707 | 0x78b70b | 3 | 2 |
| 43 | 0x78b70d | 0x78b711 | 1 | 2 |
| 44 | 0x78b713 | 0x78b721 | 2 | 2 |
| 45 | 0x78b726 | 0x78b739 | 2 | 2 |
| 46 | 0x78b73b | 0x78b755 | 1 | 1 |
| 47 | 0x78b75c | 0x78b763 | 8 | 2 |
| 48 | 0x78b769 | 0x78b772 | 1 | 2 |
| 49 | 0x78b778 | 0x78b784 | 3 | 2 |
| 50 | 0x78b786 | 0x78b791 | 1 | 2 |
| 51 | 0x78b793 | 0x78b796 | 1 | 1 |
| 52 | 0x78b799 | 0x78b7a5 | 2 | 2 |
| 53 | 0x78b7a7 | 0x78b7a7 | 1 | 1 |
| 54 | 0x78b7aa | 0x78b7b3 | 2 | 2 |
| 55 | 0x78b7b5 | 0x78b7b9 | 1 | 2 |
| 56 | 0x78b7bb | 0x78b7c9 | 1 | 2 |
| 57 | 0x78b7cb | 0x78b7d0 | 1 | 2 |
| 58 | 0x78c000 | 0x78c003 | 1 | 2 |
| 59 | 0x78c005 | 0x78c008 | 2 | 2 |
| 60 | 0x78c00a | 0x78c012 | 1 | 2 |
| 61 | 0x78c014 | 0x78c016 | 1 | 1 |
| 62 | 0x78c01b | 0x78c01f | 3 | 2 |
| 63 | 0x78c021 | 0x78c038 | 2 | 2 |
| 64 | 0x78c03e | 0x78c06b | 1 | 2 |
| 65 | 0x78c071 | 0x78c076 | 1 | 2 |
| 66 | 0x78c078 | 0x78c081 | 1 | 1 |
| 67 | 0x78c084 | 0x78c08f | 2 | 2 |
| 68 | 0x78c091 | 0x78c091 | 1 | 1 |
| 69 | 0x78c092 | 0x78c098 | 2 | 2 |
| 70 | 0x78c09a | 0x78c09a | 1 | 1 |
| 71 | 0x78c09d | 0x78c0b5 | 2 | 2 |
| 72 | 0x78c0bb | 0x78c0d5 | 1 | 2 |
| 73 | 0x78c0d7 | 0x78c0de | 1 | 2 |
| 74 | 0x78c0e0 | 0x78c0f2 | 2 | 2 |
| 75 | 0x78c0f4 | 0x78c10f | 1 | 1 |
| 76 | 0x78c112 | 0x78c116 | 2 | 2 |
| 77 | 0x78c118 | 0x78c13f | 2 | 1 |
| 78 | 0x78c141 | 0x78c145 | 4 | 1 |
| 79 | 0x78b7d6 | 0x78b7e2 | 4 | 2 |
| 80 | 0x78b7e4 | 0x78b7e8 | 1 | 2 |
| 81 | 0x78b7ea | 0x78b7f1 | 2 | 1 |
| 82 | 0x78b7f8 | 0x78b804 | 3 | 2 |
| 83 | 0x78b806 | 0x78b80b | 1 | 2 |
| 84 | 0x78b811 | 0x78b819 | 2 | 2 |
| 85 | 0x78b81f | 0x78b833 | 2 | 1 |
| 86 | 0x78ba27 | 0x78ba3c | 4 | 2 |
| 87 | 0x78b838 | 0x78b83c | 1 | 2 |
| 88 | 0x78b842 | 0x78b848 | 1 | 2 |
| 89 | 0x78b84e | 0x78b851 | 1 | 2 |
| 90 | 0x78b853 | 0x78b859 | 1 | 2 |
| 91 | 0x78b85b | 0x78b85e | 1 | 1 |
| 92 | 0x78b861 | 0x78b863 | 2 | 2 |
| 93 | 0x78b865 | 0x78b86c | 1 | 2 |
| 94 | 0x78b86e | 0x78b871 | 2 | 2 |
| 95 | 0x78b873 | 0x78b889 | 2 | 2 |
| 96 | 0x78b88b | 0x78b88e | 1 | 1 |
| 97 | 0x78b893 | 0x78b895 | 2 | 2 |
| 98 | 0x78b897 | 0x78b8a3 | 1 | 2 |
| 99 | 0x78b8aa | 0x78b8b8 | 3 | 2 |
| 100 | 0x78b8be | 0x78b8c9 | 1 | 2 |
| 101 | 0x78b9f3 | 0x78b9f9 | 1 | 2 |
| 102 | 0x78b9ff | 0x78ba14 | 1 | 2 |
| 103 | 0x78ba1a | 0x78ba21 | 1 | 2 |
| 104 | 0x78b8d2 | 0x78b8e0 | 8 | 2 |
| 105 | 0x78b8e6 | 0x78b8f5 | 3 | 2 |
| 106 | 0x78b8f7 | 0x78b8fb | 1 | 2 |
| 107 | 0x78b8fd | 0x78b909 | 1 | 1 |
| 108 | 0x78b90c | 0x78b920 | 2 | 2 |
| 109 | 0x78b922 | 0x78b926 | 1 | 2 |
| 110 | 0x78b928 | 0x78b93a | 1 | 2 |
| 111 | 0x78b93c | 0x78b93f | 1 | 1 |
| 112 | 0x78b942 | 0x78b947 | 2 | 2 |
| 113 | 0x78b949 | 0x78b953 | 1 | 2 |
| 114 | 0x78b955 | 0x78b95c | 5 | 2 |
| 115 | 0x78b95e | 0x78b965 | 3 | 2 |
| 116 | 0x78b96b | 0x78b973 | 1 | 2 |
| 117 | 0x78b979 | 0x78b996 | 2 | 2 |
| 118 | 0x78b99c | 0x78b9a0 | 1 | 2 |
| 119 | 0x78b9a6 | 0x78b9bb | 1 | 2 |
| 120 | 0x78b9bd | 0x78b9bd | 1 | 1 |
| 121 | 0x78b9c0 | 0x78b9c7 | 2 | 2 |
| 122 | 0x78b9c9 | 0x78b9d2 | 1 | 2 |
| 123 | 0x78b9d7 | 0x78b9e8 | 3 | 2 |
| 124 | 0x78ba47 | 0x78ba4d | 1 | 2 |
| 125 | 0x78ba53 | 0x78ba53 | 1 | 1 |
| 126 | 0x78b9ea | 0x78b9f1 | 1 | 1 |
| 127 | 0x78ba5a | 0x78ba62 | 2 | 2 |
| 128 | 0x78ba68 | 0x78ba8e | 1 | 1 |
| 129 | 0x78ba91 | 0x78baa6 | 2 | 2 |
| 130 | 0x78baa8 | 0x78babf | 1 | 2 |
| 131 | 0x78bac5 | 0x78bacc | 1 | 2 |
| 132 | 0x78bad2 | 0x78bae0 | 1 | 2 |
| 133 | 0x78bae6 | 0x78baf2 | 2 | 2 |
| 134 | 0x78baf4 | 0x78bb14 | 1 | 2 |
| 135 | 0x78bb16 | 0x78bb1d | 1 | 2 |
| 136 | 0x78bb1f | 0x78bb2d | 1 | 2 |
| 137 | 0x78bb33 | 0x78bb42 | 4 | 2 |
| 138 | 0x78bb48 | 0x78bb4f | 1 | 2 |
| 139 | 0x78bb55 | 0x78bb6a | 1 | 2 |
| 140 | 0x78bb70 | 0x78bb79 | 1 | 2 |
| 141 | 0x78bb7b | 0x78bb7e | 1 | 1 |
| 142 | 0x78bb81 | 0x78bb86 | 2 | 2 |
| 143 | 0x78bb88 | 0x78bb92 | 1 | 2 |
| 144 | 0x78bb94 | 0x78bbc4 | 3 | 2 |
| 145 | 0x78bbcc | 0x78bbd8 | 1 | 2 |
| 146 | 0x78bbda | 0x78bbde | 1 | 2 |
| 147 | 0x78bbe0 | 0x78bbee | 1 | 2 |
| 148 | 0x78bbf0 | 0x78bbf3 | 1 | 1 |
| 149 | 0x78bbc6 | 0x78bbca | 1 | 1 |
| 150 | 0x78bbfa | 0x78bbfe | 2 | 2 |
| 151 | 0x78bc68 | 0x78bc6c | 1 | 1 |
| 152 | 0x78bc00 | 0x78bc0c | 1 | 2 |
| 153 | 0x78bc0e | 0x78bc12 | 1 | 2 |
| 154 | 0x78bc14 | 0x78bc22 | 1 | 2 |
| 155 | 0x78bc6e | 0x78bc6e | 1 | 1 |
| 156 | 0x78bc75 | 0x78bca4 | 2 | 2 |
| 157 | 0x78bca6 | 0x78bca6 | 1 | 1 |
| 158 | 0x78bca9 | 0x78bcbb | 2 | 2 |
| 159 | 0x78bcbd | 0x78bcbd | 1 | 1 |
| 160 | 0x78bcc0 | 0x78bcc9 | 2 | 1 |
| 161 | 0x78bc47 | 0x78bc66 | 1 | 1 |
| 162 | 0x78bccc | 0x78bccc | 2 | 1 |
| 163 | 0x78bc27 | 0x78bc3c | 12 | 2 |
| 164 | 0x78bcd3 | 0x78bcda | 6 | 2 |
| 165 | 0x78bce0 | 0x78bcec | 3 | 2 |
| 166 | 0x78bcf2 | 0x78bd02 | 1 | 2 |
| 167 | 0x78bd08 | 0x78bd23 | 2 | 2 |
| 168 | 0x78bd29 | 0x78bd2d | 1 | 2 |
| 169 | 0x78bd33 | 0x78bd4d | 1 | 2 |
| 170 | 0x78bd53 | 0x78bd5c | 1 | 2 |
| 171 | 0x78bd5e | 0x78bd61 | 1 | 1 |
| 172 | 0x78bd64 | 0x78bd69 | 2 | 2 |
| 173 | 0x78bd6b | 0x78bd75 | 1 | 2 |
| 174 | 0x78bd77 | 0x78bd7b | 3 | 1 |
| 175 | 0x78bd82 | 0x78bda7 | 2 | 2 |
| 176 | 0x78bdad | 0x78bdb1 | 1 | 2 |
| 177 | 0x78bdb7 | 0x78bdd1 | 1 | 2 |
| 178 | 0x78bdd7 | 0x78bddb | 1 | 2 |
| 179 | 0x78bddd | 0x78be00 | 1 | 2 |
| 180 | 0x78be02 | 0x78be09 | 1 | 2 |
| 181 | 0x78be0b | 0x78be12 | 1 | 2 |
| 182 | 0x78be14 | 0x78be14 | 3 | 1 |
| 183 | 0x78be16 | 0x78be20 | 2 | 2 |
| 184 | 0x78be22 | 0x78be2d | 1 | 1 |
| 185 | 0x78be3a | 0x78be41 | 3 | 2 |
| 186 | 0x78be43 | 0x78be47 | 1 | 2 |
| 187 | 0x78be49 | 0x78be5c | 1 | 2 |
| 188 | 0x78be5e | 0x78be63 | 1 | 2 |
| 189 | 0x78be65 | 0x78be68 | 1 | 1 |
| 190 | 0x78be6b | 0x78be73 | 2 | 2 |
| 191 | 0x78be75 | 0x78be7d | 1 | 2 |
| 192 | 0x78be7f | 0x78be98 | 3 | 1 |
| 193 | 0x78be9b | 0x78bea5 | 7 | 2 |
| 194 | 0x78beab | 0x78beb4 | 4 | 2 |
| 195 | 0x78beba | 0x78bebe | 1 | 2 |
| 196 | 0x78bec4 | 0x78bed9 | 1 | 2 |
| 197 | 0x78bedf | 0x78bef2 | 1 | 2 |
| 198 | 0x78c151 | 0x78c184 | 2 | 0 |
| 199 | 0x78bef8 | 0x78bf32 | 1 | 1 |
| 200 | 0x78bf35 | 0x78bf5c | 2 | 2 |
| 201 | 0x78c151 | 0x78c184 | 1 | 0 |
| 202 | 0x78bf62 | 0x78bf83 | 1 | 2 |
| 203 | 0x78bf85 | 0x78bfaf | 1 | 1 |
| 204 | 0x78bfbc | 0x78bfbf | 2 | 2 |
| 205 | 0x78bfb1 | 0x78bfba | 1 | 1 |
| 206 | 0x78bfc1 | 0x78bfd8 | 1 | 1 |
| 207 | 0x78bfdf | 0x78bfe8 | 6 | 2 |
| 208 | 0x78bfee | 0x78bff3 | 1 | 2 |
| 209 | 0x78bff9 | 0x78c184 | 1 | 0 |
| 210 | 0x78c158 | 0x78c160 | 2 | 1 |
| 211 | 0x78c160 | 0x78c160 | 14 | 2 |
| 212 | 0x78c188 | 0x78c19a | 1 | 2 |
| 213 | 0x78c1a0 | 0x78c1af | 1 | 2 |
| 214 | 0x78c1b5 | 0x78c1c1 | 1 | 2 |
| 215 | 0x78c1c3 | 0x78c1c8 | 1 | 2 |
| 216 | 0x78c1ca | 0x78c1cf | 1 | 2 |
| 217 | 0x78c1d5 | 0x78c1d8 | 3 | 2 |
| 218 | 0x78c1da | 0x78c1e2 | 1 | 2 |
| 219 | 0x78c1e4 | 0x78c1e4 | 1 | 1 |
| 220 | 0x78c1e7 | 0x78c1ea | 2 | 0 |
| 221 | 0x78c229 | 0x78c22f | 1 | 2 |
| 222 | 0x78c23d | 0x78c25e | 2 | 2 |
| 223 | 0x78c260 | 0x78c26e | 1 | 2 |
| 224 | 0x78c270 | 0x78c27e | 1 | 2 |
| 225 | 0x78c280 | 0x78c283 | 3 | 2 |
| 226 | 0x78c289 | 0x78c29e | 2 | 2 |
| 227 | 0x78c2a0 | 0x78c2a5 | 2 | 2 |
| 228 | 0x78c2a7 | 0x78c2b6 | 1 | 2 |
| 229 | 0x78c2b8 | 0x78c2b8 | 1 | 1 |
| 230 | 0x78c2bc | 0x78c2cf | 3 | 2 |
| 231 | 0x78c2d1 | 0x78c2de | 1 | 2 |
| 232 | 0x78c2e0 | 0x78c2e0 | 2 | 1 |
| 233 | 0x78c2e4 | 0x78c2f1 | 2 | 2 |
| 234 | 0x78c2f3 | 0x78c300 | 1 | 2 |
| 235 | 0x78c302 | 0x78c302 | 2 | 1 |
| 236 | 0x78c306 | 0x78c30c | 2 | 2 |
| 237 | 0x78c30e | 0x78c315 | 1 | 2 |
| 238 | 0x78c31b | 0x78c328 | 2 | 2 |
| 239 | 0x78c3d9 | 0x78c3e2 | 1 | 2 |
| 240 | 0x78c423 | 0x78c42c | 1 | 2 |
| 241 | 0x78c47c | 0x78c489 | 1 | 2 |
| 242 | 0x78c4da | 0x78c4de | 2 | 2 |
| 243 | 0x78c4e4 | 0x78c4eb | 1 | 2 |
| 244 | 0x78c4ed | 0x78c4f1 | 1 | 2 |
| 245 | 0x78c4f7 | 0x78c505 | 2 | 2 |
| 246 | 0x78c507 | 0x78c515 | 1 | 2 |
| 247 | 0x78c517 | 0x78c51a | 1 | 0 |
| 248 | 0x78c547 | 0x78c54d | 2 | 2 |
| 249 | 0x78c553 | 0x78c558 | 1 | 1 |
| 250 | 0x78c55b | 0x78c56e | 2 | 2 |
| 251 | 0x78c570 | 0x78c572 | 1 | 1 |
| 252 | 0x78c579 | 0x78c585 | 2 | 2 |
| 253 | 0x78c58f | 0x78c58f | 1 | 1 |
| 254 | 0x78c587 | 0x78c58d | 1 | 1 |
| 255 | 0x78c591 | 0x78c593 | 2 | 2 |
| 256 | 0x78c595 | 0x78c5a1 | 1 | 2 |
| 257 | 0x78c5a3 | 0x78c5a7 | 1 | 2 |
| 258 | 0x78c5a9 | 0x78c5ba | 1 | 2 |
| 259 | 0x78c5bc | 0x78c5e8 | 4 | 2 |
| 260 | 0x78c5ee | 0x78c5ee | 1 | 1 |
| 261 | 0x78c5f5 | 0x78c5ff | 2 | 2 |
| 262 | 0x78c48b | 0x78c499 | 1 | 2 |
| 263 | 0x78c49b | 0x78c4a0 | 1 | 1 |
| 264 | 0x78c4a3 | 0x78c4a9 | 2 | 2 |
| 265 | 0x78c4af | 0x78c4c2 | 2 | 2 |
| 266 | 0x78c4c4 | 0x78c4c6 | 1 | 1 |
| 267 | 0x78c4cd | 0x78c4d3 | 2 | 2 |
| 268 | 0x78c42e | 0x78c443 | 1 | 2 |
| 269 | 0x78c445 | 0x78c460 | 1 | 2 |
| 270 | 0x78c16c | 0x78c16f | 5 | 0 |
| 271 | 0x78c466 | 0x78c46a | 2 | 2 |
| 272 | 0x78c46c | 0x78c478 | 2 | 2 |
| 273 | 0x78c3e4 | 0x78c3fb | 1 | 2 |
| 274 | 0x78c3fd | 0x78c415 | 2 | 2 |
| 275 | 0x78c417 | 0x78c41e | 4 | 1 |
| 276 | 0x78c32e | 0x78c33c | 1 | 2 |
| 277 | 0x78c33e | 0x78c34c | 1 | 2 |
| 278 | 0x78c34e | 0x78c351 | 1 | 0 |
| 279 | 0x78c37e | 0x78c384 | 2 | 2 |
| 280 | 0x78c38a | 0x78c38f | 1 | 1 |
| 281 | 0x78c392 | 0x78c3a6 | 2 | 2 |
| 282 | 0x78c3a8 | 0x78c3aa | 1 | 1 |
| 283 | 0x78c3b1 | 0x78c3bd | 2 | 2 |
| 284 | 0x78c3bf | 0x78c3c1 | 1 | 1 |
| 285 | 0x78c3c8 | 0x78c3d2 | 2 | 2 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_60` | local | 52 |
| `apiStack_68` | local | 53 |
| `dVar5` | local | 4 |
| `iStack_38` | local | 58 |
| `iStack_54` | local | 56 |
| `iStack_8` | local | 84 |
| `iVar10` | local | 3 |
| `iVar7` | local | 26 |
| `in_ECX` | local | 1 |
| `pdStack_14` | local | 70 |
| `pdStack_18` | local | 52 |
| `pdStack_1c` | local | 52 |
| `pdStack_20` | local | 84 |
| `pdStack_24` | local | 62 |
| `pdStack_28` | local | 78 |
| `pdStack_2c` | local | 106 |
| `pdStack_34` | local | 98 |
| `pdStack_48` | local | 53 |
| `pdStack_4c` | local | 53 |
| `pdStack_50` | local | 53 |
| `pdStack_58` | local | 64 |
| `pdVar16` | local | 31 |
| `pdVar3` | local | 2 |
| `pdVar4` | local | 3 |
| `piStack_30` | local | 102 |
| `piStack_3c` | local | 65 |
| `piStack_40` | local | 71 |
| `piStack_44` | local | 69 |
| `piVar13` | local | 26 |
| `piVar15` | local | 5 |
| `puStack_10` | local | 62 |
| `puStack_c` | local | 66 |
| `puVar1` | local | 2 |
| `puVar12` | local | 7 |
| `puVar2` | local | 5 |
| `uVar11` | local | 3 |
| `uVar14` | local | 22 |
| `uVar6` | local | 4 |
| `uVar8` | local | 1 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x78937f, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x787745, 8) |
| call_arg | callee: (ram, 0x787745, 8) |
| call_arg | callee: (ram, 0x787745, 8) |
| call_arg | callee: (ram, 0x787745, 8) |
| global_write | addr: (unique, 0x10000ea8, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000ed8, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10001210, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x100011fc, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0078b343["FUN_0078b343"]
    FUN_00791e2c_caller["FUN_00791e2c"]
    FUN_00791e2c_caller --> FUN_0078b343
    FUN_0078937f_callee["FUN_0078937f"]
    FUN_0078b343 -->|"call"| FUN_0078937f_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0078b343 -->|"call"| FUN_00784f26_callee
    FUN_00787745_callee["FUN_00787745"]
    FUN_0078b343 -->|"call"| FUN_00787745_callee
    FUN_00787745_callee["FUN_00787745"]
    FUN_0078b343 -->|"call"| FUN_00787745_callee
    FUN_00787745_callee["FUN_00787745"]
    FUN_0078b343 -->|"call"| FUN_00787745_callee
    FUN_00787745_callee["FUN_00787745"]
    FUN_0078b343 -->|"call"| FUN_00787745_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_0078b343 -->|"call"| FUN_00784f82_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_0078b343 -->|"call"| FUN_00784f82_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0078b343 -->|"call"| FUN_007854e4_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0078b343 -->|"call"| FUN_007854e4_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0078b343 -->|"call"| FUN_00784f26_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0078b343 -->|"call"| FUN_00784bd1_callee
    FUN_0078937f_callee["FUN_0078937f"]
    FUN_0078b343 -->|"call"| FUN_0078937f_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0078b343 -->|"call"| FUN_00784bd1_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_0078b343 -->|"call"| FUN_00784f82_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0078b343 -->|"call"| FUN_00784f26_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_0078b343 -->|"call"| FUN_00784f82_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791e2c` | `—` | `0x791e2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0078937f` | `—` | `0x78937f` | `0x78b35d` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78b581` | No | No |  |
| `FUN_00787745` | `—` | `0x787745` | `0x78b62f` | No | No |  |
| `FUN_00787745` | `—` | `0x787745` | `0x78b653` | No | No |  |
| `FUN_00787745` | `—` | `0x787745` | `0x78b675` | No | No |  |
| `FUN_00787745` | `—` | `0x787745` | `0x78b69a` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78becf` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78beea` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78bf07` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78bf10` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78bf45` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x78bfa1` | No | No |  |
| `FUN_0078937f` | `—` | `0x78937f` | `0x78bfd3` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x78c016` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78c031` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78c052` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78c0ae` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78c0cb` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78c11e` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78c12a` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x78c135` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x78c145` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78c16f` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x78c1ea` | No | Yes | _free |
| `FUN_00787745` | `—` | `0x787745` | `0x78c257` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78c351` | No | Yes | _free |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78c455` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78c51a` | No | Yes | _free |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78c5d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791ed4` | FUN_00791e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
