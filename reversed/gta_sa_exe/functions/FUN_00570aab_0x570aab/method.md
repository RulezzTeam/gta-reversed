# Function: `FUN_00570aab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570aab` |
| **Signature** | `undefined FUN_00570aab(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 183 | **Edges:** 289

```mermaid
flowchart TD
    BB0["Block 0\n0x570aab\n0x570aad"]
    BB1["Block 1\n0x570ab3\n0x570acf"]
    BB2["Block 2\n0x570ad1\n0x570ad7"]
    BB3["Block 3\n0x570ad9\n0x570ae1"]
    BB4["Block 4\n0x570ae3\n0x570aeb"]
    BB5["Block 5\n0x570aed\n0x570b0c"]
    BB6["Block 6\n0x570b10\n0x570b16"]
    BB7["Block 7\n0x570b1c\n0x570b24"]
    BB8["Block 8\n0x570b26\n0x570b2e"]
    BB9["Block 9\n0x570b30\n0x570b77"]
    BB10["Block 10\n0x570b7c\n0x570b98"]
    BB11["Block 11\n0x570b9a\n0x570b9a"]
    BB12["Block 12\n0x570ba1\n0x570bcb"]
    BB13["Block 13\n0x570bcd\n0x570bd3"]
    BB14["Block 14\n0x570bd5\n0x570bdb"]
    BB15["Block 15\n0x570bdd\n0x570beb"]
    BB16["Block 16\n0x570bed\n0x570bf3"]
    BB17["Block 17\n0x570c01\n0x570c07"]
    BB18["Block 18\n0x570bf5\n0x570bff"]
    BB19["Block 19\n0x570c10\n0x570c17"]
    BB20["Block 20\n0x570c1d\n0x570c34"]
    BB21["Block 21\n0x570c3a\n0x570c40"]
    BB22["Block 22\n0x570c46\n0x570c4c"]
    BB23["Block 23\n0x570c52\n0x570c5a"]
    BB24["Block 24\n0x570c60\n0x570c70"]
    BB25["Block 25\n0x570c72\n0x570c78"]
    BB26["Block 26\n0x570c82\n0x570c82"]
    BB27["Block 27\n0x570c7a\n0x570c80"]
    BB28["Block 28\n0x570c84\n0x570c95"]
    BB29["Block 29\n0x570c9b\n0x570cd2"]
    BB30["Block 30\n0x570cd8\n0x570ce8"]
    BB31["Block 31\n0x570cea\n0x570cf0"]
    BB32["Block 32\n0x570cfa\n0x570cfa"]
    BB33["Block 33\n0x570cf2\n0x570cf8"]
    BB34["Block 34\n0x570cfc\n0x570d02"]
    BB35["Block 35\n0x570d04\n0x570d14"]
    BB36["Block 36\n0x570d16\n0x570d1c"]
    BB37["Block 37\n0x570d26\n0x570d26"]
    BB38["Block 38\n0x570d1e\n0x570d24"]
    BB39["Block 39\n0x570d28\n0x570d2f"]
    BB40["Block 40\n0x570d31\n0x570d41"]
    BB41["Block 41\n0x570d43\n0x570d49"]
    BB42["Block 42\n0x570d53\n0x570d53"]
    BB43["Block 43\n0x570d4b\n0x570d51"]
    BB44["Block 44\n0x570d55\n0x570d58"]
    BB45["Block 45\n0x570da9\n0x570da9"]
    BB46["Block 46\n0x570d5a\n0x570d68"]
    BB47["Block 47\n0x570d6a\n0x570d70"]
    BB48["Block 48\n0x570d7a\n0x570d7a"]
    BB49["Block 49\n0x570d72\n0x570d78"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB45
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB45
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB45
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB45
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB45
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB45
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB45
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 133 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570aab | 0x570aad | 0 | 2 |
| 1 | 0x570ab3 | 0x570acf | 1 | 2 |
| 2 | 0x570ad1 | 0x570ad7 | 1 | 2 |
| 3 | 0x570ad9 | 0x570ae1 | 1 | 2 |
| 4 | 0x570ae3 | 0x570aeb | 1 | 2 |
| 5 | 0x570aed | 0x570b0c | 1 | 1 |
| 6 | 0x570b10 | 0x570b16 | 5 | 2 |
| 7 | 0x570b1c | 0x570b24 | 1 | 2 |
| 8 | 0x570b26 | 0x570b2e | 1 | 2 |
| 9 | 0x570b30 | 0x570b77 | 1 | 1 |
| 10 | 0x570b7c | 0x570b98 | 3 | 2 |
| 11 | 0x570b9a | 0x570b9a | 1 | 1 |
| 12 | 0x570ba1 | 0x570bcb | 2 | 2 |
| 13 | 0x570bcd | 0x570bd3 | 1 | 2 |
| 14 | 0x570bd5 | 0x570bdb | 1 | 2 |
| 15 | 0x570bdd | 0x570beb | 1 | 2 |
| 16 | 0x570bed | 0x570bf3 | 1 | 2 |
| 17 | 0x570c01 | 0x570c07 | 2 | 1 |
| 18 | 0x570bf5 | 0x570bff | 1 | 1 |
| 19 | 0x570c10 | 0x570c17 | 7 | 2 |
| 20 | 0x570c1d | 0x570c34 | 1 | 2 |
| 21 | 0x570c3a | 0x570c40 | 1 | 2 |
| 22 | 0x570c46 | 0x570c4c | 1 | 2 |
| 23 | 0x570c52 | 0x570c5a | 1 | 2 |
| 24 | 0x570c60 | 0x570c70 | 1 | 2 |
| 25 | 0x570c72 | 0x570c78 | 1 | 2 |
| 26 | 0x570c82 | 0x570c82 | 2 | 1 |
| 27 | 0x570c7a | 0x570c80 | 1 | 1 |
| 28 | 0x570c84 | 0x570c95 | 2 | 2 |
| 29 | 0x570c9b | 0x570cd2 | 1 | 2 |
| 30 | 0x570cd8 | 0x570ce8 | 1 | 2 |
| 31 | 0x570cea | 0x570cf0 | 1 | 2 |
| 32 | 0x570cfa | 0x570cfa | 2 | 1 |
| 33 | 0x570cf2 | 0x570cf8 | 1 | 1 |
| 34 | 0x570cfc | 0x570d02 | 2 | 2 |
| 35 | 0x570d04 | 0x570d14 | 1 | 2 |
| 36 | 0x570d16 | 0x570d1c | 1 | 2 |
| 37 | 0x570d26 | 0x570d26 | 2 | 1 |
| 38 | 0x570d1e | 0x570d24 | 1 | 1 |
| 39 | 0x570d28 | 0x570d2f | 2 | 2 |
| 40 | 0x570d31 | 0x570d41 | 2 | 2 |
| 41 | 0x570d43 | 0x570d49 | 1 | 2 |
| 42 | 0x570d53 | 0x570d53 | 2 | 1 |
| 43 | 0x570d4b | 0x570d51 | 1 | 1 |
| 44 | 0x570d55 | 0x570d58 | 2 | 2 |
| 45 | 0x570da9 | 0x570da9 | 8 | 1 |
| 46 | 0x570d5a | 0x570d68 | 1 | 2 |
| 47 | 0x570d6a | 0x570d70 | 1 | 2 |
| 48 | 0x570d7a | 0x570d7a | 2 | 1 |
| 49 | 0x570d72 | 0x570d78 | 1 | 1 |
| 50 | 0x570d7c | 0x570d93 | 2 | 2 |
| 51 | 0x570da0 | 0x570da7 | 1 | 1 |
| 52 | 0x570d95 | 0x570d9e | 1 | 1 |
| 53 | 0x570daf | 0x570db6 | 3 | 2 |
| 54 | 0x570dbc | 0x570dd3 | 1 | 2 |
| 55 | 0x570dd5 | 0x570ddb | 1 | 2 |
| 56 | 0x570de5 | 0x570de5 | 2 | 1 |
| 57 | 0x570ddd | 0x570de3 | 1 | 1 |
| 58 | 0x570de7 | 0x570dee | 2 | 2 |
| 59 | 0x570df4 | 0x570e04 | 1 | 2 |
| 60 | 0x570e06 | 0x570e0c | 1 | 2 |
| 61 | 0x570e16 | 0x570e16 | 2 | 1 |
| 62 | 0x570e0e | 0x570e14 | 1 | 1 |
| 63 | 0x570e18 | 0x570e29 | 2 | 2 |
| 64 | 0x570e33 | 0x570e43 | 1 | 2 |
| 65 | 0x570e45 | 0x570e4b | 1 | 2 |
| 66 | 0x570e55 | 0x570e55 | 2 | 1 |
| 67 | 0x570e4d | 0x570e53 | 1 | 1 |
| 68 | 0x570e57 | 0x570e57 | 2 | 1 |
| 69 | 0x570e2b | 0x570e31 | 1 | 1 |
| 70 | 0x570e5d | 0x570e6b | 2 | 2 |
| 71 | 0x570e6d | 0x570e73 | 1 | 2 |
| 72 | 0x570e7d | 0x570e7d | 2 | 1 |
| 73 | 0x570e75 | 0x570e7b | 1 | 1 |
| 74 | 0x570e7f | 0x570e9c | 2 | 2 |
| 75 | 0x570e9e | 0x570ea4 | 1 | 2 |
| 76 | 0x570eae | 0x570eae | 2 | 1 |
| 77 | 0x570ea6 | 0x570eac | 1 | 1 |
| 78 | 0x570eb0 | 0x570eb6 | 2 | 2 |
| 79 | 0x570eb8 | 0x570eff | 1 | 2 |
| 80 | 0x570f01 | 0x570f07 | 1 | 2 |
| 81 | 0x570f11 | 0x570f11 | 2 | 1 |
| 82 | 0x570f09 | 0x570f0f | 1 | 1 |
| 83 | 0x570f13 | 0x570f13 | 2 | 1 |
| 84 | 0x570f19 | 0x570f30 | 5 | 2 |
| 85 | 0x570f36 | 0x570f3c | 1 | 2 |
| 86 | 0x570f42 | 0x570f48 | 1 | 2 |
| 87 | 0x57149f | 0x5714bc | 3 | 2 |
| 88 | 0x5714c2 | 0x5714d1 | 1 | 2 |
| 89 | 0x57151b | 0x57152a | 1 | 2 |
| 90 | 0x571543 | 0x57155d | 1 | 1 |
| 91 | 0x57152c | 0x571541 | 1 | 1 |
| 92 | 0x5714d3 | 0x5714e6 | 1 | 2 |
| 93 | 0x5714e8 | 0x5714fb | 1 | 2 |
| 94 | 0x5714fd | 0x571519 | 2 | 1 |
| 95 | 0x57155f | 0x571564 | 3 | 1 |
| 96 | 0x570f4e | 0x570f5e | 1 | 2 |
| 97 | 0x570f60 | 0x570f66 | 1 | 2 |
| 98 | 0x570f70 | 0x570f70 | 2 | 1 |
| 99 | 0x570f68 | 0x570f6e | 1 | 1 |
| 100 | 0x570f72 | 0x570f78 | 2 | 2 |
| 101 | 0x570fb6 | 0x570fc6 | 1 | 2 |
| 102 | 0x570fc8 | 0x570fce | 1 | 2 |
| 103 | 0x570fd8 | 0x570fd8 | 2 | 1 |
| 104 | 0x570fd0 | 0x570fd6 | 1 | 1 |
| 105 | 0x570fda | 0x570fef | 2 | 2 |
| 106 | 0x570ff1 | 0x570ff3 | 1 | 2 |
| 107 | 0x570ff5 | 0x570ffb | 1 | 2 |
| 108 | 0x571011 | 0x57101c | 2 | 1 |
| 109 | 0x570ffd | 0x57100c | 1 | 1 |
| 110 | 0x571021 | 0x571041 | 1 | 2 |
| 111 | 0x571043 | 0x571058 | 1 | 2 |
| 112 | 0x57105a | 0x571060 | 1 | 2 |
| 113 | 0x57106a | 0x57106a | 2 | 1 |
| 114 | 0x571062 | 0x571068 | 1 | 1 |
| 115 | 0x57106c | 0x57107a | 2 | 1 |
| 116 | 0x57107d | 0x5710b0 | 2 | 2 |
| 117 | 0x5710b2 | 0x5710c7 | 1 | 2 |
| 118 | 0x5710c9 | 0x5710cf | 1 | 2 |
| 119 | 0x5710d9 | 0x5710d9 | 2 | 1 |
| 120 | 0x5710d1 | 0x5710d7 | 1 | 1 |
| 121 | 0x5710db | 0x5710e9 | 2 | 1 |
| 122 | 0x5710ec | 0x57111f | 2 | 2 |
| 123 | 0x571121 | 0x571136 | 1 | 2 |
| 124 | 0x571138 | 0x57113e | 1 | 2 |
| 125 | 0x571148 | 0x571148 | 2 | 1 |
| 126 | 0x571140 | 0x571146 | 1 | 1 |
| 127 | 0x57114a | 0x571158 | 2 | 1 |
| 128 | 0x57115b | 0x57118e | 2 | 2 |
| 129 | 0x571190 | 0x5711a5 | 1 | 2 |
| 130 | 0x5711a7 | 0x5711ad | 1 | 2 |
| 131 | 0x5711b7 | 0x5711b7 | 2 | 1 |
| 132 | 0x5711af | 0x5711b5 | 1 | 1 |
| 133 | 0x5711b9 | 0x5711c7 | 2 | 1 |
| 134 | 0x5711ca | 0x5711fd | 2 | 2 |
| 135 | 0x5711ff | 0x571214 | 1 | 2 |
| 136 | 0x571216 | 0x57121c | 1 | 2 |
| 137 | 0x571226 | 0x571226 | 2 | 1 |
| 138 | 0x57121e | 0x571224 | 1 | 1 |
| 139 | 0x571228 | 0x571236 | 2 | 1 |
| 140 | 0x571239 | 0x57126c | 2 | 2 |
| 141 | 0x57126e | 0x5712a1 | 1 | 2 |
| 142 | 0x5712a3 | 0x5712df | 2 | 2 |
| 143 | 0x5712e1 | 0x5712f1 | 1 | 1 |
| 144 | 0x570f7a | 0x570f88 | 1 | 2 |
| 145 | 0x570f8a | 0x570f90 | 1 | 2 |
| 146 | 0x570fa6 | 0x570fb1 | 2 | 1 |
| 147 | 0x570f92 | 0x570fa1 | 1 | 1 |
| 148 | 0x5712f6 | 0x5712fb | 5 | 1 |
| 149 | 0x5712fe | 0x57130a | 3 | 2 |
| 150 | 0x571312 | 0x571312 | 1 | 0 |
| 151 | 0x571567 | 0x571571 | 4 | 2 |
| 152 | 0x571577 | 0x571577 | 1 | 1 |
| 153 | 0x571573 | 0x571575 | 1 | 1 |
| 154 | 0x571579 | 0x57157c | 2 | 2 |
| 155 | 0x571582 | 0x571589 | 1 | 2 |
| 156 | 0x571760 | 0x571760 | 2 | 1 |
| 157 | 0x57158f | 0x5715a0 | 1 | 2 |
| 158 | 0x5715a2 | 0x5715a2 | 1 | 1 |
| 159 | 0x5715a9 | 0x5715c9 | 2 | 2 |
| 160 | 0x5715cf | 0x57169c | 1 | 1 |
| 161 | 0x5716a3 | 0x5716ad | 2 | 2 |
| 162 | 0x5716b3 | 0x5716b3 | 1 | 1 |
| 163 | 0x5716af | 0x5716b1 | 1 | 1 |
| 164 | 0x5716b5 | 0x5716be | 2 | 7 |
| 165 | 0x5716f7 | 0x5716f9 | 1 | 1 |
| 166 | 0x5716ed | 0x5716f5 | 1 | 1 |
| 167 | 0x5716e3 | 0x5716eb | 1 | 1 |
| 168 | 0x5716d9 | 0x5716e1 | 1 | 1 |
| 169 | 0x5716cf | 0x5716d7 | 1 | 1 |
| 170 | 0x5716c5 | 0x5716cd | 1 | 1 |
| 171 | 0x5716ff | 0x571720 | 7 | 2 |
| 172 | 0x571722 | 0x571729 | 1 | 2 |
| 173 | 0x57172b | 0x571732 | 1 | 2 |
| 174 | 0x571734 | 0x57173b | 1 | 2 |
| 175 | 0x57173d | 0x571744 | 1 | 2 |
| 176 | 0x571746 | 0x57174c | 1 | 2 |
| 177 | 0x57174e | 0x57175e | 2 | 1 |
| 178 | 0x571766 | 0x571786 | 7 | 2 |
| 179 | 0x571788 | 0x571788 | 1 | 1 |
| 180 | 0x57178d | 0x57179e | 2 | 2 |
| 181 | 0x5717a0 | 0x5717a0 | 1 | 1 |
| 182 | 0x5717a5 | 0x5717bd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `fVar10` | local | 2 |
| `fVar12` | local | 17 |
| `iVar3` | local | 1 |
| `iVar6` | local | 99 |
| `in_AL` | local | 1 |
| `in_stack_0000001c` | local | 65 |
| `in_stack_00000020` | local | 65 |
| `in_stack_00000024` | local | 65 |
| `in_stack_00000030` | local | 66 |
| `in_stack_00000058` | local | 65 |
| `in_stack_00000068` | local | 65 |
| `pbVar2` | local | 1 |
| `pfVar7` | local | 2 |
| `puVar1` | local | 1 |
| `puVar8` | local | 1 |
| `sVar5` | local | 2 |
| `uVar11` | local | 13 |
| `uVar9` | local | 5 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50bf00, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x50bab0, 8) |
| call_arg | callee: (ram, 0x50bf00, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x52b730, 8) |
| call_arg | callee: (ram, 0x561aa0, 8) |
| call_arg | callee: (ram, 0x555960, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x561b10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6c22a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00570aab["FUN_00570aab"]
    FUN_00401876_caller["FUN_00401876"]
    FUN_00401876_caller --> FUN_00570aab
    FUN_0050bf00_callee["FUN_0050bf00"]
    FUN_00570aab -->|"call"| FUN_0050bf00_callee
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_00570aab -->|"call"| thunk_FUN_0040116d_callee
    FUN_0050bab0_callee["FUN_0050bab0"]
    FUN_00570aab -->|"call"| FUN_0050bab0_callee
    FUN_0050bf00_callee["FUN_0050bf00"]
    FUN_00570aab -->|"call"| FUN_0050bf00_callee
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_00570aab -->|"call"| thunk_FUN_0040116d_callee
    FUN_0052b730_callee["FUN_0052b730"]
    FUN_00570aab -->|"call"| FUN_0052b730_callee
    FUN_00561aa0_callee["FUN_00561aa0"]
    FUN_00570aab -->|"call"| FUN_00561aa0_callee
    FUN_00555960_callee["FUN_00555960"]
    FUN_00570aab -->|"call"| FUN_00555960_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_00570aab -->|"call"| thunk_FUN_0040ea15_callee
    FUN_00561b10_callee["FUN_00561b10"]
    FUN_00570aab -->|"call"| FUN_00561b10_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_00570aab -->|"call"| FUN_004082c0_callee
    FUN_006c22a0_callee["FUN_006c22a0"]
    FUN_00570aab -->|"call"| FUN_006c22a0_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_00570aab -->|"call"| FUN_006d1080_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00570aab -->|"call"| FUN_0055c180_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_00570aab -->|"call"| FUN_006d1080_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00570aab -->|"call"| FUN_0055c180_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_00570aab -->|"call"| FUN_006d1080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401876` | `—` | `0x401876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x570af7` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x570b07` | No | Yes | FUN_0040116d |
| `FUN_0050bab0` | `—` | `0x50bab0` | `0x570b35` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x570b42` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x570b53` | No | Yes | FUN_0040116d |
| `FUN_0052b730` | `—` | `0x52b730` | `0x570b5d` | No | No |  |
| `FUN_00561aa0` | `—` | `0x561aa0` | `0x570b62` | No | No |  |
| `FUN_00555960` | `—` | `0x555960` | `0x570b69` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x570b6f` | No | Yes | FUN_0040ea15 |
| `FUN_00561b10` | `—` | `0x561b10` | `0x570b77` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x570cc2` | No | No |  |
| `FUN_006c22a0` | `—` | `0x6c22a0` | `0x570ee5` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x571039` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x571075` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x5710a8` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x5710e4` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x571117` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x571153` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x571186` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x5711c2` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x5711f5` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x571231` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x571264` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x571299` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x5712cf` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x5712f6` | No | No |  |
| `FUN_0056e160` | `—` | `0x56e160` | `0x571300` | No | No |  |
| `FUN_0040a447` | `—` | `0x40a447` | `0x571312` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x5714ca` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5714d4` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x5714de` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5714e9` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x5714f3` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x571523` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x57155f` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x571582` | No | Yes | FUN_0156aa10 |
| `FUN_0056e010` | `—` | `0x56e010` | `0x5715d8` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x571634` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x571659` | No | No |  |
| `FUN_0044f460` | `—` | `0x44f460` | `0x57168c` | No | No |  |
| `FUN_0072dd50` | `—` | `0x72dd50` | `0x571734` | No | No |  |
| `FUN_0072dd60` | `—` | `0x72dd60` | `0x57173d` | No | No |  |
| `FUN_0056ec80` | `—` | `0x56ec80` | `0x571776` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40187c` | FUN_00401876 | — | UNCONDITIONAL_CALL | Yes | Yes |
