# Function: `FUN_00736a76`

| Property | Value |
| -------- | ----- |
| **Address** | `0x736a76` |
| **Signature** | `undefined FUN_00736a76(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 183 | **Edges:** 282

```mermaid
flowchart TD
    BB0["Block 0\n0x736a76\n0x736a9e"]
    BB1["Block 1\n0x736aa0\n0x736aa0"]
    BB2["Block 2\n0x736aa5\n0x736aaa"]
    BB3["Block 3\n0x736aac\n0x736ab5"]
    BB4["Block 4\n0x736ab7\n0x736aba"]
    BB5["Block 5\n0x7375c4\n0x7375cd"]
    BB6["Block 6\n0x736ac0\n0x736aff"]
    BB7["Block 7\n0x736b01\n0x736b02"]
    BB8["Block 8\n0x736b07\n0x736b0b"]
    BB9["Block 9\n0x736b0d\n0x736b10"]
    BB10["Block 10\n0x736b15\n0x736b1d"]
    BB11["Block 11\n0x736b1f\n0x736b20"]
    BB12["Block 12\n0x736b25\n0x736b2d"]
    BB13["Block 13\n0x736b2f\n0x736b30"]
    BB14["Block 14\n0x736b35\n0x736b4c"]
    BB15["Block 15\n0x736b50\n0x736b52"]
    BB16["Block 16\n0x736b54\n0x736b5e"]
    BB17["Block 17\n0x736b6c\n0x736c0a"]
    BB18["Block 18\n0x736b60\n0x736b67"]
    BB19["Block 19\n0x736c0d\n0x736c17"]
    BB20["Block 20\n0x736c1d\n0x736c2b"]
    BB21["Block 21\n0x736c35\n0x736c35"]
    BB22["Block 22\n0x736c2d\n0x736c33"]
    BB23["Block 23\n0x736c38\n0x736c4a"]
    BB24["Block 24\n0x7371a6\n0x7371ab"]
    BB25["Block 25\n0x7371b5\n0x7371bc"]
    BB26["Block 26\n0x7371ad\n0x7371b3"]
    BB27["Block 27\n0x7371c3\n0x7371d4"]
    BB28["Block 28\n0x7371d6\n0x7371d6"]
    BB29["Block 29\n0x7371dc\n0x7371ec"]
    BB30["Block 30\n0x73722b\n0x737233"]
    BB31["Block 31\n0x7371ee\n0x7371f3"]
    BB32["Block 32\n0x7371f5\n0x7371fd"]
    BB33["Block 33\n0x7371ff\n0x737204"]
    BB34["Block 34\n0x73720b\n0x73720b"]
    BB35["Block 35\n0x737206\n0x737209"]
    BB36["Block 36\n0x73720e\n0x737229"]
    BB37["Block 37\n0x737234\n0x737234"]
    BB38["Block 38\n0x73711f\n0x737124"]
    BB39["Block 39\n0x73712e\n0x737135"]
    BB40["Block 40\n0x737126\n0x73712c"]
    BB41["Block 41\n0x73713c\n0x73714d"]
    BB42["Block 42\n0x73714f\n0x73714f"]
    BB43["Block 43\n0x737155\n0x737165"]
    BB44["Block 44\n0x737167\n0x73716c"]
    BB45["Block 45\n0x737172\n0x73717a"]
    BB46["Block 46\n0x737180\n0x737185"]
    BB47["Block 47\n0x73718b\n0x73718e"]
    BB48["Block 48\n0x73709c\n0x7370a1"]
    BB49["Block 49\n0x7370ab\n0x7370ae"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"switch case"| BB48
    BB23 -->|"switch case"| BB38
    BB23 -->|"switch case"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 133 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x736a76 | 0x736a9e | 0 | 2 |
| 1 | 0x736aa0 | 0x736aa0 | 1 | 1 |
| 2 | 0x736aa5 | 0x736aaa | 2 | 2 |
| 3 | 0x736aac | 0x736ab5 | 1 | 2 |
| 4 | 0x736ab7 | 0x736aba | 2 | 2 |
| 5 | 0x7375c4 | 0x7375cd | 1 | 0 |
| 6 | 0x736ac0 | 0x736aff | 2 | 2 |
| 7 | 0x736b01 | 0x736b02 | 1 | 1 |
| 8 | 0x736b07 | 0x736b0b | 2 | 2 |
| 9 | 0x736b0d | 0x736b10 | 1 | 1 |
| 10 | 0x736b15 | 0x736b1d | 2 | 2 |
| 11 | 0x736b1f | 0x736b20 | 1 | 1 |
| 12 | 0x736b25 | 0x736b2d | 2 | 2 |
| 13 | 0x736b2f | 0x736b30 | 1 | 1 |
| 14 | 0x736b35 | 0x736b4c | 2 | 1 |
| 15 | 0x736b50 | 0x736b52 | 2 | 2 |
| 16 | 0x736b54 | 0x736b5e | 1 | 2 |
| 17 | 0x736b6c | 0x736c0a | 2 | 1 |
| 18 | 0x736b60 | 0x736b67 | 1 | 1 |
| 19 | 0x736c0d | 0x736c17 | 2 | 2 |
| 20 | 0x736c1d | 0x736c2b | 1 | 2 |
| 21 | 0x736c35 | 0x736c35 | 1 | 1 |
| 22 | 0x736c2d | 0x736c33 | 1 | 1 |
| 23 | 0x736c38 | 0x736c4a | 2 | 11 |
| 24 | 0x7371a6 | 0x7371ab | 1 | 2 |
| 25 | 0x7371b5 | 0x7371bc | 1 | 1 |
| 26 | 0x7371ad | 0x7371b3 | 1 | 1 |
| 27 | 0x7371c3 | 0x7371d4 | 2 | 2 |
| 28 | 0x7371d6 | 0x7371d6 | 1 | 1 |
| 29 | 0x7371dc | 0x7371ec | 2 | 2 |
| 30 | 0x73722b | 0x737233 | 1 | 1 |
| 31 | 0x7371ee | 0x7371f3 | 1 | 2 |
| 32 | 0x7371f5 | 0x7371fd | 1 | 2 |
| 33 | 0x7371ff | 0x737204 | 1 | 2 |
| 34 | 0x73720b | 0x73720b | 1 | 1 |
| 35 | 0x737206 | 0x737209 | 1 | 1 |
| 36 | 0x73720e | 0x737229 | 2 | 1 |
| 37 | 0x737234 | 0x737234 | 2 | 1 |
| 38 | 0x73711f | 0x737124 | 1 | 2 |
| 39 | 0x73712e | 0x737135 | 1 | 1 |
| 40 | 0x737126 | 0x73712c | 1 | 1 |
| 41 | 0x73713c | 0x73714d | 2 | 2 |
| 42 | 0x73714f | 0x73714f | 1 | 1 |
| 43 | 0x737155 | 0x737165 | 2 | 2 |
| 44 | 0x737167 | 0x73716c | 1 | 2 |
| 45 | 0x737172 | 0x73717a | 1 | 2 |
| 46 | 0x737180 | 0x737185 | 1 | 2 |
| 47 | 0x73718b | 0x73718e | 1 | 1 |
| 48 | 0x73709c | 0x7370a1 | 1 | 2 |
| 49 | 0x7370ab | 0x7370ae | 1 | 1 |
| 50 | 0x7370a3 | 0x7370a9 | 1 | 1 |
| 51 | 0x7370b5 | 0x7370c6 | 2 | 2 |
| 52 | 0x7370c8 | 0x7370c8 | 1 | 1 |
| 53 | 0x7370ce | 0x7370ce | 2 | 1 |
| 54 | 0x73703b | 0x737040 | 1 | 2 |
| 55 | 0x73704a | 0x73704d | 1 | 1 |
| 56 | 0x737042 | 0x737048 | 1 | 1 |
| 57 | 0x737054 | 0x737065 | 2 | 2 |
| 58 | 0x737067 | 0x737067 | 1 | 1 |
| 59 | 0x73706d | 0x737070 | 2 | 1 |
| 60 | 0x736fd7 | 0x736fdc | 1 | 2 |
| 61 | 0x736fe6 | 0x736fe9 | 1 | 1 |
| 62 | 0x736fde | 0x736fe4 | 1 | 1 |
| 63 | 0x736ff0 | 0x737001 | 2 | 2 |
| 64 | 0x737003 | 0x737003 | 1 | 1 |
| 65 | 0x737009 | 0x737039 | 2 | 1 |
| 66 | 0x737077 | 0x73707c | 2 | 2 |
| 67 | 0x737082 | 0x737097 | 1 | 1 |
| 68 | 0x736f68 | 0x736f6d | 1 | 2 |
| 69 | 0x736f77 | 0x736f7e | 1 | 1 |
| 70 | 0x736f6f | 0x736f75 | 1 | 1 |
| 71 | 0x736f85 | 0x736f96 | 2 | 2 |
| 72 | 0x736f98 | 0x736f98 | 1 | 1 |
| 73 | 0x736f9e | 0x736faa | 2 | 1 |
| 74 | 0x7370d1 | 0x7370de | 2 | 2 |
| 75 | 0x73710c | 0x73711a | 1 | 1 |
| 76 | 0x7370e0 | 0x7370e5 | 1 | 2 |
| 77 | 0x7370eb | 0x7370f3 | 1 | 2 |
| 78 | 0x7370f9 | 0x7370fe | 1 | 2 |
| 79 | 0x736faf | 0x736faf | 1 | 1 |
| 80 | 0x737104 | 0x737107 | 1 | 1 |
| 81 | 0x736fb2 | 0x736fd2 | 2 | 1 |
| 82 | 0x736eaa | 0x736eaf | 1 | 2 |
| 83 | 0x736eb9 | 0x736ec0 | 1 | 1 |
| 84 | 0x736eb1 | 0x736eb7 | 1 | 1 |
| 85 | 0x736ec7 | 0x736ed8 | 2 | 2 |
| 86 | 0x736eda | 0x736eda | 1 | 1 |
| 87 | 0x736ee0 | 0x736ef8 | 2 | 2 |
| 88 | 0x736efa | 0x736f07 | 1 | 1 |
| 89 | 0x736f09 | 0x736f0e | 2 | 2 |
| 90 | 0x736f14 | 0x736f42 | 1 | 2 |
| 91 | 0x736f48 | 0x736f50 | 1 | 2 |
| 92 | 0x736f56 | 0x736f63 | 1 | 1 |
| 93 | 0x736e1f | 0x736e24 | 1 | 2 |
| 94 | 0x736e2e | 0x736e31 | 1 | 1 |
| 95 | 0x736e26 | 0x736e2c | 1 | 1 |
| 96 | 0x736e38 | 0x736e49 | 2 | 2 |
| 97 | 0x736e4b | 0x736e4b | 1 | 1 |
| 98 | 0x736e51 | 0x736e5e | 2 | 2 |
| 99 | 0x736e60 | 0x736e67 | 1 | 1 |
| 100 | 0x736e6e | 0x736e74 | 2 | 2 |
| 101 | 0x736e7a | 0x736e7f | 1 | 2 |
| 102 | 0x736e85 | 0x736e8d | 1 | 2 |
| 103 | 0x736e93 | 0x736e98 | 1 | 2 |
| 104 | 0x736ea2 | 0x736ea5 | 1 | 1 |
| 105 | 0x736e9a | 0x736e9d | 1 | 1 |
| 106 | 0x736cea | 0x736cf2 | 1 | 2 |
| 107 | 0x736cf9 | 0x736cf9 | 1 | 1 |
| 108 | 0x736cf4 | 0x736cf7 | 1 | 1 |
| 109 | 0x736d00 | 0x736d11 | 2 | 2 |
| 110 | 0x736d13 | 0x736d13 | 1 | 1 |
| 111 | 0x736d19 | 0x736d50 | 2 | 2 |
| 112 | 0x736d52 | 0x736d56 | 1 | 1 |
| 113 | 0x736d5a | 0x736d7c | 2 | 2 |
| 114 | 0x736d7e | 0x736d8b | 1 | 2 |
| 115 | 0x736d8d | 0x736d92 | 1 | 1 |
| 116 | 0x736d97 | 0x736d9d | 2 | 2 |
| 117 | 0x736de8 | 0x736df0 | 1 | 1 |
| 118 | 0x736d9f | 0x736da4 | 1 | 2 |
| 119 | 0x736daa | 0x736db2 | 1 | 2 |
| 120 | 0x736db8 | 0x736dc1 | 1 | 2 |
| 121 | 0x736dc8 | 0x736dc8 | 1 | 1 |
| 122 | 0x736dc3 | 0x736dc6 | 1 | 1 |
| 123 | 0x736dcb | 0x736de6 | 2 | 1 |
| 124 | 0x736df1 | 0x736e04 | 2 | 2 |
| 125 | 0x736e0a | 0x736e0f | 1 | 2 |
| 126 | 0x736e15 | 0x736e1a | 1 | 1 |
| 127 | 0x736c51 | 0x736c56 | 1 | 2 |
| 128 | 0x736c60 | 0x736c67 | 1 | 1 |
| 129 | 0x736c58 | 0x736c5e | 1 | 1 |
| 130 | 0x736c6e | 0x736c7f | 2 | 2 |
| 131 | 0x736c81 | 0x736c81 | 1 | 1 |
| 132 | 0x736c87 | 0x736c97 | 2 | 2 |
| 133 | 0x737193 | 0x7371a1 | 3 | 1 |
| 134 | 0x736c9d | 0x736ca2 | 1 | 2 |
| 135 | 0x736ca8 | 0x736cb0 | 1 | 2 |
| 136 | 0x736cb6 | 0x736cbb | 1 | 2 |
| 137 | 0x736cc2 | 0x736cc2 | 2 | 1 |
| 138 | 0x736cbd | 0x736cc0 | 1 | 1 |
| 139 | 0x736cc5 | 0x736ce5 | 5 | 1 |
| 140 | 0x737239 | 0x737247 | 6 | 2 |
| 141 | 0x737249 | 0x73724e | 1 | 2 |
| 142 | 0x737250 | 0x737250 | 1 | 1 |
| 143 | 0x737252 | 0x737260 | 2 | 1 |
| 144 | 0x737265 | 0x737267 | 3 | 1 |
| 145 | 0x73726c | 0x737272 | 22 | 2 |
| 146 | 0x737274 | 0x73727e | 1 | 1 |
| 147 | 0x737283 | 0x737289 | 2 | 2 |
| 148 | 0x7375c0 | 0x7375cd | 1 | 0 |
| 149 | 0x73728f | 0x7372a4 | 1 | 3 |
| 150 | 0x7372b5 | 0x7372ba | 1 | 1 |
| 151 | 0x7372ab | 0x7372b3 | 1 | 1 |
| 152 | 0x7372bb | 0x7372c4 | 2 | 2 |
| 153 | 0x7372ca | 0x7372ce | 1 | 2 |
| 154 | 0x7372d4 | 0x7372ed | 2 | 2 |
| 155 | 0x7372ef | 0x737341 | 1 | 1 |
| 156 | 0x737345 | 0x73736e | 2 | 2 |
| 157 | 0x737370 | 0x737384 | 1 | 2 |
| 158 | 0x737386 | 0x7373da | 1 | 1 |
| 159 | 0x7373df | 0x7373e6 | 3 | 2 |
| 160 | 0x7373ec | 0x7373f2 | 2 | 2 |
| 161 | 0x7373f4 | 0x7373ff | 1 | 2 |
| 162 | 0x737401 | 0x737409 | 1 | 2 |
| 163 | 0x73740b | 0x73741a | 1 | 1 |
| 164 | 0x737422 | 0x737490 | 6 | 2 |
| 165 | 0x737492 | 0x737497 | 1 | 2 |
| 166 | 0x737499 | 0x7374a0 | 1 | 2 |
| 167 | 0x7374a2 | 0x7374a5 | 1 | 2 |
| 168 | 0x7374a7 | 0x7374aa | 1 | 2 |
| 169 | 0x7374ac | 0x7374af | 1 | 2 |
| 170 | 0x7374b1 | 0x7374b4 | 1 | 2 |
| 171 | 0x7374ba | 0x7374bc | 5 | 1 |
| 172 | 0x7374b6 | 0x7374b8 | 1 | 1 |
| 173 | 0x7374be | 0x7374e2 | 2 | 1 |
| 174 | 0x7374e8 | 0x7374f7 | 3 | 2 |
| 175 | 0x7374f9 | 0x7374fc | 1 | 2 |
| 176 | 0x7374fe | 0x7374fe | 1 | 1 |
| 177 | 0x737506 | 0x73752d | 2 | 0 |
| 178 | 0x73752e | 0x737531 | 1 | 2 |
| 179 | 0x737533 | 0x737533 | 1 | 1 |
| 180 | 0x73753b | 0x73758a | 2 | 2 |
| 181 | 0x73758c | 0x7375b1 | 1 | 1 |
| 182 | 0x7375b6 | 0x7375bf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fVar11` | local | 38 |
| `fVar12` | local | 2 |
| `fVar2` | local | 1 |
| `iVar10` | local | 22 |
| `iVar4` | local | 6 |
| `iVar6` | local | 17 |
| `iVar9` | local | 7 |
| `in_EAX` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000014` | local | 74 |
| `in_stack_00000018` | local | 66 |
| `in_stack_0000001c` | local | 83 |
| `in_stack_00000020` | local | 68 |
| `in_stack_00000024` | local | 67 |
| `in_stack_00000028` | local | 68 |
| `in_stack_00000030` | local | 66 |
| `in_stack_00000034` | local | 66 |
| `in_stack_00000038` | local | 66 |
| `in_stack_0000003c` | local | 66 |
| `in_stack_00000040` | local | 66 |
| `in_stack_00000044` | local | 68 |
| `in_stack_00000048` | local | 66 |
| `in_stack_0000004c` | local | 66 |
| `in_stack_00000050` | local | 70 |
| `in_stack_00000054` | local | 66 |
| `pcVar14` | local | 8 |
| `pfVar7` | local | 3 |
| `pfVar8` | local | 3 |
| `piVar1` | local | 2 |
| `puVar16` | local | 12 |
| `puVar5` | local | 3 |
| `uVar13` | local | 6 |
| `uVar15` | local | 4 |
| `uVar17` | local | 6 |
| `uVar18` | local | 11 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000bbb, 4) |
| global_write | addr: (unique, 0x10000bc3, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (register, 0x14, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00736a76["FUN_00736a76"]
    FUN_0040a13b_caller["FUN_0040a13b"]
    FUN_0040a13b_caller --> FUN_00736a76
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00736a76 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00736a76 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00736a76 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00736a76 -->|"call"| FUN_00571b70_callee
    _rand_callee["_rand"]
    FUN_00736a76 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00736a76 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00736a76 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00736a76 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00736a76 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00736a76 -->|"call"| _rand_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00736a76 -->|"call"| FUN_0040fe60_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_00736a76 -->|"call"| FUN_005696c0_callee
    FUN_006e8580_callee["FUN_006e8580"]
    FUN_00736a76 -->|"call"| FUN_006e8580_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00736a76 -->|"call"| FUN_0040fe60_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_00736a76 -->|"call"| FUN_004a9be0_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_00736a76 -->|"call"| FUN_00532010_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00736a76 -->|"call"| FUN_0040fe60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a13b` | `—` | `0x40a13b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x736b02` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x736b10` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x736b20` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x736b30` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x736b54` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x736b6c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x736b8a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x736ba7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x736bc9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x736beb` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x736cd0` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x736d42` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x736d72` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x736dd6` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x736dfb` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x736eff` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x736fbd` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x73702f` | No | No |  |
| `FUN_004dcbe0` | `—` | `0x4dcbe0` | `0x737092` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x737219` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x73723e` | No | No |  |
| `FUN_004dcbe0` | `—` | `0x4dcbe0` | `0x737260` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x737267` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x73727e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7372ab` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7372b5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7372ef` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x737316` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x73735c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x737386` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7373af` | No | No |  |
| `FUN_00539f00` | `—` | `0x539f00` | `0x7373da` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x737415` | No | No |  |
| `FUN_00706f60` | `—` | `0x706f60` | `0x73747a` | No | No |  |
| `FUN_0056b790` | `—` | `0x56b790` | `0x7374da` | No | No |  |
| `FUN_0050a9f0` | `—` | `0x50a9f0` | `0x73751f` | No | No |  |
| `FUN_0050a9f0` | `—` | `0x50a9f0` | `0x737554` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x737574` | No | No |  |
| `FUN_0053f9a0` | `—` | `0x53f9a0` | `0x73757e` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x737583` | No | Yes | FUN_0156cf30 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x7375a7` | No | No |  |
| `FUN_0053f9a0` | `—` | `0x53f9a0` | `0x7375b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a142` | FUN_0040a13b | — | UNCONDITIONAL_CALL | Yes | Yes |
