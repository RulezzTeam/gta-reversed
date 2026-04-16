# Function: `FUN_004f0000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0000` |
| **Signature** | `undefined FUN_004f0000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 172 | **Edges:** 280

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0000\n0x4f0026"]
    BB1["Block 1\n0x4f0028\n0x4f002a"]
    BB2["Block 2\n0x4f0030\n0x4f0045"]
    BB3["Block 3\n0x4f0047\n0x4f004e"]
    BB4["Block 4\n0x4f0050\n0x4f0057"]
    BB5["Block 5\n0x4f0059\n0x4f0061"]
    BB6["Block 6\n0x4f00a0\n0x4f00ad"]
    BB7["Block 7\n0x4f00af\n0x4f00c3"]
    BB8["Block 8\n0x4f00d5\n0x4f00db"]
    BB9["Block 9\n0x4f0063\n0x4f009e"]
    BB10["Block 10\n0x4f00e2\n0x4f011f"]
    BB11["Block 11\n0x4f0124\n0x4f0129"]
    BB12["Block 12\n0x4f012b\n0x4f0130"]
    BB13["Block 13\n0x4f0132\n0x4f0135"]
    BB14["Block 14\n0x4f0137\n0x4f013f"]
    BB15["Block 15\n0x4f0141\n0x4f015e"]
    BB16["Block 16\n0x4f0162\n0x4f0169"]
    BB17["Block 17\n0x4f016b\n0x4f0170"]
    BB18["Block 18\n0x4f0172\n0x4f0174"]
    BB19["Block 19\n0x4f0180\n0x4f018e"]
    BB20["Block 20\n0x4f0190\n0x4f01b8"]
    BB21["Block 21\n0x4f01ba\n0x4f01c7"]
    BB22["Block 22\n0x4f01cc\n0x4f01d5"]
    BB23["Block 23\n0x4f01d7\n0x4f01ec"]
    BB24["Block 24\n0x4f01f0\n0x4f01f5"]
    BB25["Block 25\n0x4f01fb\n0x4f0200"]
    BB26["Block 26\n0x4f0206\n0x4f020b"]
    BB27["Block 27\n0x4f0211\n0x4f0219"]
    BB28["Block 28\n0x4f021b\n0x4f0223"]
    BB29["Block 29\n0x4f0225\n0x4f022d"]
    BB30["Block 30\n0x4f022f\n0x4f0233"]
    BB31["Block 31\n0x4f0276\n0x4f0289"]
    BB32["Block 32\n0x4f028b\n0x4f0290"]
    BB33["Block 33\n0x4f0292\n0x4f0297"]
    BB34["Block 34\n0x4f0235\n0x4f024c"]
    BB35["Block 35\n0x4f0252\n0x4f0257"]
    BB36["Block 36\n0x4f02b4\n0x4f02bf"]
    BB37["Block 37\n0x4f02c1\n0x4f02c5"]
    BB38["Block 38\n0x4f02cc\n0x4f02d7"]
    BB39["Block 39\n0x4f02c7\n0x4f02ca"]
    BB40["Block 40\n0x4f0259\n0x4f025e"]
    BB41["Block 41\n0x4f02da\n0x4f02f1"]
    BB42["Block 42\n0x4f02f7\n0x4f02fe"]
    BB43["Block 43\n0x4f0300\n0x4f0300"]
    BB44["Block 44\n0x4f0302\n0x4f030d"]
    BB45["Block 45\n0x4f030f\n0x4f0315"]
    BB46["Block 46\n0x4f031b\n0x4f0324"]
    BB47["Block 47\n0x4f0326\n0x4f032e"]
    BB48["Block 48\n0x4f0330\n0x4f0334"]
    BB49["Block 49\n0x4f033a\n0x4f033f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB19
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB41
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB41
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"fallthrough"| BB41
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB24
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB44
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 122 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0000 | 0x4f0026 | 0 | 2 |
| 1 | 0x4f0028 | 0x4f002a | 1 | 1 |
| 2 | 0x4f0030 | 0x4f0045 | 2 | 2 |
| 3 | 0x4f0047 | 0x4f004e | 2 | 2 |
| 4 | 0x4f0050 | 0x4f0057 | 1 | 2 |
| 5 | 0x4f0059 | 0x4f0061 | 1 | 2 |
| 6 | 0x4f00a0 | 0x4f00ad | 3 | 2 |
| 7 | 0x4f00af | 0x4f00c3 | 1 | 1 |
| 8 | 0x4f00d5 | 0x4f00db | 2 | 1 |
| 9 | 0x4f0063 | 0x4f009e | 1 | 1 |
| 10 | 0x4f00e2 | 0x4f011f | 2 | 1 |
| 11 | 0x4f0124 | 0x4f0129 | 2 | 2 |
| 12 | 0x4f012b | 0x4f0130 | 1 | 2 |
| 13 | 0x4f0132 | 0x4f0135 | 1 | 2 |
| 14 | 0x4f0137 | 0x4f013f | 1 | 2 |
| 15 | 0x4f0141 | 0x4f015e | 1 | 1 |
| 16 | 0x4f0162 | 0x4f0169 | 5 | 2 |
| 17 | 0x4f016b | 0x4f0170 | 1 | 2 |
| 18 | 0x4f0172 | 0x4f0174 | 1 | 1 |
| 19 | 0x4f0180 | 0x4f018e | 2 | 2 |
| 20 | 0x4f0190 | 0x4f01b8 | 1 | 2 |
| 21 | 0x4f01ba | 0x4f01c7 | 1 | 1 |
| 22 | 0x4f01cc | 0x4f01d5 | 3 | 2 |
| 23 | 0x4f01d7 | 0x4f01ec | 2 | 1 |
| 24 | 0x4f01f0 | 0x4f01f5 | 2 | 2 |
| 25 | 0x4f01fb | 0x4f0200 | 1 | 2 |
| 26 | 0x4f0206 | 0x4f020b | 1 | 2 |
| 27 | 0x4f0211 | 0x4f0219 | 1 | 2 |
| 28 | 0x4f021b | 0x4f0223 | 1 | 2 |
| 29 | 0x4f0225 | 0x4f022d | 1 | 2 |
| 30 | 0x4f022f | 0x4f0233 | 3 | 2 |
| 31 | 0x4f0276 | 0x4f0289 | 2 | 2 |
| 32 | 0x4f028b | 0x4f0290 | 1 | 2 |
| 33 | 0x4f0292 | 0x4f0297 | 1 | 1 |
| 34 | 0x4f0235 | 0x4f024c | 1 | 2 |
| 35 | 0x4f0252 | 0x4f0257 | 1 | 2 |
| 36 | 0x4f02b4 | 0x4f02bf | 2 | 2 |
| 37 | 0x4f02c1 | 0x4f02c5 | 1 | 2 |
| 38 | 0x4f02cc | 0x4f02d7 | 1 | 1 |
| 39 | 0x4f02c7 | 0x4f02ca | 1 | 1 |
| 40 | 0x4f0259 | 0x4f025e | 1 | 1 |
| 41 | 0x4f02da | 0x4f02f1 | 10 | 2 |
| 42 | 0x4f02f7 | 0x4f02fe | 1 | 2 |
| 43 | 0x4f0300 | 0x4f0300 | 1 | 1 |
| 44 | 0x4f0302 | 0x4f030d | 2 | 2 |
| 45 | 0x4f030f | 0x4f0315 | 1 | 1 |
| 46 | 0x4f031b | 0x4f0324 | 2 | 2 |
| 47 | 0x4f0326 | 0x4f032e | 2 | 1 |
| 48 | 0x4f0330 | 0x4f0334 | 2 | 2 |
| 49 | 0x4f033a | 0x4f033f | 1 | 2 |
| 50 | 0x4f0345 | 0x4f034a | 1 | 2 |
| 51 | 0x4f0350 | 0x4f0355 | 1 | 2 |
| 52 | 0x4f0357 | 0x4f035b | 1 | 2 |
| 53 | 0x4f038b | 0x4f038b | 1 | 1 |
| 54 | 0x4f035d | 0x4f0362 | 1 | 2 |
| 55 | 0x4f0369 | 0x4f0369 | 1 | 1 |
| 56 | 0x4f0364 | 0x4f0367 | 1 | 1 |
| 57 | 0x4f036c | 0x4f0389 | 2 | 1 |
| 58 | 0x4f0391 | 0x4f0395 | 3 | 2 |
| 59 | 0x4f0397 | 0x4f039c | 1 | 2 |
| 60 | 0x4f039e | 0x4f03b6 | 1 | 2 |
| 61 | 0x4f03b8 | 0x4f03bb | 1 | 1 |
| 62 | 0x4f03be | 0x4f03c6 | 4 | 2 |
| 63 | 0x4f03c8 | 0x4f03ce | 1 | 1 |
| 64 | 0x4f03d0 | 0x4f03d4 | 2 | 1 |
| 65 | 0x4f03d8 | 0x4f03dc | 4 | 2 |
| 66 | 0x4f03e2 | 0x4f03ea | 1 | 1 |
| 67 | 0x4f03f0 | 0x4f03f4 | 2 | 2 |
| 68 | 0x4f03f6 | 0x4f03ff | 1 | 1 |
| 69 | 0x4f0404 | 0x4f0408 | 2 | 2 |
| 70 | 0x4f040a | 0x4f040d | 1 | 1 |
| 71 | 0x4f0412 | 0x4f0416 | 2 | 2 |
| 72 | 0x4f0418 | 0x4f041a | 1 | 1 |
| 73 | 0x4f041f | 0x4f0423 | 2 | 2 |
| 74 | 0x4f0425 | 0x4f0430 | 1 | 2 |
| 75 | 0x4f0432 | 0x4f0434 | 1 | 1 |
| 76 | 0x4f0440 | 0x4f044e | 2 | 2 |
| 77 | 0x4f0450 | 0x4f045b | 1 | 2 |
| 78 | 0x4f045d | 0x4f046a | 1 | 1 |
| 79 | 0x4f046b | 0x4f0474 | 3 | 2 |
| 80 | 0x4f047a | 0x4f0482 | 2 | 1 |
| 81 | 0x4f0485 | 0x4f048a | 2 | 2 |
| 82 | 0x4f0490 | 0x4f0495 | 1 | 2 |
| 83 | 0x4f0497 | 0x4f049b | 1 | 2 |
| 84 | 0x4f04a1 | 0x4f04a6 | 2 | 2 |
| 85 | 0x4f04ac | 0x4f04ce | 1 | 2 |
| 86 | 0x4f04d0 | 0x4f04d0 | 1 | 1 |
| 87 | 0x4f04d6 | 0x4f04de | 2 | 2 |
| 88 | 0x4f04e0 | 0x4f04e4 | 1 | 2 |
| 89 | 0x4f04e6 | 0x4f04eb | 3 | 2 |
| 90 | 0x4f04ed | 0x4f04ed | 1 | 1 |
| 91 | 0x4f04f3 | 0x4f051b | 2 | 2 |
| 92 | 0x4f051d | 0x4f051f | 1 | 2 |
| 93 | 0x4f0521 | 0x4f0527 | 2 | 2 |
| 94 | 0x4f0529 | 0x4f0532 | 3 | 2 |
| 95 | 0x4f0534 | 0x4f0540 | 1 | 1 |
| 96 | 0x4f0540 | 0x4f0540 | 2 | 2 |
| 97 | 0x4f0542 | 0x4f0558 | 1 | 1 |
| 98 | 0x4f055a | 0x4f0565 | 1 | 1 |
| 99 | 0x4f056a | 0x4f057a | 5 | 2 |
| 100 | 0x4f0580 | 0x4f0589 | 1 | 2 |
| 101 | 0x4f0590 | 0x4f059e | 2 | 2 |
| 102 | 0x4f05a4 | 0x4f05ab | 1 | 2 |
| 103 | 0x4f05ad | 0x4f05b3 | 1 | 1 |
| 104 | 0x4f05b5 | 0x4f05b9 | 2 | 2 |
| 105 | 0x4f05bb | 0x4f05c4 | 1 | 2 |
| 106 | 0x4f05c6 | 0x4f05ce | 3 | 2 |
| 107 | 0x4f05de | 0x4f0608 | 1 | 1 |
| 108 | 0x4f05d0 | 0x4f05dc | 1 | 1 |
| 109 | 0x4f060d | 0x4f061e | 3 | 2 |
| 110 | 0x4f0624 | 0x4f0633 | 2 | 2 |
| 111 | 0x4f0640 | 0x4f064e | 2 | 2 |
| 112 | 0x4f0654 | 0x4f065c | 1 | 2 |
| 113 | 0x4f0662 | 0x4f0662 | 1 | 1 |
| 114 | 0x4f0668 | 0x4f066d | 2 | 2 |
| 115 | 0x4f067f | 0x4f06b5 | 1 | 2 |
| 116 | 0x4f06bc | 0x4f06e3 | 1 | 1 |
| 117 | 0x4f06b7 | 0x4f06ba | 1 | 1 |
| 118 | 0x4f06e6 | 0x4f06ee | 2 | 2 |
| 119 | 0x4f06f0 | 0x4f06f7 | 1 | 2 |
| 120 | 0x4f06f9 | 0x4f070e | 1 | 2 |
| 121 | 0x4f0718 | 0x4f0718 | 3 | 1 |
| 122 | 0x4f071e | 0x4f0733 | 2 | 2 |
| 123 | 0x4f0735 | 0x4f0737 | 1 | 2 |
| 124 | 0x4f0739 | 0x4f0739 | 2 | 1 |
| 125 | 0x4f073b | 0x4f0820 | 2 | 2 |
| 126 | 0x4f0832 | 0x4f0842 | 1 | 1 |
| 127 | 0x4f0822 | 0x4f0830 | 1 | 1 |
| 128 | 0x4f0846 | 0x4f0876 | 2 | 1 |
| 129 | 0x4f066f | 0x4f0678 | 1 | 2 |
| 130 | 0x4f0877 | 0x4f0877 | 2 | 1 |
| 131 | 0x4f087b | 0x4f088c | 3 | 2 |
| 132 | 0x4f0892 | 0x4f0897 | 2 | 2 |
| 133 | 0x4f089d | 0x4f089d | 1 | 1 |
| 134 | 0x4f08a0 | 0x4f08ae | 2 | 2 |
| 135 | 0x4f08b4 | 0x4f08c3 | 1 | 2 |
| 136 | 0x4f08c9 | 0x4f08d0 | 1 | 2 |
| 137 | 0x4f08d6 | 0x4f08dd | 1 | 2 |
| 138 | 0x4f08e3 | 0x4f08eb | 1 | 2 |
| 139 | 0x4f098e | 0x4f0994 | 3 | 2 |
| 140 | 0x4f0a32 | 0x4f0a52 | 1 | 1 |
| 141 | 0x4f099a | 0x4f09b7 | 1 | 2 |
| 142 | 0x4f09be | 0x4f09e5 | 1 | 1 |
| 143 | 0x4f09b9 | 0x4f09bc | 1 | 1 |
| 144 | 0x4f09e8 | 0x4f09f0 | 2 | 2 |
| 145 | 0x4f09f2 | 0x4f09f9 | 1 | 2 |
| 146 | 0x4f09fb | 0x4f0a10 | 1 | 2 |
| 147 | 0x4f0a1a | 0x4f0a1a | 3 | 1 |
| 148 | 0x4f0a20 | 0x4f0a30 | 2 | 1 |
| 149 | 0x4f08f1 | 0x4f0910 | 1 | 2 |
| 150 | 0x4f0917 | 0x4f093e | 1 | 1 |
| 151 | 0x4f0912 | 0x4f0915 | 1 | 1 |
| 152 | 0x4f0941 | 0x4f0949 | 2 | 2 |
| 153 | 0x4f094b | 0x4f0952 | 1 | 2 |
| 154 | 0x4f0954 | 0x4f0969 | 1 | 2 |
| 155 | 0x4f0973 | 0x4f0973 | 3 | 1 |
| 156 | 0x4f0979 | 0x4f0989 | 2 | 1 |
| 157 | 0x4f0a53 | 0x4f0a65 | 3 | 2 |
| 158 | 0x4f0a77 | 0x4f0a87 | 1 | 1 |
| 159 | 0x4f0a67 | 0x4f0a75 | 1 | 1 |
| 160 | 0x4f0a8b | 0x4f0a9f | 2 | 1 |
| 161 | 0x4f0aa4 | 0x4f0aad | 3 | 2 |
| 162 | 0x4f0ab3 | 0x4f0ac0 | 2 | 1 |
| 163 | 0x4f0ac5 | 0x4f0aca | 2 | 2 |
| 164 | 0x4f0acc | 0x4f0ad6 | 1 | 2 |
| 165 | 0x4f0ad8 | 0x4f0ae0 | 1 | 2 |
| 166 | 0x4f0ae2 | 0x4f0aea | 1 | 2 |
| 167 | 0x4f0aec | 0x4f0af4 | 1 | 2 |
| 168 | 0x4f0af6 | 0x4f0afa | 3 | 2 |
| 169 | 0x4f0afc | 0x4f0afe | 2 | 1 |
| 170 | 0x4f0b01 | 0x4f0b05 | 4 | 2 |
| 171 | 0x4f0b07 | 0x4f0b0e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `fVar18` | local | 12 |
| `fVar19` | local | 13 |
| `iStack_20` | local | 3 |
| `iStack_28` | local | 3 |
| `iVar11` | local | 3 |
| `iVar17` | local | 1 |
| `iVar7` | local | 45 |
| `iVar8` | local | 14 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |
| `puVar10` | local | 3 |
| `puVar12` | local | 22 |
| `puVar9` | local | 3 |
| `sVar13` | local | 16 |
| `sVar14` | local | 11 |
| `sVar15` | local | 7 |
| `sVar16` | local | 7 |
| `uStack_4` | local | 71 |
| `uStack_8` | local | 71 |
| `uStack_c` | local | 71 |
| `uVar2` | local | 3 |
| `uVar3` | local | 1 |
| `uVar5` | local | 9 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x1000094d, 4) |
| global_write | addr: (unique, 0x10000951, 4) |
| global_write | addr: (unique, 0x10000941, 4) |
| global_write | addr: (unique, 0x10000945, 4) |
| global_write | addr: (unique, 0x10000949, 4) |
| call_arg | callee: (ram, 0x4d8820, 8) |
| call_arg | callee: (ram, 0x4d8e90, 8) |
| call_arg | callee: (ram, 0x4d8eb0, 8) |
| global_write | addr: (unique, 0x10000959, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4d88e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x4ef880, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100009bd, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x100008d1, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004f0000["FUN_004f0000"]
    FUN_00507410_caller["FUN_00507410"]
    FUN_00507410_caller --> FUN_004f0000
    FUN_00507c30_caller["FUN_00507c30"]
    FUN_00507c30_caller --> FUN_004f0000
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004f0000
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004f0000
    FUN_005078a0_caller["FUN_005078a0"]
    FUN_005078a0_caller --> FUN_004f0000
    FUN_004d8820_callee["FUN_004d8820"]
    FUN_004f0000 -->|"call"| FUN_004d8820_callee
    FUN_004d8e90_callee["FUN_004d8e90"]
    FUN_004f0000 -->|"call"| FUN_004d8e90_callee
    FUN_004d8eb0_callee["FUN_004d8eb0"]
    FUN_004f0000 -->|"call"| FUN_004d8eb0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004f0000 -->|"call"| FUN_00821b40_callee
    FUN_004d88e0_callee["FUN_004d88e0"]
    FUN_004f0000 -->|"call"| FUN_004d88e0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004f0000 -->|"call"| FUN_00821b40_callee
    FUN_004ef880_callee["FUN_004ef880"]
    FUN_004f0000 -->|"call"| FUN_004ef880_callee
    None_callee[""]
    FUN_004f0000 --->|"indirect"| None_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004f0000 -->|"call"| FUN_00571a00_callee
    FUN_004eff50_callee["FUN_004eff50"]
    FUN_004f0000 -->|"call"| FUN_004eff50_callee
    FUN_004efa10_callee["FUN_004efa10"]
    FUN_004f0000 -->|"call"| FUN_004efa10_callee
    FUN_004d88e0_callee["FUN_004d88e0"]
    FUN_004f0000 -->|"call"| FUN_004d88e0_callee
    FUN_004d7e40_callee["FUN_004d7e40"]
    FUN_004f0000 -->|"call"| FUN_004d7e40_callee
    FUN_00561ad0_callee["FUN_00561ad0"]
    FUN_004f0000 -->|"call"| FUN_00561ad0_callee
    FUN_004d86b0_callee["FUN_004d86b0"]
    FUN_004f0000 -->|"call"| FUN_004d86b0_callee
    thunk_FUN_00402182_callee["thunk_FUN_00402182"]
    FUN_004f0000 -->|"call"| thunk_FUN_00402182_callee
    FUN_004d80b0_callee["FUN_004d80b0"]
    FUN_004f0000 -->|"call"| FUN_004d80b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507410` | `—` | `0x507410` |
| `FUN_00507c30` | `—` | `0x507c30` |
| `FUN_00507759` | `—` | `0x507759` |
| `FUN_00507a90` | `—` | `0x507a90` |
| `FUN_005078a0` | `—` | `0x5078a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8820` | `—` | `0x4d8820` | `0x4f00f5` | No | No |  |
| `FUN_004d8e90` | `—` | `0x4d8e90` | `0x4f0106` | No | No |  |
| `FUN_004d8eb0` | `—` | `0x4d8eb0` | `0x4f0117` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4f0159` | No | No |  |
| `FUN_004d88e0` | `—` | `0x4d88e0` | `0x4f01c7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4f02b4` | No | No |  |
| `FUN_004ef880` | `—` | `0x4ef880` | `0x4f0384` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f03a6` | Yes | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4f03c9` | No | No |  |
| `FUN_004eff50` | `—` | `0x4eff50` | `0x4f03ff` | No | No |  |
| `FUN_004efa10` | `—` | `0x4efa10` | `0x4f041a` | No | No |  |
| `FUN_004d88e0` | `—` | `0x4d88e0` | `0x4f0608` | No | No |  |
| `FUN_004d7e40` | `—` | `0x4d7e40` | `0x4f06db` | No | No |  |
| `FUN_00561ad0` | `—` | `0x561ad0` | `0x4f06f0` | No | No |  |
| `FUN_004d86b0` | `—` | `0x4d86b0` | `0x4f07f8` | No | No |  |
| `thunk_FUN_00402182` | `—` | `0x4d8870` | `0x4f0813` | No | Yes | FUN_00402182 |
| `FUN_004d80b0` | `—` | `0x4d80b0` | `0x4f0828` | No | No |  |
| `FUN_004d8920` | `—` | `0x4d8920` | `0x4f085a` | No | No |  |
| `FUN_004d8960` | `—` | `0x4d8960` | `0x4f0871` | No | No |  |
| `thunk_FUN_00402182` | `—` | `0x4d8870` | `0x4f0907` | No | Yes | FUN_00402182 |
| `FUN_004d7e40` | `—` | `0x4d7e40` | `0x4f0936` | No | No |  |
| `FUN_00561ad0` | `—` | `0x561ad0` | `0x4f094b` | No | No |  |
| `thunk_FUN_00402182` | `—` | `0x4d8870` | `0x4f09ae` | No | Yes | FUN_00402182 |
| `FUN_004d7e40` | `—` | `0x4d7e40` | `0x4f09dd` | No | No |  |
| `FUN_00561ad0` | `—` | `0x561ad0` | `0x4f09f2` | No | No |  |
| `thunk_FUN_00402182` | `—` | `0x4d8870` | `0x4f0a44` | No | Yes | FUN_00402182 |
| `FUN_004d8960` | `—` | `0x4d8960` | `0x4f0a58` | No | No |  |
| `FUN_004d80b0` | `—` | `0x4d80b0` | `0x4f0a6d` | No | No |  |
| `FUN_004d8920` | `—` | `0x4d8920` | `0x4f0a9f` | No | No |  |
| `FUN_004d9870` | `—` | `0x4d9870` | `0x4f0ab8` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507c39` | FUN_00507c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507c9a` | FUN_00507c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507a98` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507c03` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5078e4` | FUN_005078a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507894` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507429` | FUN_00507410 | — | UNCONDITIONAL_CALL | Yes | Yes |
