# Function: `FUN_0056f8d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56f8d0` |
| **Signature** | `undefined FUN_0056f8d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 238 | **Edges:** 385

```mermaid
flowchart TD
    BB0["Block 0\n0x56f8d0\n0x56f8f5"]
    BB1["Block 1\n0x5717ab\n0x5717bd"]
    BB2["Block 2\n0x56f8fb\n0x56f91b"]
    BB3["Block 3\n0x56f91d\n0x56f925"]
    BB4["Block 4\n0x56f927\n0x56f936"]
    BB5["Block 5\n0x56f938\n0x56f93d"]
    BB6["Block 6\n0x56f93f\n0x56f945"]
    BB7["Block 7\n0x56f947\n0x56f94f"]
    BB8["Block 8\n0x56f996\n0x56f99c"]
    BB9["Block 9\n0x56f951\n0x56f965"]
    BB10["Block 10\n0x56f967\n0x56f994"]
    BB11["Block 11\n0x56f9a2\n0x56f9aa"]
    BB12["Block 12\n0x56f9b0\n0x56f9b8"]
    BB13["Block 13\n0x56f9be\n0x56f9c6"]
    BB14["Block 14\n0x56f9cc\n0x56f9d3"]
    BB15["Block 15\n0x56f9f4\n0x56f9f4"]
    BB16["Block 16\n0x56f9d5\n0x56f9f2"]
    BB17["Block 17\n0x56f9fa\n0x56fa0b"]
    BB18["Block 18\n0x56fa11\n0x56fa22"]
    BB19["Block 19\n0x56fb25\n0x56fb36"]
    BB20["Block 20\n0x56fb3c\n0x56fb4d"]
    BB21["Block 21\n0x56fca1\n0x56fca9"]
    BB22["Block 22\n0x56fcaf\n0x56fcb5"]
    BB23["Block 23\n0x56fcb7\n0x56fcd1"]
    BB24["Block 24\n0x56fb53\n0x56fb64"]
    BB25["Block 25\n0x56fb6a\n0x56fb7b"]
    BB26["Block 26\n0x56fb81\n0x56fb92"]
    BB27["Block 27\n0x56fb98\n0x56fc00"]
    BB28["Block 28\n0x56fc3d\n0x56fc45"]
    BB29["Block 29\n0x56fc47\n0x56fc53"]
    BB30["Block 30\n0x56fc79\n0x56fc7f"]
    BB31["Block 31\n0x56fc81\n0x56fc9f"]
    BB32["Block 32\n0x56fa28\n0x56fa39"]
    BB33["Block 33\n0x56fa3f\n0x56fa50"]
    BB34["Block 34\n0x56fa56\n0x56fa67"]
    BB35["Block 35\n0x56fada\n0x56fae2"]
    BB36["Block 36\n0x56fae4\n0x56faf0"]
    BB37["Block 37\n0x56faf6\n0x56fafc"]
    BB38["Block 38\n0x56fb02\n0x56fb20"]
    BB39["Block 39\n0x56fcd5\n0x56fcf4"]
    BB40["Block 40\n0x56fcf7\n0x56fcfd"]
    BB41["Block 41\n0x56fc55\n0x56fc74"]
    BB42["Block 42\n0x56fa69\n0x56fad5"]
    BB43["Block 43\n0x56fc04\n0x56fc38"]
    BB44["Block 44\n0x56fd02\n0x56fd05"]
    BB45["Block 45\n0x5700d0\n0x5700d0"]
    BB46["Block 46\n0x5700d6\n0x5700dc"]
    BB47["Block 47\n0x5700e2\n0x5700e8"]
    BB48["Block 48\n0x56fd0b\n0x56fd1c"]
    BB49["Block 49\n0x56fd22\n0x56fd33"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB45
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB45
    BB13 -->|"branch false"| BB44
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB47
    BB22 -->|"branch false"| BB40
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB39
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB43
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB41
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB39
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB42
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB46
    BB41 -->|"fallthrough"| BB47
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 188 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56f8d0 | 0x56f8f5 | 0 | 2 |
| 1 | 0x5717ab | 0x5717bd | 1 | 0 |
| 2 | 0x56f8fb | 0x56f91b | 1 | 2 |
| 3 | 0x56f91d | 0x56f925 | 1 | 2 |
| 4 | 0x56f927 | 0x56f936 | 1 | 2 |
| 5 | 0x56f938 | 0x56f93d | 1 | 2 |
| 6 | 0x56f93f | 0x56f945 | 2 | 2 |
| 7 | 0x56f947 | 0x56f94f | 1 | 2 |
| 8 | 0x56f996 | 0x56f99c | 5 | 1 |
| 9 | 0x56f951 | 0x56f965 | 1 | 2 |
| 10 | 0x56f967 | 0x56f994 | 1 | 1 |
| 11 | 0x56f9a2 | 0x56f9aa | 3 | 2 |
| 12 | 0x56f9b0 | 0x56f9b8 | 1 | 2 |
| 13 | 0x56f9be | 0x56f9c6 | 1 | 2 |
| 14 | 0x56f9cc | 0x56f9d3 | 1 | 2 |
| 15 | 0x56f9f4 | 0x56f9f4 | 1 | 1 |
| 16 | 0x56f9d5 | 0x56f9f2 | 1 | 1 |
| 17 | 0x56f9fa | 0x56fa0b | 2 | 2 |
| 18 | 0x56fa11 | 0x56fa22 | 1 | 2 |
| 19 | 0x56fb25 | 0x56fb36 | 2 | 2 |
| 20 | 0x56fb3c | 0x56fb4d | 1 | 2 |
| 21 | 0x56fca1 | 0x56fca9 | 2 | 2 |
| 22 | 0x56fcaf | 0x56fcb5 | 1 | 2 |
| 23 | 0x56fcb7 | 0x56fcd1 | 1 | 1 |
| 24 | 0x56fb53 | 0x56fb64 | 1 | 2 |
| 25 | 0x56fb6a | 0x56fb7b | 1 | 2 |
| 26 | 0x56fb81 | 0x56fb92 | 1 | 2 |
| 27 | 0x56fb98 | 0x56fc00 | 1 | 1 |
| 28 | 0x56fc3d | 0x56fc45 | 3 | 2 |
| 29 | 0x56fc47 | 0x56fc53 | 1 | 2 |
| 30 | 0x56fc79 | 0x56fc7f | 2 | 2 |
| 31 | 0x56fc81 | 0x56fc9f | 1 | 1 |
| 32 | 0x56fa28 | 0x56fa39 | 1 | 2 |
| 33 | 0x56fa3f | 0x56fa50 | 1 | 2 |
| 34 | 0x56fa56 | 0x56fa67 | 1 | 2 |
| 35 | 0x56fada | 0x56fae2 | 3 | 2 |
| 36 | 0x56fae4 | 0x56faf0 | 1 | 2 |
| 37 | 0x56faf6 | 0x56fafc | 2 | 2 |
| 38 | 0x56fb02 | 0x56fb20 | 1 | 1 |
| 39 | 0x56fcd5 | 0x56fcf4 | 3 | 1 |
| 40 | 0x56fcf7 | 0x56fcfd | 4 | 1 |
| 41 | 0x56fc55 | 0x56fc74 | 2 | 1 |
| 42 | 0x56fa69 | 0x56fad5 | 1 | 1 |
| 43 | 0x56fc04 | 0x56fc38 | 2 | 1 |
| 44 | 0x56fd02 | 0x56fd05 | 1 | 2 |
| 45 | 0x5700d0 | 0x5700d0 | 3 | 1 |
| 46 | 0x5700d6 | 0x5700dc | 2 | 1 |
| 47 | 0x5700e2 | 0x5700e8 | 4 | 1 |
| 48 | 0x56fd0b | 0x56fd1c | 1 | 2 |
| 49 | 0x56fd22 | 0x56fd33 | 1 | 2 |
| 50 | 0x56fd39 | 0x56fd3f | 1 | 2 |
| 51 | 0x56feac | 0x56feb4 | 3 | 2 |
| 52 | 0x56ff0f | 0x56ff20 | 1 | 2 |
| 53 | 0x56ff26 | 0x56ff37 | 1 | 2 |
| 54 | 0x570062 | 0x57006e | 2 | 2 |
| 55 | 0x570070 | 0x57008a | 1 | 1 |
| 56 | 0x56ff3d | 0x56ff4e | 1 | 2 |
| 57 | 0x56ff54 | 0x56ff65 | 1 | 2 |
| 58 | 0x56ff67 | 0x56ff78 | 1 | 2 |
| 59 | 0x56fff1 | 0x57005d | 2 | 1 |
| 60 | 0x56ff7a | 0x56ff82 | 2 | 2 |
| 61 | 0x56ff84 | 0x56ff90 | 1 | 2 |
| 62 | 0x56ffc2 | 0x56ffc8 | 2 | 2 |
| 63 | 0x56ffce | 0x56ffec | 1 | 1 |
| 64 | 0x57008e | 0x5700ad | 2 | 1 |
| 65 | 0x5700b0 | 0x5700b6 | 3 | 1 |
| 66 | 0x56feb6 | 0x56febc | 1 | 2 |
| 67 | 0x56febe | 0x56fefb | 1 | 1 |
| 68 | 0x56fd45 | 0x56fd56 | 1 | 2 |
| 69 | 0x56fd5c | 0x56fd6d | 1 | 2 |
| 70 | 0x56fd6f | 0x56fd80 | 1 | 2 |
| 71 | 0x56fdfb | 0x56fe63 | 2 | 1 |
| 72 | 0x56fe67 | 0x56fea7 | 2 | 1 |
| 73 | 0x56fd82 | 0x56fd8a | 2 | 2 |
| 74 | 0x56fd8c | 0x56fd98 | 1 | 2 |
| 75 | 0x56fd9e | 0x56fda4 | 2 | 2 |
| 76 | 0x56fefe | 0x56ff0a | 3 | 1 |
| 77 | 0x56fdaa | 0x56fdf6 | 1 | 1 |
| 78 | 0x5700bc | 0x5700ce | 3 | 1 |
| 79 | 0x56ff92 | 0x56ffbd | 2 | 1 |
| 80 | 0x5700ee | 0x570103 | 4 | 2 |
| 81 | 0x570105 | 0x57010b | 1 | 2 |
| 82 | 0x57010d | 0x57010d | 1 | 1 |
| 83 | 0x57010f | 0x570115 | 2 | 2 |
| 84 | 0x57011e | 0x570124 | 1 | 2 |
| 85 | 0x57012d | 0x570133 | 1 | 2 |
| 86 | 0x57013c | 0x570149 | 1 | 1 |
| 87 | 0x570135 | 0x57013a | 1 | 1 |
| 88 | 0x570126 | 0x57012b | 1 | 1 |
| 89 | 0x570117 | 0x57011c | 1 | 1 |
| 90 | 0x57014b | 0x57014d | 4 | 2 |
| 91 | 0x57014f | 0x570151 | 1 | 1 |
| 92 | 0x570155 | 0x570155 | 2 | 1 |
| 93 | 0x57015b | 0x570186 | 2 | 2 |
| 94 | 0x570188 | 0x5701a0 | 1 | 2 |
| 95 | 0x5701ad | 0x5701b5 | 2 | 2 |
| 96 | 0x5701b7 | 0x5701c4 | 1 | 2 |
| 97 | 0x5701c6 | 0x5701da | 1 | 1 |
| 98 | 0x5701a2 | 0x5701ab | 1 | 1 |
| 99 | 0x5701e0 | 0x5701e7 | 4 | 2 |
| 100 | 0x5701e9 | 0x5701f1 | 1 | 2 |
| 101 | 0x570225 | 0x57022d | 1 | 2 |
| 102 | 0x57022f | 0x57022f | 1 | 1 |
| 103 | 0x570232 | 0x570237 | 2 | 2 |
| 104 | 0x57023e | 0x57023e | 1 | 1 |
| 105 | 0x570239 | 0x57023c | 1 | 1 |
| 106 | 0x570241 | 0x570247 | 2 | 1 |
| 107 | 0x5701f3 | 0x570201 | 1 | 2 |
| 108 | 0x570203 | 0x570203 | 1 | 1 |
| 109 | 0x570206 | 0x57020b | 2 | 2 |
| 110 | 0x570219 | 0x570223 | 1 | 1 |
| 111 | 0x57020d | 0x570217 | 1 | 1 |
| 112 | 0x570248 | 0x570252 | 3 | 1 |
| 113 | 0x570258 | 0x570283 | 2 | 2 |
| 114 | 0x570285 | 0x570287 | 1 | 1 |
| 115 | 0x57028d | 0x5702a0 | 2 | 2 |
| 116 | 0x5702a2 | 0x5702a4 | 1 | 1 |
| 117 | 0x5702aa | 0x5702bd | 2 | 2 |
| 118 | 0x5702c3 | 0x5702cf | 1 | 2 |
| 119 | 0x5702d5 | 0x5702dc | 1 | 2 |
| 120 | 0x5702e2 | 0x5702eb | 1 | 2 |
| 121 | 0x5702ed | 0x5702f5 | 1 | 2 |
| 122 | 0x5702fb | 0x570304 | 1 | 2 |
| 123 | 0x57030a | 0x570312 | 1 | 2 |
| 124 | 0x570a9e | 0x570a9e | 6 | 1 |
| 125 | 0x570318 | 0x570327 | 2 | 2 |
| 126 | 0x57032d | 0x570333 | 1 | 2 |
| 127 | 0x570339 | 0x570347 | 1 | 2 |
| 128 | 0x570349 | 0x570358 | 1 | 2 |
| 129 | 0x57035e | 0x57036e | 2 | 2 |
| 130 | 0x570374 | 0x570376 | 1 | 2 |
| 131 | 0x57037c | 0x570383 | 1 | 2 |
| 132 | 0x570389 | 0x570399 | 1 | 2 |
| 133 | 0x57039b | 0x5703ab | 1 | 2 |
| 134 | 0x5703b9 | 0x5703c8 | 2 | 2 |
| 135 | 0x57042e | 0x57043a | 1 | 2 |
| 136 | 0x57043c | 0x57044f | 1 | 2 |
| 137 | 0x57046f | 0x570487 | 2 | 2 |
| 138 | 0x5704a3 | 0x5704a3 | 1 | 1 |
| 139 | 0x570489 | 0x5704a1 | 1 | 1 |
| 140 | 0x5704a5 | 0x5704d0 | 2 | 1 |
| 141 | 0x570451 | 0x57045d | 1 | 2 |
| 142 | 0x570463 | 0x57046a | 1 | 1 |
| 143 | 0x5703ca | 0x5703e2 | 1 | 2 |
| 144 | 0x5703fe | 0x5703fe | 1 | 1 |
| 145 | 0x5703e4 | 0x5703fc | 1 | 1 |
| 146 | 0x570400 | 0x570429 | 2 | 1 |
| 147 | 0x5703ad | 0x5703b4 | 1 | 1 |
| 148 | 0x5704d5 | 0x5704db | 1 | 2 |
| 149 | 0x5704e1 | 0x57051a | 1 | 2 |
| 150 | 0x570520 | 0x57052f | 1 | 2 |
| 151 | 0x570535 | 0x570537 | 1 | 2 |
| 152 | 0x570539 | 0x57053e | 1 | 2 |
| 153 | 0x570544 | 0x570546 | 2 | 2 |
| 154 | 0x57054c | 0x57055e | 1 | 2 |
| 155 | 0x570560 | 0x570570 | 1 | 2 |
| 156 | 0x570576 | 0x57058e | 2 | 2 |
| 157 | 0x57059c | 0x57059c | 1 | 1 |
| 158 | 0x570590 | 0x57059a | 1 | 1 |
| 159 | 0x57059e | 0x5705f0 | 2 | 1 |
| 160 | 0x5705f5 | 0x57060c | 1 | 2 |
| 161 | 0x570613 | 0x570613 | 1 | 1 |
| 162 | 0x57060e | 0x570611 | 1 | 1 |
| 163 | 0x570616 | 0x570627 | 2 | 2 |
| 164 | 0x57062e | 0x57062e | 1 | 1 |
| 165 | 0x570629 | 0x57062c | 1 | 1 |
| 166 | 0x570631 | 0x570642 | 2 | 2 |
| 167 | 0x570649 | 0x570649 | 1 | 1 |
| 168 | 0x570644 | 0x570647 | 1 | 1 |
| 169 | 0x57064c | 0x57065e | 2 | 2 |
| 170 | 0x570665 | 0x570665 | 1 | 1 |
| 171 | 0x570660 | 0x570663 | 1 | 1 |
| 172 | 0x570668 | 0x570702 | 2 | 2 |
| 173 | 0x57070e | 0x57070e | 3 | 2 |
| 174 | 0x570710 | 0x570746 | 1 | 1 |
| 175 | 0x570748 | 0x57074f | 1 | 2 |
| 176 | 0x570751 | 0x570757 | 1 | 2 |
| 177 | 0x57075d | 0x570764 | 1 | 2 |
| 178 | 0x570766 | 0x57076e | 1 | 2 |
| 179 | 0x570770 | 0x570772 | 1 | 1 |
| 180 | 0x570776 | 0x570778 | 3 | 2 |
| 181 | 0x57077e | 0x570787 | 1 | 2 |
| 182 | 0x57078d | 0x57079c | 1 | 2 |
| 183 | 0x57079e | 0x5707ae | 1 | 1 |
| 184 | 0x5707b3 | 0x5707ba | 2 | 2 |
| 185 | 0x570a43 | 0x570a4b | 1 | 2 |
| 186 | 0x570a4d | 0x570a5f | 1 | 2 |
| 187 | 0x570a61 | 0x570a71 | 1 | 2 |
| 188 | 0x570a73 | 0x570a8b | 2 | 2 |
| 189 | 0x570a91 | 0x570a99 | 1 | 1 |
| 190 | 0x5707c0 | 0x5707d4 | 1 | 2 |
| 191 | 0x5707da | 0x5707e6 | 1 | 2 |
| 192 | 0x5707ec | 0x5707fb | 1 | 2 |
| 193 | 0x5707fd | 0x570805 | 1 | 2 |
| 194 | 0x570807 | 0x57080b | 1 | 2 |
| 195 | 0x57080d | 0x570811 | 1 | 2 |
| 196 | 0x570813 | 0x570817 | 1 | 2 |
| 197 | 0x570819 | 0x570839 | 4 | 2 |
| 198 | 0x57083b | 0x570866 | 1 | 1 |
| 199 | 0x570868 | 0x570878 | 4 | 2 |
| 200 | 0x57087e | 0x570885 | 3 | 2 |
| 201 | 0x57088b | 0x570892 | 1 | 2 |
| 202 | 0x5709fe | 0x570a16 | 2 | 2 |
| 203 | 0x570a22 | 0x570a22 | 1 | 1 |
| 204 | 0x570a18 | 0x570a20 | 1 | 1 |
| 205 | 0x570a24 | 0x570a41 | 2 | 1 |
| 206 | 0x570898 | 0x5708a4 | 1 | 2 |
| 207 | 0x5708a6 | 0x5708aa | 1 | 1 |
| 208 | 0x5708ab | 0x5708d7 | 2 | 2 |
| 209 | 0x5708d9 | 0x5708e2 | 1 | 1 |
| 210 | 0x5708e4 | 0x5708e6 | 2 | 2 |
| 211 | 0x5708e8 | 0x5708fa | 1 | 2 |
| 212 | 0x570901 | 0x570907 | 1 | 2 |
| 213 | 0x57090e | 0x570914 | 1 | 2 |
| 214 | 0x57091b | 0x570921 | 1 | 2 |
| 215 | 0x570923 | 0x570926 | 1 | 1 |
| 216 | 0x570916 | 0x570919 | 1 | 1 |
| 217 | 0x570909 | 0x57090c | 1 | 1 |
| 218 | 0x5708fc | 0x5708ff | 1 | 1 |
| 219 | 0x57092c | 0x570933 | 6 | 2 |
| 220 | 0x570935 | 0x570938 | 1 | 2 |
| 221 | 0x57093a | 0x57093f | 1 | 2 |
| 222 | 0x570941 | 0x570947 | 1 | 2 |
| 223 | 0x570949 | 0x570957 | 4 | 2 |
| 224 | 0x57095b | 0x57095b | 2 | 1 |
| 225 | 0x57095f | 0x570965 | 2 | 2 |
| 226 | 0x570967 | 0x570967 | 1 | 1 |
| 227 | 0x57096a | 0x570970 | 2 | 2 |
| 228 | 0x5709c2 | 0x5709c4 | 1 | 2 |
| 229 | 0x5709c6 | 0x5709c8 | 1 | 2 |
| 230 | 0x5709ce | 0x5709d0 | 1 | 2 |
| 231 | 0x5709d6 | 0x5709ee | 2 | 2 |
| 232 | 0x5709f0 | 0x5709fc | 1 | 1 |
| 233 | 0x570972 | 0x57098a | 1 | 2 |
| 234 | 0x57099e | 0x57099e | 3 | 1 |
| 235 | 0x57098c | 0x57099c | 1 | 1 |
| 236 | 0x5709a0 | 0x5709bd | 4 | 1 |
| 237 | 0x570aa6 | 0x570aa6 | 28 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `cVar4` | local | 12 |
| `fStack_44` | local | 137 |
| `fStack_48` | local | 129 |
| `fStack_4c` | local | 128 |
| `fStack_50` | local | 130 |
| `fStack_54` | local | 132 |
| `fVar13` | local | 5 |
| `fVar16` | local | 19 |
| `fVar17` | local | 3 |
| `fVar19` | local | 3 |
| `iStack_34` | local | 132 |
| `iStack_3c` | local | 126 |
| `iVar12` | local | 1 |
| `iVar6` | local | 27 |
| `iVar7` | local | 31 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar15` | local | 6 |
| `piVar10` | local | 6 |
| `piVar2` | local | 1 |
| `puStack_8` | local | 127 |
| `puVar9` | local | 3 |
| `pvStack_c` | local | 127 |
| `sVar1` | local | 1 |
| `uStack_28` | local | 75 |
| `uStack_2c` | local | 75 |
| `uStack_30` | local | 75 |
| `uStack_38` | local | 128 |
| `uStack_4` | local | 135 |
| `uStack_40` | local | 126 |
| `uVar11` | local | 22 |
| `uVar14` | local | 14 |
| `uVar18` | local | 6 |
| `uVar20` | local | 4 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x55c410, 8) |
| call_arg | callee: (ram, 0x55c410, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x55c410, 8) |
| call_arg | callee: (ram, 0x55c410, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0056f8d0["FUN_0056f8d0"]
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_0056f8d0
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0056f8d0 -->|"call"| FUN_0053fb70_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056f8d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056f8d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056f8d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056f8d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056f8d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056f8d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056f8d0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408235_callee["thunk_FUN_00408235"]
    FUN_0056f8d0 -->|"call"| thunk_FUN_00408235_callee
    thunk_FUN_00408235_callee["thunk_FUN_00408235"]
    FUN_0056f8d0 -->|"call"| thunk_FUN_00408235_callee
    thunk_FUN_00408235_callee["thunk_FUN_00408235"]
    FUN_0056f8d0 -->|"call"| thunk_FUN_00408235_callee
    thunk_FUN_00408235_callee["thunk_FUN_00408235"]
    FUN_0056f8d0 -->|"call"| thunk_FUN_00408235_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056f8d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056f8d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056f8d0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408235_callee["thunk_FUN_00408235"]
    FUN_0056f8d0 -->|"call"| thunk_FUN_00408235_callee
    thunk_FUN_00408235_callee["thunk_FUN_00408235"]
    FUN_0056f8d0 -->|"call"| thunk_FUN_00408235_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x56f900` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56f9e7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56fa7b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56fac8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56fbaa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56fbf7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56fc2d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56fc67` | No | No |  |
| `thunk_FUN_00408235` | `—` | `0x55c410` | `0x56fce1` | No | Yes | FUN_00408235 |
| `thunk_FUN_00408235` | `—` | `0x55c410` | `0x56fcef` | No | Yes | FUN_00408235 |
| `thunk_FUN_00408235` | `—` | `0x55c410` | `0x56fdd4` | No | Yes | FUN_00408235 |
| `thunk_FUN_00408235` | `—` | `0x55c410` | `0x56fde2` | No | Yes | FUN_00408235 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56fe0d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56fe5a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56fe90` | No | No |  |
| `thunk_FUN_00408235` | `—` | `0x55c410` | `0x56fee8` | No | Yes | FUN_00408235 |
| `thunk_FUN_00408235` | `—` | `0x55c410` | `0x56fef6` | No | Yes | FUN_00408235 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56ffa4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x570003` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x570050` | No | No |  |
| `thunk_FUN_00408235` | `—` | `0x55c410` | `0x57009a` | No | Yes | FUN_00408235 |
| `thunk_FUN_00408235` | `—` | `0x55c410` | `0x5700a8` | No | Yes | FUN_00408235 |
| `FUN_0056e610` | `—` | `0x56e610` | `0x5700f0` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x57015d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x570175` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x57018d` | No | No |  |
| `FUN_0056eb30` | `—` | `0x56eb30` | `0x5701a6` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x5701b7` | No | Yes | FUN_0156cf30 |
| `FUN_00409c10` | `—` | `0x409c10` | `0x5701cb` | No | No |  |
| `FUN_0044efc0` | `—` | `0x44efc0` | `0x57024d` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x5702b6` | No | No |  |
| `thunk_FUN_00401a35` | `—` | `0x540120` | `0x5702e4` | No | Yes | FUN_00401a35 |
| `FUN_005400d0` | `—` | `0x5400d0` | `0x5702fd` | No | No |  |
| `FUN_0041bcb0` | `—` | `0x41bcb0` | `0x57034e` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x570392` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5703a6` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5703cc` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x5703f7` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x570418` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x570432` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x570447` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x570471` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x57049c` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x5704bd` | No | No |  |
| `FUN_0056ec40` | `—` | `0x56ec40` | `0x5704cb` | No | No |  |
| `FUN_0056dbd0` | `—` | `0x56dbd0` | `0x5704e4` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5704f6` | No | No |  |
| `FUN_00600ff0` | `—` | `0x600ff0` | `0x570507` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x570512` | Yes | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x570528` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x570557` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x57056b` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x570578` | No | No |  |
| `FUN_006919c0` | `—` | `0x6919c0` | `0x570595` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x5705ae` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x5705de` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x5705eb` | No | No |  |
| `FUN_00406ce0` | `—` | `0x406ce0` | `0x570689` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57068e` | No | No |  |
| `FUN_00406ce0` | `—` | `0x406ce0` | `0x5706aa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5706af` | No | No |  |
| `FUN_00406ce0` | `—` | `0x406ce0` | `0x5706c9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5706ce` | No | No |  |
| `FUN_00406ce0` | `—` | `0x406ce0` | `0x5706e8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5706f0` | No | No |  |
| `thunk_FUN_01570050` | `—` | `0x4072e0` | `0x5706fb` | No | Yes | FUN_01570050 |
| `thunk_FUN_0156c6b0` | `—` | `0x4072a0` | `0x570712` | No | Yes | FUN_0156c6b0 |
| `FUN_0056f4e0` | `—` | `0x56f4e0` | `0x57073e` | No | No |  |
| `FUN_006d5400` | `—` | `0x6d5400` | `0x570780` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x570795` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x5707a7` | No | No |  |
| `FUN_0067b660` | `—` | `0x67b660` | `0x5707ae` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x5707cb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5707de` | Yes | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x5707f4` | No | No |  |
| `FUN_006528f0` | `—` | `0x6528f0` | `0x57082f` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x570843` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x570873` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5708db` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5708ec` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x570974` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x570997` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x5709b8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5709d8` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x5709f7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x570a00` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x570a1b` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x570a3c` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x570a58` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x570a6c` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x570a75` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x570a94` | No | No |  |
| `FUN_00401876` | `—` | `0x401876` | `0x570aa6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x568a88` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
