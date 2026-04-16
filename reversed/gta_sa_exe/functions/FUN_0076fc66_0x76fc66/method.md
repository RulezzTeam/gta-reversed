# Function: `FUN_0076fc66`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76fc66` |
| **Signature** | `undefined FUN_0076fc66(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 375 | **Edges:** 614

```mermaid
flowchart TD
    BB0["Block 0\n0x76fc66\n0x76fcc5"]
    BB1["Block 1\n0x76fccb\n0x76fccf"]
    BB2["Block 2\n0x76fcda\n0x76fcde"]
    BB3["Block 3\n0x76fcd1\n0x76fcd3"]
    BB4["Block 4\n0x76fcd5\n0x76fcd6"]
    BB5["Block 5\n0x76fce0\n0x76fceb"]
    BB6["Block 6\n0x76fcf1\n0x76fcf8"]
    BB7["Block 7\n0x76fcfc\n0x76fcfc"]
    BB8["Block 8\n0x76fcfc\n0x76fcfc"]
    BB9["Block 9\n0x76fcfe\n0x76fd03"]
    BB10["Block 10\n0x76fd05\n0x76fd05"]
    BB11["Block 11\n0x76fd05\n0x76fd05"]
    BB12["Block 12\n0x76fd07\n0x76fd0f"]
    BB13["Block 13\n0x76fd11\n0x76fd12"]
    BB14["Block 14\n0x76fd16\n0x76fd20"]
    BB15["Block 15\n0x76ff3d\n0x76ff41"]
    BB16["Block 16\n0x76ff43\n0x76ff4f"]
    BB17["Block 17\n0x76ff51\n0x76ff51"]
    BB18["Block 18\n0x76ff51\n0x76ff51"]
    BB19["Block 19\n0x76ff53\n0x76ff53"]
    BB20["Block 20\n0x76ff67\n0x76ff6b"]
    BB21["Block 21\n0x76ff6d\n0x76ff79"]
    BB22["Block 22\n0x76ff7b\n0x76ff7b"]
    BB23["Block 23\n0x76ff7b\n0x76ff7b"]
    BB24["Block 24\n0x76ff7d\n0x76ff7d"]
    BB25["Block 25\n0x76ff7f\n0x76ff88"]
    BB26["Block 26\n0x76ff8d\n0x76ff91"]
    BB27["Block 27\n0x770047\n0x77004b"]
    BB28["Block 28\n0x77004d\n0x77005a"]
    BB29["Block 29\n0x77005c\n0x77005c"]
    BB30["Block 30\n0x77005c\n0x77005c"]
    BB31["Block 31\n0x77005e\n0x77005e"]
    BB32["Block 32\n0x770067\n0x770073"]
    BB33["Block 33\n0x770075\n0x770075"]
    BB34["Block 34\n0x770075\n0x770075"]
    BB35["Block 35\n0x770077\n0x770077"]
    BB36["Block 36\n0x770080\n0x77008c"]
    BB37["Block 37\n0x77008e\n0x77008e"]
    BB38["Block 38\n0x77008e\n0x77008e"]
    BB39["Block 39\n0x770090\n0x770090"]
    BB40["Block 40\n0x770092\n0x770092"]
    BB41["Block 41\n0x770079\n0x77007e"]
    BB42["Block 42\n0x770060\n0x770065"]
    BB43["Block 43\n0x770097\n0x7700a3"]
    BB44["Block 44\n0x7700a5\n0x7700ad"]
    BB45["Block 45\n0x7700b2\n0x7700b6"]
    BB46["Block 46\n0x7700b8\n0x7700c3"]
    BB47["Block 47\n0x7700c5\n0x7700c5"]
    BB48["Block 48\n0x7700c5\n0x7700c5"]
    BB49["Block 49\n0x7700c7\n0x7700c7"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB2
    BB5 -->|"branch false"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB27 -->|"branch false"| BB45
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB42
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB41
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    MORE["... 325 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76fc66 | 0x76fcc5 | 0 | 2 |
| 1 | 0x76fccb | 0x76fccf | 2 | 1 |
| 2 | 0x76fcda | 0x76fcde | 2 | 2 |
| 3 | 0x76fcd1 | 0x76fcd3 | 1 | 2 |
| 4 | 0x76fcd5 | 0x76fcd6 | 1 | 1 |
| 5 | 0x76fce0 | 0x76fceb | 2 | 2 |
| 6 | 0x76fcf1 | 0x76fcf8 | 1 | 1 |
| 7 | 0x76fcfc | 0x76fcfc | 2 | 2 |
| 8 | 0x76fcfc | 0x76fcfc | 1 | 1 |
| 9 | 0x76fcfe | 0x76fd03 | 1 | 1 |
| 10 | 0x76fd05 | 0x76fd05 | 2 | 2 |
| 11 | 0x76fd05 | 0x76fd05 | 1 | 1 |
| 12 | 0x76fd07 | 0x76fd0f | 1 | 2 |
| 13 | 0x76fd11 | 0x76fd12 | 1 | 1 |
| 14 | 0x76fd16 | 0x76fd20 | 2 | 2 |
| 15 | 0x76ff3d | 0x76ff41 | 1 | 2 |
| 16 | 0x76ff43 | 0x76ff4f | 1 | 1 |
| 17 | 0x76ff51 | 0x76ff51 | 2 | 2 |
| 18 | 0x76ff51 | 0x76ff51 | 1 | 2 |
| 19 | 0x76ff53 | 0x76ff53 | 2 | 2 |
| 20 | 0x76ff67 | 0x76ff6b | 2 | 2 |
| 21 | 0x76ff6d | 0x76ff79 | 1 | 1 |
| 22 | 0x76ff7b | 0x76ff7b | 2 | 2 |
| 23 | 0x76ff7b | 0x76ff7b | 1 | 2 |
| 24 | 0x76ff7d | 0x76ff7d | 2 | 2 |
| 25 | 0x76ff7f | 0x76ff88 | 1 | 1 |
| 26 | 0x76ff8d | 0x76ff91 | 2 | 2 |
| 27 | 0x770047 | 0x77004b | 1 | 2 |
| 28 | 0x77004d | 0x77005a | 1 | 1 |
| 29 | 0x77005c | 0x77005c | 2 | 2 |
| 30 | 0x77005c | 0x77005c | 1 | 2 |
| 31 | 0x77005e | 0x77005e | 2 | 2 |
| 32 | 0x770067 | 0x770073 | 1 | 1 |
| 33 | 0x770075 | 0x770075 | 2 | 2 |
| 34 | 0x770075 | 0x770075 | 1 | 2 |
| 35 | 0x770077 | 0x770077 | 2 | 2 |
| 36 | 0x770080 | 0x77008c | 1 | 1 |
| 37 | 0x77008e | 0x77008e | 2 | 2 |
| 38 | 0x77008e | 0x77008e | 1 | 2 |
| 39 | 0x770090 | 0x770090 | 2 | 2 |
| 40 | 0x770092 | 0x770092 | 1 | 1 |
| 41 | 0x770079 | 0x77007e | 1 | 1 |
| 42 | 0x770060 | 0x770065 | 1 | 1 |
| 43 | 0x770097 | 0x7700a3 | 4 | 2 |
| 44 | 0x7700a5 | 0x7700ad | 1 | 1 |
| 45 | 0x7700b2 | 0x7700b6 | 2 | 2 |
| 46 | 0x7700b8 | 0x7700c3 | 1 | 1 |
| 47 | 0x7700c5 | 0x7700c5 | 2 | 2 |
| 48 | 0x7700c5 | 0x7700c5 | 1 | 2 |
| 49 | 0x7700c7 | 0x7700c7 | 2 | 2 |
| 50 | 0x7700c9 | 0x7700d2 | 1 | 1 |
| 51 | 0x7700d7 | 0x7700db | 2 | 2 |
| 52 | 0x7700e1 | 0x7700ea | 1 | 2 |
| 53 | 0x7700ec | 0x7700f8 | 2 | 2 |
| 54 | 0x7700fa | 0x7700fe | 1 | 2 |
| 55 | 0x770100 | 0x770103 | 2 | 2 |
| 56 | 0x770110 | 0x770110 | 2 | 1 |
| 57 | 0x770105 | 0x77010e | 1 | 1 |
| 58 | 0x770112 | 0x770115 | 2 | 2 |
| 59 | 0x77011b | 0x770123 | 1 | 2 |
| 60 | 0x770125 | 0x770128 | 1 | 1 |
| 61 | 0x770129 | 0x77012d | 2 | 2 |
| 62 | 0x77012f | 0x77013b | 2 | 2 |
| 63 | 0x77013d | 0x770142 | 1 | 2 |
| 64 | 0x770144 | 0x770147 | 2 | 2 |
| 65 | 0x77014d | 0x770159 | 2 | 1 |
| 66 | 0x77015b | 0x77015b | 2 | 2 |
| 67 | 0x77015b | 0x77015b | 1 | 2 |
| 68 | 0x77015d | 0x77015d | 2 | 2 |
| 69 | 0x770189 | 0x770195 | 1 | 1 |
| 70 | 0x770197 | 0x770197 | 2 | 2 |
| 71 | 0x770197 | 0x770197 | 1 | 2 |
| 72 | 0x770199 | 0x770199 | 2 | 2 |
| 73 | 0x77019e | 0x7701aa | 1 | 1 |
| 74 | 0x7701ac | 0x7701ac | 2 | 2 |
| 75 | 0x7701ac | 0x7701ac | 1 | 2 |
| 76 | 0x7701ae | 0x7701ae | 2 | 2 |
| 77 | 0x7701b7 | 0x7701c3 | 1 | 1 |
| 78 | 0x7701c5 | 0x7701c5 | 2 | 2 |
| 79 | 0x7701c5 | 0x7701c5 | 1 | 2 |
| 80 | 0x7701c7 | 0x7701c7 | 2 | 2 |
| 81 | 0x7701d0 | 0x7701de | 1 | 1 |
| 82 | 0x7701e0 | 0x7701e0 | 2 | 2 |
| 83 | 0x7701e0 | 0x7701e0 | 1 | 2 |
| 84 | 0x7701e2 | 0x7701e2 | 2 | 2 |
| 85 | 0x7701eb | 0x7701f7 | 1 | 1 |
| 86 | 0x7701f9 | 0x7701f9 | 2 | 2 |
| 87 | 0x7701f9 | 0x7701f9 | 1 | 2 |
| 88 | 0x7701fb | 0x7701fb | 2 | 2 |
| 89 | 0x770204 | 0x770210 | 1 | 1 |
| 90 | 0x770212 | 0x770212 | 2 | 2 |
| 91 | 0x770212 | 0x770212 | 1 | 2 |
| 92 | 0x770214 | 0x770214 | 2 | 2 |
| 93 | 0x77021a | 0x770226 | 1 | 1 |
| 94 | 0x770228 | 0x770228 | 2 | 2 |
| 95 | 0x770228 | 0x770228 | 1 | 2 |
| 96 | 0x77022a | 0x77022a | 2 | 2 |
| 97 | 0x770233 | 0x77023f | 1 | 1 |
| 98 | 0x770241 | 0x770241 | 2 | 2 |
| 99 | 0x770241 | 0x770241 | 1 | 2 |
| 100 | 0x770243 | 0x770243 | 2 | 2 |
| 101 | 0x770249 | 0x770257 | 1 | 1 |
| 102 | 0x770259 | 0x770259 | 2 | 2 |
| 103 | 0x770259 | 0x770259 | 1 | 2 |
| 104 | 0x77025b | 0x77025b | 2 | 2 |
| 105 | 0x770261 | 0x77026d | 1 | 1 |
| 106 | 0x77026f | 0x77026f | 2 | 2 |
| 107 | 0x77026f | 0x77026f | 1 | 2 |
| 108 | 0x770271 | 0x770271 | 2 | 2 |
| 109 | 0x770277 | 0x770283 | 1 | 1 |
| 110 | 0x770285 | 0x770285 | 2 | 2 |
| 111 | 0x770285 | 0x770285 | 1 | 2 |
| 112 | 0x770287 | 0x770287 | 2 | 2 |
| 113 | 0x77028d | 0x770299 | 1 | 1 |
| 114 | 0x77029b | 0x77029b | 2 | 2 |
| 115 | 0x77029b | 0x77029b | 1 | 2 |
| 116 | 0x77029d | 0x77029d | 2 | 2 |
| 117 | 0x7702a3 | 0x7702af | 1 | 1 |
| 118 | 0x7702b1 | 0x7702b1 | 2 | 2 |
| 119 | 0x7702b1 | 0x7702b1 | 1 | 2 |
| 120 | 0x7702b3 | 0x7702b3 | 2 | 2 |
| 121 | 0x7702b5 | 0x7702b5 | 1 | 1 |
| 122 | 0x77029f | 0x7702a1 | 1 | 1 |
| 123 | 0x770289 | 0x77028b | 1 | 1 |
| 124 | 0x77025d | 0x77025f | 1 | 1 |
| 125 | 0x770245 | 0x770247 | 1 | 1 |
| 126 | 0x77022c | 0x77022e | 1 | 1 |
| 127 | 0x7701fd | 0x7701ff | 1 | 1 |
| 128 | 0x7701e4 | 0x7701e6 | 1 | 1 |
| 129 | 0x7701c9 | 0x7701cb | 1 | 1 |
| 130 | 0x7701b0 | 0x7701b2 | 1 | 1 |
| 131 | 0x77019b | 0x77019c | 1 | 1 |
| 132 | 0x77015f | 0x770161 | 1 | 2 |
| 133 | 0x770167 | 0x770184 | 14 | 1 |
| 134 | 0x7702bd | 0x7702c3 | 3 | 1 |
| 135 | 0x7702cc | 0x7702d0 | 3 | 2 |
| 136 | 0x7704a3 | 0x7704a7 | 1 | 2 |
| 137 | 0x7704ad | 0x7704b8 | 1 | 1 |
| 138 | 0x7704ba | 0x7704ba | 2 | 2 |
| 139 | 0x7704ba | 0x7704ba | 1 | 2 |
| 140 | 0x7704bc | 0x7704bc | 2 | 2 |
| 141 | 0x7704cb | 0x7704d6 | 1 | 1 |
| 142 | 0x7704d8 | 0x7704d8 | 2 | 2 |
| 143 | 0x7704d8 | 0x7704d8 | 1 | 2 |
| 144 | 0x7704da | 0x7704da | 2 | 2 |
| 145 | 0x7704e6 | 0x7704f1 | 1 | 1 |
| 146 | 0x7704f3 | 0x7704f3 | 2 | 2 |
| 147 | 0x7704f3 | 0x7704f3 | 1 | 2 |
| 148 | 0x7704f5 | 0x7704f5 | 2 | 2 |
| 149 | 0x7704fd | 0x770508 | 1 | 1 |
| 150 | 0x77050a | 0x77050a | 2 | 2 |
| 151 | 0x77050a | 0x77050a | 1 | 2 |
| 152 | 0x77050c | 0x77050c | 2 | 2 |
| 153 | 0x770518 | 0x770523 | 1 | 1 |
| 154 | 0x770525 | 0x770525 | 2 | 2 |
| 155 | 0x770525 | 0x770525 | 1 | 2 |
| 156 | 0x770527 | 0x770527 | 2 | 2 |
| 157 | 0x770533 | 0x77053e | 1 | 1 |
| 158 | 0x770540 | 0x770540 | 2 | 2 |
| 159 | 0x770540 | 0x770540 | 1 | 2 |
| 160 | 0x770542 | 0x770542 | 2 | 2 |
| 161 | 0x770548 | 0x770548 | 1 | 1 |
| 162 | 0x770529 | 0x770531 | 1 | 1 |
| 163 | 0x77050e | 0x770516 | 1 | 1 |
| 164 | 0x7704f7 | 0x7704fb | 1 | 1 |
| 165 | 0x7704dc | 0x7704e4 | 1 | 1 |
| 166 | 0x7704be | 0x7704c6 | 1 | 1 |
| 167 | 0x770550 | 0x770550 | 6 | 1 |
| 168 | 0x7702d6 | 0x7702df | 1 | 2 |
| 169 | 0x7702e1 | 0x7702ed | 2 | 2 |
| 170 | 0x7702ef | 0x7702f3 | 1 | 2 |
| 171 | 0x7702f5 | 0x7702f8 | 2 | 2 |
| 172 | 0x770305 | 0x770305 | 2 | 1 |
| 173 | 0x7702fa | 0x770303 | 1 | 1 |
| 174 | 0x770307 | 0x77030a | 2 | 2 |
| 175 | 0x770310 | 0x770313 | 1 | 2 |
| 176 | 0x770315 | 0x770318 | 1 | 1 |
| 177 | 0x770319 | 0x77031d | 2 | 2 |
| 178 | 0x77031f | 0x77032b | 2 | 2 |
| 179 | 0x77032d | 0x770332 | 1 | 2 |
| 180 | 0x770334 | 0x770337 | 2 | 2 |
| 181 | 0x77033d | 0x770349 | 2 | 1 |
| 182 | 0x77034b | 0x77034b | 2 | 2 |
| 183 | 0x77034b | 0x77034b | 1 | 2 |
| 184 | 0x77034d | 0x77034d | 2 | 2 |
| 185 | 0x770353 | 0x77035f | 1 | 1 |
| 186 | 0x770361 | 0x770361 | 2 | 2 |
| 187 | 0x770361 | 0x770361 | 1 | 2 |
| 188 | 0x770363 | 0x770363 | 2 | 2 |
| 189 | 0x77036b | 0x770377 | 1 | 1 |
| 190 | 0x770379 | 0x770379 | 2 | 2 |
| 191 | 0x770379 | 0x770379 | 1 | 2 |
| 192 | 0x77037b | 0x77037b | 2 | 2 |
| 193 | 0x770384 | 0x770390 | 1 | 1 |
| 194 | 0x770392 | 0x770392 | 2 | 2 |
| 195 | 0x770392 | 0x770392 | 1 | 2 |
| 196 | 0x770394 | 0x770394 | 2 | 2 |
| 197 | 0x77039d | 0x7703ab | 1 | 1 |
| 198 | 0x7703ad | 0x7703ad | 2 | 2 |
| 199 | 0x7703ad | 0x7703ad | 1 | 2 |
| 200 | 0x7703af | 0x7703af | 2 | 2 |
| 201 | 0x7703b8 | 0x7703c4 | 1 | 1 |
| 202 | 0x7703c6 | 0x7703c6 | 2 | 2 |
| 203 | 0x7703c6 | 0x7703c6 | 1 | 2 |
| 204 | 0x7703c8 | 0x7703c8 | 2 | 2 |
| 205 | 0x7703d1 | 0x7703dd | 1 | 1 |
| 206 | 0x7703df | 0x7703df | 2 | 2 |
| 207 | 0x7703df | 0x7703df | 1 | 2 |
| 208 | 0x7703e1 | 0x7703e1 | 2 | 2 |
| 209 | 0x7703e7 | 0x7703f3 | 1 | 1 |
| 210 | 0x7703f5 | 0x7703f5 | 2 | 2 |
| 211 | 0x7703f5 | 0x7703f5 | 1 | 2 |
| 212 | 0x7703f7 | 0x7703f7 | 2 | 2 |
| 213 | 0x770400 | 0x77040c | 1 | 1 |
| 214 | 0x77040e | 0x77040e | 2 | 2 |
| 215 | 0x77040e | 0x77040e | 1 | 2 |
| 216 | 0x770410 | 0x770410 | 2 | 2 |
| 217 | 0x770416 | 0x770424 | 1 | 1 |
| 218 | 0x770426 | 0x770426 | 2 | 2 |
| 219 | 0x770426 | 0x770426 | 1 | 2 |
| 220 | 0x770428 | 0x770428 | 2 | 2 |
| 221 | 0x77042e | 0x77043a | 1 | 1 |
| 222 | 0x77043c | 0x77043c | 2 | 2 |
| 223 | 0x77043c | 0x77043c | 1 | 2 |
| 224 | 0x77043e | 0x77043e | 2 | 2 |
| 225 | 0x770440 | 0x77044c | 1 | 1 |
| 226 | 0x77044e | 0x77044e | 2 | 2 |
| 227 | 0x77044e | 0x77044e | 1 | 2 |
| 228 | 0x770450 | 0x770450 | 2 | 2 |
| 229 | 0x770456 | 0x770462 | 1 | 1 |
| 230 | 0x770464 | 0x770464 | 2 | 2 |
| 231 | 0x770464 | 0x770464 | 1 | 2 |
| 232 | 0x770466 | 0x770466 | 2 | 2 |
| 233 | 0x77046c | 0x770478 | 1 | 1 |
| 234 | 0x77047a | 0x77047a | 2 | 2 |
| 235 | 0x77047a | 0x77047a | 1 | 2 |
| 236 | 0x77047c | 0x77047c | 2 | 2 |
| 237 | 0x770482 | 0x770482 | 1 | 1 |
| 238 | 0x770468 | 0x77046a | 1 | 1 |
| 239 | 0x770452 | 0x770454 | 1 | 1 |
| 240 | 0x77042a | 0x77042c | 1 | 1 |
| 241 | 0x770412 | 0x770414 | 1 | 1 |
| 242 | 0x7703f9 | 0x7703fb | 1 | 1 |
| 243 | 0x7703ca | 0x7703cc | 1 | 1 |
| 244 | 0x7703b1 | 0x7703b3 | 1 | 1 |
| 245 | 0x770396 | 0x770398 | 1 | 1 |
| 246 | 0x77037d | 0x77037f | 1 | 1 |
| 247 | 0x770365 | 0x770366 | 1 | 1 |
| 248 | 0x770485 | 0x77049e | 14 | 1 |
| 249 | 0x76ff97 | 0x76ffa2 | 1 | 1 |
| 250 | 0x76ffa4 | 0x76ffa4 | 2 | 2 |
| 251 | 0x76ffa4 | 0x76ffa4 | 1 | 2 |
| 252 | 0x76ffa6 | 0x76ffa6 | 2 | 2 |
| 253 | 0x76ffb5 | 0x76ffc0 | 1 | 1 |
| 254 | 0x76ffc2 | 0x76ffc2 | 2 | 2 |
| 255 | 0x76ffc2 | 0x76ffc2 | 1 | 2 |
| 256 | 0x76ffc4 | 0x76ffc4 | 2 | 2 |
| 257 | 0x76ffd0 | 0x76ffdb | 1 | 1 |
| 258 | 0x76ffdd | 0x76ffdd | 2 | 2 |
| 259 | 0x76ffdd | 0x76ffdd | 1 | 2 |
| 260 | 0x76ffdf | 0x76ffdf | 2 | 2 |
| 261 | 0x76ffeb | 0x76fff6 | 1 | 1 |
| 262 | 0x76fff8 | 0x76fff8 | 2 | 2 |
| 263 | 0x76fff8 | 0x76fff8 | 1 | 2 |
| 264 | 0x76fffa | 0x76fffa | 2 | 2 |
| 265 | 0x770006 | 0x770011 | 1 | 1 |
| 266 | 0x770013 | 0x770013 | 2 | 2 |
| 267 | 0x770013 | 0x770013 | 1 | 2 |
| 268 | 0x770015 | 0x770015 | 2 | 2 |
| 269 | 0x770021 | 0x77002c | 1 | 1 |
| 270 | 0x77002e | 0x77002e | 2 | 2 |
| 271 | 0x77002e | 0x77002e | 1 | 2 |
| 272 | 0x770030 | 0x770030 | 2 | 2 |
| 273 | 0x770036 | 0x770036 | 1 | 1 |
| 274 | 0x770017 | 0x77001f | 1 | 1 |
| 275 | 0x76fffc | 0x770004 | 1 | 1 |
| 276 | 0x76ffe1 | 0x76ffe9 | 1 | 1 |
| 277 | 0x76ffc6 | 0x76ffce | 1 | 1 |
| 278 | 0x76ffa8 | 0x76ffb0 | 1 | 1 |
| 279 | 0x77003e | 0x770042 | 6 | 1 |
| 280 | 0x76ff55 | 0x76ff62 | 1 | 1 |
| 281 | 0x76fd26 | 0x76fd28 | 1 | 1 |
| 282 | 0x76fd2a | 0x76fd30 | 2 | 1 |
| 283 | 0x76fd34 | 0x76fd3a | 2 | 2 |
| 284 | 0x76fd3c | 0x76fd3e | 1 | 2 |
| 285 | 0x76fd40 | 0x76fd48 | 1 | 2 |
| 286 | 0x76fd56 | 0x76fd58 | 2 | 1 |
| 287 | 0x76fd4a | 0x76fd50 | 1 | 2 |
| 288 | 0x76fd52 | 0x76fd54 | 2 | 1 |
| 289 | 0x76fd5b | 0x76fd5d | 2 | 2 |
| 290 | 0x76fd5f | 0x76fd69 | 1 | 2 |
| 291 | 0x76fd6b | 0x76fd6e | 2 | 2 |
| 292 | 0x76fd74 | 0x76fd88 | 1 | 2 |
| 293 | 0x76fded | 0x76fdf0 | 1 | 2 |
| 294 | 0x76fe30 | 0x76fe30 | 1 | 1 |
| 295 | 0x76fdf2 | 0x76fdf5 | 1 | 2 |
| 296 | 0x76fe26 | 0x76fe2e | 1 | 1 |
| 297 | 0x76fdf7 | 0x76fdfa | 1 | 2 |
| 298 | 0x76fe1c | 0x76fe24 | 1 | 1 |
| 299 | 0x76fdfc | 0x76fdff | 1 | 2 |
| 300 | 0x76fe12 | 0x76fe1a | 1 | 1 |
| 301 | 0x76fe01 | 0x76fe04 | 1 | 2 |
| 302 | 0x76fe06 | 0x76fe0d | 1 | 1 |
| 303 | 0x76fd8a | 0x76fd8a | 1 | 2 |
| 304 | 0x76fde3 | 0x76fdeb | 1 | 1 |
| 305 | 0x76fd8c | 0x76fd8f | 1 | 2 |
| 306 | 0x76fdd9 | 0x76fde1 | 1 | 1 |
| 307 | 0x76fd91 | 0x76fd92 | 1 | 2 |
| 308 | 0x76fdcf | 0x76fdd7 | 1 | 1 |
| 309 | 0x76fd94 | 0x76fd95 | 1 | 2 |
| 310 | 0x76fdc5 | 0x76fdcd | 1 | 1 |
| 311 | 0x76fd97 | 0x76fd98 | 1 | 2 |
| 312 | 0x76fdbb | 0x76fdc3 | 1 | 1 |
| 313 | 0x76fd9a | 0x76fd9b | 1 | 2 |
| 314 | 0x76fdb1 | 0x76fdb9 | 1 | 1 |
| 315 | 0x76fd9d | 0x76fd9e | 1 | 2 |
| 316 | 0x76fda4 | 0x76fdac | 1 | 1 |
| 317 | 0x76fe38 | 0x76fe4d | 13 | 2 |
| 318 | 0x76fe4f | 0x76fe52 | 1 | 2 |
| 319 | 0x76fe54 | 0x76fe5f | 1 | 2 |
| 320 | 0x76fe61 | 0x76fe68 | 1 | 2 |
| 321 | 0x76fe6a | 0x76fe71 | 1 | 1 |
| 322 | 0x76fe84 | 0x76fe87 | 5 | 2 |
| 323 | 0x76fe89 | 0x76fe8c | 1 | 2 |
| 324 | 0x76fe8e | 0x76fe91 | 2 | 2 |
| 325 | 0x76fe93 | 0x76fe96 | 1 | 2 |
| 326 | 0x76fe98 | 0x76fe9a | 2 | 2 |
| 327 | 0x76fe9c | 0x76fe9e | 1 | 2 |
| 328 | 0x76fea0 | 0x76fea0 | 1 | 1 |
| 329 | 0x76fea4 | 0x76fea7 | 5 | 2 |
| 330 | 0x76fea9 | 0x76feac | 1 | 2 |
| 331 | 0x76feae | 0x76feb1 | 1 | 2 |
| 332 | 0x76feb3 | 0x76feb6 | 1 | 2 |
| 333 | 0x76feb8 | 0x76febb | 1 | 2 |
| 334 | 0x76febd | 0x76fec0 | 1 | 2 |
| 335 | 0x76fec2 | 0x76fec2 | 4 | 1 |
| 336 | 0x76fec6 | 0x76fec9 | 4 | 2 |
| 337 | 0x76fecb | 0x76fece | 1 | 2 |
| 338 | 0x76fed0 | 0x76fed2 | 1 | 2 |
| 339 | 0x76fed4 | 0x76fed6 | 1 | 2 |
| 340 | 0x76fed8 | 0x76fed8 | 1 | 1 |
| 341 | 0x76fedc | 0x76fedf | 5 | 2 |
| 342 | 0x76fee1 | 0x76fee4 | 1 | 2 |
| 343 | 0x76fee6 | 0x76fee9 | 2 | 2 |
| 344 | 0x76feeb | 0x76feee | 1 | 2 |
| 345 | 0x76fef0 | 0x76fef3 | 2 | 2 |
| 346 | 0x76fef5 | 0x76fef5 | 1 | 1 |
| 347 | 0x76fef9 | 0x76fefc | 4 | 2 |
| 348 | 0x76fefe | 0x76ff01 | 1 | 2 |
| 349 | 0x76ff03 | 0x76ff06 | 1 | 2 |
| 350 | 0x76ff08 | 0x76ff08 | 1 | 1 |
| 351 | 0x76ff0c | 0x76ff0e | 4 | 2 |
| 352 | 0x76ff10 | 0x76ff13 | 1 | 2 |
| 353 | 0x76ff15 | 0x76ff18 | 1 | 2 |
| 354 | 0x76ff1a | 0x76ff1a | 1 | 1 |
| 355 | 0x76ff1e | 0x76ff21 | 4 | 2 |
| 356 | 0x76ff23 | 0x76ff26 | 1 | 2 |
| 357 | 0x76ff28 | 0x76ff2b | 1 | 2 |
| 358 | 0x76ff2d | 0x76ff2d | 3 | 1 |
| 359 | 0x76ff31 | 0x76ff38 | 2 | 1 |
| 360 | 0x770554 | 0x77055b | 9 | 2 |
| 361 | 0x770561 | 0x770566 | 1 | 2 |
| 362 | 0x770568 | 0x77056d | 1 | 2 |
| 363 | 0x77056f | 0x77057a | 1 | 2 |
| 364 | 0x77057c | 0x770584 | 1 | 1 |
| 365 | 0x77058c | 0x770591 | 2 | 2 |
| 366 | 0x770593 | 0x770598 | 1 | 2 |
| 367 | 0x77059a | 0x7705a5 | 1 | 2 |
| 368 | 0x7705a7 | 0x7705af | 1 | 1 |
| 369 | 0x7705b7 | 0x7705bc | 2 | 2 |
| 370 | 0x7705be | 0x7705c3 | 1 | 2 |
| 371 | 0x7705c5 | 0x7705ca | 4 | 2 |
| 372 | 0x7705d3 | 0x7705ec | 2 | 1 |
| 373 | 0x7705cc | 0x7705d1 | 13 | 1 |
| 374 | 0x7705f0 | 0x7705f7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_10` | local | 31 |
| `bVar1` | local | 6 |
| `bVar16` | local | 7 |
| `bVar17` | local | 68 |
| `bVar18` | local | 31 |
| `bVar19` | local | 77 |
| `bVar2` | local | 6 |
| `bVar20` | local | 30 |
| `bVar3` | local | 6 |
| `bVar4` | local | 7 |
| `bVar5` | local | 7 |
| `bVar6` | local | 3 |
| `bVar7` | local | 6 |
| `iStack_44` | local | 10 |
| `iVar10` | local | 49 |
| `iVar14` | local | 88 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `pbStack_20` | local | 9 |
| `pbVar13` | local | 147 |
| `pbVar15` | local | 42 |
| `pbVar9` | local | 122 |
| `uStack_48` | local | 30 |
| `uStack_4c` | local | 14 |
| `uStack_50` | local | 23 |
| `uVar11` | local | 27 |
| `uVar12` | local | 6 |
| `uVar8` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100009db, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8226d6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x822789, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x8226d6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x822789, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076fc66["FUN_0076fc66"]
    FUN_0077196b_caller["FUN_0077196b"]
    FUN_0077196b_caller --> FUN_0076fc66
    _isalpha_callee["_isalpha"]
    FUN_0076fc66 -->|"call"| _isalpha_callee
    _atol_callee["_atol"]
    FUN_0076fc66 -->|"call"| _atol_callee
    _isdigit_callee["_isdigit"]
    FUN_0076fc66 -->|"call"| _isdigit_callee
    _isalpha_callee["_isalpha"]
    FUN_0076fc66 -->|"call"| _isalpha_callee
    _atol_callee["_atol"]
    FUN_0076fc66 -->|"call"| _atol_callee
    _isdigit_callee["_isdigit"]
    FUN_0076fc66 -->|"call"| _isdigit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077196b` | `—` | `0x77196b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isalpha` | `—` | `0x8226d6` | `0x7700f0` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x770106` | No | Yes | _atol |
| `_isdigit` | `—` | `0x822789` | `0x770133` | No | No |  |
| `_isalpha` | `—` | `0x8226d6` | `0x7702e5` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x7702fb` | No | Yes | _atol |
| `_isdigit` | `—` | `0x822789` | `0x770323` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x771a33` | FUN_0077196b | — | UNCONDITIONAL_CALL | Yes | Yes |
