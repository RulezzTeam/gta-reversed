# Function: `FUN_005603d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5603d0` |
| **Signature** | `undefined FUN_005603d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 157 | **Edges:** 238

```mermaid
flowchart TD
    BB0["Block 0\n0x5603d0\n0x56043f"]
    BB1["Block 1\n0x56049e\n0x56049e"]
    BB2["Block 2\n0x560441\n0x56046b"]
    BB3["Block 3\n0x56046d\n0x560482"]
    BB4["Block 4\n0x560484\n0x56049c"]
    BB5["Block 5\n0x5604a6\n0x560511"]
    BB6["Block 6\n0x560513\n0x560515"]
    BB7["Block 7\n0x56051b\n0x560539"]
    BB8["Block 8\n0x560539\n0x560539"]
    BB9["Block 9\n0x560540\n0x560559"]
    BB10["Block 10\n0x56055f\n0x560568"]
    BB11["Block 11\n0x56056a\n0x56056e"]
    BB12["Block 12\n0x56056f\n0x5605d5"]
    BB13["Block 13\n0x5605d7\n0x5605ee"]
    BB14["Block 14\n0x5605f0\n0x5605f4"]
    BB15["Block 15\n0x5605f9\n0x56064d"]
    BB16["Block 16\n0x560654\n0x560654"]
    BB17["Block 17\n0x56064f\n0x560652"]
    BB18["Block 18\n0x560659\n0x56067b"]
    BB19["Block 19\n0x560715\n0x560728"]
    BB20["Block 20\n0x56072e\n0x560738"]
    BB21["Block 21\n0x560681\n0x560681"]
    BB22["Block 22\n0x560687\n0x560696"]
    BB23["Block 23\n0x56069c\n0x5606b7"]
    BB24["Block 24\n0x56073d\n0x56078b"]
    BB25["Block 25\n0x5606bd\n0x5606be"]
    BB26["Block 26\n0x5606c4\n0x560713"]
    BB27["Block 27\n0x56078c\n0x560790"]
    BB28["Block 28\n0x560795\n0x56079c"]
    BB29["Block 29\n0x5607f9\n0x56084a"]
    BB30["Block 30\n0x56079e\n0x56079f"]
    BB31["Block 31\n0x5607a5\n0x5607f7"]
    BB32["Block 32\n0x56084b\n0x560852"]
    BB33["Block 33\n0x560857\n0x560985"]
    BB34["Block 34\n0x560987\n0x560987"]
    BB35["Block 35\n0x56098c\n0x560998"]
    BB36["Block 36\n0x56099a\n0x56099a"]
    BB37["Block 37\n0x56099f\n0x5609ab"]
    BB38["Block 38\n0x5609ad\n0x5609ad"]
    BB39["Block 39\n0x5609b2\n0x5609c3"]
    BB40["Block 40\n0x5609c5\n0x5609c5"]
    BB41["Block 41\n0x5609ca\n0x5609db"]
    BB42["Block 42\n0x5609dd\n0x5609dd"]
    BB43["Block 43\n0x5609e2\n0x5609ed"]
    BB44["Block 44\n0x5609ef\n0x5609ef"]
    BB45["Block 45\n0x5609f4\n0x5609ff"]
    BB46["Block 46\n0x560a01\n0x560a1b"]
    BB47["Block 47\n0x560a1d\n0x560a1f"]
    BB48["Block 48\n0x560a23\n0x560a23"]
    BB49["Block 49\n0x560a26\n0x560ab9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB33
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 107 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5603d0 | 0x56043f | 0 | 2 |
| 1 | 0x56049e | 0x56049e | 1 | 1 |
| 2 | 0x560441 | 0x56046b | 1 | 2 |
| 3 | 0x56046d | 0x560482 | 1 | 2 |
| 4 | 0x560484 | 0x56049c | 1 | 1 |
| 5 | 0x5604a6 | 0x560511 | 4 | 2 |
| 6 | 0x560513 | 0x560515 | 1 | 1 |
| 7 | 0x56051b | 0x560539 | 2 | 1 |
| 8 | 0x560539 | 0x560539 | 2 | 2 |
| 9 | 0x560540 | 0x560559 | 1 | 1 |
| 10 | 0x56055f | 0x560568 | 1 | 2 |
| 11 | 0x56056a | 0x56056e | 1 | 1 |
| 12 | 0x56056f | 0x5605d5 | 2 | 2 |
| 13 | 0x5605d7 | 0x5605ee | 1 | 2 |
| 14 | 0x5605f0 | 0x5605f4 | 1 | 1 |
| 15 | 0x5605f9 | 0x56064d | 3 | 2 |
| 16 | 0x560654 | 0x560654 | 1 | 1 |
| 17 | 0x56064f | 0x560652 | 1 | 1 |
| 18 | 0x560659 | 0x56067b | 2 | 2 |
| 19 | 0x560715 | 0x560728 | 1 | 2 |
| 20 | 0x56072e | 0x560738 | 1 | 1 |
| 21 | 0x560681 | 0x560681 | 1 | 1 |
| 22 | 0x560687 | 0x560696 | 2 | 2 |
| 23 | 0x56069c | 0x5606b7 | 2 | 2 |
| 24 | 0x56073d | 0x56078b | 1 | 1 |
| 25 | 0x5606bd | 0x5606be | 1 | 2 |
| 26 | 0x5606c4 | 0x560713 | 1 | 1 |
| 27 | 0x56078c | 0x560790 | 2 | 1 |
| 28 | 0x560795 | 0x56079c | 2 | 2 |
| 29 | 0x5607f9 | 0x56084a | 1 | 1 |
| 30 | 0x56079e | 0x56079f | 1 | 2 |
| 31 | 0x5607a5 | 0x5607f7 | 1 | 1 |
| 32 | 0x56084b | 0x560852 | 2 | 1 |
| 33 | 0x560857 | 0x560985 | 3 | 2 |
| 34 | 0x560987 | 0x560987 | 1 | 1 |
| 35 | 0x56098c | 0x560998 | 2 | 2 |
| 36 | 0x56099a | 0x56099a | 1 | 1 |
| 37 | 0x56099f | 0x5609ab | 2 | 2 |
| 38 | 0x5609ad | 0x5609ad | 1 | 1 |
| 39 | 0x5609b2 | 0x5609c3 | 2 | 2 |
| 40 | 0x5609c5 | 0x5609c5 | 1 | 1 |
| 41 | 0x5609ca | 0x5609db | 2 | 2 |
| 42 | 0x5609dd | 0x5609dd | 1 | 1 |
| 43 | 0x5609e2 | 0x5609ed | 2 | 2 |
| 44 | 0x5609ef | 0x5609ef | 1 | 1 |
| 45 | 0x5609f4 | 0x5609ff | 2 | 2 |
| 46 | 0x560a01 | 0x560a1b | 1 | 2 |
| 47 | 0x560a1d | 0x560a1f | 1 | 1 |
| 48 | 0x560a23 | 0x560a23 | 2 | 1 |
| 49 | 0x560a26 | 0x560ab9 | 2 | 2 |
| 50 | 0x560abf | 0x560ac4 | 1 | 2 |
| 51 | 0x560aca | 0x560af5 | 1 | 2 |
| 52 | 0x560af7 | 0x560b66 | 1 | 1 |
| 53 | 0x560b6a | 0x560b78 | 2 | 2 |
| 54 | 0x560b7a | 0x560be9 | 1 | 1 |
| 55 | 0x560bed | 0x560bfb | 2 | 2 |
| 56 | 0x560bfd | 0x560c5b | 1 | 1 |
| 57 | 0x560c5e | 0x560c6c | 2 | 2 |
| 58 | 0x560c6e | 0x560caf | 1 | 1 |
| 59 | 0x560cb2 | 0x560cc0 | 2 | 2 |
| 60 | 0x560cc2 | 0x560d05 | 1 | 1 |
| 61 | 0x560d08 | 0x560d14 | 2 | 2 |
| 62 | 0x560d16 | 0x560d29 | 1 | 2 |
| 63 | 0x560d2b | 0x560d2d | 1 | 1 |
| 64 | 0x560d30 | 0x560d3b | 2 | 1 |
| 65 | 0x560d3e | 0x560d4a | 2 | 2 |
| 66 | 0x560d4c | 0x560d60 | 1 | 1 |
| 67 | 0x560d63 | 0x560d71 | 2 | 2 |
| 68 | 0x560d73 | 0x560dda | 1 | 1 |
| 69 | 0x560de0 | 0x560dee | 2 | 2 |
| 70 | 0x560df0 | 0x560e69 | 1 | 1 |
| 71 | 0x560e6f | 0x560e75 | 4 | 2 |
| 72 | 0x560e77 | 0x560e9f | 1 | 1 |
| 73 | 0x560ea5 | 0x560eab | 2 | 2 |
| 74 | 0x560ead | 0x560ec1 | 1 | 2 |
| 75 | 0x560ec3 | 0x560ec5 | 1 | 1 |
| 76 | 0x560ec8 | 0x560edd | 2 | 1 |
| 77 | 0x560ee0 | 0x560ee6 | 2 | 2 |
| 78 | 0x560ee8 | 0x560efc | 1 | 2 |
| 79 | 0x560efe | 0x560f00 | 1 | 1 |
| 80 | 0x560f03 | 0x560f18 | 2 | 1 |
| 81 | 0x560f1b | 0x560f2e | 2 | 2 |
| 82 | 0x560f53 | 0x560f66 | 1 | 2 |
| 83 | 0x560f68 | 0x560f74 | 1 | 1 |
| 84 | 0x560f30 | 0x560f43 | 1 | 2 |
| 85 | 0x560f79 | 0x560f90 | 2 | 2 |
| 86 | 0x560f45 | 0x560f51 | 1 | 1 |
| 87 | 0x560f92 | 0x560fca | 2 | 2 |
| 88 | 0x560fcc | 0x560fd4 | 1 | 2 |
| 89 | 0x560fd6 | 0x560fde | 1 | 2 |
| 90 | 0x560fe4 | 0x560fe4 | 3 | 1 |
| 91 | 0x560fe0 | 0x560fe2 | 1 | 1 |
| 92 | 0x560fe6 | 0x560ffe | 2 | 1 |
| 93 | 0x561003 | 0x561014 | 3 | 2 |
| 94 | 0x56101a | 0x56111f | 1 | 1 |
| 95 | 0x561124 | 0x561135 | 2 | 2 |
| 96 | 0x56113b | 0x561158 | 1 | 2 |
| 97 | 0x56115a | 0x56115e | 1 | 1 |
| 98 | 0x56115f | 0x561189 | 2 | 2 |
| 99 | 0x56118b | 0x561193 | 1 | 2 |
| 100 | 0x561195 | 0x56119d | 1 | 2 |
| 101 | 0x5611a3 | 0x5611a3 | 3 | 1 |
| 102 | 0x56119f | 0x5611a1 | 1 | 1 |
| 103 | 0x5611a5 | 0x5611bd | 2 | 1 |
| 104 | 0x5611c2 | 0x5612c3 | 2 | 2 |
| 105 | 0x5612c5 | 0x5612cc | 1 | 2 |
| 106 | 0x5612ce | 0x5612d5 | 1 | 2 |
| 107 | 0x5612d7 | 0x5612de | 1 | 2 |
| 108 | 0x5612e0 | 0x5612e7 | 1 | 2 |
| 109 | 0x561301 | 0x56130f | 4 | 2 |
| 110 | 0x561311 | 0x561311 | 1 | 1 |
| 111 | 0x5612e9 | 0x5612ff | 2 | 1 |
| 112 | 0x56131b | 0x561322 | 3 | 2 |
| 113 | 0x561329 | 0x561329 | 1 | 1 |
| 114 | 0x561324 | 0x561327 | 1 | 1 |
| 115 | 0x56132e | 0x561344 | 2 | 2 |
| 116 | 0x561346 | 0x561358 | 1 | 2 |
| 117 | 0x561371 | 0x56137c | 1 | 2 |
| 118 | 0x56137e | 0x5613a1 | 1 | 1 |
| 119 | 0x56135a | 0x561365 | 1 | 2 |
| 120 | 0x561367 | 0x56136f | 1 | 1 |
| 121 | 0x5613a3 | 0x5613a3 | 3 | 1 |
| 122 | 0x5613a6 | 0x561479 | 3 | 2 |
| 123 | 0x5614a2 | 0x5614c4 | 1 | 2 |
| 124 | 0x5614c6 | 0x5614c8 | 1 | 1 |
| 125 | 0x5614cc | 0x5614dc | 2 | 2 |
| 126 | 0x5614de | 0x5614e0 | 1 | 1 |
| 127 | 0x5614e4 | 0x5614f8 | 2 | 1 |
| 128 | 0x56147b | 0x5614a0 | 1 | 1 |
| 129 | 0x5614fb | 0x561509 | 2 | 2 |
| 130 | 0x56150f | 0x56152b | 1 | 2 |
| 131 | 0x56152d | 0x56152f | 1 | 1 |
| 132 | 0x561533 | 0x561543 | 2 | 2 |
| 133 | 0x561545 | 0x561547 | 1 | 1 |
| 134 | 0x56154b | 0x56156a | 2 | 2 |
| 135 | 0x56156c | 0x56157f | 1 | 1 |
| 136 | 0x561581 | 0x56158a | 2 | 2 |
| 137 | 0x56158c | 0x5615a2 | 1 | 1 |
| 138 | 0x5615a8 | 0x5615ce | 2 | 1 |
| 139 | 0x5615d2 | 0x5615ea | 2 | 2 |
| 140 | 0x5615fd | 0x56160f | 1 | 2 |
| 141 | 0x561611 | 0x56161a | 1 | 1 |
| 142 | 0x5615ec | 0x5615fb | 1 | 1 |
| 143 | 0x561620 | 0x561639 | 3 | 2 |
| 144 | 0x561645 | 0x561650 | 1 | 2 |
| 145 | 0x561652 | 0x56165f | 1 | 1 |
| 146 | 0x56163b | 0x561643 | 1 | 1 |
| 147 | 0x561661 | 0x56166c | 3 | 2 |
| 148 | 0x56168d | 0x561698 | 1 | 2 |
| 149 | 0x56169a | 0x5616bc | 1 | 1 |
| 150 | 0x56166e | 0x561688 | 1 | 1 |
| 151 | 0x560210 | 0x560217 | 3 | 2 |
| 152 | 0x56021d | 0x56022c | 1 | 2 |
| 153 | 0x56022e | 0x560288 | 1 | 1 |
| 154 | 0x56028e | 0x560294 | 2 | 2 |
| 155 | 0x56029a | 0x56031c | 1 | 1 |
| 156 | 0x560323 | 0x560323 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_420` | local | 68 |
| `bVar2` | local | 3 |
| `cVar6` | local | 3 |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `extraout_ST1` | local | 1 |
| `extraout_ST1_00` | local | 1 |
| `fStack_18` | local | 74 |
| `fStack_1c` | local | 74 |
| `fStack_42c` | local | 71 |
| `fStack_430` | local | 70 |
| `fStack_434` | local | 71 |
| `fStack_440` | local | 76 |
| `fStack_444` | local | 76 |
| `fStack_448` | local | 78 |
| `fStack_44c` | local | 70 |
| `fStack_458` | local | 70 |
| `fStack_460` | local | 3 |
| `fVar16` | local | 61 |
| `fVar17` | local | 31 |
| `fVar22` | local | 7 |
| `fVar23` | local | 6 |
| `fVar24` | local | 3 |
| `fVar27` | local | 5 |
| `fVar3` | local | 1 |
| `iStack_424` | local | 6 |
| `iStack_45c` | local | 47 |
| `iVar18` | local | 54 |
| `iVar20` | local | 5 |
| `iVar21` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pbVar1` | local | 1 |
| `pfStack_10` | local | 30 |
| `pfStack_438` | local | 78 |
| `pfStack_43c` | local | 77 |
| `pfVar5` | local | 1 |
| `puVar13` | local | 6 |
| `sVar25` | local | 31 |
| `sVar4` | local | 1 |
| `uStack_24` | local | 2 |
| `uStack_450` | local | 72 |
| `uStack_454` | local | 70 |
| `uVar10` | local | 7 |
| `uVar11` | local | 3 |
| `uVar12` | local | 3 |
| `uVar14` | local | 3 |
| `uVar15` | local | 1 |
| `uVar19` | local | 7 |
| `uVar26` | local | 2 |
| `uVar7` | local | 6 |
| `uVar8` | local | 3 |
| `uVar9` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7034f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x55ffd0, 8) |
| call_arg | callee: (ram, 0x55ffd0, 8) |
| call_arg | callee: (ram, 0x55ffd0, 8) |
| call_arg | callee: (ram, 0x55ffd0, 8) |
| call_arg | callee: (ram, 0x55f4b0, 8) |
| call_arg | callee: (ram, 0x55f4b0, 8) |
| call_arg | callee: (ram, 0x55f4b0, 8) |
| call_arg | callee: (ram, 0x55f4b0, 8) |
| call_arg | callee: (ram, 0x55f4b0, 8) |
| call_arg | callee: (ram, 0x55f870, 8) |
| call_arg | callee: (ram, 0x55f4b0, 8) |
| call_arg | callee: (ram, 0x55f4b0, 8) |
| call_arg | callee: (ram, 0x55f870, 8) |
| call_arg | callee: (ram, 0x55f4b0, 8) |
| call_arg | callee: (ram, 0x55f870, 8) |
| call_arg | callee: (ram, 0x55f4b0, 8) |
| call_arg | callee: (ram, 0x55f870, 8) |
| call_arg | callee: (ram, 0x55f4b0, 8) |
| call_arg | callee: (ram, 0x55f4b0, 8) |
| call_arg | callee: (ram, 0x55f870, 8) |
| call_arg | callee: (ram, 0x55f4b0, 8) |
| call_arg | callee: (ram, 0x55f870, 8) |
| call_arg | callee: (ram, 0x55f870, 8) |
| call_arg | callee: (ram, 0x55f870, 8) |
| call_arg | callee: (ram, 0x55f870, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x10000eed, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005603d0["FUN_005603d0"]
    FUN_005616e0_caller["FUN_005616e0"]
    FUN_005616e0_caller --> FUN_005603d0
    FUN_00561760_caller["FUN_00561760"]
    FUN_00561760_caller --> FUN_005603d0
    FUN_007034f0_callee["FUN_007034f0"]
    FUN_005603d0 -->|"call"| FUN_007034f0_callee
    FUN_0055ffd0_callee["FUN_0055ffd0"]
    FUN_005603d0 -->|"call"| FUN_0055ffd0_callee
    FUN_0055ffd0_callee["FUN_0055ffd0"]
    FUN_005603d0 -->|"call"| FUN_0055ffd0_callee
    FUN_0055ffd0_callee["FUN_0055ffd0"]
    FUN_005603d0 -->|"call"| FUN_0055ffd0_callee
    FUN_0055ffd0_callee["FUN_0055ffd0"]
    FUN_005603d0 -->|"call"| FUN_0055ffd0_callee
    FUN_0055f4b0_callee["FUN_0055f4b0"]
    FUN_005603d0 -->|"call"| FUN_0055f4b0_callee
    FUN_0055f4b0_callee["FUN_0055f4b0"]
    FUN_005603d0 -->|"call"| FUN_0055f4b0_callee
    FUN_0055f4b0_callee["FUN_0055f4b0"]
    FUN_005603d0 -->|"call"| FUN_0055f4b0_callee
    FUN_0055f4b0_callee["FUN_0055f4b0"]
    FUN_005603d0 -->|"call"| FUN_0055f4b0_callee
    FUN_0055f4b0_callee["FUN_0055f4b0"]
    FUN_005603d0 -->|"call"| FUN_0055f4b0_callee
    FUN_0055f870_callee["FUN_0055f870"]
    FUN_005603d0 -->|"call"| FUN_0055f870_callee
    FUN_0055f4b0_callee["FUN_0055f4b0"]
    FUN_005603d0 -->|"call"| FUN_0055f4b0_callee
    FUN_0055f4b0_callee["FUN_0055f4b0"]
    FUN_005603d0 -->|"call"| FUN_0055f4b0_callee
    FUN_0055f870_callee["FUN_0055f870"]
    FUN_005603d0 -->|"call"| FUN_0055f870_callee
    FUN_0055f4b0_callee["FUN_0055f4b0"]
    FUN_005603d0 -->|"call"| FUN_0055f4b0_callee
    FUN_0055f870_callee["FUN_0055f870"]
    FUN_005603d0 -->|"call"| FUN_0055f870_callee
    FUN_0055f4b0_callee["FUN_0055f4b0"]
    FUN_005603d0 -->|"call"| FUN_0055f4b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005616e0` | `—` | `0x5616e0` |
| `FUN_00561760` | `—` | `0x561760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007034f0` | `—` | `0x7034f0` | `0x560210` | No | No |  |
| `FUN_0055ffd0` | `—` | `0x55ffd0` | `0x56040c` | No | No |  |
| `FUN_0055ffd0` | `—` | `0x55ffd0` | `0x560431` | No | No |  |
| `FUN_0055ffd0` | `—` | `0x55ffd0` | `0x56045d` | No | No |  |
| `FUN_0055ffd0` | `—` | `0x55ffd0` | `0x5604c3` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x560613` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x56061e` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x560633` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x560641` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x5606ce` | No | No |  |
| `FUN_0055f870` | `—` | `0x55f870` | `0x5606ee` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x5606fd` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x560747` | No | No |  |
| `FUN_0055f870` | `—` | `0x55f870` | `0x560767` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x560776` | No | No |  |
| `FUN_0055f870` | `—` | `0x55f870` | `0x560790` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x5607af` | No | No |  |
| `FUN_0055f870` | `—` | `0x55f870` | `0x5607cf` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x5607de` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x560803` | No | No |  |
| `FUN_0055f870` | `—` | `0x55f870` | `0x560823` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x560832` | No | No |  |
| `FUN_0055f870` | `—` | `0x55f870` | `0x560852` | No | No |  |
| `FUN_0055f870` | `—` | `0x55f870` | `0x560877` | No | No |  |
| `FUN_0055f870` | `—` | `0x55f870` | `0x560897` | No | No |  |
| `FUN_0055f870` | `—` | `0x55f870` | `0x5608c1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5608ec` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x560906` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x560920` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56093a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x560956` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x560972` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x560a82` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x560a94` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x560aae` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x560b0d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x560b37` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x560b61` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x560b90` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x560bba` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x560be4` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x560fb7` | No | No |  |
| `FUN_0055f870` | `—` | `0x55f870` | `0x560ffe` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x561028` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x56103b` | No | No |  |
| `FUN_0055f870` | `—` | `0x55f870` | `0x561060` | No | No |  |
| `FUN_0055f870` | `—` | `0x55f870` | `0x56111f` | No | No |  |
| `FUN_0055f4b0` | `—` | `0x55f4b0` | `0x561176` | No | No |  |
| `FUN_0055f870` | `—` | `0x55f870` | `0x5611bd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5611c4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5611dc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5611f5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56120e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x561227` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x561240` | No | No |  |
| `FUN_007076c0` | `—` | `0x7076c0` | `0x5612aa` | No | No |  |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x5612ce` | No | No |  |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x5612d7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5613d6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x561409` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56142a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56144b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x561736` | FUN_005616e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56178d` | FUN_00561760 | — | UNCONDITIONAL_CALL | Yes | Yes |
