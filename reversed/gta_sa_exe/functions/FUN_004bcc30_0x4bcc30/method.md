# Function: `FUN_004bcc30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bcc30` |
| **Signature** | `undefined FUN_004bcc30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 143 | **Edges:** 204

```mermaid
flowchart TD
    BB0["Block 0\n0x4bcc30\n0x4bcc6d"]
    BB1["Block 1\n0x4bd68a\n0x4bd69b"]
    BB2["Block 2\n0x4bcc73\n0x4bcc78"]
    BB3["Block 3\n0x4bd68a\n0x4bd69b"]
    BB4["Block 4\n0x4bcc7e\n0x4bcc91"]
    BB5["Block 5\n0x4bcc93\n0x4bcca7"]
    BB6["Block 6\n0x4bccda\n0x4bd69b"]
    BB7["Block 7\n0x4bcca9\n0x4bd69b"]
    BB8["Block 8\n0x4bcce8\n0x4bcd00"]
    BB9["Block 9\n0x4bcd02\n0x4bcd08"]
    BB10["Block 10\n0x4bcd0a\n0x4bcd22"]
    BB11["Block 11\n0x4bcd37\n0x4bcd37"]
    BB12["Block 12\n0x4bcd24\n0x4bcd35"]
    BB13["Block 13\n0x4bcd39\n0x4bcd49"]
    BB14["Block 14\n0x4bcd4d\n0x4bcd56"]
    BB15["Block 15\n0x4bd0fd\n0x4bd103"]
    BB16["Block 16\n0x4bd1b2\n0x4bd1b4"]
    BB17["Block 17\n0x4bd44d\n0x4bd465"]
    BB18["Block 18\n0x4bd472\n0x4bd472"]
    BB19["Block 19\n0x4bd467\n0x4bd470"]
    BB20["Block 20\n0x4bd474\n0x4bd491"]
    BB21["Block 21\n0x4bd557\n0x4bd571"]
    BB22["Block 22\n0x4bd573\n0x4bd58d"]
    BB23["Block 23\n0x4bd497\n0x4bd4a1"]
    BB24["Block 24\n0x4bd4a3\n0x4bd4a3"]
    BB25["Block 25\n0x4bd4a6\n0x4bd4ae"]
    BB26["Block 26\n0x4bd4b0\n0x4bd4b0"]
    BB27["Block 27\n0x4bd4b3\n0x4bd4bd"]
    BB28["Block 28\n0x4bd521\n0x4bd524"]
    BB29["Block 29\n0x4bd4bf\n0x4bd4c4"]
    BB30["Block 30\n0x4bd4c6\n0x4bd503"]
    BB31["Block 31\n0x4bd526\n0x4bd526"]
    BB32["Block 32\n0x4bd505\n0x4bd51f"]
    BB33["Block 33\n0x4bd528\n0x4bd54c"]
    BB34["Block 34\n0x4bd58f\n0x4bd58f"]
    BB35["Block 35\n0x4bd54e\n0x4bd555"]
    BB36["Block 36\n0x4bd591\n0x4bd5a1"]
    BB37["Block 37\n0x4bd5cb\n0x4bd5e3"]
    BB38["Block 38\n0x4bd5f0\n0x4bd5f0"]
    BB39["Block 39\n0x4bd5e5\n0x4bd5ee"]
    BB40["Block 40\n0x4bd5f2\n0x4bd616"]
    BB41["Block 41\n0x4bd618\n0x4bd626"]
    BB42["Block 42\n0x4bd5a3\n0x4bd5bb"]
    BB43["Block 43\n0x4bd628\n0x4bd628"]
    BB44["Block 44\n0x4bd5bd\n0x4bd5c9"]
    BB45["Block 45\n0x4bd1ba\n0x4bd1cf"]
    BB46["Block 46\n0x4bd230\n0x4bd246"]
    BB47["Block 47\n0x4bd253\n0x4bd253"]
    BB48["Block 48\n0x4bd248\n0x4bd251"]
    BB49["Block 49\n0x4bd255\n0x4bd273"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB45
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB34
    BB22 -->|"fallthrough"| BB36
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 93 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bcc30 | 0x4bcc6d | 0 | 2 |
| 1 | 0x4bd68a | 0x4bd69b | 1 | 0 |
| 2 | 0x4bcc73 | 0x4bcc78 | 1 | 2 |
| 3 | 0x4bd68a | 0x4bd69b | 1 | 0 |
| 4 | 0x4bcc7e | 0x4bcc91 | 1 | 2 |
| 5 | 0x4bcc93 | 0x4bcca7 | 1 | 2 |
| 6 | 0x4bccda | 0x4bd69b | 1 | 0 |
| 7 | 0x4bcca9 | 0x4bd69b | 1 | 0 |
| 8 | 0x4bcce8 | 0x4bcd00 | 1 | 2 |
| 9 | 0x4bcd02 | 0x4bcd08 | 1 | 2 |
| 10 | 0x4bcd0a | 0x4bcd22 | 2 | 2 |
| 11 | 0x4bcd37 | 0x4bcd37 | 1 | 1 |
| 12 | 0x4bcd24 | 0x4bcd35 | 1 | 1 |
| 13 | 0x4bcd39 | 0x4bcd49 | 2 | 1 |
| 14 | 0x4bcd4d | 0x4bcd56 | 2 | 2 |
| 15 | 0x4bd0fd | 0x4bd103 | 1 | 2 |
| 16 | 0x4bd1b2 | 0x4bd1b4 | 1 | 2 |
| 17 | 0x4bd44d | 0x4bd465 | 1 | 2 |
| 18 | 0x4bd472 | 0x4bd472 | 1 | 1 |
| 19 | 0x4bd467 | 0x4bd470 | 1 | 1 |
| 20 | 0x4bd474 | 0x4bd491 | 2 | 2 |
| 21 | 0x4bd557 | 0x4bd571 | 1 | 2 |
| 22 | 0x4bd573 | 0x4bd58d | 1 | 1 |
| 23 | 0x4bd497 | 0x4bd4a1 | 1 | 2 |
| 24 | 0x4bd4a3 | 0x4bd4a3 | 1 | 1 |
| 25 | 0x4bd4a6 | 0x4bd4ae | 2 | 2 |
| 26 | 0x4bd4b0 | 0x4bd4b0 | 1 | 1 |
| 27 | 0x4bd4b3 | 0x4bd4bd | 2 | 2 |
| 28 | 0x4bd521 | 0x4bd524 | 1 | 1 |
| 29 | 0x4bd4bf | 0x4bd4c4 | 1 | 1 |
| 30 | 0x4bd4c6 | 0x4bd503 | 2 | 2 |
| 31 | 0x4bd526 | 0x4bd526 | 1 | 1 |
| 32 | 0x4bd505 | 0x4bd51f | 1 | 1 |
| 33 | 0x4bd528 | 0x4bd54c | 2 | 2 |
| 34 | 0x4bd58f | 0x4bd58f | 2 | 1 |
| 35 | 0x4bd54e | 0x4bd555 | 1 | 1 |
| 36 | 0x4bd591 | 0x4bd5a1 | 3 | 2 |
| 37 | 0x4bd5cb | 0x4bd5e3 | 1 | 2 |
| 38 | 0x4bd5f0 | 0x4bd5f0 | 1 | 1 |
| 39 | 0x4bd5e5 | 0x4bd5ee | 1 | 1 |
| 40 | 0x4bd5f2 | 0x4bd616 | 2 | 2 |
| 41 | 0x4bd618 | 0x4bd626 | 1 | 1 |
| 42 | 0x4bd5a3 | 0x4bd5bb | 1 | 2 |
| 43 | 0x4bd628 | 0x4bd628 | 2 | 1 |
| 44 | 0x4bd5bd | 0x4bd5c9 | 1 | 1 |
| 45 | 0x4bd1ba | 0x4bd1cf | 1 | 2 |
| 46 | 0x4bd230 | 0x4bd246 | 1 | 2 |
| 47 | 0x4bd253 | 0x4bd253 | 1 | 1 |
| 48 | 0x4bd248 | 0x4bd251 | 1 | 1 |
| 49 | 0x4bd255 | 0x4bd273 | 2 | 2 |
| 50 | 0x4bd355 | 0x4bd36f | 1 | 2 |
| 51 | 0x4bd38d | 0x4bd38d | 1 | 1 |
| 52 | 0x4bd371 | 0x4bd38b | 1 | 1 |
| 53 | 0x4bd38f | 0x4bd39f | 2 | 1 |
| 54 | 0x4bd279 | 0x4bd283 | 1 | 2 |
| 55 | 0x4bd285 | 0x4bd285 | 1 | 1 |
| 56 | 0x4bd288 | 0x4bd290 | 2 | 2 |
| 57 | 0x4bd292 | 0x4bd292 | 1 | 1 |
| 58 | 0x4bd295 | 0x4bd29d | 2 | 2 |
| 59 | 0x4bd300 | 0x4bd303 | 1 | 1 |
| 60 | 0x4bd29f | 0x4bd2a2 | 1 | 1 |
| 61 | 0x4bd2a5 | 0x4bd2e2 | 2 | 2 |
| 62 | 0x4bd305 | 0x4bd305 | 1 | 1 |
| 63 | 0x4bd2e4 | 0x4bd2fe | 1 | 1 |
| 64 | 0x4bd307 | 0x4bd32e | 2 | 2 |
| 65 | 0x4bd345 | 0x4bd353 | 1 | 1 |
| 66 | 0x4bd330 | 0x4bd343 | 1 | 1 |
| 67 | 0x4bd3a2 | 0x4bd3ba | 3 | 2 |
| 68 | 0x4bd3cc | 0x4bd3cc | 1 | 1 |
| 69 | 0x4bd3bc | 0x4bd3ca | 1 | 1 |
| 70 | 0x4bd3ce | 0x4bd3e2 | 2 | 2 |
| 71 | 0x4bd3e4 | 0x4bd3ef | 1 | 1 |
| 72 | 0x4bd3f4 | 0x4bd3fa | 2 | 2 |
| 73 | 0x4bd429 | 0x4bd43d | 1 | 1 |
| 74 | 0x4bd3fc | 0x4bd412 | 1 | 2 |
| 75 | 0x4bd414 | 0x4bd424 | 1 | 1 |
| 76 | 0x4bd1d1 | 0x4bd1e7 | 1 | 2 |
| 77 | 0x4bd21e | 0x4bd22b | 1 | 1 |
| 78 | 0x4bd1e9 | 0x4bd219 | 1 | 1 |
| 79 | 0x4bd109 | 0x4bd10c | 1 | 2 |
| 80 | 0x4bd171 | 0x4bd189 | 1 | 2 |
| 81 | 0x4bd18f | 0x4bd1ad | 1 | 1 |
| 82 | 0x4bd10e | 0x4bd111 | 1 | 2 |
| 83 | 0x4bd117 | 0x4bd119 | 1 | 2 |
| 84 | 0x4bd11f | 0x4bd128 | 1 | 2 |
| 85 | 0x4bd136 | 0x4bd14e | 1 | 2 |
| 86 | 0x4bd154 | 0x4bd16c | 1 | 1 |
| 87 | 0x4bd12a | 0x4bd131 | 1 | 1 |
| 88 | 0x4bcd5c | 0x4bcd5c | 1 | 2 |
| 89 | 0x4bd04a | 0x4bd04c | 1 | 2 |
| 90 | 0x4bd0b7 | 0x4bd0bd | 1 | 2 |
| 91 | 0x4bd0c3 | 0x4bd0db | 1 | 2 |
| 92 | 0x4bd0dd | 0x4bd0f8 | 1 | 1 |
| 93 | 0x4bd04e | 0x4bd066 | 1 | 2 |
| 94 | 0x4bd0a1 | 0x4bd0b2 | 4 | 1 |
| 95 | 0x4bd068 | 0x4bd09c | 1 | 1 |
| 96 | 0x4bcd62 | 0x4bcd68 | 1 | 2 |
| 97 | 0x4bd042 | 0x4bd045 | 1 | 1 |
| 98 | 0x4bcd6e | 0x4bcd74 | 1 | 2 |
| 99 | 0x4bcfb2 | 0x4bcfb8 | 1 | 2 |
| 100 | 0x4bd008 | 0x4bd01e | 1 | 2 |
| 101 | 0x4bd020 | 0x4bd03d | 1 | 1 |
| 102 | 0x4bcfba | 0x4bcfd0 | 1 | 2 |
| 103 | 0x4bcff2 | 0x4bd003 | 2 | 1 |
| 104 | 0x4bcfd2 | 0x4bcfed | 1 | 1 |
| 105 | 0x4bcd7a | 0x4bcd7d | 1 | 2 |
| 106 | 0x4bcd83 | 0x4bcd9b | 1 | 2 |
| 107 | 0x4bcda8 | 0x4bcda8 | 1 | 1 |
| 108 | 0x4bcd9d | 0x4bcda6 | 1 | 1 |
| 109 | 0x4bcdaa | 0x4bcdc8 | 2 | 2 |
| 110 | 0x4bceaa | 0x4bcec4 | 1 | 2 |
| 111 | 0x4bcee2 | 0x4bcee2 | 1 | 1 |
| 112 | 0x4bcec6 | 0x4bcee0 | 1 | 1 |
| 113 | 0x4bcee4 | 0x4bcef4 | 2 | 1 |
| 114 | 0x4bcdce | 0x4bcdd8 | 1 | 2 |
| 115 | 0x4bcdda | 0x4bcdda | 1 | 1 |
| 116 | 0x4bcddd | 0x4bcde5 | 2 | 2 |
| 117 | 0x4bcde7 | 0x4bcde7 | 1 | 1 |
| 118 | 0x4bcdea | 0x4bcdf2 | 2 | 2 |
| 119 | 0x4bce55 | 0x4bce58 | 1 | 1 |
| 120 | 0x4bcdf4 | 0x4bcdf7 | 1 | 1 |
| 121 | 0x4bcdfa | 0x4bce37 | 2 | 2 |
| 122 | 0x4bce5a | 0x4bce5a | 1 | 1 |
| 123 | 0x4bce39 | 0x4bce53 | 1 | 1 |
| 124 | 0x4bce5c | 0x4bce83 | 2 | 2 |
| 125 | 0x4bce9a | 0x4bcea8 | 1 | 1 |
| 126 | 0x4bce85 | 0x4bce98 | 1 | 1 |
| 127 | 0x4bcef7 | 0x4bceff | 3 | 2 |
| 128 | 0x4bcf01 | 0x4bcf0c | 1 | 1 |
| 129 | 0x4bcf11 | 0x4bcf15 | 2 | 2 |
| 130 | 0x4bcf4a | 0x4bcf62 | 1 | 2 |
| 131 | 0x4bcf6f | 0x4bcf6f | 1 | 1 |
| 132 | 0x4bcf64 | 0x4bcf6d | 1 | 1 |
| 133 | 0x4bcf71 | 0x4bcf8b | 2 | 1 |
| 134 | 0x4bcf93 | 0x4bcf95 | 2 | 2 |
| 135 | 0x4bcf9b | 0x4bcfad | 1 | 1 |
| 136 | 0x4bcf17 | 0x4bcf2f | 1 | 2 |
| 137 | 0x4bd442 | 0x4bd448 | 3 | 1 |
| 138 | 0x4bcf35 | 0x4bcf45 | 1 | 1 |
| 139 | 0x4bd62e | 0x4bd631 | 7 | 1 |
| 140 | 0x4bd636 | 0x4bd63a | 17 | 2 |
| 141 | 0x4bd63c | 0x4bd64f | 1 | 0 |
| 142 | 0x4bd68a | 0x4bd69b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `cVar4` | local | 2 |
| `fVar13` | local | 6 |
| `iStack_14` | local | 5 |
| `iVar11` | local | 8 |
| `iVar2` | local | 2 |
| `iVar5` | local | 5 |
| `iVar6` | local | 31 |
| `iVar7` | local | 27 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 119 |
| `puVar10` | local | 9 |
| `puVar12` | local | 9 |
| `pvStack_c` | local | 119 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 158 |
| `uVar8` | local | 3 |
| `uVar9` | local | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x690b80, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b7d0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x640430, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004bcc30["FUN_004bcc30"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bcc30
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004bcc30 -->|"call"| FUN_005df8f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bcc30 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004bcc30 -->|"call"| FUN_0065c430_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bcc30 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_004bcc30 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bcc30 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_004bcc30 -->|"call"| FUN_00632bd0_callee
    _rand_callee["_rand"]
    FUN_004bcc30 -->|"call"| _rand_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_004bcc30 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_004bcc30 -->|"call"| FUN_0053cb50_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bcc30 -->|"call"| FUN_0061a5a0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_004bcc30 -->|"call"| FUN_00667e20_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_004bcc30 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bcc30 -->|"call"| FUN_0061a5a0_callee
    FUN_00690b80_callee["FUN_00690b80"]
    FUN_004bcc30 -->|"call"| FUN_00690b80_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_004bcc30 -->|"call"| FUN_00632d10_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_004bcc30 -->|"call"| FUN_00632d10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4bcc66` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bcc95` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bccc9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bcd0c` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x4bcd30` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bcd85` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x4bcd9f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4bcdb9` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x4bce08` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x4bce16` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bce21` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x4bce4e` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bce66` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bce6d` | No | No |  |
| `FUN_00690b80` | `—` | `0x690b80` | `0x4bce87` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bce93` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bcea3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bceac` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4bced0` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x4bcedb` | No | Yes | FUN_01562630 |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bceef` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4bcf0c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bcf19` | No | No |  |
| `FUN_0063b7d0` | `—` | `0x63b7d0` | `0x4bcf3c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bcf4c` | No | No |  |
| `FUN_00640430` | `—` | `0x640430` | `0x4bcf68` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bcf78` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bcf7f` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x4bcfa4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bcfba` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x4bcfd9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd008` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x4bd029` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd050` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bd088` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd0c5` | No | No |  |
| `FUN_0063b7d0` | `—` | `0x63b7d0` | `0x4bd0e4` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4bd121` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd138` | No | No |  |
| `FUN_0068be70` | `—` | `0x68be70` | `0x4bd158` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd173` | No | No |  |
| `FUN_00621c00` | `—` | `0x621c00` | `0x4bd199` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4bd1c3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd1d1` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bd209` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd230` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x4bd24a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4bd264` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x4bd2b3` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x4bd2c1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd2cc` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x4bd2f9` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bd311` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd318` | No | No |  |
| `FUN_00690b80` | `—` | `0x690b80` | `0x4bd332` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bd33e` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bd34e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd357` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4bd37b` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x4bd386` | No | Yes | FUN_01562630 |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bd39a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd3a4` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4bd3c5` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bd3d5` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4bd3ef` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd3fc` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x4bd41b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd429` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd44f` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x4bd469` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4bd482` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x4bd4d4` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x4bd4e2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd4ed` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x4bd51a` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bd52f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd536` | No | No |  |
| `FUN_00690b80` | `—` | `0x690b80` | `0x4bd550` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd559` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4bd57d` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x4bd588` | No | Yes | FUN_01562630 |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bd598` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd5a5` | No | No |  |
| `FUN_0063b7d0` | `—` | `0x63b7d0` | `0x4bd5c4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd5cd` | No | No |  |
| `FUN_00640430` | `—` | `0x640430` | `0x4bd5e9` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bd5f9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd600` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x4bd621` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bd631` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd63e` | No | No |  |
| `FUN_00401aaf` | `—` | `0x401aaf` | `0x4bd64f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c394d` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
