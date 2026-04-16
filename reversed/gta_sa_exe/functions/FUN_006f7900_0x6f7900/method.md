# Function: `FUN_006f7900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7900` |
| **Signature** | `undefined FUN_006f7900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 91 | **Edges:** 136

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7900\n0x6f7927"]
    BB1["Block 1\n0x6f7929\n0x6f7930"]
    BB2["Block 2\n0x6f7935\n0x6f7969"]
    BB3["Block 3\n0x6f796b\n0x6f796b"]
    BB4["Block 4\n0x6f7972\n0x6f797b"]
    BB5["Block 5\n0x6f797d\n0x6f7984"]
    BB6["Block 6\n0x6f7995\n0x6f799a"]
    BB7["Block 7\n0x6f7986\n0x6f7993"]
    BB8["Block 8\n0x6f79a2\n0x6f79b8"]
    BB9["Block 9\n0x6f8160\n0x6f8167"]
    BB10["Block 10\n0x6f79be\n0x6f79d1"]
    BB11["Block 11\n0x6f79d7\n0x6f79e3"]
    BB12["Block 12\n0x6f79f0\n0x6f7a0a"]
    BB13["Block 13\n0x6f7a10\n0x6f7a1a"]
    BB14["Block 14\n0x6f7a20\n0x6f7a27"]
    BB15["Block 15\n0x6f7a2d\n0x6f7a35"]
    BB16["Block 16\n0x6f7a3b\n0x6f7a3d"]
    BB17["Block 17\n0x6f7a43\n0x6f7a4c"]
    BB18["Block 18\n0x6f7a50\n0x6f7a58"]
    BB19["Block 19\n0x6f7a5a\n0x6f7a5a"]
    BB20["Block 20\n0x6f7a5d\n0x6f7a64"]
    BB21["Block 21\n0x6f7a6b\n0x6f7a6b"]
    BB22["Block 22\n0x6f7a66\n0x6f7a69"]
    BB23["Block 23\n0x6f7a70\n0x6f7a90"]
    BB24["Block 24\n0x6f7a92\n0x6f7ab1"]
    BB25["Block 25\n0x6f7ab3\n0x6f7ab3"]
    BB26["Block 26\n0x6f7ab5\n0x6f7abd"]
    BB27["Block 27\n0x6f7abf\n0x6f7ac1"]
    BB28["Block 28\n0x6f7ac3\n0x6f7ade"]
    BB29["Block 29\n0x6f7ae0\n0x6f7ae2"]
    BB30["Block 30\n0x6f7ae8\n0x6f7aef"]
    BB31["Block 31\n0x6f8160\n0x6f8167"]
    BB32["Block 32\n0x6f7af5\n0x6f7afd"]
    BB33["Block 33\n0x6f7b03\n0x6f7b04"]
    BB34["Block 34\n0x6f7b0a\n0x6f7b21"]
    BB35["Block 35\n0x6f7b23\n0x6f7b2e"]
    BB36["Block 36\n0x6f7b30\n0x6f7b41"]
    BB37["Block 37\n0x6f7b43\n0x6f7b4b"]
    BB38["Block 38\n0x6f7b4d\n0x6f7b4f"]
    BB39["Block 39\n0x6f8160\n0x6f8167"]
    BB40["Block 40\n0x6f7b55\n0x6f7b5c"]
    BB41["Block 41\n0x6f7b63\n0x6f7b63"]
    BB42["Block 42\n0x6f7b5e\n0x6f7b61"]
    BB43["Block 43\n0x6f7b68\n0x6f7be1"]
    BB44["Block 44\n0x6f7be7\n0x6f7c3b"]
    BB45["Block 45\n0x6f7ccb\n0x6f7cda"]
    BB46["Block 46\n0x6f7c41\n0x6f7cbe"]
    BB47["Block 47\n0x6f7cc0\n0x6f7cc9"]
    BB48["Block 48\n0x6f7ce0\n0x6f7cfd"]
    BB49["Block 49\n0x6f7cff\n0x6f7d03"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB18
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB12
    BB30 -->|"branch false"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
    BB38 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 41 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7900 | 0x6f7927 | 0 | 2 |
| 1 | 0x6f7929 | 0x6f7930 | 1 | 1 |
| 2 | 0x6f7935 | 0x6f7969 | 2 | 2 |
| 3 | 0x6f796b | 0x6f796b | 1 | 1 |
| 4 | 0x6f7972 | 0x6f797b | 2 | 2 |
| 5 | 0x6f797d | 0x6f7984 | 2 | 2 |
| 6 | 0x6f7995 | 0x6f799a | 1 | 1 |
| 7 | 0x6f7986 | 0x6f7993 | 1 | 1 |
| 8 | 0x6f79a2 | 0x6f79b8 | 2 | 2 |
| 9 | 0x6f8160 | 0x6f8167 | 1 | 0 |
| 10 | 0x6f79be | 0x6f79d1 | 1 | 2 |
| 11 | 0x6f79d7 | 0x6f79e3 | 1 | 1 |
| 12 | 0x6f79f0 | 0x6f7a0a | 2 | 2 |
| 13 | 0x6f7a10 | 0x6f7a1a | 1 | 2 |
| 14 | 0x6f7a20 | 0x6f7a27 | 1 | 2 |
| 15 | 0x6f7a2d | 0x6f7a35 | 1 | 2 |
| 16 | 0x6f7a3b | 0x6f7a3d | 1 | 2 |
| 17 | 0x6f7a43 | 0x6f7a4c | 1 | 1 |
| 18 | 0x6f7a50 | 0x6f7a58 | 2 | 2 |
| 19 | 0x6f7a5a | 0x6f7a5a | 1 | 1 |
| 20 | 0x6f7a5d | 0x6f7a64 | 2 | 2 |
| 21 | 0x6f7a6b | 0x6f7a6b | 1 | 1 |
| 22 | 0x6f7a66 | 0x6f7a69 | 1 | 1 |
| 23 | 0x6f7a70 | 0x6f7a90 | 2 | 2 |
| 24 | 0x6f7a92 | 0x6f7ab1 | 1 | 2 |
| 25 | 0x6f7ab3 | 0x6f7ab3 | 2 | 1 |
| 26 | 0x6f7ab5 | 0x6f7abd | 2 | 2 |
| 27 | 0x6f7abf | 0x6f7ac1 | 1 | 2 |
| 28 | 0x6f7ac3 | 0x6f7ade | 2 | 2 |
| 29 | 0x6f7ae0 | 0x6f7ae2 | 7 | 2 |
| 30 | 0x6f7ae8 | 0x6f7aef | 2 | 2 |
| 31 | 0x6f8160 | 0x6f8167 | 1 | 0 |
| 32 | 0x6f7af5 | 0x6f7afd | 1 | 2 |
| 33 | 0x6f7b03 | 0x6f7b04 | 1 | 2 |
| 34 | 0x6f7b0a | 0x6f7b21 | 1 | 2 |
| 35 | 0x6f7b23 | 0x6f7b2e | 2 | 2 |
| 36 | 0x6f7b30 | 0x6f7b41 | 1 | 1 |
| 37 | 0x6f7b43 | 0x6f7b4b | 2 | 2 |
| 38 | 0x6f7b4d | 0x6f7b4f | 1 | 2 |
| 39 | 0x6f8160 | 0x6f8167 | 1 | 0 |
| 40 | 0x6f7b55 | 0x6f7b5c | 2 | 2 |
| 41 | 0x6f7b63 | 0x6f7b63 | 1 | 1 |
| 42 | 0x6f7b5e | 0x6f7b61 | 1 | 1 |
| 43 | 0x6f7b68 | 0x6f7be1 | 2 | 2 |
| 44 | 0x6f7be7 | 0x6f7c3b | 1 | 2 |
| 45 | 0x6f7ccb | 0x6f7cda | 1 | 1 |
| 46 | 0x6f7c41 | 0x6f7cbe | 1 | 2 |
| 47 | 0x6f7cc0 | 0x6f7cc9 | 1 | 1 |
| 48 | 0x6f7ce0 | 0x6f7cfd | 3 | 2 |
| 49 | 0x6f7cff | 0x6f7d03 | 1 | 1 |
| 50 | 0x6f7d0f | 0x6f7d26 | 2 | 1 |
| 51 | 0x6f7d29 | 0x6f7d38 | 2 | 1 |
| 52 | 0x6f7d38 | 0x6f7d38 | 2 | 2 |
| 53 | 0x6f7d40 | 0x6f7d59 | 1 | 1 |
| 54 | 0x6f7d5b | 0x6f7d6c | 1 | 0 |
| 55 | 0x6f8160 | 0x6f8167 | 1 | 0 |
| 56 | 0x6f7d6d | 0x6f7d73 | 1 | 2 |
| 57 | 0x6f8160 | 0x6f8167 | 1 | 0 |
| 58 | 0x6f7d79 | 0x6f7d80 | 1 | 2 |
| 59 | 0x6f7d87 | 0x6f7d87 | 1 | 1 |
| 60 | 0x6f7d82 | 0x6f7d85 | 1 | 1 |
| 61 | 0x6f7d8c | 0x6f7e3a | 2 | 2 |
| 62 | 0x6f7e40 | 0x6f7e61 | 1 | 2 |
| 63 | 0x6f7e63 | 0x6f7e8f | 1 | 2 |
| 64 | 0x6f7e91 | 0x6f7eb5 | 1 | 2 |
| 65 | 0x6f7fcd | 0x6f7fd4 | 2 | 2 |
| 66 | 0x6f7fda | 0x6f7fe2 | 1 | 2 |
| 67 | 0x6f7fe8 | 0x6f8068 | 1 | 2 |
| 68 | 0x6f806e | 0x6f808d | 1 | 2 |
| 69 | 0x6f8093 | 0x6f80a0 | 1 | 1 |
| 70 | 0x6f80a6 | 0x6f80a8 | 2 | 2 |
| 71 | 0x6f80bc | 0x6f80c0 | 1 | 1 |
| 72 | 0x6f80aa | 0x6f80b1 | 1 | 2 |
| 73 | 0x6f80b3 | 0x6f80ba | 1 | 1 |
| 74 | 0x6f80cd | 0x6f8126 | 3 | 2 |
| 75 | 0x6f812c | 0x6f813b | 2 | 2 |
| 76 | 0x6f813d | 0x6f8151 | 1 | 2 |
| 77 | 0x6f8153 | 0x6f8157 | 1 | 1 |
| 78 | 0x6f8158 | 0x6f815b | 2 | 1 |
| 79 | 0x6f7ebb | 0x6f7eda | 3 | 2 |
| 80 | 0x6f7ee0 | 0x6f7eed | 1 | 1 |
| 81 | 0x6f7ef3 | 0x6f7ef7 | 2 | 2 |
| 82 | 0x6f7f0b | 0x6f7f0f | 1 | 1 |
| 83 | 0x6f7ef9 | 0x6f7f00 | 1 | 2 |
| 84 | 0x6f7f02 | 0x6f7f09 | 1 | 1 |
| 85 | 0x6f7f1c | 0x6f7f75 | 3 | 2 |
| 86 | 0x6f7f81 | 0x6f7f99 | 2 | 2 |
| 87 | 0x6f7f9b | 0x6f7f9f | 1 | 1 |
| 88 | 0x6f7fa0 | 0x6f7fb9 | 2 | 2 |
| 89 | 0x6f7fbf | 0x6f7fcc | 1 | 0 |
| 90 | 0x6f8160 | 0x6f8167 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 4 |
| `bVar6` | local | 9 |
| `fStack_1c` | local | 23 |
| `fStack_20` | local | 39 |
| `fStack_24` | local | 43 |
| `fStack_28` | local | 12 |
| `fStack_2c` | local | 12 |
| `fStack_30` | local | 23 |
| `fStack_38` | local | 36 |
| `fStack_3c` | local | 9 |
| `fVar4` | local | 6 |
| `fVar5` | local | 1 |
| `iVar10` | local | 18 |
| `pfVar11` | local | 12 |
| `pfVar7` | local | 4 |
| `piStack_34` | local | 43 |
| `piVar1` | local | 1 |
| `piVar13` | local | 6 |
| `psVar2` | local | 3 |
| `puVar12` | local | 5 |
| `puVar14` | local | 4 |
| `puVar8` | local | 1 |
| `uVar9` | local | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x6f7550, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x6f5ba0, 8) |
| call_arg | callee: (ram, 0x6f5e20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x72d9f0, 8) |
| call_arg | callee: (ram, 0x72d9f0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f7900["FUN_006f7900"]
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> FUN_006f7900
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006f7900 -->|"call"| FUN_0056e010_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006f7900 -->|"call"| FUN_0056e0d0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_006f7900 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_006f7900 --->|"indirect"| None_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006f7900 -->|"call"| FUN_004087e0_callee
    FUN_006f7550_callee["FUN_006f7550"]
    FUN_006f7900 -->|"call"| FUN_006f7550_callee
    _rand_callee["_rand"]
    FUN_006f7900 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006f7900 -->|"call"| _rand_callee
    FUN_006f5ba0_callee["FUN_006f5ba0"]
    FUN_006f7900 -->|"call"| FUN_006f5ba0_callee
    FUN_006f5e20_callee["FUN_006f5e20"]
    FUN_006f7900 -->|"call"| FUN_006f5e20_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_006f7900 -->|"call"| FUN_00409c10_callee
    FUN_00409c70_callee["FUN_00409c70"]
    FUN_006f7900 -->|"call"| FUN_00409c70_callee
    _rand_callee["_rand"]
    FUN_006f7900 -->|"call"| _rand_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006f7900 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006f7900 -->|"call"| FUN_0056e010_callee
    FUN_0072d9f0_callee["FUN_0072d9f0"]
    FUN_006f7900 -->|"call"| FUN_0072d9f0_callee
    FUN_0072d9f0_callee["FUN_0072d9f0"]
    FUN_006f7900 -->|"call"| FUN_0072d9f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004341c0` | `—` | `0x4341c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x6f793c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6f7a86` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x6f7aca` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f7ad8` | Yes | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x6f7b33` | No | No |  |
| `FUN_006f7550` | `—` | `0x6f7550` | `0x6f7c2c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6f7c41` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6f7ccb` | No | No |  |
| `FUN_006f5ba0` | `—` | `0x6f5ba0` | `0x6f7ceb` | No | No |  |
| `FUN_006f5e20` | `—` | `0x6f5e20` | `0x6f7d15` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x6f7d41` | No | No |  |
| `FUN_00409c70` | `—` | `0x409c70` | `0x6f7d49` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6f7dae` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x6f7e47` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x6f7e6a` | No | No |  |
| `FUN_0072d9f0` | `—` | `0x72d9f0` | `0x6f7e82` | No | No |  |
| `FUN_0072d9f0` | `—` | `0x72d9f0` | `0x6f7eaa` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6f7ebb` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6f7ff9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6f806e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6f8147` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43426d` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
