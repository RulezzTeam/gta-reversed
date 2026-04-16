# Function: `FUN_0072caf9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72caf9` |
| **Signature** | `undefined FUN_0072caf9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 152 | **Edges:** 239

```mermaid
flowchart TD
    BB0["Block 0\n0x72caf9\n0x72cb0d"]
    BB1["Block 1\n0x72cb13\n0x72cb1f"]
    BB2["Block 2\n0x72cb23\n0x72cb25"]
    BB3["Block 3\n0x72cb27\n0x72cb2c"]
    BB4["Block 4\n0x72cb30\n0x72cb3d"]
    BB5["Block 5\n0x72cb3f\n0x72cb4e"]
    BB6["Block 6\n0x72cb50\n0x72cb52"]
    BB7["Block 7\n0x72cb54\n0x72cb5a"]
    BB8["Block 8\n0x72cb60\n0x72cb6f"]
    BB9["Block 9\n0x72cb71\n0x72cb74"]
    BB10["Block 10\n0x72cb78\n0x72cb7e"]
    BB11["Block 11\n0x72cb81\n0x72cb87"]
    BB12["Block 12\n0x72cb8d\n0x72cba1"]
    BB13["Block 13\n0x72cba3\n0x72cbb6"]
    BB14["Block 14\n0x72cbb8\n0x72cbbd"]
    BB15["Block 15\n0x72cbc0\n0x72cbc8"]
    BB16["Block 16\n0x72cbca\n0x72cbce"]
    BB17["Block 17\n0x72cbd1\n0x72cbd8"]
    BB18["Block 18\n0x72cbda\n0x72cbdf"]
    BB19["Block 19\n0x72cbe1\n0x72cbe9"]
    BB20["Block 20\n0x72cbeb\n0x72cbf0"]
    BB21["Block 21\n0x72cbf3\n0x72cbfb"]
    BB22["Block 22\n0x72cbfd\n0x72cc01"]
    BB23["Block 23\n0x72cc04\n0x72cc0f"]
    BB24["Block 24\n0x72cc11\n0x72cc13"]
    BB25["Block 25\n0x72cc15\n0x72cc1c"]
    BB26["Block 26\n0x72cc20\n0x72cc27"]
    BB27["Block 27\n0x72cc29\n0x72cc2d"]
    BB28["Block 28\n0x72cc2f\n0x72cc35"]
    BB29["Block 29\n0x72cc37\n0x72cc5c"]
    BB30["Block 30\n0x72cc64\n0x72cc73"]
    BB31["Block 31\n0x72cc80\n0x72cc82"]
    BB32["Block 32\n0x72cc88\n0x72ccba"]
    BB33["Block 33\n0x72ccc0\n0x72ccd1"]
    BB34["Block 34\n0x72ccd3\n0x72ccde"]
    BB35["Block 35\n0x72cce0\n0x72ccf1"]
    BB36["Block 36\n0x72ccf3\n0x72ccfc"]
    BB37["Block 37\n0x72ccfe\n0x72cd04"]
    BB38["Block 38\n0x72cd08\n0x72cd0e"]
    BB39["Block 39\n0x72cd14\n0x72cd1a"]
    BB40["Block 40\n0x72cd4f\n0x72cd56"]
    BB41["Block 41\n0x72cd5c\n0x72cd85"]
    BB42["Block 42\n0x72cd8b\n0x72cd8b"]
    BB43["Block 43\n0x72cd90\n0x72cd99"]
    BB44["Block 44\n0x72cda5\n0x72cdb2"]
    BB45["Block 45\n0x72cdb4\n0x72cdb8"]
    BB46["Block 46\n0x72cd9b\n0x72cda3"]
    BB47["Block 47\n0x72cdbc\n0x72cdc5"]
    BB48["Block 48\n0x72cdd2\n0x72cddf"]
    BB49["Block 49\n0x72cde1\n0x72cde5"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB4
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB15
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB31
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 102 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72caf9 | 0x72cb0d | 0 | 2 |
| 1 | 0x72cb13 | 0x72cb1f | 1 | 1 |
| 2 | 0x72cb23 | 0x72cb25 | 2 | 2 |
| 3 | 0x72cb27 | 0x72cb2c | 1 | 1 |
| 4 | 0x72cb30 | 0x72cb3d | 2 | 2 |
| 5 | 0x72cb3f | 0x72cb4e | 1 | 2 |
| 6 | 0x72cb50 | 0x72cb52 | 1 | 2 |
| 7 | 0x72cb54 | 0x72cb5a | 1 | 1 |
| 8 | 0x72cb60 | 0x72cb6f | 2 | 2 |
| 9 | 0x72cb71 | 0x72cb74 | 1 | 1 |
| 10 | 0x72cb78 | 0x72cb7e | 2 | 1 |
| 11 | 0x72cb81 | 0x72cb87 | 3 | 2 |
| 12 | 0x72cb8d | 0x72cba1 | 2 | 2 |
| 13 | 0x72cba3 | 0x72cbb6 | 2 | 2 |
| 14 | 0x72cbb8 | 0x72cbbd | 1 | 1 |
| 15 | 0x72cbc0 | 0x72cbc8 | 2 | 2 |
| 16 | 0x72cbca | 0x72cbce | 1 | 1 |
| 17 | 0x72cbd1 | 0x72cbd8 | 2 | 2 |
| 18 | 0x72cbda | 0x72cbdf | 1 | 1 |
| 19 | 0x72cbe1 | 0x72cbe9 | 2 | 2 |
| 20 | 0x72cbeb | 0x72cbf0 | 1 | 1 |
| 21 | 0x72cbf3 | 0x72cbfb | 2 | 2 |
| 22 | 0x72cbfd | 0x72cc01 | 1 | 1 |
| 23 | 0x72cc04 | 0x72cc0f | 2 | 2 |
| 24 | 0x72cc11 | 0x72cc13 | 2 | 2 |
| 25 | 0x72cc15 | 0x72cc1c | 1 | 1 |
| 26 | 0x72cc20 | 0x72cc27 | 2 | 2 |
| 27 | 0x72cc29 | 0x72cc2d | 1 | 1 |
| 28 | 0x72cc2f | 0x72cc35 | 2 | 2 |
| 29 | 0x72cc37 | 0x72cc5c | 2 | 1 |
| 30 | 0x72cc64 | 0x72cc73 | 2 | 2 |
| 31 | 0x72cc80 | 0x72cc82 | 2 | 2 |
| 32 | 0x72cc88 | 0x72ccba | 1 | 2 |
| 33 | 0x72ccc0 | 0x72ccd1 | 2 | 2 |
| 34 | 0x72ccd3 | 0x72ccde | 2 | 2 |
| 35 | 0x72cce0 | 0x72ccf1 | 2 | 2 |
| 36 | 0x72ccf3 | 0x72ccfc | 2 | 2 |
| 37 | 0x72ccfe | 0x72cd04 | 1 | 1 |
| 38 | 0x72cd08 | 0x72cd0e | 3 | 2 |
| 39 | 0x72cd14 | 0x72cd1a | 2 | 2 |
| 40 | 0x72cd4f | 0x72cd56 | 1 | 2 |
| 41 | 0x72cd5c | 0x72cd85 | 1 | 2 |
| 42 | 0x72cd8b | 0x72cd8b | 1 | 1 |
| 43 | 0x72cd90 | 0x72cd99 | 2 | 2 |
| 44 | 0x72cda5 | 0x72cdb2 | 1 | 2 |
| 45 | 0x72cdb4 | 0x72cdb8 | 1 | 1 |
| 46 | 0x72cd9b | 0x72cda3 | 1 | 1 |
| 47 | 0x72cdbc | 0x72cdc5 | 3 | 2 |
| 48 | 0x72cdd2 | 0x72cddf | 1 | 2 |
| 49 | 0x72cde1 | 0x72cde5 | 1 | 1 |
| 50 | 0x72cdc7 | 0x72cdd0 | 1 | 1 |
| 51 | 0x72cde9 | 0x72cdf2 | 3 | 2 |
| 52 | 0x72cdff | 0x72ce0c | 1 | 2 |
| 53 | 0x72ce0e | 0x72ce12 | 1 | 1 |
| 54 | 0x72cdf4 | 0x72cdfd | 1 | 1 |
| 55 | 0x72ce16 | 0x72ce1f | 3 | 2 |
| 56 | 0x72ce2b | 0x72ce38 | 1 | 2 |
| 57 | 0x72ce3a | 0x72ce3e | 1 | 1 |
| 58 | 0x72ce21 | 0x72ce29 | 1 | 1 |
| 59 | 0x72ce42 | 0x72ce4a | 3 | 2 |
| 60 | 0x72ce52 | 0x72ce52 | 3 | 2 |
| 61 | 0x72ce54 | 0x72ce5d | 1 | 2 |
| 62 | 0x72ce69 | 0x72ce76 | 1 | 2 |
| 63 | 0x72ce78 | 0x72ce7c | 1 | 1 |
| 64 | 0x72ce5f | 0x72ce67 | 1 | 1 |
| 65 | 0x72ce80 | 0x72ce83 | 3 | 1 |
| 66 | 0x72ce85 | 0x72ceb9 | 1 | 1 |
| 67 | 0x72cec0 | 0x72cecc | 2 | 2 |
| 68 | 0x72cece | 0x72cece | 1 | 1 |
| 69 | 0x72ced1 | 0x72cede | 2 | 2 |
| 70 | 0x72cee0 | 0x72cef7 | 1 | 1 |
| 71 | 0x72cefb | 0x72cf2f | 2 | 2 |
| 72 | 0x72cf31 | 0x72cf3b | 1 | 2 |
| 73 | 0x72cf3d | 0x72cf45 | 2 | 1 |
| 74 | 0x72cf47 | 0x72cf51 | 2 | 2 |
| 75 | 0x72cf53 | 0x72cf53 | 1 | 1 |
| 76 | 0x72cf55 | 0x72cf62 | 2 | 2 |
| 77 | 0x72cf64 | 0x72cf7b | 1 | 1 |
| 78 | 0x72cf7f | 0x72cfb3 | 2 | 2 |
| 79 | 0x72cfb5 | 0x72cfbf | 1 | 2 |
| 80 | 0x72cfc1 | 0x72d03f | 2 | 2 |
| 81 | 0x72d045 | 0x72d054 | 1 | 2 |
| 82 | 0x72d056 | 0x72d079 | 1 | 2 |
| 83 | 0x72d07b | 0x72d08a | 1 | 1 |
| 84 | 0x72d08e | 0x72d09d | 3 | 2 |
| 85 | 0x72d09f | 0x72d0c2 | 1 | 2 |
| 86 | 0x72d0c4 | 0x72d0d3 | 1 | 1 |
| 87 | 0x72d0d7 | 0x72d0df | 4 | 2 |
| 88 | 0x72d0f0 | 0x72d0fc | 2 | 1 |
| 89 | 0x72d0fc | 0x72d0fc | 2 | 2 |
| 90 | 0x72d102 | 0x72d117 | 1 | 2 |
| 91 | 0x72d11d | 0x72d124 | 1 | 1 |
| 92 | 0x72d130 | 0x72d140 | 2 | 2 |
| 93 | 0x72d142 | 0x72d154 | 1 | 2 |
| 94 | 0x72d156 | 0x72d15a | 1 | 2 |
| 95 | 0x72d15c | 0x72d175 | 1 | 1 |
| 96 | 0x72d178 | 0x72d178 | 2 | 2 |
| 97 | 0x72d178 | 0x72d178 | 1 | 1 |
| 98 | 0x72d17a | 0x72d186 | 1 | 1 |
| 99 | 0x72d188 | 0x72d188 | 2 | 2 |
| 100 | 0x72d188 | 0x72d188 | 1 | 1 |
| 101 | 0x72d18a | 0x72d18a | 1 | 1 |
| 102 | 0x72d18e | 0x72d19d | 2 | 1 |
| 103 | 0x72d1a2 | 0x72d1a5 | 3 | 2 |
| 104 | 0x72d1a7 | 0x72d1b2 | 2 | 1 |
| 105 | 0x72d1b8 | 0x72d200 | 1 | 2 |
| 106 | 0x72d380 | 0x72d385 | 1 | 2 |
| 107 | 0x72d38d | 0x72d391 | 1 | 1 |
| 108 | 0x72d206 | 0x72d20e | 1 | 2 |
| 109 | 0x72d329 | 0x72d32c | 1 | 2 |
| 110 | 0x72d376 | 0x72d37e | 1 | 1 |
| 111 | 0x72d395 | 0x72d398 | 3 | 1 |
| 112 | 0x72d330 | 0x72d34e | 2 | 2 |
| 113 | 0x72d350 | 0x72d354 | 1 | 1 |
| 114 | 0x72d355 | 0x72d36e | 2 | 2 |
| 115 | 0x72d214 | 0x72d21a | 1 | 2 |
| 116 | 0x72d222 | 0x72d226 | 1 | 1 |
| 117 | 0x72d21c | 0x72d220 | 1 | 1 |
| 118 | 0x72d22a | 0x72d23e | 2 | 1 |
| 119 | 0x72d240 | 0x72d247 | 2 | 2 |
| 120 | 0x72d249 | 0x72d24e | 1 | 1 |
| 121 | 0x72d252 | 0x72d279 | 2 | 2 |
| 122 | 0x72d27b | 0x72d28a | 1 | 1 |
| 123 | 0x72d28e | 0x72d2ad | 2 | 2 |
| 124 | 0x72d2af | 0x72d2f6 | 1 | 2 |
| 125 | 0x72d2fc | 0x72d31f | 1 | 2 |
| 126 | 0x72d39b | 0x72d3a8 | 2 | 1 |
| 127 | 0x72d3ac | 0x72d3d7 | 4 | 2 |
| 128 | 0x72d3dd | 0x72d3e5 | 1 | 2 |
| 129 | 0x72d50a | 0x72d50d | 1 | 2 |
| 130 | 0x72d510 | 0x72d534 | 2 | 2 |
| 131 | 0x72d536 | 0x72d536 | 1 | 1 |
| 132 | 0x72d538 | 0x72d551 | 2 | 2 |
| 133 | 0x72d3eb | 0x72d3f1 | 1 | 2 |
| 134 | 0x72d3f9 | 0x72d3fd | 1 | 1 |
| 135 | 0x72d3f3 | 0x72d3f7 | 1 | 1 |
| 136 | 0x72d401 | 0x72d419 | 2 | 1 |
| 137 | 0x72d420 | 0x72d42d | 2 | 2 |
| 138 | 0x72d42f | 0x72d42f | 1 | 1 |
| 139 | 0x72d437 | 0x72d45e | 2 | 2 |
| 140 | 0x72d460 | 0x72d46f | 1 | 1 |
| 141 | 0x72d473 | 0x72d492 | 2 | 2 |
| 142 | 0x72d494 | 0x72d4db | 1 | 2 |
| 143 | 0x72d4e1 | 0x72d504 | 1 | 2 |
| 144 | 0x72d574 | 0x72d581 | 3 | 1 |
| 145 | 0x72d585 | 0x72d58d | 4 | 2 |
| 146 | 0x72d593 | 0x72d59c | 2 | 2 |
| 147 | 0x72d59e | 0x72d59e | 1 | 1 |
| 148 | 0x72d5a1 | 0x72d5be | 2 | 2 |
| 149 | 0x72d5c0 | 0x72d5c0 | 2 | 1 |
| 150 | 0x72d5ca | 0x72d5d0 | 2 | 0 |
| 151 | 0x72cd1c | 0x72cd4a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack00000038` | local | 103 |
| `bVar4` | local | 2 |
| `dVar17` | local | 7 |
| `fStack00000014` | local | 5 |
| `fStack00000018` | local | 19 |
| `fStack0000001c` | local | 9 |
| `fStack00000024` | local | 9 |
| `fStack00000030` | local | 100 |
| `fStack00000034` | local | 97 |
| `fStack00000044` | local | 95 |
| `fVar1` | local | 34 |
| `fVar16` | local | 14 |
| `iStack0000000c` | local | 14 |
| `iStack00000010` | local | 19 |
| `iStack00000020` | local | 93 |
| `iStack00000028` | local | 3 |
| `iStack0000002c` | local | 19 |
| `iVar11` | local | 34 |
| `iVar12` | local | 19 |
| `iVar6` | local | 3 |
| `iVar7` | local | 1 |
| `iVar8` | local | 78 |
| `in_EAX` | local | 6 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_ZF` | local | 1 |
| `pcVar3` | local | 1 |
| `pfVar13` | local | 5 |
| `pfVar5` | local | 3 |
| `pfVar9` | local | 9 |
| `puVar14` | local | 6 |
| `puVar15` | local | 6 |
| `uStack0000003c` | local | 4 |
| `uStack00000040` | local | 94 |
| `uVar10` | local | 6 |
| `uVar2` | local | 2 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x823820, 8) |
| call_arg | callee: (ram, 0x823820, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0072caf9["FUN_0072caf9"]
    FUN_00401512_caller["FUN_00401512"]
    FUN_00401512_caller --> FUN_0072caf9
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0072caf9 -->|"call"| FUN_0053cc70_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0072caf9 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072caf9 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0072caf9 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072caf9 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0072caf9 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072caf9 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0072caf9 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0072caf9 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072caf9 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072caf9 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0072caf9 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072caf9 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0072caf9 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0072caf9 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072caf9 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072caf9 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401512` | `—` | `0x401512` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x72cca3` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72ce8b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72ce90` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72cea0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72cea8` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72ceea` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72cef2` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72cf05` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72cf15` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72cf1d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72cf28` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72cf6e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72cf76` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72cf89` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72cf99` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72cfa1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72cfac` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x72cfe8` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x72d021` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d068` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d070` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d07d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d085` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d0b1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d0b9` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d0c6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d0ce` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72d108` | Yes | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d1e7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d1ef` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d22d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d235` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d268` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d270` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d27d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d285` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d29c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d2a4` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x72d2d1` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d30e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d316` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d33a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d342` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d35f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d367` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d39b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d3a3` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d3ba` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d3c2` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d404` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d40c` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d44d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d455` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d462` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d46a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d481` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d489` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x72d4b6` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d4f3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d4fb` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d51a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d522` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d542` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d54a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x72d574` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72d57c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72d5b1` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401517` | FUN_00401512 | — | UNCONDITIONAL_CALL | Yes | Yes |
