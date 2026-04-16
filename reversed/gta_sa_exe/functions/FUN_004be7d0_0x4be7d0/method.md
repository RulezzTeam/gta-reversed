# Function: `FUN_004be7d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4be7d0` |
| **Signature** | `undefined FUN_004be7d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 138 | **Edges:** 222

```mermaid
flowchart TD
    BB0["Block 0\n0x4be7d0\n0x4be800"]
    BB1["Block 1\n0x4be806\n0x4be810"]
    BB2["Block 2\n0x4be812\n0x4be812"]
    BB3["Block 3\n0x4be815\n0x4be81e"]
    BB4["Block 4\n0x4be820\n0x4be820"]
    BB5["Block 5\n0x4be823\n0x4be895"]
    BB6["Block 6\n0x4be897\n0x4be89a"]
    BB7["Block 7\n0x4be89c\n0x4be8a4"]
    BB8["Block 8\n0x4be8a6\n0x4be8a6"]
    BB9["Block 9\n0x4be8ab\n0x4be92a"]
    BB10["Block 10\n0x4be92c\n0x4be931"]
    BB11["Block 11\n0x4be933\n0x4be945"]
    BB12["Block 12\n0x4be94b\n0x4be94b"]
    BB13["Block 13\n0x4be950\n0x4be96f"]
    BB14["Block 14\n0x4be975\n0x4be982"]
    BB15["Block 15\n0x4beac3\n0x4beac9"]
    BB16["Block 16\n0x4bee3e\n0x4bee40"]
    BB17["Block 17\n0x4bee46\n0x4bee49"]
    BB18["Block 18\n0x4bee4f\n0x4bee52"]
    BB19["Block 19\n0x4bee58\n0x4bee5b"]
    BB20["Block 20\n0x4bee61\n0x4bee7c"]
    BB21["Block 21\n0x4bee8b\n0x4bee8b"]
    BB22["Block 22\n0x4bee7e\n0x4bee89"]
    BB23["Block 23\n0x4bee8d\n0x4beed1"]
    BB24["Block 24\n0x4beed7\n0x4bef09"]
    BB25["Block 25\n0x4bef2e\n0x4bef34"]
    BB26["Block 26\n0x4bef3a\n0x4bef40"]
    BB27["Block 27\n0x4bef46\n0x4bef50"]
    BB28["Block 28\n0x4bef52\n0x4bef54"]
    BB29["Block 29\n0x4bef5a\n0x4bef60"]
    BB30["Block 30\n0x4bef66\n0x4bef6c"]
    BB31["Block 31\n0x4bf01b\n0x4bf021"]
    BB32["Block 32\n0x4bf023\n0x4bf029"]
    BB33["Block 33\n0x4bf02f\n0x4bf038"]
    BB34["Block 34\n0x4bf03e\n0x4bf049"]
    BB35["Block 35\n0x4bf04b\n0x4bf086"]
    BB36["Block 36\n0x4bf0ae\n0x4bf0ae"]
    BB37["Block 37\n0x4bf088\n0x4bf0ac"]
    BB38["Block 38\n0x4bf0b0\n0x4bf0bf"]
    BB39["Block 39\n0x4bef72\n0x4bef7d"]
    BB40["Block 40\n0x4bef7f\n0x4bef7f"]
    BB41["Block 41\n0x4bef82\n0x4bef89"]
    BB42["Block 42\n0x4bef90\n0x4bef90"]
    BB43["Block 43\n0x4bef8b\n0x4bef8e"]
    BB44["Block 44\n0x4bef93\n0x4befb9"]
    BB45["Block 45\n0x4befc1\n0x4befc3"]
    BB46["Block 46\n0x4befc5\n0x4befcf"]
    BB47["Block 47\n0x4befbb\n0x4befbf"]
    BB48["Block 48\n0x4befd2\n0x4beff8"]
    BB49["Block 49\n0x4beffe\n0x4bf016"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB33
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 88 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4be7d0 | 0x4be800 | 0 | 2 |
| 1 | 0x4be806 | 0x4be810 | 1 | 2 |
| 2 | 0x4be812 | 0x4be812 | 1 | 1 |
| 3 | 0x4be815 | 0x4be81e | 2 | 2 |
| 4 | 0x4be820 | 0x4be820 | 1 | 1 |
| 5 | 0x4be823 | 0x4be895 | 2 | 2 |
| 6 | 0x4be897 | 0x4be89a | 1 | 2 |
| 7 | 0x4be89c | 0x4be8a4 | 1 | 2 |
| 8 | 0x4be8a6 | 0x4be8a6 | 3 | 1 |
| 9 | 0x4be8ab | 0x4be92a | 2 | 2 |
| 10 | 0x4be92c | 0x4be931 | 1 | 2 |
| 11 | 0x4be933 | 0x4be945 | 1 | 2 |
| 12 | 0x4be94b | 0x4be94b | 1 | 1 |
| 13 | 0x4be950 | 0x4be96f | 3 | 2 |
| 14 | 0x4be975 | 0x4be982 | 1 | 2 |
| 15 | 0x4beac3 | 0x4beac9 | 2 | 2 |
| 16 | 0x4bee3e | 0x4bee40 | 1 | 2 |
| 17 | 0x4bee46 | 0x4bee49 | 1 | 2 |
| 18 | 0x4bee4f | 0x4bee52 | 1 | 2 |
| 19 | 0x4bee58 | 0x4bee5b | 1 | 2 |
| 20 | 0x4bee61 | 0x4bee7c | 1 | 2 |
| 21 | 0x4bee8b | 0x4bee8b | 1 | 1 |
| 22 | 0x4bee7e | 0x4bee89 | 1 | 1 |
| 23 | 0x4bee8d | 0x4beed1 | 2 | 2 |
| 24 | 0x4beed7 | 0x4bef09 | 1 | 1 |
| 25 | 0x4bef2e | 0x4bef34 | 3 | 2 |
| 26 | 0x4bef3a | 0x4bef40 | 1 | 2 |
| 27 | 0x4bef46 | 0x4bef50 | 1 | 2 |
| 28 | 0x4bef52 | 0x4bef54 | 1 | 2 |
| 29 | 0x4bef5a | 0x4bef60 | 2 | 2 |
| 30 | 0x4bef66 | 0x4bef6c | 1 | 2 |
| 31 | 0x4bf01b | 0x4bf021 | 3 | 2 |
| 32 | 0x4bf023 | 0x4bf029 | 1 | 2 |
| 33 | 0x4bf02f | 0x4bf038 | 4 | 2 |
| 34 | 0x4bf03e | 0x4bf049 | 1 | 2 |
| 35 | 0x4bf04b | 0x4bf086 | 1 | 2 |
| 36 | 0x4bf0ae | 0x4bf0ae | 1 | 1 |
| 37 | 0x4bf088 | 0x4bf0ac | 1 | 1 |
| 38 | 0x4bf0b0 | 0x4bf0bf | 2 | 1 |
| 39 | 0x4bef72 | 0x4bef7d | 1 | 2 |
| 40 | 0x4bef7f | 0x4bef7f | 1 | 1 |
| 41 | 0x4bef82 | 0x4bef89 | 2 | 2 |
| 42 | 0x4bef90 | 0x4bef90 | 1 | 1 |
| 43 | 0x4bef8b | 0x4bef8e | 1 | 1 |
| 44 | 0x4bef93 | 0x4befb9 | 2 | 2 |
| 45 | 0x4befc1 | 0x4befc3 | 1 | 2 |
| 46 | 0x4befc5 | 0x4befcf | 1 | 1 |
| 47 | 0x4befbb | 0x4befbf | 1 | 1 |
| 48 | 0x4befd2 | 0x4beff8 | 3 | 2 |
| 49 | 0x4beffe | 0x4bf016 | 1 | 1 |
| 50 | 0x4bf0c4 | 0x4bf0dd | 6 | 1 |
| 51 | 0x4beacf | 0x4bead1 | 1 | 2 |
| 52 | 0x4bead7 | 0x4beada | 1 | 2 |
| 53 | 0x4beae0 | 0x4beae3 | 1 | 2 |
| 54 | 0x4beae9 | 0x4beaec | 1 | 2 |
| 55 | 0x4bebaa | 0x4bebb0 | 3 | 2 |
| 56 | 0x4bebb6 | 0x4bebbc | 1 | 2 |
| 57 | 0x4bebc2 | 0x4bebcc | 1 | 2 |
| 58 | 0x4bebce | 0x4bebd0 | 1 | 2 |
| 59 | 0x4bebd6 | 0x4bebdc | 2 | 2 |
| 60 | 0x4bebe2 | 0x4bebe8 | 1 | 2 |
| 61 | 0x4bec97 | 0x4bec9d | 3 | 2 |
| 62 | 0x4bec9f | 0x4beca5 | 1 | 2 |
| 63 | 0x4becab | 0x4becb4 | 4 | 2 |
| 64 | 0x4becba | 0x4becc5 | 1 | 2 |
| 65 | 0x4becc7 | 0x4bed02 | 1 | 2 |
| 66 | 0x4bed2a | 0x4bed2a | 1 | 1 |
| 67 | 0x4bed04 | 0x4bed28 | 1 | 1 |
| 68 | 0x4bed2c | 0x4bed3b | 2 | 1 |
| 69 | 0x4bebee | 0x4bebf9 | 1 | 2 |
| 70 | 0x4bebfb | 0x4bebfb | 1 | 1 |
| 71 | 0x4bebfe | 0x4bec05 | 2 | 2 |
| 72 | 0x4bec0c | 0x4bec0c | 1 | 1 |
| 73 | 0x4bec07 | 0x4bec0a | 1 | 1 |
| 74 | 0x4bec0f | 0x4bec35 | 2 | 2 |
| 75 | 0x4bec3d | 0x4bec3f | 1 | 2 |
| 76 | 0x4bec41 | 0x4bec4b | 1 | 1 |
| 77 | 0x4bec37 | 0x4bec3b | 1 | 1 |
| 78 | 0x4bec4e | 0x4bec74 | 3 | 2 |
| 79 | 0x4bec7a | 0x4bec92 | 1 | 1 |
| 80 | 0x4bed40 | 0x4bed4e | 6 | 1 |
| 81 | 0x4bed59 | 0x4bed5b | 2 | 2 |
| 82 | 0x4bf0e2 | 0x4bf0e2 | 1 | 1 |
| 83 | 0x4bed61 | 0x4bed6c | 1 | 1 |
| 84 | 0x4bf0e4 | 0x4bf11d | 2 | 1 |
| 85 | 0x4beaf2 | 0x4beb0d | 1 | 2 |
| 86 | 0x4beb1c | 0x4beb1c | 1 | 1 |
| 87 | 0x4beb0f | 0x4beb1a | 1 | 1 |
| 88 | 0x4beb1e | 0x4beb62 | 2 | 2 |
| 89 | 0x4beb68 | 0x4beba5 | 1 | 1 |
| 90 | 0x4bef14 | 0x4bef16 | 2 | 2 |
| 91 | 0x4bef1c | 0x4bef29 | 1 | 1 |
| 92 | 0x4bed71 | 0x4bed8c | 1 | 2 |
| 93 | 0x4bed9b | 0x4bed9b | 1 | 1 |
| 94 | 0x4bed8e | 0x4bed99 | 1 | 1 |
| 95 | 0x4bed9d | 0x4bede1 | 2 | 2 |
| 96 | 0x4bede7 | 0x4bee26 | 1 | 2 |
| 97 | 0x4bee2c | 0x4bee39 | 1 | 1 |
| 98 | 0x4be988 | 0x4be995 | 1 | 2 |
| 99 | 0x4be9c8 | 0x4be9d8 | 1 | 2 |
| 100 | 0x4be9de | 0x4be9f8 | 1 | 2 |
| 101 | 0x4be9fe | 0x4bea18 | 1 | 2 |
| 102 | 0x4bea1e | 0x4bea38 | 1 | 2 |
| 103 | 0x4bea6a | 0x4bea75 | 1 | 2 |
| 104 | 0x4bea77 | 0x4bea90 | 1 | 1 |
| 105 | 0x4bea3a | 0x4bea68 | 1 | 1 |
| 106 | 0x4be997 | 0x4be9a5 | 1 | 1 |
| 107 | 0x4be9b0 | 0x4be9b2 | 2 | 2 |
| 108 | 0x4bea95 | 0x4bea95 | 1 | 1 |
| 109 | 0x4be9b8 | 0x4be9c3 | 1 | 1 |
| 110 | 0x4bea97 | 0x4beaa2 | 2 | 1 |
| 111 | 0x4beaa5 | 0x4beaab | 6 | 2 |
| 112 | 0x4beab1 | 0x4beab8 | 1 | 2 |
| 113 | 0x4bf122 | 0x4bf128 | 4 | 2 |
| 114 | 0x4bf12e | 0x4bf134 | 5 | 2 |
| 115 | 0x4bf13a | 0x4bf140 | 1 | 2 |
| 116 | 0x4bf146 | 0x4bf150 | 1 | 2 |
| 117 | 0x4bf152 | 0x4bf154 | 1 | 2 |
| 118 | 0x4bf15a | 0x4bf160 | 2 | 2 |
| 119 | 0x4bf166 | 0x4bf16c | 1 | 2 |
| 120 | 0x4bf172 | 0x4bf17d | 1 | 2 |
| 121 | 0x4bf17f | 0x4bf17f | 1 | 1 |
| 122 | 0x4bf182 | 0x4bf189 | 2 | 2 |
| 123 | 0x4bf190 | 0x4bf190 | 1 | 1 |
| 124 | 0x4bf18b | 0x4bf18e | 1 | 1 |
| 125 | 0x4bf193 | 0x4bf1b9 | 2 | 2 |
| 126 | 0x4bf1c1 | 0x4bf1c3 | 1 | 2 |
| 127 | 0x4bf1c5 | 0x4bf1cf | 1 | 1 |
| 128 | 0x4bf1bb | 0x4bf1bf | 1 | 1 |
| 129 | 0x4bf1d2 | 0x4bf1f8 | 3 | 2 |
| 130 | 0x4bf1fa | 0x4bf20f | 1 | 1 |
| 131 | 0x4bf234 | 0x4bf23a | 3 | 2 |
| 132 | 0x4bf23c | 0x4bf242 | 1 | 2 |
| 133 | 0x4bf244 | 0x4bf287 | 4 | 2 |
| 134 | 0x4bf29b | 0x4bf29d | 3 | 1 |
| 135 | 0x4bf289 | 0x4bf296 | 1 | 1 |
| 136 | 0x4bf216 | 0x4bf216 | 8 | 1 |
| 137 | 0x4bf21c | 0x4bf21c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_70` | local | 83 |
| `bVar3` | local | 1 |
| `bVar4` | local | 1 |
| `bVar5` | local | 3 |
| `bVar6` | local | 9 |
| `bVar7` | local | 3 |
| `cVar9` | local | 3 |
| `fStack_7c` | local | 82 |
| `fStack_98` | local | 84 |
| `fVar1` | local | 4 |
| `fVar18` | local | 5 |
| `iStack_80` | local | 81 |
| `iStack_84` | local | 86 |
| `iStack_88` | local | 79 |
| `iStack_8c` | local | 78 |
| `iVar11` | local | 9 |
| `iVar12` | local | 45 |
| `iVar14` | local | 10 |
| `iVar15` | local | 11 |
| `iVar17` | local | 4 |
| `iVar8` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar10` | local | 3 |
| `pfVar16` | local | 3 |
| `piVar13` | local | 1 |
| `puStack_8` | local | 81 |
| `pvStack_c` | local | 81 |
| `sVar2` | local | 1 |
| `uStack_4` | local | 94 |
| `uStack_74` | local | 82 |
| `uStack_78` | local | 82 |
| `uStack_90` | local | 85 |
| `uStack_94` | local | 84 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x5f6a50, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e360, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e360, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4bc470, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004be7d0["FUN_004be7d0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004be7d0
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004be7d0 -->|"call"| FUN_00600ee0_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_004be7d0 -->|"call"| FUN_00681740_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004be7d0 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004be7d0 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004be7d0 -->|"call"| FUN_00600ee0_callee
    FUN_005f6a50_callee["FUN_005f6a50"]
    FUN_004be7d0 -->|"call"| FUN_005f6a50_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_004be7d0 -->|"call"| FUN_005effe0_callee
    None_callee[""]
    FUN_004be7d0 --->|"indirect"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004be7d0 -->|"call"| FUN_005df8f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004be7d0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_015655e0_callee["thunk_FUN_015655e0"]
    FUN_004be7d0 -->|"call"| thunk_FUN_015655e0_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004be7d0 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004be7d0 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_004be7d0 --->|"indirect"| None_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_004be7d0 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_004be7d0 -->|"call"| FUN_0041bd90_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_004be7d0 -->|"call"| FUN_00618970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4be8c8` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4be8e1` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4be8f7` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4be90d` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4be923` | No | No |  |
| `FUN_005f6a50` | `—` | `0x5f6a50` | `0x4be93d` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4be961` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4be97a` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4be98e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be999` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4be9be` | No | Yes | FUN_015655e0 |
| `FUN_00681720` | `—` | `0x681720` | `0x4be9d1` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4be9e7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4be9f0` | Yes | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4bea05` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4bea25` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4bea63` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bea79` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4beaf4` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4beb15` | No | Yes | FUN_015655e0 |
| `FUN_00618970` | `—` | `0x618970` | `0x4beb57` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4beb87` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4beb8e` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4bec16` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4bec2a` | No | No |  |
| `FUN_004bc470` | `—` | `0x4bc470` | `0x4bec60` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x4becbb` | No | No |  |
| `FUN_005f6110` | `—` | `0x5f6110` | `0x4bece2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bece9` | No | No |  |
| `FUN_00671510` | `—` | `0x671510` | `0x4bed23` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bed42` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4bed67` | No | Yes | FUN_015655e0 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bed73` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4bed94` | No | Yes | FUN_015655e0 |
| `FUN_00618970` | `—` | `0x618970` | `0x4bedd6` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4bee06` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bee0d` | No | No |  |
| `FUN_006532d0` | `—` | `0x6532d0` | `0x4bee34` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bee63` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4bee84` | No | Yes | FUN_015655e0 |
| `FUN_00618970` | `—` | `0x618970` | `0x4beec6` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4beef6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4beefd` | No | No |  |
| `FUN_006532d0` | `—` | `0x6532d0` | `0x4bef24` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4bef9a` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4befae` | No | No |  |
| `FUN_004bc470` | `—` | `0x4bc470` | `0x4befe4` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x4bf03f` | No | No |  |
| `FUN_005f6110` | `—` | `0x5f6110` | `0x4bf066` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf06d` | No | No |  |
| `FUN_00671510` | `—` | `0x671510` | `0x4bf0a7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf0c6` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4bf11d` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4bf19a` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4bf1ae` | No | No |  |
| `FUN_004bc470` | `—` | `0x4bc470` | `0x4bf1e4` | No | No |  |
| `FUN_0040399b` | `—` | `0x40399b` | `0x4bf21c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4bf267` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf26e` | No | No |  |
| `FUN_006532d0` | `—` | `0x6532d0` | `0x4bf291` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3911` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
