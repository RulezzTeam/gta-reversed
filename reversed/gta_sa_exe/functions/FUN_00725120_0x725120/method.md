# Function: `FUN_00725120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725120` |
| **Signature** | `undefined FUN_00725120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 179 | **Edges:** 306

```mermaid
flowchart TD
    BB0["Block 0\n0x725120\n0x725174"]
    BB1["Block 1\n0x7251a9\n0x7251ac"]
    BB2["Block 2\n0x7251ae\n0x7251b2"]
    BB3["Block 3\n0x7251b4\n0x7251b8"]
    BB4["Block 4\n0x7251ba\n0x7251be"]
    BB5["Block 5\n0x7251c0\n0x7251c4"]
    BB6["Block 6\n0x7251c6\n0x7251ca"]
    BB7["Block 7\n0x7251cc\n0x7251d5"]
    BB8["Block 8\n0x725176\n0x725180"]
    BB9["Block 9\n0x725184\n0x72518a"]
    BB10["Block 10\n0x725190\n0x725194"]
    BB11["Block 11\n0x725196\n0x725198"]
    BB12["Block 12\n0x7251d6\n0x7251e2"]
    BB13["Block 13\n0x72519a\n0x7251a5"]
    BB14["Block 14\n0x7251e8\n0x7251ea"]
    BB15["Block 15\n0x7251f0\n0x7251f5"]
    BB16["Block 16\n0x725206\n0x725212"]
    BB17["Block 17\n0x7251f7\n0x725202"]
    BB18["Block 18\n0x725218\n0x72521b"]
    BB19["Block 19\n0x72521d\n0x725221"]
    BB20["Block 20\n0x725223\n0x725227"]
    BB21["Block 21\n0x725229\n0x72522d"]
    BB22["Block 22\n0x725b8c\n0x725b95"]
    BB23["Block 23\n0x725233\n0x725238"]
    BB24["Block 24\n0x725240\n0x72524c"]
    BB25["Block 25\n0x72524e\n0x725254"]
    BB26["Block 26\n0x725256\n0x72525a"]
    BB27["Block 27\n0x72525c\n0x725260"]
    BB28["Block 28\n0x725262\n0x725266"]
    BB29["Block 29\n0x725268\n0x72526a"]
    BB30["Block 30\n0x72526c\n0x725277"]
    BB31["Block 31\n0x725279\n0x725279"]
    BB32["Block 32\n0x72527c\n0x72528b"]
    BB33["Block 33\n0x72528d\n0x725297"]
    BB34["Block 34\n0x725299\n0x72529d"]
    BB35["Block 35\n0x72529f\n0x7252a3"]
    BB36["Block 36\n0x7252a5\n0x7252a9"]
    BB37["Block 37\n0x7252ab\n0x7252ad"]
    BB38["Block 38\n0x7252af\n0x7252bd"]
    BB39["Block 39\n0x7252bf\n0x7252bf"]
    BB40["Block 40\n0x7252c2\n0x7252d1"]
    BB41["Block 41\n0x7252d3\n0x7252dd"]
    BB42["Block 42\n0x7252df\n0x7252e3"]
    BB43["Block 43\n0x7252e5\n0x7252e9"]
    BB44["Block 44\n0x7252eb\n0x7252ef"]
    BB45["Block 45\n0x7252f1\n0x7252f3"]
    BB46["Block 46\n0x7252f5\n0x725303"]
    BB47["Block 47\n0x725305\n0x725305"]
    BB48["Block 48\n0x72530b\n0x72531a"]
    BB49["Block 49\n0x72531c\n0x725326"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 129 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725120 | 0x725174 | 0 | 2 |
| 1 | 0x7251a9 | 0x7251ac | 1 | 2 |
| 2 | 0x7251ae | 0x7251b2 | 1 | 2 |
| 3 | 0x7251b4 | 0x7251b8 | 1 | 2 |
| 4 | 0x7251ba | 0x7251be | 1 | 2 |
| 5 | 0x7251c0 | 0x7251c4 | 1 | 2 |
| 6 | 0x7251c6 | 0x7251ca | 1 | 2 |
| 7 | 0x7251cc | 0x7251d5 | 1 | 0 |
| 8 | 0x725176 | 0x725180 | 1 | 1 |
| 9 | 0x725184 | 0x72518a | 7 | 1 |
| 10 | 0x725190 | 0x725194 | 2 | 2 |
| 11 | 0x725196 | 0x725198 | 1 | 2 |
| 12 | 0x7251d6 | 0x7251e2 | 1 | 2 |
| 13 | 0x72519a | 0x7251a5 | 2 | 2 |
| 14 | 0x7251e8 | 0x7251ea | 2 | 1 |
| 15 | 0x7251f0 | 0x7251f5 | 2 | 2 |
| 16 | 0x725206 | 0x725212 | 1 | 2 |
| 17 | 0x7251f7 | 0x725202 | 1 | 2 |
| 18 | 0x725218 | 0x72521b | 2 | 2 |
| 19 | 0x72521d | 0x725221 | 1 | 2 |
| 20 | 0x725223 | 0x725227 | 1 | 2 |
| 21 | 0x725229 | 0x72522d | 1 | 2 |
| 22 | 0x725b8c | 0x725b95 | 1 | 0 |
| 23 | 0x725233 | 0x725238 | 4 | 1 |
| 24 | 0x725240 | 0x72524c | 2 | 2 |
| 25 | 0x72524e | 0x725254 | 1 | 2 |
| 26 | 0x725256 | 0x72525a | 1 | 2 |
| 27 | 0x72525c | 0x725260 | 1 | 2 |
| 28 | 0x725262 | 0x725266 | 1 | 2 |
| 29 | 0x725268 | 0x72526a | 4 | 2 |
| 30 | 0x72526c | 0x725277 | 1 | 2 |
| 31 | 0x725279 | 0x725279 | 2 | 1 |
| 32 | 0x72527c | 0x72528b | 4 | 2 |
| 33 | 0x72528d | 0x725297 | 1 | 2 |
| 34 | 0x725299 | 0x72529d | 1 | 2 |
| 35 | 0x72529f | 0x7252a3 | 1 | 2 |
| 36 | 0x7252a5 | 0x7252a9 | 1 | 2 |
| 37 | 0x7252ab | 0x7252ad | 4 | 2 |
| 38 | 0x7252af | 0x7252bd | 1 | 2 |
| 39 | 0x7252bf | 0x7252bf | 2 | 1 |
| 40 | 0x7252c2 | 0x7252d1 | 4 | 2 |
| 41 | 0x7252d3 | 0x7252dd | 1 | 2 |
| 42 | 0x7252df | 0x7252e3 | 1 | 2 |
| 43 | 0x7252e5 | 0x7252e9 | 1 | 2 |
| 44 | 0x7252eb | 0x7252ef | 1 | 2 |
| 45 | 0x7252f1 | 0x7252f3 | 4 | 2 |
| 46 | 0x7252f5 | 0x725303 | 1 | 2 |
| 47 | 0x725305 | 0x725305 | 2 | 1 |
| 48 | 0x72530b | 0x72531a | 4 | 2 |
| 49 | 0x72531c | 0x725326 | 1 | 2 |
| 50 | 0x725328 | 0x72532c | 1 | 2 |
| 51 | 0x72532e | 0x725332 | 1 | 2 |
| 52 | 0x725334 | 0x725338 | 1 | 2 |
| 53 | 0x72533a | 0x72533c | 4 | 2 |
| 54 | 0x72533e | 0x72534c | 1 | 2 |
| 55 | 0x72534e | 0x72534e | 2 | 1 |
| 56 | 0x725354 | 0x725363 | 4 | 2 |
| 57 | 0x725365 | 0x72536f | 1 | 2 |
| 58 | 0x725371 | 0x725375 | 1 | 2 |
| 59 | 0x725377 | 0x72537b | 1 | 2 |
| 60 | 0x72537d | 0x725381 | 1 | 2 |
| 61 | 0x725383 | 0x725385 | 4 | 2 |
| 62 | 0x725387 | 0x725395 | 1 | 2 |
| 63 | 0x725397 | 0x725397 | 2 | 1 |
| 64 | 0x72539d | 0x7253ac | 4 | 2 |
| 65 | 0x7253ae | 0x7253b8 | 1 | 2 |
| 66 | 0x7253ba | 0x7253be | 1 | 2 |
| 67 | 0x7253c0 | 0x7253c4 | 1 | 2 |
| 68 | 0x7253c6 | 0x7253ca | 1 | 2 |
| 69 | 0x7253cc | 0x7253ce | 4 | 2 |
| 70 | 0x7253d0 | 0x7253de | 1 | 2 |
| 71 | 0x7253e0 | 0x7253e0 | 2 | 1 |
| 72 | 0x7253e6 | 0x7253f5 | 4 | 2 |
| 73 | 0x7253f7 | 0x725401 | 1 | 2 |
| 74 | 0x725403 | 0x725407 | 1 | 2 |
| 75 | 0x725409 | 0x72540d | 1 | 2 |
| 76 | 0x72540f | 0x725413 | 1 | 2 |
| 77 | 0x725415 | 0x725417 | 4 | 2 |
| 78 | 0x725419 | 0x725427 | 1 | 2 |
| 79 | 0x725429 | 0x725429 | 2 | 1 |
| 80 | 0x72542f | 0x72543e | 4 | 2 |
| 81 | 0x725440 | 0x72544a | 1 | 2 |
| 82 | 0x72544c | 0x725450 | 1 | 2 |
| 83 | 0x725452 | 0x725456 | 1 | 2 |
| 84 | 0x725458 | 0x72545c | 1 | 2 |
| 85 | 0x72545e | 0x725460 | 4 | 2 |
| 86 | 0x725462 | 0x725470 | 1 | 2 |
| 87 | 0x725472 | 0x725472 | 2 | 1 |
| 88 | 0x725478 | 0x725484 | 4 | 2 |
| 89 | 0x72548a | 0x72548c | 1 | 2 |
| 90 | 0x725b8c | 0x725b95 | 1 | 0 |
| 91 | 0x725492 | 0x725492 | 1 | 1 |
| 92 | 0x725498 | 0x7254a4 | 3 | 2 |
| 93 | 0x7254aa | 0x7254ae | 1 | 2 |
| 94 | 0x725950 | 0x725952 | 2 | 2 |
| 95 | 0x725954 | 0x72597d | 1 | 1 |
| 96 | 0x725984 | 0x725991 | 2 | 2 |
| 97 | 0x725993 | 0x725997 | 1 | 2 |
| 98 | 0x725999 | 0x7259b0 | 2 | 1 |
| 99 | 0x7259b3 | 0x725a16 | 2 | 2 |
| 100 | 0x725a18 | 0x725a37 | 1 | 2 |
| 101 | 0x725a39 | 0x725a45 | 1 | 2 |
| 102 | 0x725a50 | 0x725a6c | 2 | 1 |
| 103 | 0x725a47 | 0x725a4e | 1 | 1 |
| 104 | 0x725a71 | 0x725a7b | 3 | 2 |
| 105 | 0x725a7d | 0x725a81 | 1 | 2 |
| 106 | 0x725a83 | 0x725a87 | 1 | 2 |
| 107 | 0x725a89 | 0x725a8d | 1 | 2 |
| 108 | 0x725a8f | 0x725a9e | 4 | 2 |
| 109 | 0x725ae1 | 0x725ae5 | 1 | 1 |
| 110 | 0x725aa0 | 0x725aaf | 1 | 2 |
| 111 | 0x725ace | 0x725adf | 1 | 1 |
| 112 | 0x725ab1 | 0x725acc | 1 | 1 |
| 113 | 0x725ae8 | 0x725aec | 4 | 2 |
| 114 | 0x725aee | 0x725b09 | 1 | 2 |
| 115 | 0x725b64 | 0x725b64 | 1 | 1 |
| 116 | 0x725b0b | 0x725b1e | 1 | 2 |
| 117 | 0x725b49 | 0x725b62 | 1 | 1 |
| 118 | 0x725b20 | 0x725b47 | 1 | 1 |
| 119 | 0x725b67 | 0x725b95 | 4 | 0 |
| 120 | 0x7254b4 | 0x7254b7 | 1 | 2 |
| 121 | 0x7254b9 | 0x7254bd | 1 | 2 |
| 122 | 0x7254c3 | 0x725505 | 2 | 2 |
| 123 | 0x725507 | 0x725517 | 1 | 2 |
| 124 | 0x72551d | 0x725530 | 2 | 2 |
| 125 | 0x725532 | 0x725540 | 1 | 2 |
| 126 | 0x725542 | 0x725550 | 1 | 2 |
| 127 | 0x725556 | 0x7255d0 | 3 | 2 |
| 128 | 0x7255de | 0x7255de | 1 | 1 |
| 129 | 0x7255d2 | 0x7255dc | 1 | 1 |
| 130 | 0x7255e8 | 0x7255f9 | 4 | 2 |
| 131 | 0x7255fb | 0x725619 | 1 | 1 |
| 132 | 0x72561c | 0x725620 | 2 | 2 |
| 133 | 0x725622 | 0x725626 | 2 | 2 |
| 134 | 0x725628 | 0x725647 | 2 | 2 |
| 135 | 0x725651 | 0x725651 | 1 | 1 |
| 136 | 0x725649 | 0x72564f | 1 | 1 |
| 137 | 0x725657 | 0x72565a | 2 | 1 |
| 138 | 0x72565d | 0x725660 | 2 | 2 |
| 139 | 0x725662 | 0x725666 | 1 | 2 |
| 140 | 0x725668 | 0x72566c | 1 | 2 |
| 141 | 0x72566e | 0x725672 | 1 | 2 |
| 142 | 0x725674 | 0x725683 | 4 | 2 |
| 143 | 0x7256c6 | 0x7256ca | 1 | 1 |
| 144 | 0x725685 | 0x725694 | 1 | 2 |
| 145 | 0x7256b3 | 0x7256c4 | 1 | 1 |
| 146 | 0x725696 | 0x7256b1 | 1 | 1 |
| 147 | 0x7256cd | 0x7256d1 | 4 | 2 |
| 148 | 0x7256d7 | 0x7256f2 | 1 | 2 |
| 149 | 0x725757 | 0x72575e | 1 | 1 |
| 150 | 0x7256f4 | 0x725707 | 1 | 2 |
| 151 | 0x725737 | 0x725755 | 1 | 1 |
| 152 | 0x725709 | 0x725735 | 1 | 1 |
| 153 | 0x725761 | 0x725783 | 4 | 2 |
| 154 | 0x725785 | 0x7257dd | 1 | 2 |
| 155 | 0x7257df | 0x7257ef | 1 | 2 |
| 156 | 0x7257f1 | 0x7257f5 | 2 | 1 |
| 157 | 0x7257f8 | 0x7257fb | 3 | 2 |
| 158 | 0x7257fd | 0x725801 | 1 | 2 |
| 159 | 0x725803 | 0x725807 | 1 | 2 |
| 160 | 0x725809 | 0x72580d | 1 | 2 |
| 161 | 0x72580f | 0x725830 | 4 | 2 |
| 162 | 0x725832 | 0x725842 | 1 | 2 |
| 163 | 0x725844 | 0x725847 | 2 | 1 |
| 164 | 0x72584b | 0x72584f | 3 | 2 |
| 165 | 0x725851 | 0x725855 | 1 | 2 |
| 166 | 0x725857 | 0x72586c | 2 | 2 |
| 167 | 0x72586e | 0x725877 | 1 | 2 |
| 168 | 0x7258b8 | 0x7258bb | 2 | 1 |
| 169 | 0x725879 | 0x725888 | 1 | 2 |
| 170 | 0x72588a | 0x72589a | 1 | 2 |
| 171 | 0x72589c | 0x72589f | 2 | 1 |
| 172 | 0x7258a2 | 0x7258b6 | 2 | 1 |
| 173 | 0x7258be | 0x7258c2 | 2 | 2 |
| 174 | 0x7258c4 | 0x7258e3 | 1 | 2 |
| 175 | 0x7258e5 | 0x7258f1 | 1 | 2 |
| 176 | 0x7258f3 | 0x7258fa | 1 | 1 |
| 177 | 0x725914 | 0x72591c | 3 | 1 |
| 178 | 0x725921 | 0x72594f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `fStack_30` | local | 27 |
| `fStack_34` | local | 27 |
| `fStack_38` | local | 27 |
| `fStack_3c` | local | 28 |
| `fStack_40` | local | 28 |
| `fStack_44` | local | 28 |
| `fStack_48` | local | 36 |
| `fStack_4c` | local | 36 |
| `fStack_50` | local | 36 |
| `fStack_58` | local | 26 |
| `fVar12` | local | 4 |
| `fVar13` | local | 3 |
| `fVar15` | local | 6 |
| `fVar16` | local | 3 |
| `fVar2` | local | 3 |
| `iVar11` | local | 6 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 8 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar3` | local | 1 |
| `pfVar8` | local | 1 |
| `piVar9` | local | 3 |
| `psVar10` | local | 6 |
| `psVar14` | local | 23 |
| `sVar6` | local | 12 |
| `sVar7` | local | 3 |
| `uStack_24` | local | 3 |
| `uVar1` | local | 1 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_10 | float |
| parameter | param_9 | undefined4 |
| parameter | param_4 | float |
| parameter | param_3 | float * |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_15 | char |
| parameter | param_12 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_14 | undefined4 |
| parameter | param_13 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e250, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000095d, 4) |
| global_write | addr: (unique, 0x100009f7, 4) |
| global_write | addr: (unique, 0x10000a07, 4) |
| global_write | addr: (unique, 0x10000a0b, 4) |
| global_write | addr: (unique, 0x10000a0f, 4) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| global_write | addr: (unique, 0x10000a13, 4) |
| global_write | addr: (unique, 0x10000851, 4) |
| global_write | addr: (unique, 0x10000855, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000a41, 4) |
| global_write | addr: (unique, 0x10000a39, 4) |
| global_write | addr: (unique, 0x10000a31, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x10000a73, 4) |
| call_arg | callee: (ram, 0x59b390, 8) |
| global_write | addr: (unique, 0x10000a83, 4) |
| global_write | addr: (unique, 0x10000a87, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00725120["FUN_00725120"]
    FUN_00726d40_caller["FUN_00726d40"]
    FUN_00726d40_caller --> FUN_00725120
    FUN_00725c00_caller["FUN_00725c00"]
    FUN_00725c00_caller --> FUN_00725120
    FUN_00725ba5_caller["FUN_00725ba5"]
    FUN_00725ba5_caller --> FUN_00725120
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_00725120 -->|"call"| FUN_0056e250_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00725120 -->|"call"| FUN_0056ba00_callee
    None_callee[""]
    FUN_00725120 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00725120 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00725120 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_00725120 -->|"call"| None_callee
    FUN_0059b390_callee["FUN_0059b390"]
    FUN_00725120 -->|"call"| FUN_0059b390_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00725120 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00725120 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00725120 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00725120 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00725120 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00725120 -->|"call"| FUN_00821b40_callee
    FUN_006e8580_callee["FUN_006e8580"]
    FUN_00725120 -->|"call"| FUN_006e8580_callee
    FUN_00724d40_callee["FUN_00724d40"]
    FUN_00725120 -->|"call"| FUN_00724d40_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_00725120 -->|"call"| FUN_00749dc0_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_00725120 -->|"call"| FUN_007f05a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726d40` | `—` | `0x726d40` |
| `FUN_00725c00` | `—` | `0x725c00` |
| `FUN_00725ba5` | `—` | `0x725ba5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e250` | `—` | `0x56e250` | `0x725129` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x7255c6` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x725645` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72572d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72574d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x725771` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x7257bb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7257d1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7257e3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x725824` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x725836` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72587c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72588e` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x7258d9` | No | No |  |
| `FUN_00724d40` | `—` | `0x724d40` | `0x72591c` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x72596f` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x725975` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7259a5` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x7259c0` | No | No |  |
| `FUN_00722230` | `—` | `0x722230` | `0x725a0d` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x725a2d` | No | No |  |
| `FUN_00724d40` | `—` | `0x724d40` | `0x725a6c` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x725a73` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x725b3f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x725b5a` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x725bf0` | FUN_00725ba5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726dd2` | FUN_00726d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726dde` | FUN_00726d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725dee` | FUN_00725c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725ef5` | FUN_00725c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725fcb` | FUN_00725c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726027` | FUN_00725c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
