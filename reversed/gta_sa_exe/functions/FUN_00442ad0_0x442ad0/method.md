# Function: `FUN_00442ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x442ad0` |
| **Signature** | `undefined FUN_00442ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 190 | **Edges:** 293

```mermaid
flowchart TD
    BB0["Block 0\n0x442ad0\n0x442af4"]
    BB1["Block 1\n0x4438bc\n0x4438c3"]
    BB2["Block 2\n0x442afa\n0x442b02"]
    BB3["Block 3\n0x442b04\n0x442b0c"]
    BB4["Block 4\n0x442b0e\n0x442b13"]
    BB5["Block 5\n0x442b18\n0x442b1d"]
    BB6["Block 6\n0x442b24\n0x442b24"]
    BB7["Block 7\n0x442b1f\n0x442b22"]
    BB8["Block 8\n0x442b27\n0x442b2c"]
    BB9["Block 9\n0x442b33\n0x442b33"]
    BB10["Block 10\n0x442b2e\n0x442b31"]
    BB11["Block 11\n0x442b36\n0x442b5f"]
    BB12["Block 12\n0x442b84\n0x442b93"]
    BB13["Block 13\n0x442b95\n0x442ba6"]
    BB14["Block 14\n0x442bc8\n0x442bd7"]
    BB15["Block 15\n0x442bdd\n0x442be4"]
    BB16["Block 16\n0x442bea\n0x442bfb"]
    BB17["Block 17\n0x442c37\n0x442c42"]
    BB18["Block 18\n0x442c44\n0x442c68"]
    BB19["Block 19\n0x442bfd\n0x442c09"]
    BB20["Block 20\n0x442c0b\n0x442c35"]
    BB21["Block 21\n0x442c6e\n0x442c77"]
    BB22["Block 22\n0x442ba8\n0x442bc3"]
    BB23["Block 23\n0x442b61\n0x442b68"]
    BB24["Block 24\n0x442b6e\n0x442b7f"]
    BB25["Block 25\n0x442c7c\n0x442c83"]
    BB26["Block 26\n0x442c85\n0x442c8b"]
    BB27["Block 27\n0x442c8d\n0x442c99"]
    BB28["Block 28\n0x442ca8\n0x442caa"]
    BB29["Block 29\n0x442cb0\n0x442cc2"]
    BB30["Block 30\n0x442cc8\n0x442cd0"]
    BB31["Block 31\n0x442cd6\n0x442cef"]
    BB32["Block 32\n0x442cf1\n0x442cf4"]
    BB33["Block 33\n0x442cf6\n0x442cfd"]
    BB34["Block 34\n0x442cff\n0x442d18"]
    BB35["Block 35\n0x442d1e\n0x442d26"]
    BB36["Block 36\n0x442d28\n0x442d63"]
    BB37["Block 37\n0x442d65\n0x442d6c"]
    BB38["Block 38\n0x442d6e\n0x442d8a"]
    BB39["Block 39\n0x442d8d\n0x442d91"]
    BB40["Block 40\n0x442d97\n0x442da8"]
    BB41["Block 41\n0x44345a\n0x44346c"]
    BB42["Block 42\n0x443472\n0x44347e"]
    BB43["Block 43\n0x443480\n0x443498"]
    BB44["Block 44\n0x44349d\n0x4434a4"]
    BB45["Block 45\n0x4434aa\n0x4434c7"]
    BB46["Block 46\n0x4434c9\n0x4434d3"]
    BB47["Block 47\n0x4434d5\n0x4434e9"]
    BB48["Block 48\n0x44352e\n0x44352f"]
    BB49["Block 49\n0x4434eb\n0x4434ed"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB28
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB29
    BB40 -->|"switch case"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    MORE["... 140 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x442ad0 | 0x442af4 | 0 | 2 |
| 1 | 0x4438bc | 0x4438c3 | 1 | 0 |
| 2 | 0x442afa | 0x442b02 | 1 | 2 |
| 3 | 0x442b04 | 0x442b0c | 1 | 2 |
| 4 | 0x442b0e | 0x442b13 | 2 | 1 |
| 5 | 0x442b18 | 0x442b1d | 1 | 2 |
| 6 | 0x442b24 | 0x442b24 | 1 | 1 |
| 7 | 0x442b1f | 0x442b22 | 1 | 1 |
| 8 | 0x442b27 | 0x442b2c | 2 | 2 |
| 9 | 0x442b33 | 0x442b33 | 1 | 1 |
| 10 | 0x442b2e | 0x442b31 | 1 | 1 |
| 11 | 0x442b36 | 0x442b5f | 2 | 2 |
| 12 | 0x442b84 | 0x442b93 | 1 | 2 |
| 13 | 0x442b95 | 0x442ba6 | 1 | 2 |
| 14 | 0x442bc8 | 0x442bd7 | 2 | 2 |
| 15 | 0x442bdd | 0x442be4 | 1 | 2 |
| 16 | 0x442bea | 0x442bfb | 1 | 2 |
| 17 | 0x442c37 | 0x442c42 | 1 | 2 |
| 18 | 0x442c44 | 0x442c68 | 1 | 1 |
| 19 | 0x442bfd | 0x442c09 | 1 | 2 |
| 20 | 0x442c0b | 0x442c35 | 1 | 1 |
| 21 | 0x442c6e | 0x442c77 | 2 | 1 |
| 22 | 0x442ba8 | 0x442bc3 | 1 | 1 |
| 23 | 0x442b61 | 0x442b68 | 1 | 2 |
| 24 | 0x442b6e | 0x442b7f | 1 | 1 |
| 25 | 0x442c7c | 0x442c83 | 8 | 2 |
| 26 | 0x442c85 | 0x442c8b | 1 | 2 |
| 27 | 0x442c8d | 0x442c99 | 1 | 1 |
| 28 | 0x442ca8 | 0x442caa | 4 | 1 |
| 29 | 0x442cb0 | 0x442cc2 | 2 | 2 |
| 30 | 0x442cc8 | 0x442cd0 | 1 | 2 |
| 31 | 0x442cd6 | 0x442cef | 1 | 2 |
| 32 | 0x442cf1 | 0x442cf4 | 1 | 2 |
| 33 | 0x442cf6 | 0x442cfd | 1 | 2 |
| 34 | 0x442cff | 0x442d18 | 2 | 1 |
| 35 | 0x442d1e | 0x442d26 | 3 | 2 |
| 36 | 0x442d28 | 0x442d63 | 1 | 2 |
| 37 | 0x442d65 | 0x442d6c | 1 | 2 |
| 38 | 0x442d6e | 0x442d8a | 1 | 1 |
| 39 | 0x442d8d | 0x442d91 | 6 | 2 |
| 40 | 0x442d97 | 0x442da8 | 1 | 4 |
| 41 | 0x44345a | 0x44346c | 1 | 2 |
| 42 | 0x443472 | 0x44347e | 1 | 2 |
| 43 | 0x443480 | 0x443498 | 1 | 1 |
| 44 | 0x44349d | 0x4434a4 | 2 | 2 |
| 45 | 0x4434aa | 0x4434c7 | 1 | 2 |
| 46 | 0x4434c9 | 0x4434d3 | 1 | 2 |
| 47 | 0x4434d5 | 0x4434e9 | 1 | 2 |
| 48 | 0x44352e | 0x44352f | 1 | 1 |
| 49 | 0x4434eb | 0x4434ed | 1 | 2 |
| 50 | 0x4434ef | 0x4434f7 | 1 | 1 |
| 51 | 0x4434fd | 0x44351e | 2 | 2 |
| 52 | 0x443520 | 0x44352c | 1 | 1 |
| 53 | 0x443534 | 0x443571 | 5 | 2 |
| 54 | 0x443578 | 0x443578 | 1 | 1 |
| 55 | 0x443573 | 0x443576 | 1 | 1 |
| 56 | 0x44357b | 0x443597 | 2 | 2 |
| 57 | 0x443599 | 0x44359e | 1 | 1 |
| 58 | 0x4435a3 | 0x4435d5 | 2 | 2 |
| 59 | 0x4435d7 | 0x4435dd | 1 | 2 |
| 60 | 0x4435df | 0x443618 | 1 | 1 |
| 61 | 0x44361b | 0x443657 | 3 | 2 |
| 62 | 0x443669 | 0x44366c | 1 | 1 |
| 63 | 0x443659 | 0x443667 | 1 | 1 |
| 64 | 0x443670 | 0x443675 | 2 | 2 |
| 65 | 0x44367c | 0x44367c | 1 | 1 |
| 66 | 0x443677 | 0x44367a | 1 | 1 |
| 67 | 0x44367f | 0x4436d8 | 2 | 1 |
| 68 | 0x4430c3 | 0x4430db | 1 | 2 |
| 69 | 0x4430dd | 0x4430eb | 1 | 2 |
| 70 | 0x4430ed | 0x443105 | 1 | 1 |
| 71 | 0x44310a | 0x443111 | 3 | 2 |
| 72 | 0x443113 | 0x44311a | 1 | 2 |
| 73 | 0x44311c | 0x443129 | 1 | 2 |
| 74 | 0x44314b | 0x44314b | 1 | 1 |
| 75 | 0x44312b | 0x443149 | 1 | 1 |
| 76 | 0x443152 | 0x443158 | 4 | 2 |
| 77 | 0x44315e | 0x443165 | 1 | 2 |
| 78 | 0x44316b | 0x443181 | 1 | 2 |
| 79 | 0x443183 | 0x443189 | 1 | 2 |
| 80 | 0x44318f | 0x4431a0 | 2 | 6 |
| 81 | 0x4431ca | 0x4431ca | 1 | 1 |
| 82 | 0x4431c3 | 0x4431c8 | 1 | 1 |
| 83 | 0x4431bc | 0x4431c1 | 1 | 1 |
| 84 | 0x4431b5 | 0x4431ba | 1 | 1 |
| 85 | 0x4431ae | 0x4431b3 | 1 | 1 |
| 86 | 0x4431a7 | 0x4431ac | 1 | 1 |
| 87 | 0x4431cf | 0x4431d6 | 6 | 2 |
| 88 | 0x4431d8 | 0x4431df | 1 | 2 |
| 89 | 0x4431ea | 0x4431f1 | 1 | 2 |
| 90 | 0x4431f3 | 0x443200 | 1 | 1 |
| 91 | 0x443205 | 0x44320c | 2 | 1 |
| 92 | 0x4431e1 | 0x4431e8 | 1 | 1 |
| 93 | 0x443212 | 0x44321b | 4 | 2 |
| 94 | 0x44321d | 0x443225 | 1 | 2 |
| 95 | 0x443227 | 0x443235 | 1 | 2 |
| 96 | 0x443279 | 0x44327a | 1 | 1 |
| 97 | 0x443237 | 0x443239 | 1 | 2 |
| 98 | 0x44323b | 0x443243 | 1 | 1 |
| 99 | 0x443249 | 0x443269 | 2 | 2 |
| 100 | 0x44326b | 0x443277 | 1 | 1 |
| 101 | 0x44327f | 0x4432c6 | 5 | 2 |
| 102 | 0x4432cd | 0x4432cd | 1 | 1 |
| 103 | 0x4432c8 | 0x4432cb | 1 | 1 |
| 104 | 0x4432d0 | 0x4432ec | 2 | 2 |
| 105 | 0x4432ee | 0x4432f3 | 1 | 1 |
| 106 | 0x4432f8 | 0x44332a | 2 | 2 |
| 107 | 0x44332c | 0x443332 | 1 | 2 |
| 108 | 0x443334 | 0x44336d | 1 | 1 |
| 109 | 0x443370 | 0x4433b9 | 3 | 2 |
| 110 | 0x4433cb | 0x4433ce | 1 | 1 |
| 111 | 0x4433bb | 0x4433c9 | 1 | 1 |
| 112 | 0x4433d2 | 0x4433d7 | 2 | 2 |
| 113 | 0x4433de | 0x4433de | 1 | 1 |
| 114 | 0x4433d9 | 0x4433dc | 1 | 1 |
| 115 | 0x4433e1 | 0x443448 | 2 | 2 |
| 116 | 0x44344e | 0x443455 | 1 | 1 |
| 117 | 0x442daf | 0x442dc6 | 1 | 2 |
| 118 | 0x442dcc | 0x442dd8 | 1 | 2 |
| 119 | 0x442dda | 0x442df2 | 1 | 1 |
| 120 | 0x442df7 | 0x442dfe | 2 | 2 |
| 121 | 0x442e04 | 0x442e0c | 1 | 2 |
| 122 | 0x442e0e | 0x442e14 | 1 | 2 |
| 123 | 0x442e16 | 0x442e1d | 2 | 2 |
| 124 | 0x442e1f | 0x442e26 | 1 | 2 |
| 125 | 0x442e31 | 0x442e38 | 1 | 2 |
| 126 | 0x442e3a | 0x442e47 | 1 | 1 |
| 127 | 0x442e4c | 0x442e53 | 2 | 1 |
| 128 | 0x442e28 | 0x442e2f | 1 | 1 |
| 129 | 0x442e59 | 0x442e70 | 4 | 2 |
| 130 | 0x442e72 | 0x442e7a | 1 | 2 |
| 131 | 0x442e7c | 0x442e8a | 1 | 2 |
| 132 | 0x442ece | 0x442ecf | 1 | 1 |
| 133 | 0x442e8c | 0x442e8e | 1 | 2 |
| 134 | 0x442e90 | 0x442e98 | 1 | 1 |
| 135 | 0x442e9e | 0x442ebe | 2 | 2 |
| 136 | 0x442ec0 | 0x442ecc | 1 | 1 |
| 137 | 0x442ed4 | 0x442f1b | 5 | 2 |
| 138 | 0x442f22 | 0x442f22 | 1 | 1 |
| 139 | 0x442f1d | 0x442f20 | 1 | 1 |
| 140 | 0x442f25 | 0x442f41 | 2 | 2 |
| 141 | 0x442f43 | 0x442f48 | 1 | 1 |
| 142 | 0x442f4d | 0x442f7f | 2 | 2 |
| 143 | 0x442f81 | 0x442f87 | 1 | 2 |
| 144 | 0x442f89 | 0x442fc2 | 1 | 1 |
| 145 | 0x442fc5 | 0x443022 | 3 | 2 |
| 146 | 0x443034 | 0x443037 | 1 | 1 |
| 147 | 0x443024 | 0x443032 | 1 | 1 |
| 148 | 0x44303b | 0x443040 | 2 | 2 |
| 149 | 0x443047 | 0x443047 | 1 | 1 |
| 150 | 0x443042 | 0x443045 | 1 | 1 |
| 151 | 0x44304a | 0x4430b1 | 2 | 2 |
| 152 | 0x4436df | 0x4436f8 | 3 | 1 |
| 153 | 0x4430b7 | 0x4430be | 1 | 1 |
| 154 | 0x4436fd | 0x443704 | 10 | 2 |
| 155 | 0x44370a | 0x443711 | 1 | 2 |
| 156 | 0x443717 | 0x44371f | 1 | 2 |
| 157 | 0x443725 | 0x44372a | 1 | 2 |
| 158 | 0x443735 | 0x443738 | 1 | 1 |
| 159 | 0x44372c | 0x443733 | 1 | 1 |
| 160 | 0x44373c | 0x443741 | 2 | 2 |
| 161 | 0x44374c | 0x44374f | 1 | 1 |
| 162 | 0x443743 | 0x44374a | 1 | 1 |
| 163 | 0x443753 | 0x443755 | 2 | 2 |
| 164 | 0x44375c | 0x44375c | 1 | 1 |
| 165 | 0x443757 | 0x44375a | 1 | 1 |
| 166 | 0x44375f | 0x443765 | 2 | 2 |
| 167 | 0x44376c | 0x44376c | 1 | 1 |
| 168 | 0x443767 | 0x44376a | 1 | 1 |
| 169 | 0x44376f | 0x443771 | 2 | 2 |
| 170 | 0x443778 | 0x44377e | 1 | 1 |
| 171 | 0x443773 | 0x443776 | 1 | 1 |
| 172 | 0x443781 | 0x443783 | 2 | 2 |
| 173 | 0x44378a | 0x443790 | 1 | 1 |
| 174 | 0x443785 | 0x443788 | 1 | 1 |
| 175 | 0x443793 | 0x443795 | 2 | 2 |
| 176 | 0x44379c | 0x4437a2 | 1 | 1 |
| 177 | 0x443797 | 0x44379a | 1 | 1 |
| 178 | 0x4437a5 | 0x4437a7 | 2 | 2 |
| 179 | 0x4437ae | 0x4437b3 | 1 | 1 |
| 180 | 0x4437a9 | 0x4437ac | 1 | 1 |
| 181 | 0x4437b6 | 0x4437e9 | 2 | 2 |
| 182 | 0x4437ef | 0x4437f1 | 1 | 2 |
| 183 | 0x4437f8 | 0x4437fe | 1 | 1 |
| 184 | 0x4437f3 | 0x4437f6 | 1 | 1 |
| 185 | 0x443801 | 0x443803 | 2 | 2 |
| 186 | 0x44380a | 0x44380f | 1 | 1 |
| 187 | 0x443805 | 0x443808 | 1 | 1 |
| 188 | 0x443812 | 0x4438b9 | 2 | 1 |
| 189 | 0x4438bc | 0x4438c3 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_1c` | local | 5 |
| `fStack_20` | local | 5 |
| `fStack_24` | local | 5 |
| `fStack_28` | local | 100 |
| `fStack_2c` | local | 127 |
| `fStack_30` | local | 127 |
| `fVar15` | local | 3 |
| `fVar2` | local | 1 |
| `iVar1` | local | 2 |
| `iVar10` | local | 3 |
| `iVar11` | local | 3 |
| `iVar14` | local | 33 |
| `iVar6` | local | 3 |
| `iVar8` | local | 3 |
| `pfStack_40` | local | 56 |
| `pfStack_44` | local | 3 |
| `pfStack_48` | local | 12 |
| `pfVar7` | local | 6 |
| `pfVar9` | local | 9 |
| `piVar12` | local | 1 |
| `puVar5` | local | 9 |
| `uStack_34` | local | 126 |
| `uStack_38` | local | 93 |
| `uStack_3c` | local | 93 |
| `uStack_4c` | local | 1 |
| `uVar13` | local | 1 |
| `uVar4` | local | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55bc50, 8) |
| call_arg | callee: (ram, 0x55bf20, 8) |
| call_arg | callee: (ram, 0x441770, 8) |
| call_arg | callee: (ram, 0x442480, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x60a070, 8) |
| call_arg | callee: (ram, 0x56e580, 8) |
| call_arg | callee: (ram, 0x60a070, 8) |
| call_arg | callee: (ram, 0x56e5d0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f2b0, 8) |
| call_arg | callee: (ram, 0x742c80, 8) |
| call_arg | callee: (ram, 0x50bf00, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x5e6320, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d1610, 8) |
| call_arg | callee: (ram, 0x69dcd0, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x423f00, 8) |
| call_arg | callee: (ram, 0x44a170, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00442ad0["FUN_00442ad0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00442ad0
    FUN_0055bc50_callee["FUN_0055bc50"]
    FUN_00442ad0 -->|"call"| FUN_0055bc50_callee
    FUN_0055bf20_callee["FUN_0055bf20"]
    FUN_00442ad0 -->|"call"| FUN_0055bf20_callee
    FUN_00441770_callee["FUN_00441770"]
    FUN_00442ad0 -->|"call"| FUN_00441770_callee
    FUN_00442480_callee["FUN_00442480"]
    FUN_00442ad0 -->|"call"| FUN_00442480_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00442ad0 -->|"call"| FUN_006a0050_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_00442ad0 -->|"call"| FUN_00588be0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00442ad0 -->|"call"| FUN_006a0050_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_00442ad0 -->|"call"| FUN_00588be0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00442ad0 -->|"call"| FUN_006a0050_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_00442ad0 -->|"call"| FUN_00588be0_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00442ad0 -->|"call"| FUN_006819d0_callee
    FUN_0060a070_callee["FUN_0060a070"]
    FUN_00442ad0 -->|"call"| FUN_0060a070_callee
    FUN_0056e580_callee["FUN_0056e580"]
    FUN_00442ad0 -->|"call"| FUN_0056e580_callee
    FUN_0060a070_callee["FUN_0060a070"]
    FUN_00442ad0 -->|"call"| FUN_0060a070_callee
    FUN_0056e5d0_callee["FUN_0056e5d0"]
    FUN_00442ad0 -->|"call"| FUN_0056e5d0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00442ad0 -->|"call"| FUN_005effe0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00442ad0 -->|"call"| FUN_006a0050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055bc50` | `—` | `0x55bc50` | `0x442ada` | No | No |  |
| `FUN_0055bf20` | `—` | `0x55bf20` | `0x442adf` | No | No |  |
| `FUN_00441770` | `—` | `0x441770` | `0x442ae5` | No | No |  |
| `FUN_00442480` | `—` | `0x442480` | `0x442b0e` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x442bb5` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x442bbb` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x442c18` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x442c1e` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x442c51` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x442c57` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x442cdf` | No | No |  |
| `FUN_0060a070` | `—` | `0x60a070` | `0x442cff` | No | No |  |
| `FUN_0056e580` | `—` | `0x56e580` | `0x442d06` | No | No |  |
| `FUN_0060a070` | `—` | `0x60a070` | `0x442d28` | No | No |  |
| `FUN_0056e5d0` | `—` | `0x56e5d0` | `0x442d2f` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x442d48` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x442d78` | No | No |  |
| `FUN_0069f2b0` | `—` | `0x69f2b0` | `0x442d85` | No | No |  |
| `FUN_00742c80` | `—` | `0x742c80` | `0x442daf` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x442de2` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x442df2` | No | Yes | FUN_0040116d |
| `FUN_005e6320` | `—` | `0x5e6320` | `0x442e4e` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x442e93` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x442ecf` | No | No |  |
| `FUN_0069dcd0` | `—` | `0x69dcd0` | `0x442ed5` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x442edf` | No | No |  |
| `thunk_FUN_015649a0` | `—` | `0x423f00` | `0x442ee7` | No | Yes | FUN_015649a0 |
| `FUN_0044a170` | `—` | `0x44a170` | `0x442eec` | No | No |  |
| `FUN_0056dfb0` | `—` | `0x56dfb0` | `0x442f02` | No | No |  |
| `FUN_0056a0d0` | `—` | `0x56a0d0` | `0x442f08` | No | No |  |
| `FUN_0043ea00` | `—` | `0x43ea00` | `0x442f48` | No | No |  |
| `FUN_00460850` | `—` | `0x460850` | `0x442f70` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x442fb7` | No | No |  |
| `thunk_FUN_01560f90` | `—` | `0x441d30` | `0x442fbd` | No | Yes | FUN_01560f90 |
| `thunk_FUN_004011b9` | `—` | `0x4413c0` | `0x442fc5` | No | Yes | FUN_004011b9 |
| `FUN_004414c0` | `—` | `0x4414c0` | `0x442fcf` | No | No |  |
| `FUN_00442060` | `—` | `0x442060` | `0x443010` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x44302c` | No | No |  |
| `FUN_00441440` | `—` | `0x441440` | `0x443050` | No | No |  |
| `FUN_0050bf40` | `—` | `0x50bf40` | `0x44306c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x443073` | No | No |  |
| `FUN_0053fb50` | `—` | `0x53fb50` | `0x44307d` | No | No |  |
| `FUN_00571ad0` | `—` | `0x571ad0` | `0x443082` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x44309b` | No | No |  |
| `FUN_00742c80` | `—` | `0x742c80` | `0x4430c3` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x4430f5` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x443105` | No | Yes | FUN_0040116d |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x44310a` | No | Yes | FUN_0156aa10 |
| `FUN_00407180` | `—` | `0x407180` | `0x44311f` | No | No |  |
| `FUN_005e6320` | `—` | `0x5e6320` | `0x443207` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x44323e` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x44327a` | No | No |  |
| `FUN_0069dcd0` | `—` | `0x69dcd0` | `0x443280` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x44328a` | No | No |  |
| `thunk_FUN_015649a0` | `—` | `0x423f00` | `0x443292` | No | Yes | FUN_015649a0 |
| `FUN_0044a170` | `—` | `0x44a170` | `0x443297` | No | No |  |
| `FUN_0056dfb0` | `—` | `0x56dfb0` | `0x4432ad` | No | No |  |
| `FUN_0056a0d0` | `—` | `0x56a0d0` | `0x4432b3` | No | No |  |
| `FUN_0043ea00` | `—` | `0x43ea00` | `0x4432f3` | No | No |  |
| `FUN_00460a50` | `—` | `0x460a50` | `0x44331b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x443362` | No | No |  |
| `thunk_FUN_01560f90` | `—` | `0x441d30` | `0x443368` | No | Yes | FUN_01560f90 |
| `thunk_FUN_004011b9` | `—` | `0x4413c0` | `0x443370` | No | Yes | FUN_004011b9 |
| `FUN_004414c0` | `—` | `0x4414c0` | `0x44337a` | No | No |  |
| `FUN_00442060` | `—` | `0x442060` | `0x4433a7` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x4433c3` | No | No |  |
| `FUN_00441440` | `—` | `0x441440` | `0x4433e7` | No | No |  |
| `FUN_0050bf40` | `—` | `0x50bf40` | `0x443403` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x44340a` | No | No |  |
| `FUN_0053fb50` | `—` | `0x53fb50` | `0x443414` | No | No |  |
| `FUN_00571ad0` | `—` | `0x571ad0` | `0x443419` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x443432` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x443488` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x443498` | No | Yes | FUN_0040116d |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4434f2` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x44352f` | No | No |  |
| `FUN_0069dcd0` | `—` | `0x69dcd0` | `0x443535` | No | No |  |
| `thunk_FUN_015649a0` | `—` | `0x423f00` | `0x44353d` | No | Yes | FUN_015649a0 |
| `FUN_0044a170` | `—` | `0x44a170` | `0x443542` | No | No |  |
| `FUN_0056dfb0` | `—` | `0x56dfb0` | `0x443558` | No | No |  |
| `FUN_0056a0d0` | `—` | `0x56a0d0` | `0x44355e` | No | No |  |
| `FUN_0043ea00` | `—` | `0x43ea00` | `0x44359e` | No | No |  |
| `FUN_00460a50` | `—` | `0x460a50` | `0x4435c6` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x44360d` | No | No |  |
| `thunk_FUN_01560f90` | `—` | `0x441d30` | `0x443613` | No | Yes | FUN_01560f90 |
| `thunk_FUN_004011b9` | `—` | `0x4413c0` | `0x44361b` | No | Yes | FUN_004011b9 |
| `FUN_00442060` | `—` | `0x442060` | `0x443645` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x443661` | No | No |  |
| `FUN_00441440` | `—` | `0x441440` | `0x443685` | No | No |  |
| `FUN_0050bf40` | `—` | `0x50bf40` | `0x4436a1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4436a8` | No | No |  |
| `FUN_0053fb50` | `—` | `0x53fb50` | `0x4436b2` | No | No |  |
| `FUN_00571ad0` | `—` | `0x571ad0` | `0x4436b7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4436d0` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x4436e7` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x4436f8` | No | Yes | FUN_0040116d |
| `FUN_0059c910` | `—` | `0x59c910` | `0x44384a` | No | No |  |
| `FUN_00441290` | `—` | `0x441290` | `0x44386a` | No | No |  |
| `FUN_00441290` | `—` | `0x441290` | `0x4438b4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c11d` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
