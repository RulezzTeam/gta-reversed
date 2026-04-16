# Function: `FUN_00736a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x736a50` |
| **Signature** | `undefined FUN_00736a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 185 | **Edges:** 284

```mermaid
flowchart TD
    BB0["Block 0\n0x736a50\n0x736a6d"]
    BB1["Block 1\n0x736a71\n0x736a71"]
    BB2["Block 2\n0x736a95\n0x736a9e"]
    BB3["Block 3\n0x736aa0\n0x736aa0"]
    BB4["Block 4\n0x736aa5\n0x736aaa"]
    BB5["Block 5\n0x736aac\n0x736ab5"]
    BB6["Block 6\n0x736ab7\n0x736aba"]
    BB7["Block 7\n0x7375c4\n0x7375cd"]
    BB8["Block 8\n0x736ac0\n0x736aff"]
    BB9["Block 9\n0x736b01\n0x736b02"]
    BB10["Block 10\n0x736b07\n0x736b0b"]
    BB11["Block 11\n0x736b0d\n0x736b10"]
    BB12["Block 12\n0x736b15\n0x736b1d"]
    BB13["Block 13\n0x736b1f\n0x736b20"]
    BB14["Block 14\n0x736b25\n0x736b2d"]
    BB15["Block 15\n0x736b2f\n0x736b30"]
    BB16["Block 16\n0x736b35\n0x736b4c"]
    BB17["Block 17\n0x736b50\n0x736b52"]
    BB18["Block 18\n0x736b54\n0x736b5e"]
    BB19["Block 19\n0x736b6c\n0x736c0a"]
    BB20["Block 20\n0x736b60\n0x736b67"]
    BB21["Block 21\n0x736c0d\n0x736c17"]
    BB22["Block 22\n0x736c1d\n0x736c2b"]
    BB23["Block 23\n0x736c35\n0x736c35"]
    BB24["Block 24\n0x736c2d\n0x736c33"]
    BB25["Block 25\n0x736c38\n0x736c4a"]
    BB26["Block 26\n0x7371a6\n0x7371ab"]
    BB27["Block 27\n0x7371b5\n0x7371bc"]
    BB28["Block 28\n0x7371ad\n0x7371b3"]
    BB29["Block 29\n0x7371c3\n0x7371d4"]
    BB30["Block 30\n0x7371d6\n0x7371d6"]
    BB31["Block 31\n0x7371dc\n0x7371ec"]
    BB32["Block 32\n0x73722b\n0x737233"]
    BB33["Block 33\n0x7371ee\n0x7371f3"]
    BB34["Block 34\n0x7371f5\n0x7371fd"]
    BB35["Block 35\n0x7371ff\n0x737204"]
    BB36["Block 36\n0x73720b\n0x73720b"]
    BB37["Block 37\n0x737206\n0x737209"]
    BB38["Block 38\n0x73720e\n0x737229"]
    BB39["Block 39\n0x737234\n0x737234"]
    BB40["Block 40\n0x73711f\n0x737124"]
    BB41["Block 41\n0x73712e\n0x737135"]
    BB42["Block 42\n0x737126\n0x73712c"]
    BB43["Block 43\n0x73713c\n0x73714d"]
    BB44["Block 44\n0x73714f\n0x73714f"]
    BB45["Block 45\n0x737155\n0x737165"]
    BB46["Block 46\n0x737167\n0x73716c"]
    BB47["Block 47\n0x737172\n0x73717a"]
    BB48["Block 48\n0x737180\n0x737185"]
    BB49["Block 49\n0x73718b\n0x73718e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB17
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"switch case"| BB40
    BB25 -->|"switch case"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 135 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x736a50 | 0x736a6d | 0 | 2 |
| 1 | 0x736a71 | 0x736a71 | 1 | 0 |
| 2 | 0x736a95 | 0x736a9e | 1 | 2 |
| 3 | 0x736aa0 | 0x736aa0 | 1 | 1 |
| 4 | 0x736aa5 | 0x736aaa | 2 | 2 |
| 5 | 0x736aac | 0x736ab5 | 1 | 2 |
| 6 | 0x736ab7 | 0x736aba | 2 | 2 |
| 7 | 0x7375c4 | 0x7375cd | 1 | 0 |
| 8 | 0x736ac0 | 0x736aff | 2 | 2 |
| 9 | 0x736b01 | 0x736b02 | 1 | 1 |
| 10 | 0x736b07 | 0x736b0b | 2 | 2 |
| 11 | 0x736b0d | 0x736b10 | 1 | 1 |
| 12 | 0x736b15 | 0x736b1d | 2 | 2 |
| 13 | 0x736b1f | 0x736b20 | 1 | 1 |
| 14 | 0x736b25 | 0x736b2d | 2 | 2 |
| 15 | 0x736b2f | 0x736b30 | 1 | 1 |
| 16 | 0x736b35 | 0x736b4c | 2 | 1 |
| 17 | 0x736b50 | 0x736b52 | 2 | 2 |
| 18 | 0x736b54 | 0x736b5e | 1 | 2 |
| 19 | 0x736b6c | 0x736c0a | 2 | 1 |
| 20 | 0x736b60 | 0x736b67 | 1 | 1 |
| 21 | 0x736c0d | 0x736c17 | 2 | 2 |
| 22 | 0x736c1d | 0x736c2b | 1 | 2 |
| 23 | 0x736c35 | 0x736c35 | 1 | 1 |
| 24 | 0x736c2d | 0x736c33 | 1 | 1 |
| 25 | 0x736c38 | 0x736c4a | 2 | 11 |
| 26 | 0x7371a6 | 0x7371ab | 1 | 2 |
| 27 | 0x7371b5 | 0x7371bc | 1 | 1 |
| 28 | 0x7371ad | 0x7371b3 | 1 | 1 |
| 29 | 0x7371c3 | 0x7371d4 | 2 | 2 |
| 30 | 0x7371d6 | 0x7371d6 | 1 | 1 |
| 31 | 0x7371dc | 0x7371ec | 2 | 2 |
| 32 | 0x73722b | 0x737233 | 1 | 1 |
| 33 | 0x7371ee | 0x7371f3 | 1 | 2 |
| 34 | 0x7371f5 | 0x7371fd | 1 | 2 |
| 35 | 0x7371ff | 0x737204 | 1 | 2 |
| 36 | 0x73720b | 0x73720b | 1 | 1 |
| 37 | 0x737206 | 0x737209 | 1 | 1 |
| 38 | 0x73720e | 0x737229 | 2 | 1 |
| 39 | 0x737234 | 0x737234 | 2 | 1 |
| 40 | 0x73711f | 0x737124 | 1 | 2 |
| 41 | 0x73712e | 0x737135 | 1 | 1 |
| 42 | 0x737126 | 0x73712c | 1 | 1 |
| 43 | 0x73713c | 0x73714d | 2 | 2 |
| 44 | 0x73714f | 0x73714f | 1 | 1 |
| 45 | 0x737155 | 0x737165 | 2 | 2 |
| 46 | 0x737167 | 0x73716c | 1 | 2 |
| 47 | 0x737172 | 0x73717a | 1 | 2 |
| 48 | 0x737180 | 0x737185 | 1 | 2 |
| 49 | 0x73718b | 0x73718e | 1 | 1 |
| 50 | 0x73709c | 0x7370a1 | 1 | 2 |
| 51 | 0x7370ab | 0x7370ae | 1 | 1 |
| 52 | 0x7370a3 | 0x7370a9 | 1 | 1 |
| 53 | 0x7370b5 | 0x7370c6 | 2 | 2 |
| 54 | 0x7370c8 | 0x7370c8 | 1 | 1 |
| 55 | 0x7370ce | 0x7370ce | 2 | 1 |
| 56 | 0x73703b | 0x737040 | 1 | 2 |
| 57 | 0x73704a | 0x73704d | 1 | 1 |
| 58 | 0x737042 | 0x737048 | 1 | 1 |
| 59 | 0x737054 | 0x737065 | 2 | 2 |
| 60 | 0x737067 | 0x737067 | 1 | 1 |
| 61 | 0x73706d | 0x737070 | 2 | 1 |
| 62 | 0x736fd7 | 0x736fdc | 1 | 2 |
| 63 | 0x736fe6 | 0x736fe9 | 1 | 1 |
| 64 | 0x736fde | 0x736fe4 | 1 | 1 |
| 65 | 0x736ff0 | 0x737001 | 2 | 2 |
| 66 | 0x737003 | 0x737003 | 1 | 1 |
| 67 | 0x737009 | 0x737039 | 2 | 1 |
| 68 | 0x737077 | 0x73707c | 2 | 2 |
| 69 | 0x737082 | 0x737097 | 1 | 1 |
| 70 | 0x736f68 | 0x736f6d | 1 | 2 |
| 71 | 0x736f77 | 0x736f7e | 1 | 1 |
| 72 | 0x736f6f | 0x736f75 | 1 | 1 |
| 73 | 0x736f85 | 0x736f96 | 2 | 2 |
| 74 | 0x736f98 | 0x736f98 | 1 | 1 |
| 75 | 0x736f9e | 0x736faa | 2 | 1 |
| 76 | 0x7370d1 | 0x7370de | 2 | 2 |
| 77 | 0x73710c | 0x73711a | 1 | 1 |
| 78 | 0x7370e0 | 0x7370e5 | 1 | 2 |
| 79 | 0x7370eb | 0x7370f3 | 1 | 2 |
| 80 | 0x7370f9 | 0x7370fe | 1 | 2 |
| 81 | 0x736faf | 0x736faf | 1 | 1 |
| 82 | 0x737104 | 0x737107 | 1 | 1 |
| 83 | 0x736fb2 | 0x736fd2 | 2 | 1 |
| 84 | 0x736eaa | 0x736eaf | 1 | 2 |
| 85 | 0x736eb9 | 0x736ec0 | 1 | 1 |
| 86 | 0x736eb1 | 0x736eb7 | 1 | 1 |
| 87 | 0x736ec7 | 0x736ed8 | 2 | 2 |
| 88 | 0x736eda | 0x736eda | 1 | 1 |
| 89 | 0x736ee0 | 0x736ef8 | 2 | 2 |
| 90 | 0x736efa | 0x736f07 | 1 | 1 |
| 91 | 0x736f09 | 0x736f0e | 2 | 2 |
| 92 | 0x736f14 | 0x736f42 | 1 | 2 |
| 93 | 0x736f48 | 0x736f50 | 1 | 2 |
| 94 | 0x736f56 | 0x736f63 | 1 | 1 |
| 95 | 0x736e1f | 0x736e24 | 1 | 2 |
| 96 | 0x736e2e | 0x736e31 | 1 | 1 |
| 97 | 0x736e26 | 0x736e2c | 1 | 1 |
| 98 | 0x736e38 | 0x736e49 | 2 | 2 |
| 99 | 0x736e4b | 0x736e4b | 1 | 1 |
| 100 | 0x736e51 | 0x736e5e | 2 | 2 |
| 101 | 0x736e60 | 0x736e67 | 1 | 1 |
| 102 | 0x736e6e | 0x736e74 | 2 | 2 |
| 103 | 0x736e7a | 0x736e7f | 1 | 2 |
| 104 | 0x736e85 | 0x736e8d | 1 | 2 |
| 105 | 0x736e93 | 0x736e98 | 1 | 2 |
| 106 | 0x736ea2 | 0x736ea5 | 1 | 1 |
| 107 | 0x736e9a | 0x736e9d | 1 | 1 |
| 108 | 0x736cea | 0x736cf2 | 1 | 2 |
| 109 | 0x736cf9 | 0x736cf9 | 1 | 1 |
| 110 | 0x736cf4 | 0x736cf7 | 1 | 1 |
| 111 | 0x736d00 | 0x736d11 | 2 | 2 |
| 112 | 0x736d13 | 0x736d13 | 1 | 1 |
| 113 | 0x736d19 | 0x736d50 | 2 | 2 |
| 114 | 0x736d52 | 0x736d56 | 1 | 1 |
| 115 | 0x736d5a | 0x736d7c | 2 | 2 |
| 116 | 0x736d7e | 0x736d8b | 1 | 2 |
| 117 | 0x736d8d | 0x736d92 | 1 | 1 |
| 118 | 0x736d97 | 0x736d9d | 2 | 2 |
| 119 | 0x736de8 | 0x736df0 | 1 | 1 |
| 120 | 0x736d9f | 0x736da4 | 1 | 2 |
| 121 | 0x736daa | 0x736db2 | 1 | 2 |
| 122 | 0x736db8 | 0x736dc1 | 1 | 2 |
| 123 | 0x736dc8 | 0x736dc8 | 1 | 1 |
| 124 | 0x736dc3 | 0x736dc6 | 1 | 1 |
| 125 | 0x736dcb | 0x736de6 | 2 | 1 |
| 126 | 0x736df1 | 0x736e04 | 2 | 2 |
| 127 | 0x736e0a | 0x736e0f | 1 | 2 |
| 128 | 0x736e15 | 0x736e1a | 1 | 1 |
| 129 | 0x736c51 | 0x736c56 | 1 | 2 |
| 130 | 0x736c60 | 0x736c67 | 1 | 1 |
| 131 | 0x736c58 | 0x736c5e | 1 | 1 |
| 132 | 0x736c6e | 0x736c7f | 2 | 2 |
| 133 | 0x736c81 | 0x736c81 | 1 | 1 |
| 134 | 0x736c87 | 0x736c97 | 2 | 2 |
| 135 | 0x737193 | 0x7371a1 | 3 | 1 |
| 136 | 0x736c9d | 0x736ca2 | 1 | 2 |
| 137 | 0x736ca8 | 0x736cb0 | 1 | 2 |
| 138 | 0x736cb6 | 0x736cbb | 1 | 2 |
| 139 | 0x736cc2 | 0x736cc2 | 2 | 1 |
| 140 | 0x736cbd | 0x736cc0 | 1 | 1 |
| 141 | 0x736cc5 | 0x736ce5 | 5 | 1 |
| 142 | 0x737239 | 0x737247 | 6 | 2 |
| 143 | 0x737249 | 0x73724e | 1 | 2 |
| 144 | 0x737250 | 0x737250 | 1 | 1 |
| 145 | 0x737252 | 0x737260 | 2 | 1 |
| 146 | 0x737265 | 0x737267 | 3 | 1 |
| 147 | 0x73726c | 0x737272 | 22 | 2 |
| 148 | 0x737274 | 0x73727e | 1 | 1 |
| 149 | 0x737283 | 0x737289 | 2 | 2 |
| 150 | 0x7375c0 | 0x7375cd | 1 | 0 |
| 151 | 0x73728f | 0x7372a4 | 1 | 3 |
| 152 | 0x7372b5 | 0x7372ba | 1 | 1 |
| 153 | 0x7372ab | 0x7372b3 | 1 | 1 |
| 154 | 0x7372bb | 0x7372c4 | 2 | 2 |
| 155 | 0x7372ca | 0x7372ce | 1 | 2 |
| 156 | 0x7372d4 | 0x7372ed | 2 | 2 |
| 157 | 0x7372ef | 0x737341 | 1 | 1 |
| 158 | 0x737345 | 0x73736e | 2 | 2 |
| 159 | 0x737370 | 0x737384 | 1 | 2 |
| 160 | 0x737386 | 0x7373da | 1 | 1 |
| 161 | 0x7373df | 0x7373e6 | 3 | 2 |
| 162 | 0x7373ec | 0x7373f2 | 2 | 2 |
| 163 | 0x7373f4 | 0x7373ff | 1 | 2 |
| 164 | 0x737401 | 0x737409 | 1 | 2 |
| 165 | 0x73740b | 0x73741a | 1 | 1 |
| 166 | 0x737422 | 0x737490 | 6 | 2 |
| 167 | 0x737492 | 0x737497 | 1 | 2 |
| 168 | 0x737499 | 0x7374a0 | 1 | 2 |
| 169 | 0x7374a2 | 0x7374a5 | 1 | 2 |
| 170 | 0x7374a7 | 0x7374aa | 1 | 2 |
| 171 | 0x7374ac | 0x7374af | 1 | 2 |
| 172 | 0x7374b1 | 0x7374b4 | 1 | 2 |
| 173 | 0x7374ba | 0x7374bc | 5 | 1 |
| 174 | 0x7374b6 | 0x7374b8 | 1 | 1 |
| 175 | 0x7374be | 0x7374e2 | 2 | 1 |
| 176 | 0x7374e8 | 0x7374f7 | 3 | 2 |
| 177 | 0x7374f9 | 0x7374fc | 1 | 2 |
| 178 | 0x7374fe | 0x7374fe | 1 | 1 |
| 179 | 0x737506 | 0x73752d | 2 | 0 |
| 180 | 0x73752e | 0x737531 | 1 | 2 |
| 181 | 0x737533 | 0x737533 | 1 | 1 |
| 182 | 0x73753b | 0x73758a | 2 | 2 |
| 183 | 0x73758c | 0x7375b1 | 1 | 1 |
| 184 | 0x7375b6 | 0x7375bf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_19` | local | 69 |
| `cStack_1a` | local | 54 |
| `cVar2` | local | 2 |
| `fStack_14` | local | 21 |
| `fStack_4` | local | 69 |
| `fStack_8` | local | 68 |
| `fStack_c` | local | 69 |
| `fVar11` | local | 38 |
| `fVar12` | local | 2 |
| `fVar16` | local | 5 |
| `iStack_10` | local | 84 |
| `iVar10` | local | 22 |
| `iVar3` | local | 6 |
| `iVar6` | local | 17 |
| `iVar9` | local | 6 |
| `param_1` | param | 1 |
| `param_10` | param | 68 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 68 |
| `param_5` | param | 68 |
| `param_6` | param | 70 |
| `param_7` | param | 68 |
| `param_8` | param | 68 |
| `param_9` | param | 72 |
| `pcVar14` | local | 8 |
| `pfVar7` | local | 3 |
| `pfVar8` | local | 15 |
| `piVar1` | local | 2 |
| `puVar5` | local | 3 |
| `uStack_18` | local | 75 |
| `uVar13` | local | 6 |
| `uVar15` | local | 6 |
| `uVar4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | float |
| parameter | param_3 | int |
| parameter | param_10 | char |
| parameter | param_9 | float |
| parameter | param_6 | float |
| parameter | param_5 | undefined4 |
| parameter | param_8 | undefined1 |
| parameter | param_7 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x40a13b, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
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

## Call Graph

```mermaid
flowchart LR
    FUN_00736a50["FUN_00736a50"]
    FUN_006b3bb0_caller["FUN_006b3bb0"]
    FUN_006b3bb0_caller --> FUN_00736a50
    FUN_01562550_caller["FUN_01562550"]
    FUN_01562550_caller --> FUN_00736a50
    FUN_005a1340_caller["FUN_005a1340"]
    FUN_005a1340_caller --> FUN_00736a50
    FUN_00738860_caller["FUN_00738860"]
    FUN_00738860_caller --> FUN_00736a50
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_00736a50
    FUN_006c6d30_caller["FUN_006c6d30"]
    FUN_006c6d30_caller --> FUN_00736a50
    FUN_006cccf0_caller["FUN_006cccf0"]
    FUN_006cccf0_caller --> FUN_00736a50
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_00736a50
    FUN_007388f0_caller["FUN_007388f0"]
    FUN_007388f0_caller --> FUN_00736a50
    FUN_00737c00_caller["FUN_00737c00"]
    FUN_00737c00_caller --> FUN_00736a50
    FUN_00737620_caller["FUN_00737620"]
    FUN_00737620_caller --> FUN_00736a50
    FUN_006bea10_caller["FUN_006bea10"]
    FUN_006bea10_caller --> FUN_00736a50
    FUN_006a7090_caller["FUN_006a7090"]
    FUN_006a7090_caller --> FUN_00736a50
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00736a50 -->|"call"| FUN_0056e210_callee
    FUN_0040a13b_callee["FUN_0040a13b"]
    FUN_00736a50 -->|"call"| FUN_0040a13b_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00736a50 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00736a50 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00736a50 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00736a50 -->|"call"| FUN_00571b70_callee
    _rand_callee["_rand"]
    FUN_00736a50 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00736a50 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00736a50 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00736a50 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00736a50 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00736a50 -->|"call"| _rand_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00736a50 -->|"call"| FUN_0040fe60_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_00736a50 -->|"call"| FUN_005696c0_callee
    FUN_006e8580_callee["FUN_006e8580"]
    FUN_00736a50 -->|"call"| FUN_006e8580_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00736a50 -->|"call"| FUN_0040fe60_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_00736a50 -->|"call"| FUN_004a9be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b3bb0` | `—` | `0x6b3bb0` |
| `FUN_01562550` | `—` | `0x1562550` |
| `FUN_005a1340` | `—` | `0x5a1340` |
| `FUN_00738860` | `—` | `0x738860` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_007388f0` | `—` | `0x7388f0` |
| `FUN_00737c00` | `—` | `0x737c00` |
| `FUN_00737620` | `—` | `0x737620` |
| `FUN_006bea10` | `—` | `0x6bea10` |
| `FUN_006a7090` | `—` | `0x6a7090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x736a5f` | No | No |  |
| `FUN_0040a13b` | `—` | `0x40a13b` | `0x736a71` | No | No |  |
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

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a13b9` | FUN_005a1340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737c72` | FUN_00737c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7388b7` | FUN_00738860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a74ea` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3e44` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beb08` | FUN_006bea10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c703d` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd077` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af0ba` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3b93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f22bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d99e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47752f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e4e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458475` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738952` | FUN_007388f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738aae` | FUN_007388f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737929` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562616` | FUN_01562550 | — | UNCONDITIONAL_CALL | Yes | Yes |
