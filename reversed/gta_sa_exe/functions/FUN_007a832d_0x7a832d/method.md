# Function: `FUN_007a832d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a832d` |
| **Signature** | `undefined FUN_007a832d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 163 | **Edges:** 258

```mermaid
flowchart TD
    BB0["Block 0\n0x7a832d\n0x7a834b"]
    BB1["Block 1\n0x7a8351\n0x7a8371"]
    BB2["Block 2\n0x7a8373\n0x7a8378"]
    BB3["Block 3\n0x7a837a\n0x7a837f"]
    BB4["Block 4\n0x7a8381\n0x7a8386"]
    BB5["Block 5\n0x7a8388\n0x7a838d"]
    BB6["Block 6\n0x7a838f\n0x7a8394"]
    BB7["Block 7\n0x7a8396\n0x7a839b"]
    BB8["Block 8\n0x7a839d\n0x7a83a2"]
    BB9["Block 9\n0x7a83a4\n0x7a83a9"]
    BB10["Block 10\n0x7a83ab\n0x7a83b0"]
    BB11["Block 11\n0x7a83b2\n0x7a83b7"]
    BB12["Block 12\n0x7a83b9\n0x7a83be"]
    BB13["Block 13\n0x7a83c0\n0x7a83c5"]
    BB14["Block 14\n0x7a83cd\n0x7a83de"]
    BB15["Block 15\n0x7a83e0\n0x7a83e0"]
    BB16["Block 16\n0x7a83e5\n0x7a83ec"]
    BB17["Block 17\n0x7a83ee\n0x7a83f5"]
    BB18["Block 18\n0x7a83f8\n0x7a8407"]
    BB19["Block 19\n0x7a8409\n0x7a840d"]
    BB20["Block 20\n0x7a840f\n0x7a8414"]
    BB21["Block 21\n0x7a841c\n0x7a841c"]
    BB22["Block 22\n0x7a8416\n0x7a841a"]
    BB23["Block 23\n0x7a841f\n0x7a841f"]
    BB24["Block 24\n0x7a8421\n0x7a842c"]
    BB25["Block 25\n0x7a842e\n0x7a843a"]
    BB26["Block 26\n0x7a8440\n0x7a8443"]
    BB27["Block 27\n0x7a85c7\n0x7a85cb"]
    BB28["Block 28\n0x7a85d1\n0x7a85e6"]
    BB29["Block 29\n0x7a89b9\n0x7a89c2"]
    BB30["Block 30\n0x7a85ec\n0x7a85f6"]
    BB31["Block 31\n0x7a8603\n0x7a8603"]
    BB32["Block 32\n0x7a85f8\n0x7a8601"]
    BB33["Block 33\n0x7a8605\n0x7a860b"]
    BB34["Block 34\n0x7a880e\n0x7a89c2"]
    BB35["Block 35\n0x7a8611\n0x7a862b"]
    BB36["Block 36\n0x7a8631\n0x7a8640"]
    BB37["Block 37\n0x7a8646\n0x7a864a"]
    BB38["Block 38\n0x7a864c\n0x7a8650"]
    BB39["Block 39\n0x7a8653\n0x7a8698"]
    BB40["Block 40\n0x7a869e\n0x7a86ab"]
    BB41["Block 41\n0x7a8449\n0x7a845e"]
    BB42["Block 42\n0x7a89b9\n0x7a89c2"]
    BB43["Block 43\n0x7a8464\n0x7a846e"]
    BB44["Block 44\n0x7a847b\n0x7a847b"]
    BB45["Block 45\n0x7a8470\n0x7a8479"]
    BB46["Block 46\n0x7a847d\n0x7a8483"]
    BB47["Block 47\n0x7a880e\n0x7a89c2"]
    BB48["Block 48\n0x7a8489\n0x7a849c"]
    BB49["Block 49\n0x7a84a2\n0x7a84b1"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB18
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB41
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB47
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB41 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB49
    MORE["... 113 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a832d | 0x7a834b | 0 | 2 |
| 1 | 0x7a8351 | 0x7a8371 | 2 | 2 |
| 2 | 0x7a8373 | 0x7a8378 | 1 | 2 |
| 3 | 0x7a837a | 0x7a837f | 1 | 2 |
| 4 | 0x7a8381 | 0x7a8386 | 1 | 2 |
| 5 | 0x7a8388 | 0x7a838d | 1 | 2 |
| 6 | 0x7a838f | 0x7a8394 | 1 | 2 |
| 7 | 0x7a8396 | 0x7a839b | 1 | 2 |
| 8 | 0x7a839d | 0x7a83a2 | 1 | 2 |
| 9 | 0x7a83a4 | 0x7a83a9 | 1 | 2 |
| 10 | 0x7a83ab | 0x7a83b0 | 1 | 2 |
| 11 | 0x7a83b2 | 0x7a83b7 | 1 | 2 |
| 12 | 0x7a83b9 | 0x7a83be | 1 | 2 |
| 13 | 0x7a83c0 | 0x7a83c5 | 1 | 2 |
| 14 | 0x7a83cd | 0x7a83de | 13 | 2 |
| 15 | 0x7a83e0 | 0x7a83e0 | 1 | 1 |
| 16 | 0x7a83e5 | 0x7a83ec | 2 | 2 |
| 17 | 0x7a83ee | 0x7a83f5 | 1 | 1 |
| 18 | 0x7a83f8 | 0x7a8407 | 2 | 2 |
| 19 | 0x7a8409 | 0x7a840d | 1 | 2 |
| 20 | 0x7a840f | 0x7a8414 | 1 | 2 |
| 21 | 0x7a841c | 0x7a841c | 1 | 1 |
| 22 | 0x7a8416 | 0x7a841a | 1 | 1 |
| 23 | 0x7a841f | 0x7a841f | 2 | 2 |
| 24 | 0x7a8421 | 0x7a842c | 1 | 2 |
| 25 | 0x7a842e | 0x7a843a | 5 | 2 |
| 26 | 0x7a8440 | 0x7a8443 | 1 | 2 |
| 27 | 0x7a85c7 | 0x7a85cb | 2 | 2 |
| 28 | 0x7a85d1 | 0x7a85e6 | 1 | 2 |
| 29 | 0x7a89b9 | 0x7a89c2 | 1 | 0 |
| 30 | 0x7a85ec | 0x7a85f6 | 1 | 2 |
| 31 | 0x7a8603 | 0x7a8603 | 1 | 1 |
| 32 | 0x7a85f8 | 0x7a8601 | 1 | 1 |
| 33 | 0x7a8605 | 0x7a860b | 2 | 2 |
| 34 | 0x7a880e | 0x7a89c2 | 1 | 0 |
| 35 | 0x7a8611 | 0x7a862b | 1 | 2 |
| 36 | 0x7a8631 | 0x7a8640 | 1 | 2 |
| 37 | 0x7a8646 | 0x7a864a | 1 | 2 |
| 38 | 0x7a864c | 0x7a8650 | 1 | 1 |
| 39 | 0x7a8653 | 0x7a8698 | 2 | 2 |
| 40 | 0x7a869e | 0x7a86ab | 2 | 2 |
| 41 | 0x7a8449 | 0x7a845e | 1 | 2 |
| 42 | 0x7a89b9 | 0x7a89c2 | 1 | 0 |
| 43 | 0x7a8464 | 0x7a846e | 1 | 2 |
| 44 | 0x7a847b | 0x7a847b | 1 | 1 |
| 45 | 0x7a8470 | 0x7a8479 | 1 | 1 |
| 46 | 0x7a847d | 0x7a8483 | 2 | 2 |
| 47 | 0x7a880e | 0x7a89c2 | 1 | 0 |
| 48 | 0x7a8489 | 0x7a849c | 1 | 2 |
| 49 | 0x7a84a2 | 0x7a84b1 | 1 | 2 |
| 50 | 0x7a84b7 | 0x7a84f7 | 1 | 2 |
| 51 | 0x7a84fd | 0x7a8507 | 1 | 2 |
| 52 | 0x7a8514 | 0x7a8514 | 1 | 1 |
| 53 | 0x7a8509 | 0x7a8512 | 1 | 1 |
| 54 | 0x7a8516 | 0x7a8518 | 2 | 2 |
| 55 | 0x7a89b9 | 0x7a89c2 | 1 | 0 |
| 56 | 0x7a851e | 0x7a853a | 1 | 2 |
| 57 | 0x7a8540 | 0x7a854d | 1 | 2 |
| 58 | 0x7a8553 | 0x7a855a | 1 | 1 |
| 59 | 0x7a855c | 0x7a857d | 2 | 2 |
| 60 | 0x7a857f | 0x7a8593 | 1 | 1 |
| 61 | 0x7a8596 | 0x7a8596 | 2 | 2 |
| 62 | 0x7a8596 | 0x7a8596 | 1 | 1 |
| 63 | 0x7a8598 | 0x7a859a | 1 | 1 |
| 64 | 0x7a859d | 0x7a859d | 2 | 2 |
| 65 | 0x7a859d | 0x7a859d | 1 | 1 |
| 66 | 0x7a859f | 0x7a85a7 | 1 | 2 |
| 67 | 0x7a85a9 | 0x7a85ab | 1 | 1 |
| 68 | 0x7a85b0 | 0x7a85c2 | 2 | 1 |
| 69 | 0x7a86b6 | 0x7a86b6 | 3 | 1 |
| 70 | 0x7a86bc | 0x7a86c7 | 2 | 2 |
| 71 | 0x7a89b9 | 0x7a89c2 | 1 | 0 |
| 72 | 0x7a86cd | 0x7a86df | 1 | 2 |
| 73 | 0x7a86e5 | 0x7a86ef | 2 | 2 |
| 74 | 0x7a86f1 | 0x7a86fc | 1 | 2 |
| 75 | 0x7a86fe | 0x7a8714 | 2 | 2 |
| 76 | 0x7a8716 | 0x7a8721 | 1 | 2 |
| 77 | 0x7a89b9 | 0x7a89c2 | 1 | 0 |
| 78 | 0x7a8727 | 0x7a872a | 2 | 2 |
| 79 | 0x7a872c | 0x7a873e | 3 | 2 |
| 80 | 0x7a8749 | 0x7a8760 | 2 | 2 |
| 81 | 0x7a8762 | 0x7a8766 | 1 | 2 |
| 82 | 0x7a8768 | 0x7a876b | 1 | 1 |
| 83 | 0x7a8771 | 0x7a877e | 3 | 2 |
| 84 | 0x7a8780 | 0x7a878a | 1 | 2 |
| 85 | 0x7a878c | 0x7a879b | 1 | 2 |
| 86 | 0x7a89b9 | 0x7a8a83 | 1 | 0 |
| 87 | 0x7a87a1 | 0x7a87b0 | 3 | 2 |
| 88 | 0x7a892c | 0x7a8933 | 1 | 2 |
| 89 | 0x7a89d5 | 0x7a89dc | 1 | 2 |
| 90 | 0x7a8a20 | 0x7a8a25 | 1 | 2 |
| 91 | 0x7a8a27 | 0x7a8a2c | 1 | 2 |
| 92 | 0x7a8a42 | 0x7a8a44 | 2 | 1 |
| 93 | 0x7a8a2e | 0x7a8a33 | 1 | 2 |
| 94 | 0x7a8a39 | 0x7a8a40 | 1 | 1 |
| 95 | 0x7a89de | 0x7a89de | 1 | 2 |
| 96 | 0x7a89e0 | 0x7a89e5 | 1 | 2 |
| 97 | 0x7a8a17 | 0x7a8a1e | 1 | 1 |
| 98 | 0x7a89e7 | 0x7a89ec | 1 | 2 |
| 99 | 0x7a8a0e | 0x7a8a15 | 1 | 1 |
| 100 | 0x7a89ee | 0x7a89f3 | 1 | 2 |
| 101 | 0x7a89f5 | 0x7a89fa | 1 | 2 |
| 102 | 0x7a89fc | 0x7a8a03 | 2 | 1 |
| 103 | 0x7a8a05 | 0x7a8a0c | 1 | 1 |
| 104 | 0x7a8939 | 0x7a8939 | 1 | 2 |
| 105 | 0x7a89cc | 0x7a89d3 | 1 | 1 |
| 106 | 0x7a893f | 0x7a8946 | 1 | 2 |
| 107 | 0x7a8972 | 0x7a8977 | 1 | 2 |
| 108 | 0x7a8979 | 0x7a897e | 1 | 2 |
| 109 | 0x7a8980 | 0x7a8985 | 1 | 2 |
| 110 | 0x7a8987 | 0x7a898c | 1 | 2 |
| 111 | 0x7a8948 | 0x7a8948 | 1 | 2 |
| 112 | 0x7a894a | 0x7a894f | 1 | 2 |
| 113 | 0x7a8951 | 0x7a8956 | 1 | 2 |
| 114 | 0x7a8958 | 0x7a895d | 1 | 2 |
| 115 | 0x7a895f | 0x7a8964 | 1 | 2 |
| 116 | 0x7a87b6 | 0x7a87b6 | 1 | 2 |
| 117 | 0x7a89c3 | 0x7a89ca | 4 | 1 |
| 118 | 0x7a87bc | 0x7a87c3 | 1 | 2 |
| 119 | 0x7a8898 | 0x7a889f | 1 | 2 |
| 120 | 0x7a88a1 | 0x7a88a1 | 1 | 2 |
| 121 | 0x7a88f3 | 0x7a88fa | 1 | 1 |
| 122 | 0x7a88a3 | 0x7a88a8 | 1 | 2 |
| 123 | 0x7a88e7 | 0x7a88ee | 1 | 1 |
| 124 | 0x7a88aa | 0x7a88af | 1 | 2 |
| 125 | 0x7a88db | 0x7a88e2 | 1 | 1 |
| 126 | 0x7a88b1 | 0x7a88b6 | 1 | 2 |
| 127 | 0x7a88cf | 0x7a88d6 | 1 | 1 |
| 128 | 0x7a88b8 | 0x7a88bd | 1 | 2 |
| 129 | 0x7a88c3 | 0x7a88ca | 1 | 1 |
| 130 | 0x7a88ff | 0x7a8904 | 1 | 2 |
| 131 | 0x7a8920 | 0x7a8927 | 1 | 1 |
| 132 | 0x7a8906 | 0x7a890b | 1 | 2 |
| 133 | 0x7a8966 | 0x7a896d | 4 | 1 |
| 134 | 0x7a890d | 0x7a8912 | 1 | 2 |
| 135 | 0x7a8914 | 0x7a891b | 4 | 1 |
| 136 | 0x7a87c9 | 0x7a87c9 | 1 | 2 |
| 137 | 0x7a888c | 0x7a8893 | 1 | 1 |
| 138 | 0x7a87cf | 0x7a87d6 | 1 | 2 |
| 139 | 0x7a883c | 0x7a8841 | 1 | 2 |
| 140 | 0x7a8880 | 0x7a8887 | 1 | 1 |
| 141 | 0x7a8843 | 0x7a8848 | 1 | 2 |
| 142 | 0x7a8874 | 0x7a887b | 1 | 1 |
| 143 | 0x7a884a | 0x7a884f | 1 | 2 |
| 144 | 0x7a8868 | 0x7a886f | 1 | 1 |
| 145 | 0x7a8851 | 0x7a8856 | 1 | 2 |
| 146 | 0x7a885c | 0x7a8863 | 1 | 1 |
| 147 | 0x7a87d8 | 0x7a87d8 | 1 | 2 |
| 148 | 0x7a8830 | 0x7a8837 | 1 | 1 |
| 149 | 0x7a87da | 0x7a87dc | 1 | 2 |
| 150 | 0x7a87e2 | 0x7a87e7 | 1 | 2 |
| 151 | 0x7a8824 | 0x7a882b | 1 | 1 |
| 152 | 0x7a87e9 | 0x7a87ee | 1 | 2 |
| 153 | 0x7a8818 | 0x7a881f | 1 | 1 |
| 154 | 0x7a87f0 | 0x7a87f5 | 1 | 2 |
| 155 | 0x7a87fb | 0x7a8802 | 1 | 1 |
| 156 | 0x7a8a4b | 0x7a8a51 | 26 | 2 |
| 157 | 0x7a898e | 0x7a89a7 | 9 | 1 |
| 158 | 0x7a89aa | 0x7a89b0 | 7 | 2 |
| 159 | 0x7a89b2 | 0x7a89c2 | 3 | 0 |
| 160 | 0x7a89b9 | 0x7a89c2 | 1 | 0 |
| 161 | 0x7a8a57 | 0x7a8a5c | 1 | 2 |
| 162 | 0x7a89b9 | 0x7a89c2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_28` | local | 3 |
| `bVar11` | local | 3 |
| `iStack_34` | local | 8 |
| `iVar5` | local | 10 |
| `iVar8` | local | 48 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 1 |
| `piVar7` | local | 3 |
| `puVar10` | local | 6 |
| `puVar12` | local | 3 |
| `puVar9` | local | 6 |
| `pvVar4` | local | 3 |
| `uStack_2c` | local | 3 |
| `uStack_30` | local | 4 |
| `uVar1` | local | 3 |
| `uVar3` | local | 16 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784e17, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000057f, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a832d["FUN_007a832d"]
    None_callee[""]
    FUN_007a832d --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_007a832d -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a832d -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a832d -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007a832d -->|"call"| FUN_007854e4_callee
    FUN_00784e17_callee["FUN_00784e17"]
    FUN_007a832d -->|"call"| FUN_00784e17_callee
    operator_new_callee["operator_new"]
    FUN_007a832d -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a832d -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a832d -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007a832d -->|"call"| FUN_007854e4_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a832d -->|"call"| FUN_00784bd1_callee
    None_callee[""]
    FUN_007a832d --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_007a832d -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a832d -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a832d -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007a832d -->|"call"| FUN_007854e4_callee
    FUN_00784e17_callee["FUN_00784e17"]
    FUN_007a832d -->|"call"| FUN_00784e17_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a8459` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a8466` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a8472` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a8495` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a84aa` | No | No |  |
| `FUN_00784e17` | `—` | `0x784e17` | `0x7a84f0` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a84ff` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a850b` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a8531` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a8546` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a85ab` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a85e1` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a85ee` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a85fa` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a8624` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a8639` | No | No |  |
| `FUN_00784e17` | `—` | `0x784e17` | `0x7a86a4` | No | No |  |
| `FUN_0078506d` | `—` | `0x78506d` | `0x7a86be` | No | No |  |
| `FUN_007b00be` | `—` | `0x7b00be` | `0x7a86f3` | No | No |  |
| `FUN_007a71cb` | `—` | `0x7a71cb` | `0x7a8718` | No | No |  |
| `FUN_007b00be` | `—` | `0x7b00be` | `0x7a872e` | No | No |  |
| `FUN_00785538` | `—` | `0x785538` | `0x7a8777` | No | No |  |
| `FUN_007b4b58` | `—` | `0x7b4b58` | `0x7a87fd` | No | No |  |
| `FUN_007b4298` | `—` | `0x7b4298` | `0x7a881a` | No | No |  |
| `FUN_007b4a64` | `—` | `0x7b4a64` | `0x7a8826` | No | No |  |
| `FUN_007b4b76` | `—` | `0x7b4b76` | `0x7a8832` | No | No |  |
| `FUN_007a64b1` | `—` | `0x7a64b1` | `0x7a885e` | No | No |  |
| `FUN_007b4bba` | `—` | `0x7b4bba` | `0x7a886a` | No | No |  |
| `FUN_007b4b9c` | `—` | `0x7b4b9c` | `0x7a8876` | No | No |  |
| `FUN_007b4b7e` | `—` | `0x7b4b7e` | `0x7a8882` | No | No |  |
| `FUN_007a6387` | `—` | `0x7a6387` | `0x7a888e` | No | No |  |
| `FUN_007b4c5c` | `—` | `0x7b4c5c` | `0x7a88c5` | No | No |  |
| `FUN_007b4c54` | `—` | `0x7b4c54` | `0x7a88d1` | No | No |  |
| `FUN_007a61e3` | `—` | `0x7a61e3` | `0x7a88dd` | No | No |  |
| `FUN_007a62b5` | `—` | `0x7a62b5` | `0x7a88e9` | No | No |  |
| `FUN_007b4c6c` | `—` | `0x7b4c6c` | `0x7a88f5` | No | No |  |
| `FUN_007b406f` | `—` | `0x7b406f` | `0x7a8916` | No | No |  |
| `FUN_007b416c` | `—` | `0x7b416c` | `0x7a8922` | No | No |  |
| `FUN_007b400e` | `—` | `0x7b400e` | `0x7a8968` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a89a2` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a89b4` | No | No |  |
| `FUN_007b40d3` | `—` | `0x7b40d3` | `0x7a89c5` | No | No |  |
| `FUN_007b4d16` | `—` | `0x7b4d16` | `0x7a89ce` | No | No |  |
| `FUN_007b4d26` | `—` | `0x7b4d26` | `0x7a89fe` | No | No |  |
| `FUN_007b4495` | `—` | `0x7b4495` | `0x7a8a07` | No | No |  |
| `FUN_007b4383` | `—` | `0x7b4383` | `0x7a8a10` | No | No |  |
| `FUN_007b4d1e` | `—` | `0x7b4d1e` | `0x7a8a19` | No | No |  |
| `FUN_007b4137` | `—` | `0x7b4137` | `0x7a8a3b` | No | No |  |
| `FUN_007b4533` | `—` | `0x7b4533` | `0x7a8a44` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a8a7b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8816a0` | — | — | DATA | No | Yes |
