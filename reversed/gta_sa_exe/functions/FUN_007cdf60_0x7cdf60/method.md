# Function: `FUN_007cdf60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cdf60` |
| **Signature** | `undefined FUN_007cdf60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x7cdf60\n0x7cdf86"]
    BB1["Block 1\n0x7ce0d7\n0x7ce0e3"]
    BB2["Block 2\n0x7cdf8c\n0x7cdf9f"]
    BB3["Block 3\n0x7cdfa1\n0x7cdfb8"]
    BB4["Block 4\n0x7cdfb9\n0x7cdfc9"]
    BB5["Block 5\n0x7cdfcb\n0x7cdfe2"]
    BB6["Block 6\n0x7cdfe3\n0x7cdff6"]
    BB7["Block 7\n0x7cdff8\n0x7ce00f"]
    BB8["Block 8\n0x7ce010\n0x7ce032"]
    BB9["Block 9\n0x7ce034\n0x7ce04b"]
    BB10["Block 10\n0x7ce04c\n0x7ce056"]
    BB11["Block 11\n0x7ce07e\n0x7ce0aa"]
    BB12["Block 12\n0x7ce0e4\n0x7ce0e6"]
    BB13["Block 13\n0x7ce0e8\n0x7ce0fa"]
    BB14["Block 14\n0x7ce0ac\n0x7ce0c6"]
    BB15["Block 15\n0x7ce058\n0x7ce07c"]
    BB16["Block 16\n0x7ce0fc\n0x7ce10c"]
    BB17["Block 17\n0x7ce10e\n0x7ce10f"]
    BB18["Block 18\n0x7ce111\n0x7ce114"]
    BB19["Block 19\n0x7ce129\n0x7ce129"]
    BB20["Block 20\n0x7ce116\n0x7ce119"]
    BB21["Block 21\n0x7ce122\n0x7ce127"]
    BB22["Block 22\n0x7ce11b\n0x7ce120"]
    BB23["Block 23\n0x7ce12e\n0x7ce149"]
    BB24["Block 24\n0x7ce14b\n0x7ce161"]
    BB25["Block 25\n0x7ce162\n0x7ce16d"]
    BB26["Block 26\n0x7ce173\n0x7ce179"]
    BB27["Block 27\n0x7ce17b\n0x7ce181"]
    BB28["Block 28\n0x7ce226\n0x7ce229"]
    BB29["Block 29\n0x7ce29e\n0x7ce2b9"]
    BB30["Block 30\n0x7ce0c7\n0x7ce0ce"]
    BB31["Block 31\n0x7ce22b\n0x7ce243"]
    BB32["Block 32\n0x7ce245\n0x7ce25c"]
    BB33["Block 33\n0x7ce25d\n0x7ce26b"]
    BB34["Block 34\n0x7ce271\n0x7ce278"]
    BB35["Block 35\n0x7ce27a\n0x7ce297"]
    BB36["Block 36\n0x7ce187\n0x7ce19b"]
    BB37["Block 37\n0x7ce19d\n0x7ce1b4"]
    BB38["Block 38\n0x7ce1b5\n0x7ce1c1"]
    BB39["Block 39\n0x7ce1c3\n0x7ce1c7"]
    BB40["Block 40\n0x7ce1ca\n0x7ce1e6"]
    BB41["Block 41\n0x7ce1ec\n0x7ce202"]
    BB42["Block 42\n0x7ce208\n0x7ce225"]
    BB43["Block 43\n0x7ce2be\n0x7ce314"]
    BB44["Block 44\n0x7ce342\n0x7ce348"]
    BB45["Block 45\n0x7ce34e\n0x7ce357"]
    BB46["Block 46\n0x7ce35d\n0x7ce361"]
    BB47["Block 47\n0x7ce557\n0x7ce55f"]
    BB48["Block 48\n0x7ce566\n0x7ce577"]
    BB49["Block 49\n0x7ce59e\n0x7ce5bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB30
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB42
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB41
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB36
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cdf60 | 0x7cdf86 | 0 | 2 |
| 1 | 0x7ce0d7 | 0x7ce0e3 | 1 | 0 |
| 2 | 0x7cdf8c | 0x7cdf9f | 1 | 2 |
| 3 | 0x7cdfa1 | 0x7cdfb8 | 1 | 0 |
| 4 | 0x7cdfb9 | 0x7cdfc9 | 1 | 2 |
| 5 | 0x7cdfcb | 0x7cdfe2 | 1 | 0 |
| 6 | 0x7cdfe3 | 0x7cdff6 | 1 | 2 |
| 7 | 0x7cdff8 | 0x7ce00f | 1 | 0 |
| 8 | 0x7ce010 | 0x7ce032 | 1 | 2 |
| 9 | 0x7ce034 | 0x7ce04b | 1 | 0 |
| 10 | 0x7ce04c | 0x7ce056 | 1 | 2 |
| 11 | 0x7ce07e | 0x7ce0aa | 1 | 2 |
| 12 | 0x7ce0e4 | 0x7ce0e6 | 1 | 2 |
| 13 | 0x7ce0e8 | 0x7ce0fa | 1 | 2 |
| 14 | 0x7ce0ac | 0x7ce0c6 | 1 | 1 |
| 15 | 0x7ce058 | 0x7ce07c | 1 | 1 |
| 16 | 0x7ce0fc | 0x7ce10c | 3 | 1 |
| 17 | 0x7ce10e | 0x7ce10f | 2 | 2 |
| 18 | 0x7ce111 | 0x7ce114 | 1 | 2 |
| 19 | 0x7ce129 | 0x7ce129 | 2 | 1 |
| 20 | 0x7ce116 | 0x7ce119 | 1 | 2 |
| 21 | 0x7ce122 | 0x7ce127 | 1 | 1 |
| 22 | 0x7ce11b | 0x7ce120 | 1 | 1 |
| 23 | 0x7ce12e | 0x7ce149 | 3 | 2 |
| 24 | 0x7ce14b | 0x7ce161 | 1 | 0 |
| 25 | 0x7ce162 | 0x7ce16d | 1 | 2 |
| 26 | 0x7ce173 | 0x7ce179 | 1 | 2 |
| 27 | 0x7ce17b | 0x7ce181 | 1 | 2 |
| 28 | 0x7ce226 | 0x7ce229 | 1 | 2 |
| 29 | 0x7ce29e | 0x7ce2b9 | 1 | 1 |
| 30 | 0x7ce0c7 | 0x7ce0ce | 2 | 1 |
| 31 | 0x7ce22b | 0x7ce243 | 1 | 2 |
| 32 | 0x7ce245 | 0x7ce25c | 1 | 0 |
| 33 | 0x7ce25d | 0x7ce26b | 1 | 2 |
| 34 | 0x7ce271 | 0x7ce278 | 1 | 1 |
| 35 | 0x7ce27a | 0x7ce297 | 2 | 2 |
| 36 | 0x7ce187 | 0x7ce19b | 1 | 2 |
| 37 | 0x7ce19d | 0x7ce1b4 | 1 | 0 |
| 38 | 0x7ce1b5 | 0x7ce1c1 | 1 | 2 |
| 39 | 0x7ce1c3 | 0x7ce1c7 | 1 | 1 |
| 40 | 0x7ce1ca | 0x7ce1e6 | 2 | 2 |
| 41 | 0x7ce1ec | 0x7ce202 | 5 | 2 |
| 42 | 0x7ce208 | 0x7ce225 | 2 | 0 |
| 43 | 0x7ce2be | 0x7ce314 | 1 | 2 |
| 44 | 0x7ce342 | 0x7ce348 | 1 | 2 |
| 45 | 0x7ce34e | 0x7ce357 | 1 | 2 |
| 46 | 0x7ce35d | 0x7ce361 | 1 | 2 |
| 47 | 0x7ce557 | 0x7ce55f | 3 | 2 |
| 48 | 0x7ce566 | 0x7ce577 | 2 | 2 |
| 49 | 0x7ce59e | 0x7ce5bc | 1 | 1 |
| 50 | 0x7ce579 | 0x7ce597 | 1 | 2 |
| 51 | 0x7ce367 | 0x7ce36a | 1 | 2 |
| 52 | 0x7ce504 | 0x7ce52b | 1 | 1 |
| 53 | 0x7ce370 | 0x7ce37e | 1 | 2 |
| 54 | 0x7ce384 | 0x7ce384 | 2 | 1 |
| 55 | 0x7ce386 | 0x7ce39d | 4 | 2 |
| 56 | 0x7ce3a3 | 0x7ce3ad | 1 | 2 |
| 57 | 0x7ce3e4 | 0x7ce3e6 | 1 | 2 |
| 58 | 0x7ce452 | 0x7ce454 | 1 | 2 |
| 59 | 0x7ce456 | 0x7ce458 | 1 | 2 |
| 60 | 0x7ce4e5 | 0x7ce4ff | 2 | 1 |
| 61 | 0x7ce45e | 0x7ce469 | 1 | 1 |
| 62 | 0x7ce46f | 0x7ce495 | 2 | 2 |
| 63 | 0x7ce3e8 | 0x7ce3ff | 1 | 2 |
| 64 | 0x7ce4c6 | 0x7ce4e0 | 1 | 1 |
| 65 | 0x7ce405 | 0x7ce415 | 1 | 2 |
| 66 | 0x7ce41b | 0x7ce42e | 1 | 2 |
| 67 | 0x7ce434 | 0x7ce44d | 1 | 1 |
| 68 | 0x7ce0cf | 0x7ce0e3 | 5 | 0 |
| 69 | 0x7ce3af | 0x7ce3cb | 1 | 1 |
| 70 | 0x7ce3ce | 0x7ce3ce | 2 | 2 |
| 71 | 0x7ce3ce | 0x7ce3ce | 1 | 1 |
| 72 | 0x7ce3d0 | 0x7ce3d2 | 1 | 1 |
| 73 | 0x7ce3d5 | 0x7ce3d5 | 2 | 2 |
| 74 | 0x7ce3d5 | 0x7ce3d5 | 1 | 1 |
| 75 | 0x7ce3d7 | 0x7ce3e2 | 1 | 1 |
| 76 | 0x7ce49b | 0x7ce4c5 | 4 | 0 |
| 77 | 0x7ce316 | 0x7ce33d | 1 | 1 |
| 78 | 0x7ce531 | 0x7ce556 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_43c` | local | 3 |
| `bVar1` | local | 1 |
| `iStack_3e4` | local | 5 |
| `iStack_3f4` | local | 5 |
| `iStack_418` | local | 51 |
| `iStack_420` | local | 51 |
| `iStack_424` | local | 51 |
| `iStack_42c` | local | 50 |
| `iStack_440` | local | 55 |
| `iStack_444` | local | 53 |
| `iStack_450` | local | 11 |
| `iVar2` | local | 11 |
| `iVar3` | local | 9 |
| `iVar4` | local | 15 |
| `iVar5` | local | 2 |
| `iVar7` | local | 4 |
| `iVar9` | local | 1 |
| `param_1` | param | 1 |
| `pbVar13` | local | 6 |
| `puVar10` | local | 3 |
| `puVar8` | local | 6 |
| `sStack_41a` | local | 51 |
| `uStack_3f8` | local | 5 |
| `uStack_3fc` | local | 5 |
| `uStack_400` | local | 5 |
| `uStack_448` | local | 43 |
| `uStack_44c` | local | 47 |
| `uVar11` | local | 9 |
| `uVar12` | local | 2 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecef0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8027a0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ecd00, 8) |
| call_arg | callee: (ram, 0x802740, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007cdf60["FUN_007cdf60"]
    FUN_006ffa10_caller["FUN_006ffa10"]
    FUN_006ffa10_caller --> FUN_007cdf60
    FUN_007ecef0_callee["FUN_007ecef0"]
    FUN_007cdf60 -->|"call"| FUN_007ecef0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007cdf60 -->|"call"| FUN_007ec9d0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007cdf60 -->|"call"| FUN_007ece20_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007cdf60 -->|"call"| FUN_007ece20_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007cdf60 -->|"call"| FUN_007ec9d0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007cdf60 -->|"call"| FUN_007ece20_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007cdf60 -->|"call"| FUN_007ec9d0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007cdf60 -->|"call"| FUN_007ece20_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007cdf60 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007cdf60 -->|"call"| FUN_00808820_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007cdf60 -->|"call"| FUN_007ece20_callee
    FUN_008026e0_callee["FUN_008026e0"]
    FUN_007cdf60 -->|"call"| FUN_008026e0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007cdf60 -->|"call"| FUN_007ece20_callee
    FUN_008027a0_callee["FUN_008027a0"]
    FUN_007cdf60 -->|"call"| FUN_008027a0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007cdf60 -->|"call"| FUN_007ec9d0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007cdf60 -->|"call"| FUN_007ece20_callee
    FUN_007ecd00_callee["FUN_007ecd00"]
    FUN_007cdf60 -->|"call"| FUN_007ecd00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ffa10` | `—` | `0x6ffa10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ecef0` | `—` | `0x7ecef0` | `0x7cdf76` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7cdf94` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cdfa4` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cdfce` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7cdfeb` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cdffb` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7ce028` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7ce037` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ce0b9` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ce0c7` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7ce0cf` | No | No |  |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x7ce139` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7ce14d` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x7ce163` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7ce191` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7ce1a0` | No | No |  |
| `FUN_007ecd00` | `—` | `0x7ecd00` | `0x7ce1f8` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7ce209` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7ce211` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7ce239` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7ce248` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ce2ab` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ce307` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ce32a` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ce338` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7ce392` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7ce3f5` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7ce423` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ce43a` | Yes | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7ce445` | No | No |  |
| `FUN_007ce5d0` | `—` | `0x7ce5d0` | `0x7ce486` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ce4a2` | Yes | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7ce4af` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ce4cd` | Yes | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7ce4d8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ce4ec` | Yes | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7ce4f7` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ce511` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ce51f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ce52b` | Yes | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7ce536` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7ce542` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7ce56d` | No | No |  |
| `FUN_007ce5d0` | `—` | `0x7ce5d0` | `0x7ce587` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ce5a5` | Yes | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7ce5b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ffa7c` | FUN_006ffa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
