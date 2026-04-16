# Function: `FUN_005e8cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e8cd0` |
| **Signature** | `undefined FUN_005e8cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 124 | **Edges:** 205

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8cd0\n0x5e8cec"]
    BB1["Block 1\n0x5e8cee\n0x5e8cf1"]
    BB2["Block 2\n0x5e8cf7\n0x5e8d0b"]
    BB3["Block 3\n0x5e8d11\n0x5e8d18"]
    BB4["Block 4\n0x5e8d1e\n0x5e8d23"]
    BB5["Block 5\n0x5e8d29\n0x5e8d2f"]
    BB6["Block 6\n0x5e8d31\n0x5e8d3e"]
    BB7["Block 7\n0x5e8d44\n0x5e8d4c"]
    BB8["Block 8\n0x5e8dcd\n0x5e8dd2"]
    BB9["Block 9\n0x5e8dd4\n0x5e8ddf"]
    BB10["Block 10\n0x5e8d4e\n0x5e8d53"]
    BB11["Block 11\n0x5e8d59\n0x5e8db0"]
    BB12["Block 12\n0x5e8db2\n0x5e8dcb"]
    BB13["Block 13\n0x5e8de6\n0x5e8df0"]
    BB14["Block 14\n0x5e9529\n0x5e9530"]
    BB15["Block 15\n0x5e8df6\n0x5e8dff"]
    BB16["Block 16\n0x5e8e01\n0x5e8e08"]
    BB17["Block 17\n0x5e9529\n0x5e9530"]
    BB18["Block 18\n0x5e8e0e\n0x5e8e2b"]
    BB19["Block 19\n0x5e9529\n0x5e9530"]
    BB20["Block 20\n0x5e8e31\n0x5e8e40"]
    BB21["Block 21\n0x5e8e42\n0x5e8e44"]
    BB22["Block 22\n0x5e8e49\n0x5e8e5e"]
    BB23["Block 23\n0x5e8e69\n0x5e8e6e"]
    BB24["Block 24\n0x5e8e70\n0x5e8e78"]
    BB25["Block 25\n0x5e8e7a\n0x5e8e7a"]
    BB26["Block 26\n0x5e8e60\n0x5e8e63"]
    BB27["Block 27\n0x5e8e65\n0x5e8e67"]
    BB28["Block 28\n0x5e8e7f\n0x5e8e99"]
    BB29["Block 29\n0x5e8e9f\n0x5e8ea6"]
    BB30["Block 30\n0x5e8ea8\n0x5e8eae"]
    BB31["Block 31\n0x5e8eb4\n0x5e8ebc"]
    BB32["Block 32\n0x5e8ec2\n0x5e8ec8"]
    BB33["Block 33\n0x5e8ece\n0x5e8ed4"]
    BB34["Block 34\n0x5e8ed6\n0x5e8ee9"]
    BB35["Block 35\n0x5e8eeb\n0x5e8ef3"]
    BB36["Block 36\n0x5e8f48\n0x5e8f4e"]
    BB37["Block 37\n0x5e8ef5\n0x5e8f30"]
    BB38["Block 38\n0x5e8f32\n0x5e8f46"]
    BB39["Block 39\n0x5e8f54\n0x5e8f60"]
    BB40["Block 40\n0x5e8f62\n0x5e8f6b"]
    BB41["Block 41\n0x5e8f6d\n0x5e8f72"]
    BB42["Block 42\n0x5e8f79\n0x5e8f79"]
    BB43["Block 43\n0x5e8f74\n0x5e8f77"]
    BB44["Block 44\n0x5e8f7c\n0x5e8f90"]
    BB45["Block 45\n0x5e8f92\n0x5e8f98"]
    BB46["Block 46\n0x5e8f9e\n0x5e9007"]
    BB47["Block 47\n0x5e9009\n0x5e9034"]
    BB48["Block 48\n0x5e9049\n0x5e904b"]
    BB49["Block 49\n0x5e9036\n0x5e9047"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    MORE["... 74 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e8cd0 | 0x5e8cec | 0 | 2 |
| 1 | 0x5e8cee | 0x5e8cf1 | 1 | 2 |
| 2 | 0x5e8cf7 | 0x5e8d0b | 2 | 2 |
| 3 | 0x5e8d11 | 0x5e8d18 | 1 | 2 |
| 4 | 0x5e8d1e | 0x5e8d23 | 1 | 2 |
| 5 | 0x5e8d29 | 0x5e8d2f | 1 | 2 |
| 6 | 0x5e8d31 | 0x5e8d3e | 1 | 2 |
| 7 | 0x5e8d44 | 0x5e8d4c | 2 | 2 |
| 8 | 0x5e8dcd | 0x5e8dd2 | 4 | 2 |
| 9 | 0x5e8dd4 | 0x5e8ddf | 1 | 1 |
| 10 | 0x5e8d4e | 0x5e8d53 | 1 | 2 |
| 11 | 0x5e8d59 | 0x5e8db0 | 1 | 2 |
| 12 | 0x5e8db2 | 0x5e8dcb | 1 | 1 |
| 13 | 0x5e8de6 | 0x5e8df0 | 7 | 2 |
| 14 | 0x5e9529 | 0x5e9530 | 1 | 0 |
| 15 | 0x5e8df6 | 0x5e8dff | 1 | 2 |
| 16 | 0x5e8e01 | 0x5e8e08 | 1 | 2 |
| 17 | 0x5e9529 | 0x5e9530 | 1 | 0 |
| 18 | 0x5e8e0e | 0x5e8e2b | 1 | 2 |
| 19 | 0x5e9529 | 0x5e9530 | 1 | 0 |
| 20 | 0x5e8e31 | 0x5e8e40 | 2 | 2 |
| 21 | 0x5e8e42 | 0x5e8e44 | 1 | 1 |
| 22 | 0x5e8e49 | 0x5e8e5e | 2 | 2 |
| 23 | 0x5e8e69 | 0x5e8e6e | 1 | 2 |
| 24 | 0x5e8e70 | 0x5e8e78 | 1 | 2 |
| 25 | 0x5e8e7a | 0x5e8e7a | 1 | 1 |
| 26 | 0x5e8e60 | 0x5e8e63 | 1 | 2 |
| 27 | 0x5e8e65 | 0x5e8e67 | 1 | 1 |
| 28 | 0x5e8e7f | 0x5e8e99 | 5 | 2 |
| 29 | 0x5e8e9f | 0x5e8ea6 | 1 | 2 |
| 30 | 0x5e8ea8 | 0x5e8eae | 1 | 2 |
| 31 | 0x5e8eb4 | 0x5e8ebc | 2 | 2 |
| 32 | 0x5e8ec2 | 0x5e8ec8 | 1 | 2 |
| 33 | 0x5e8ece | 0x5e8ed4 | 1 | 2 |
| 34 | 0x5e8ed6 | 0x5e8ee9 | 1 | 2 |
| 35 | 0x5e8eeb | 0x5e8ef3 | 1 | 2 |
| 36 | 0x5e8f48 | 0x5e8f4e | 1 | 1 |
| 37 | 0x5e8ef5 | 0x5e8f30 | 1 | 2 |
| 38 | 0x5e8f32 | 0x5e8f46 | 1 | 1 |
| 39 | 0x5e8f54 | 0x5e8f60 | 9 | 2 |
| 40 | 0x5e8f62 | 0x5e8f6b | 1 | 2 |
| 41 | 0x5e8f6d | 0x5e8f72 | 1 | 2 |
| 42 | 0x5e8f79 | 0x5e8f79 | 1 | 1 |
| 43 | 0x5e8f74 | 0x5e8f77 | 1 | 1 |
| 44 | 0x5e8f7c | 0x5e8f90 | 2 | 2 |
| 45 | 0x5e8f92 | 0x5e8f98 | 1 | 1 |
| 46 | 0x5e8f9e | 0x5e9007 | 4 | 2 |
| 47 | 0x5e9009 | 0x5e9034 | 1 | 2 |
| 48 | 0x5e9049 | 0x5e904b | 1 | 1 |
| 49 | 0x5e9036 | 0x5e9047 | 1 | 1 |
| 50 | 0x5e9054 | 0x5e905e | 3 | 2 |
| 51 | 0x5e9060 | 0x5e908b | 1 | 2 |
| 52 | 0x5e90a0 | 0x5e90a2 | 1 | 1 |
| 53 | 0x5e908d | 0x5e909e | 1 | 1 |
| 54 | 0x5e90ab | 0x5e90b2 | 3 | 2 |
| 55 | 0x5e90b4 | 0x5e90bd | 1 | 1 |
| 56 | 0x5e90c3 | 0x5e90ca | 2 | 2 |
| 57 | 0x5e90cc | 0x5e90d8 | 1 | 2 |
| 58 | 0x5e90da | 0x5e9101 | 1 | 2 |
| 59 | 0x5e9103 | 0x5e9103 | 1 | 1 |
| 60 | 0x5e910d | 0x5e9121 | 4 | 2 |
| 61 | 0x5e9123 | 0x5e9126 | 1 | 2 |
| 62 | 0x5e9128 | 0x5e912f | 1 | 2 |
| 63 | 0x5e9140 | 0x5e9148 | 2 | 2 |
| 64 | 0x5e914a | 0x5e914a | 1 | 1 |
| 65 | 0x5e9131 | 0x5e913a | 1 | 2 |
| 66 | 0x5e913c | 0x5e913e | 1 | 1 |
| 67 | 0x5e914c | 0x5e914c | 2 | 1 |
| 68 | 0x5e9152 | 0x5e9159 | 4 | 2 |
| 69 | 0x5e915b | 0x5e9162 | 1 | 2 |
| 70 | 0x5e9164 | 0x5e916c | 1 | 2 |
| 71 | 0x5e916e | 0x5e9177 | 1 | 2 |
| 72 | 0x5e9179 | 0x5e9182 | 1 | 2 |
| 73 | 0x5e9184 | 0x5e918b | 1 | 2 |
| 74 | 0x5e918d | 0x5e919d | 2 | 0 |
| 75 | 0x5e919e | 0x5e91b2 | 5 | 2 |
| 76 | 0x5e91b4 | 0x5e91c2 | 1 | 2 |
| 77 | 0x5e91c4 | 0x5e91cc | 1 | 2 |
| 78 | 0x5e91d7 | 0x5e920a | 1 | 1 |
| 79 | 0x5e91ce | 0x5e91d5 | 1 | 1 |
| 80 | 0x5e920d | 0x5e9215 | 4 | 2 |
| 81 | 0x5e921b | 0x5e921e | 1 | 2 |
| 82 | 0x5e9224 | 0x5e9226 | 1 | 2 |
| 83 | 0x5e922c | 0x5e923a | 1 | 2 |
| 84 | 0x5e923c | 0x5e924a | 1 | 2 |
| 85 | 0x5e924c | 0x5e925a | 1 | 2 |
| 86 | 0x5e925c | 0x5e9265 | 1 | 2 |
| 87 | 0x5e9267 | 0x5e9269 | 1 | 2 |
| 88 | 0x5e926b | 0x5e927c | 2 | 2 |
| 89 | 0x5e927e | 0x5e928f | 1 | 2 |
| 90 | 0x5e9291 | 0x5e9298 | 1 | 2 |
| 91 | 0x5e929a | 0x5e92a3 | 1 | 2 |
| 92 | 0x5e92a5 | 0x5e92ad | 1 | 2 |
| 93 | 0x5e92b8 | 0x5e92ba | 12 | 1 |
| 94 | 0x5e92af | 0x5e92b6 | 1 | 1 |
| 95 | 0x5e92bf | 0x5e92e9 | 2 | 2 |
| 96 | 0x5e92eb | 0x5e92ed | 1 | 1 |
| 97 | 0x5e92f2 | 0x5e931d | 2 | 2 |
| 98 | 0x5e931f | 0x5e9327 | 1 | 2 |
| 99 | 0x5e932d | 0x5e9334 | 2 | 2 |
| 100 | 0x5e933a | 0x5e9340 | 1 | 2 |
| 101 | 0x5e9346 | 0x5e934e | 1 | 2 |
| 102 | 0x5e9350 | 0x5e9352 | 1 | 1 |
| 103 | 0x5e9358 | 0x5e935f | 2 | 2 |
| 104 | 0x5e9365 | 0x5e936f | 1 | 2 |
| 105 | 0x5e9371 | 0x5e9371 | 1 | 1 |
| 106 | 0x5e9376 | 0x5e937b | 2 | 2 |
| 107 | 0x5e9382 | 0x5e9382 | 1 | 1 |
| 108 | 0x5e937d | 0x5e9380 | 1 | 1 |
| 109 | 0x5e9385 | 0x5e93a6 | 2 | 2 |
| 110 | 0x5e93ac | 0x5e9470 | 1 | 1 |
| 111 | 0x5e9473 | 0x5e947b | 6 | 2 |
| 112 | 0x5e947d | 0x5e9485 | 1 | 2 |
| 113 | 0x5e949a | 0x5e94a0 | 2 | 1 |
| 114 | 0x5e9487 | 0x5e9492 | 1 | 1 |
| 115 | 0x5e94a3 | 0x5e94b7 | 2 | 2 |
| 116 | 0x5e94b9 | 0x5e94c2 | 1 | 2 |
| 117 | 0x5e94c4 | 0x5e94d5 | 1 | 1 |
| 118 | 0x5e94da | 0x5e94ec | 3 | 2 |
| 119 | 0x5e94ee | 0x5e94f5 | 1 | 2 |
| 120 | 0x5e94f7 | 0x5e94fd | 1 | 2 |
| 121 | 0x5e94ff | 0x5e950c | 1 | 2 |
| 122 | 0x5e950e | 0x5e9519 | 1 | 1 |
| 123 | 0x5e951e | 0x5e9530 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar5` | local | 5 |
| `fStack_4` | local | 64 |
| `fStack_8` | local | 64 |
| `fStack_c` | local | 64 |
| `fVar13` | local | 3 |
| `fVar4` | local | 1 |
| `iVar7` | local | 19 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar10` | local | 9 |
| `puVar12` | local | 3 |
| `sVar2` | local | 2 |
| `sVar3` | local | 2 |
| `sVar6` | local | 2 |
| `uVar11` | local | 6 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e2ee0, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa910, 8) |
| call_arg | callee: (ram, 0x4aa890, 8) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x571a90, 8) |
| call_arg | callee: (ram, 0x732b20, 8) |
| call_arg | callee: (ram, 0x732b00, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x4185c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005e8cd0["FUN_005e8cd0"]
    FUN_005ddbf0_caller["FUN_005ddbf0"]
    FUN_005ddbf0_caller --> FUN_005e8cd0
    FUN_005de400_caller["FUN_005de400"]
    FUN_005de400_caller --> FUN_005e8cd0
    FUN_004e2ee0_callee["FUN_004e2ee0"]
    FUN_005e8cd0 -->|"call"| FUN_004e2ee0_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_005e8cd0 -->|"call"| FUN_00601070_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_005e8cd0 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005e8cd0 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_005e8cd0 -->|"call"| FUN_007c5120_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_005e8cd0 -->|"call"| FUN_004a9be0_callee
    FUN_004aa910_callee["FUN_004aa910"]
    FUN_005e8cd0 -->|"call"| FUN_004aa910_callee
    FUN_004aa890_callee["FUN_004aa890"]
    FUN_005e8cd0 -->|"call"| FUN_004aa890_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_005e8cd0 -->|"call"| FUN_004aa2f0_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_005e8cd0 -->|"call"| FUN_004a9810_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_005e8cd0 -->|"call"| FUN_0056e010_callee
    FUN_00571a90_callee["FUN_00571a90"]
    FUN_005e8cd0 -->|"call"| FUN_00571a90_callee
    FUN_00732b20_callee["FUN_00732b20"]
    FUN_005e8cd0 -->|"call"| FUN_00732b20_callee
    FUN_00732b00_callee["FUN_00732b00"]
    FUN_005e8cd0 -->|"call"| FUN_00732b00_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_005e8cd0 -->|"call"| FUN_00406da0_callee
    thunk_FUN_00401c9d_callee["thunk_FUN_00401c9d"]
    FUN_005e8cd0 -->|"call"| thunk_FUN_00401c9d_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005e8cd0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ddbf0` | `—` | `0x5ddbf0` |
| `FUN_005de400` | `—` | `0x5de400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e2ee0` | `—` | `0x4e2ee0` | `0x5e8cdf` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x5e8d37` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x5e8d5d` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e8d67` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e8d6f` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x5e8da6` | No | No |  |
| `FUN_004aa910` | `—` | `0x4aa910` | `0x5e8db6` | No | No |  |
| `FUN_004aa890` | `—` | `0x4aa890` | `0x5e8dbe` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x5e8dc6` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x5e8dda` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x5e8e15` | No | No |  |
| `FUN_00571a90` | `—` | `0x571a90` | `0x5e8e44` | No | No |  |
| `FUN_00732b20` | `—` | `0x732b20` | `0x5e8e4d` | No | No |  |
| `FUN_00732b00` | `—` | `0x732b00` | `0x5e8e84` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x5e8ed9` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x5e8f26` | No | Yes | FUN_00401c9d |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5e9027` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5e9036` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5e907e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5e908d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5e90ce` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5e90dc` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x5e90fa` | No | No |  |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` | `0x5e910f` | No | No |  |
| `FUN_006073a0` | `—` | `0x6073a0` | `0x5e91a4` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x5e91e6` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5e91f5` | No | No |  |
| `FUN_005433b0` | `—` | `0x5433b0` | `0x5e92b1` | No | No |  |
| `FUN_005485e0` | `—` | `0x5485e0` | `0x5e92ba` | No | No |  |
| `FUN_005e8910` | `—` | `0x5e8910` | `0x5e92c1` | No | No |  |
| `FUN_005e57f0` | `—` | `0x5e57f0` | `0x5e92c8` | No | No |  |
| `FUN_00608260` | `—` | `0x608260` | `0x5e92dd` | No | No |  |
| `FUN_005e4c50` | `—` | `0x5e4c50` | `0x5e92ed` | No | No |  |
| `FUN_005e1b10` | `—` | `0x5e1b10` | `0x5e92f4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5e92fd` | Yes | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x5e932d` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5e938c` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x5e9396` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e93ac` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e93cf` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e93f2` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e9427` | No | No |  |
| `FUN_00706f60` | `—` | `0x706f60` | `0x5e946b` | No | No |  |
| `FUN_00611570` | `—` | `0x611570` | `0x5e949b` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x5e94d5` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x5e9505` | No | No |  |
| `FUN_004e69f0` | `—` | `0x4e69f0` | `0x5e9519` | No | No |  |
| `FUN_004e6ae0` | `—` | `0x4e6ae0` | `0x5e9524` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ddbfc` | FUN_005ddbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de403` | FUN_005de400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86c380` | — | — | DATA | No | Yes |
| `0x5de18f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60eb6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
