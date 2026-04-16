# Function: `FUN_0078a7ca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a7ca` |
| **Signature** | `undefined FUN_0078a7ca(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 166 | **Edges:** 280

```mermaid
flowchart TD
    BB0["Block 0\n0x78a7ca\n0x78a7e8"]
    BB1["Block 1\n0x78a7f2\n0x78a804"]
    BB2["Block 2\n0x78a80a\n0x78a810"]
    BB3["Block 3\n0x78a816\n0x78a82b"]
    BB4["Block 4\n0x78a831\n0x78a83a"]
    BB5["Block 5\n0x78a840\n0x78a849"]
    BB6["Block 6\n0x78a8ef\n0x78a8f8"]
    BB7["Block 7\n0x78a8fe\n0x78a906"]
    BB8["Block 8\n0x78a90c\n0x78a930"]
    BB9["Block 9\n0x78a936\n0x78a95a"]
    BB10["Block 10\n0x78a95c\n0x78a973"]
    BB11["Block 11\n0x78a975\n0x78a99d"]
    BB12["Block 12\n0x78a99f\n0x78a9a8"]
    BB13["Block 13\n0x78a9aa\n0x78a9ad"]
    BB14["Block 14\n0x78a9af\n0x78a9b5"]
    BB15["Block 15\n0x78a9b7\n0x78a9c0"]
    BB16["Block 16\n0x78a9c2\n0x78a9cb"]
    BB17["Block 17\n0x78a9cd\n0x78a9d3"]
    BB18["Block 18\n0x78a9d5\n0x78a9de"]
    BB19["Block 19\n0x78a9ef\n0x78a9f8"]
    BB20["Block 20\n0x78a9fe\n0x78aa08"]
    BB21["Block 21\n0x78aa0e\n0x78aa1d"]
    BB22["Block 22\n0x78aa20\n0x78aa38"]
    BB23["Block 23\n0x78aa3e\n0x78aa6e"]
    BB24["Block 24\n0x78aa70\n0x78aa75"]
    BB25["Block 25\n0x78aa78\n0x78aa89"]
    BB26["Block 26\n0x78aa8b\n0x78aaa0"]
    BB27["Block 27\n0x78aaa2\n0x78aab7"]
    BB28["Block 28\n0x78aab9\n0x78aad1"]
    BB29["Block 29\n0x78aad3\n0x78aadd"]
    BB30["Block 30\n0x78aae2\n0x78aae5"]
    BB31["Block 31\n0x78aae7\n0x78aaf2"]
    BB32["Block 32\n0x78aaf8\n0x78aaf8"]
    BB33["Block 33\n0x78a84f\n0x78a857"]
    BB34["Block 34\n0x78a85d\n0x78a866"]
    BB35["Block 35\n0x78a869\n0x78a88a"]
    BB36["Block 36\n0x78a88c\n0x78a894"]
    BB37["Block 37\n0x78a896\n0x78a8a7"]
    BB38["Block 38\n0x78a8a9\n0x78a8c4"]
    BB39["Block 39\n0x78a8c9\n0x78a8d2"]
    BB40["Block 40\n0x78a8d4\n0x78a8da"]
    BB41["Block 41\n0x78a8dc\n0x78a8e5"]
    BB42["Block 42\n0x78a9e7\n0x78a9ea"]
    BB43["Block 43\n0x78aafb\n0x78aafb"]
    BB44["Block 44\n0x78ab01\n0x78ab0a"]
    BB45["Block 45\n0x78ab10\n0x78ab1d"]
    BB46["Block 46\n0x78ab23\n0x78ab3e"]
    BB47["Block 47\n0x78ab44\n0x78ab4c"]
    BB48["Block 48\n0x78ab52\n0x78ab68"]
    BB49["Block 49\n0x78ab6a\n0x78ab8e"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB44
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB33
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB42
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB42
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB10
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB42
    BB18 -->|"branch false"| BB8
    BB18 -->|"branch true"| BB42
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB44
    BB20 -->|"branch false"| BB32
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB32
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB25
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB22
    BB32 -->|"fallthrough"| BB43
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB42
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB35
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 116 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a7ca | 0x78a7e8 | 0 | 2 |
| 1 | 0x78a7f2 | 0x78a804 | 2 | 2 |
| 2 | 0x78a80a | 0x78a810 | 1 | 2 |
| 3 | 0x78a816 | 0x78a82b | 2 | 2 |
| 4 | 0x78a831 | 0x78a83a | 1 | 2 |
| 5 | 0x78a840 | 0x78a849 | 1 | 2 |
| 6 | 0x78a8ef | 0x78a8f8 | 1 | 2 |
| 7 | 0x78a8fe | 0x78a906 | 1 | 2 |
| 8 | 0x78a90c | 0x78a930 | 2 | 2 |
| 9 | 0x78a936 | 0x78a95a | 1 | 2 |
| 10 | 0x78a95c | 0x78a973 | 2 | 2 |
| 11 | 0x78a975 | 0x78a99d | 1 | 2 |
| 12 | 0x78a99f | 0x78a9a8 | 1 | 2 |
| 13 | 0x78a9aa | 0x78a9ad | 2 | 2 |
| 14 | 0x78a9af | 0x78a9b5 | 1 | 2 |
| 15 | 0x78a9b7 | 0x78a9c0 | 1 | 2 |
| 16 | 0x78a9c2 | 0x78a9cb | 4 | 2 |
| 17 | 0x78a9cd | 0x78a9d3 | 4 | 2 |
| 18 | 0x78a9d5 | 0x78a9de | 1 | 2 |
| 19 | 0x78a9ef | 0x78a9f8 | 1 | 2 |
| 20 | 0x78a9fe | 0x78aa08 | 1 | 2 |
| 21 | 0x78aa0e | 0x78aa1d | 1 | 1 |
| 22 | 0x78aa20 | 0x78aa38 | 2 | 2 |
| 23 | 0x78aa3e | 0x78aa6e | 1 | 2 |
| 24 | 0x78aa70 | 0x78aa75 | 1 | 1 |
| 25 | 0x78aa78 | 0x78aa89 | 2 | 2 |
| 26 | 0x78aa8b | 0x78aaa0 | 1 | 2 |
| 27 | 0x78aaa2 | 0x78aab7 | 1 | 2 |
| 28 | 0x78aab9 | 0x78aad1 | 1 | 2 |
| 29 | 0x78aad3 | 0x78aadd | 4 | 2 |
| 30 | 0x78aae2 | 0x78aae5 | 3 | 2 |
| 31 | 0x78aae7 | 0x78aaf2 | 1 | 2 |
| 32 | 0x78aaf8 | 0x78aaf8 | 4 | 1 |
| 33 | 0x78a84f | 0x78a857 | 1 | 2 |
| 34 | 0x78a85d | 0x78a866 | 1 | 1 |
| 35 | 0x78a869 | 0x78a88a | 2 | 2 |
| 36 | 0x78a88c | 0x78a894 | 1 | 2 |
| 37 | 0x78a896 | 0x78a8a7 | 2 | 2 |
| 38 | 0x78a8a9 | 0x78a8c4 | 1 | 2 |
| 39 | 0x78a8c9 | 0x78a8d2 | 2 | 2 |
| 40 | 0x78a8d4 | 0x78a8da | 3 | 2 |
| 41 | 0x78a8dc | 0x78a8e5 | 1 | 2 |
| 42 | 0x78a9e7 | 0x78a9ea | 8 | 1 |
| 43 | 0x78aafb | 0x78aafb | 2 | 2 |
| 44 | 0x78ab01 | 0x78ab0a | 3 | 2 |
| 45 | 0x78ab10 | 0x78ab1d | 1 | 2 |
| 46 | 0x78ab23 | 0x78ab3e | 2 | 2 |
| 47 | 0x78ab44 | 0x78ab4c | 1 | 2 |
| 48 | 0x78ab52 | 0x78ab68 | 2 | 2 |
| 49 | 0x78ab6a | 0x78ab8e | 1 | 2 |
| 50 | 0x78ab9d | 0x78abcb | 1 | 2 |
| 51 | 0x78abcd | 0x78abed | 1 | 1 |
| 52 | 0x78ab90 | 0x78ab99 | 2 | 2 |
| 53 | 0x78abf0 | 0x78abff | 5 | 2 |
| 54 | 0x78ac01 | 0x78ac1a | 1 | 1 |
| 55 | 0x78ac1d | 0x78ac24 | 2 | 2 |
| 56 | 0x78ac2a | 0x78ac2a | 1 | 1 |
| 57 | 0x78ac2d | 0x78ac2d | 2 | 2 |
| 58 | 0x78ac33 | 0x78ac35 | 1 | 2 |
| 59 | 0x78ac44 | 0x78ac44 | 1 | 1 |
| 60 | 0x78ac37 | 0x78ac42 | 1 | 1 |
| 61 | 0x78ac46 | 0x78ac4e | 2 | 1 |
| 62 | 0x78ac53 | 0x78ac5c | 1 | 2 |
| 63 | 0x78ac62 | 0x78ac6d | 1 | 2 |
| 64 | 0x78ac73 | 0x78ac91 | 2 | 2 |
| 65 | 0x78ac97 | 0x78acc0 | 1 | 2 |
| 66 | 0x78acc6 | 0x78acdc | 2 | 2 |
| 67 | 0x78acde | 0x78ad0c | 1 | 2 |
| 68 | 0x78ad0e | 0x78ad17 | 1 | 2 |
| 69 | 0x78ad1c | 0x78ad1f | 2 | 2 |
| 70 | 0x78ad21 | 0x78ad27 | 1 | 2 |
| 71 | 0x78ad29 | 0x78ad32 | 1 | 2 |
| 72 | 0x78ad41 | 0x78ad6f | 2 | 2 |
| 73 | 0x78ad71 | 0x78ad91 | 1 | 1 |
| 74 | 0x78ad34 | 0x78ad3d | 4 | 2 |
| 75 | 0x78ad94 | 0x78ada0 | 5 | 2 |
| 76 | 0x78ada2 | 0x78adc7 | 1 | 1 |
| 77 | 0x78adca | 0x78add3 | 2 | 2 |
| 78 | 0x78add9 | 0x78addf | 2 | 2 |
| 79 | 0x78ade5 | 0x78adea | 1 | 2 |
| 80 | 0x78adec | 0x78adf6 | 1 | 1 |
| 81 | 0x78adf8 | 0x78ae0d | 2 | 1 |
| 82 | 0x78ae10 | 0x78ae10 | 2 | 2 |
| 83 | 0x78ae10 | 0x78ae10 | 1 | 1 |
| 84 | 0x78ae12 | 0x78ae14 | 1 | 1 |
| 85 | 0x78ae17 | 0x78ae17 | 2 | 2 |
| 86 | 0x78ae17 | 0x78ae17 | 1 | 1 |
| 87 | 0x78ae19 | 0x78ae1c | 1 | 1 |
| 88 | 0x78ae2d | 0x78ae36 | 1 | 2 |
| 89 | 0x78ae3c | 0x78ae44 | 1 | 2 |
| 90 | 0x78ae4a | 0x78ae6e | 2 | 2 |
| 91 | 0x78ae74 | 0x78aeb2 | 1 | 2 |
| 92 | 0x78aeb4 | 0x78aeb7 | 1 | 1 |
| 93 | 0x78aeba | 0x78aecd | 2 | 2 |
| 94 | 0x78aecf | 0x78aee4 | 1 | 2 |
| 95 | 0x78aee6 | 0x78aefb | 1 | 2 |
| 96 | 0x78aefd | 0x78af18 | 1 | 2 |
| 97 | 0x78afa1 | 0x78afd3 | 1 | 2 |
| 98 | 0x78afd9 | 0x78b000 | 1 | 1 |
| 99 | 0x78af1e | 0x78af2b | 4 | 2 |
| 100 | 0x78af30 | 0x78af3c | 5 | 2 |
| 101 | 0x78af3e | 0x78af75 | 1 | 1 |
| 102 | 0x78af76 | 0x78af7f | 2 | 2 |
| 103 | 0x78af85 | 0x78af8a | 2 | 2 |
| 104 | 0x78af90 | 0x78af92 | 1 | 2 |
| 105 | 0x78b005 | 0x78b005 | 1 | 1 |
| 106 | 0x78af94 | 0x78af9f | 1 | 1 |
| 107 | 0x78b007 | 0x78b019 | 2 | 1 |
| 108 | 0x78b01c | 0x78b01c | 2 | 2 |
| 109 | 0x78b01c | 0x78b01c | 1 | 1 |
| 110 | 0x78b01e | 0x78b020 | 1 | 1 |
| 111 | 0x78b023 | 0x78b023 | 2 | 2 |
| 112 | 0x78b023 | 0x78b023 | 1 | 1 |
| 113 | 0x78b025 | 0x78b038 | 1 | 1 |
| 114 | 0x78b03b | 0x78b03b | 2 | 2 |
| 115 | 0x78b03b | 0x78b03b | 1 | 1 |
| 116 | 0x78b03d | 0x78b03f | 1 | 1 |
| 117 | 0x78b042 | 0x78b042 | 2 | 2 |
| 118 | 0x78b042 | 0x78b042 | 1 | 1 |
| 119 | 0x78b044 | 0x78b04a | 1 | 1 |
| 120 | 0x78ae1e | 0x78ae1e | 2 | 1 |
| 121 | 0x78ae21 | 0x78ae28 | 2 | 1 |
| 122 | 0x78b04f | 0x78b05a | 1 | 2 |
| 123 | 0x78b1cc | 0x78b1ce | 1 | 2 |
| 124 | 0x78b1d4 | 0x78b1da | 1 | 2 |
| 125 | 0x78b1e0 | 0x78b1e6 | 1 | 2 |
| 126 | 0x78b1ec | 0x78b1f2 | 1 | 2 |
| 127 | 0x78b1f4 | 0x78b205 | 1 | 1 |
| 128 | 0x78b20a | 0x78b219 | 2 | 2 |
| 129 | 0x78b21b | 0x78b228 | 1 | 2 |
| 130 | 0x78b22a | 0x78b236 | 1 | 2 |
| 131 | 0x78b238 | 0x78b23e | 4 | 2 |
| 132 | 0x78b240 | 0x78b248 | 1 | 2 |
| 133 | 0x78b24a | 0x78b259 | 1 | 1 |
| 134 | 0x78b25b | 0x78b26f | 2 | 2 |
| 135 | 0x78b271 | 0x78b27e | 1 | 2 |
| 136 | 0x78b280 | 0x78b286 | 3 | 2 |
| 137 | 0x78b29f | 0x78b2a7 | 1 | 2 |
| 138 | 0x78b2b0 | 0x78b2f4 | 2 | 2 |
| 139 | 0x78b2f6 | 0x78b316 | 1 | 1 |
| 140 | 0x78b319 | 0x78b322 | 2 | 2 |
| 141 | 0x78b1a1 | 0x78b1a4 | 2 | 1 |
| 142 | 0x78b060 | 0x78b062 | 1 | 2 |
| 143 | 0x78b068 | 0x78b085 | 1 | 2 |
| 144 | 0x78b08b | 0x78b098 | 1 | 2 |
| 145 | 0x78b288 | 0x78b291 | 14 | 2 |
| 146 | 0x78b09e | 0x78b0b6 | 1 | 2 |
| 147 | 0x78b0bc | 0x78b0cb | 1 | 1 |
| 148 | 0x78b0cd | 0x78b0cd | 2 | 2 |
| 149 | 0x78b0cd | 0x78b0cd | 1 | 1 |
| 150 | 0x78b0cf | 0x78b0d1 | 1 | 1 |
| 151 | 0x78b0d4 | 0x78b0d4 | 2 | 2 |
| 152 | 0x78b0d4 | 0x78b0d4 | 1 | 1 |
| 153 | 0x78b0d6 | 0x78b0da | 1 | 2 |
| 154 | 0x78b0dc | 0x78b0e4 | 2 | 2 |
| 155 | 0x78b0e6 | 0x78b0f7 | 2 | 2 |
| 156 | 0x78b0f9 | 0x78b11a | 1 | 2 |
| 157 | 0x78b11c | 0x78b122 | 1 | 1 |
| 158 | 0x78b128 | 0x78b131 | 3 | 2 |
| 159 | 0x78b133 | 0x78b13c | 2 | 2 |
| 160 | 0x78b13e | 0x78b141 | 2 | 0 |
| 161 | 0x78b329 | 0x78b342 | 1 | 0 |
| 162 | 0x78b1ab | 0x78b1b4 | 4 | 2 |
| 163 | 0x78b1ba | 0x78b1be | 1 | 2 |
| 164 | 0x78b330 | 0x78b342 | 1 | 0 |
| 165 | 0x78b1c4 | 0x78b342 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar17` | local | 7 |
| `bVar8` | local | 7 |
| `iVar10` | local | 4 |
| `iVar12` | local | 4 |
| `iVar5` | local | 7 |
| `iVar6` | local | 1 |
| `iVar7` | local | 2 |
| `iVar9` | local | 45 |
| `in_ECX` | local | 1 |
| `piStack_28` | local | 12 |
| `piVar15` | local | 6 |
| `piVar2` | local | 1 |
| `puVar1` | local | 4 |
| `puVar14` | local | 19 |
| `puVar16` | local | 24 |
| `puVar3` | local | 1 |
| `puVar4` | local | 1 |
| `uStack_10` | local | 18 |
| `uStack_14` | local | 35 |
| `uStack_18` | local | 3 |
| `uStack_20` | local | 6 |
| `uStack_c` | local | 19 |
| `uVar11` | local | 24 |
| `uVar13` | local | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7898e8, 8) |
| call_arg | callee: (ram, 0x785538, 8) |
| call_arg | callee: (ram, 0x785545, 8) |
| call_arg | callee: (ram, 0x7855b1, 8) |
| call_arg | callee: (ram, 0x7855c3, 8) |
| call_arg | callee: (ram, 0x785609, 8) |
| call_arg | callee: (ram, 0x7855d5, 8) |
| call_arg | callee: (ram, 0x7855b1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7855c3, 8) |
| call_arg | callee: (ram, 0x785609, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000788, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7855d5, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0078a7ca["FUN_0078a7ca"]
    FUN_00791e2c_caller["FUN_00791e2c"]
    FUN_00791e2c_caller --> FUN_0078a7ca
    FUN_007898e8_callee["FUN_007898e8"]
    FUN_0078a7ca -->|"call"| FUN_007898e8_callee
    FUN_00785538_callee["FUN_00785538"]
    FUN_0078a7ca -->|"call"| FUN_00785538_callee
    FUN_00785545_callee["FUN_00785545"]
    FUN_0078a7ca -->|"call"| FUN_00785545_callee
    FUN_007855b1_callee["FUN_007855b1"]
    FUN_0078a7ca -->|"call"| FUN_007855b1_callee
    FUN_007855c3_callee["FUN_007855c3"]
    FUN_0078a7ca -->|"call"| FUN_007855c3_callee
    FUN_00785609_callee["FUN_00785609"]
    FUN_0078a7ca -->|"call"| FUN_00785609_callee
    FUN_007855d5_callee["FUN_007855d5"]
    FUN_0078a7ca -->|"call"| FUN_007855d5_callee
    FUN_007855b1_callee["FUN_007855b1"]
    FUN_0078a7ca -->|"call"| FUN_007855b1_callee
    FUN_007855c3_callee["FUN_007855c3"]
    FUN_0078a7ca -->|"call"| FUN_007855c3_callee
    FUN_00785609_callee["FUN_00785609"]
    FUN_0078a7ca -->|"call"| FUN_00785609_callee
    FUN_007855d5_callee["FUN_007855d5"]
    FUN_0078a7ca -->|"call"| FUN_007855d5_callee
    FUN_00785569_callee["FUN_00785569"]
    FUN_0078a7ca -->|"call"| FUN_00785569_callee
    operator_new_callee["operator_new"]
    FUN_0078a7ca -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_0078a7ca -->|"call"| _free_callee
    FUN_00789901_callee["FUN_00789901"]
    FUN_0078a7ca -->|"call"| FUN_00789901_callee
    FUN_0078a332_callee["FUN_0078a332"]
    FUN_0078a7ca -->|"call"| FUN_0078a332_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791e2c` | `—` | `0x791e2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007898e8` | `—` | `0x7898e8` | `0x78a7dd` | No | No |  |
| `FUN_00785538` | `—` | `0x785538` | `0x78a7fd` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x78a833` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x78a842` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78a8f1` | No | No |  |
| `FUN_00785609` | `—` | `0x785609` | `0x78a9b9` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x78a9f1` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x78ab03` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78ac55` | No | No |  |
| `FUN_00785609` | `—` | `0x785609` | `0x78ad2b` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x78ae2f` | No | No |  |
| `FUN_00785569` | `—` | `0x785569` | `0x78b051` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x78b0a9` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78b141` | No | Yes | _free |
| `FUN_00789901` | `—` | `0x789901` | `0x78b332` | No | No |  |
| `FUN_0078a332` | `—` | `0x78a332` | `0x78b337` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791ebc` | FUN_00791e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
