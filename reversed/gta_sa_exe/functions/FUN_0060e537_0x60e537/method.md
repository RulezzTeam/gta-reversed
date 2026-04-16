# Function: `FUN_0060e537`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60e537` |
| **Signature** | `undefined FUN_0060e537(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 127

```mermaid
flowchart TD
    BB0["Block 0\n0x60e537\n0x60e59f"]
    BB1["Block 1\n0x60e5a1\n0x60e5a6"]
    BB2["Block 2\n0x60e5ad\n0x60e5ad"]
    BB3["Block 3\n0x60e5a8\n0x60e5ab"]
    BB4["Block 4\n0x60e5b0\n0x60e5bb"]
    BB5["Block 5\n0x60e5bd\n0x60e5bd"]
    BB6["Block 6\n0x60e5c2\n0x60e5c4"]
    BB7["Block 7\n0x60e5cb\n0x60e5cf"]
    BB8["Block 8\n0x60e5c6\n0x60e5c9"]
    BB9["Block 9\n0x60e5d2\n0x60e5d7"]
    BB10["Block 10\n0x60e5d9\n0x60e5d9"]
    BB11["Block 11\n0x60e5de\n0x60e5f2"]
    BB12["Block 12\n0x60e602\n0x60e619"]
    BB13["Block 13\n0x60e61f\n0x60e621"]
    BB14["Block 14\n0x60e627\n0x60e63b"]
    BB15["Block 15\n0x60e644\n0x60e648"]
    BB16["Block 16\n0x60e64e\n0x60e650"]
    BB17["Block 17\n0x60e656\n0x60e65a"]
    BB18["Block 18\n0x60e660\n0x60e669"]
    BB19["Block 19\n0x60e66f\n0x60e672"]
    BB20["Block 20\n0x60e678\n0x60e681"]
    BB21["Block 21\n0x60e683\n0x60e68b"]
    BB22["Block 22\n0x60e691\n0x60e698"]
    BB23["Block 23\n0x60e69a\n0x60e6a1"]
    BB24["Block 24\n0x60e6a7\n0x60e6b1"]
    BB25["Block 25\n0x60e6b7\n0x60e6c3"]
    BB26["Block 26\n0x60e6c9\n0x60e6d1"]
    BB27["Block 27\n0x60e6d3\n0x60e6d6"]
    BB28["Block 28\n0x60e6d8\n0x60e6df"]
    BB29["Block 29\n0x60e6e1\n0x60e6ed"]
    BB30["Block 30\n0x60e6ef\n0x60e6f4"]
    BB31["Block 31\n0x60e6fb\n0x60e6fb"]
    BB32["Block 32\n0x60e6f6\n0x60e6f9"]
    BB33["Block 33\n0x60e6fe\n0x60e730"]
    BB34["Block 34\n0x60e732\n0x60e75a"]
    BB35["Block 35\n0x60e63d\n0x60e63f"]
    BB36["Block 36\n0x60e763\n0x60e765"]
    BB37["Block 37\n0x60e771\n0x60e780"]
    BB38["Block 38\n0x60e786\n0x60e78e"]
    BB39["Block 39\n0x60e790\n0x60e7a1"]
    BB40["Block 40\n0x60e7a7\n0x60e7ab"]
    BB41["Block 41\n0x60e7b1\n0x60e7ba"]
    BB42["Block 42\n0x60e7c0\n0x60e7c7"]
    BB43["Block 43\n0x60e7c9\n0x60e7ce"]
    BB44["Block 44\n0x60e7d0\n0x60e7d5"]
    BB45["Block 45\n0x60e7dc\n0x60e7dc"]
    BB46["Block 46\n0x60e7d7\n0x60e7da"]
    BB47["Block 47\n0x60e7df\n0x60e811"]
    BB48["Block 48\n0x60e813\n0x60e83b"]
    BB49["Block 49\n0x60e848\n0x60e84a"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB37
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB35
    BB15 -->|"branch false"| BB36
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB36
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB36
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB36
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB36
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB36
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB36
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB14
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB49
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB39
    MORE["... 28 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60e537 | 0x60e59f | 0 | 2 |
| 1 | 0x60e5a1 | 0x60e5a6 | 1 | 2 |
| 2 | 0x60e5ad | 0x60e5ad | 1 | 1 |
| 3 | 0x60e5a8 | 0x60e5ab | 1 | 1 |
| 4 | 0x60e5b0 | 0x60e5bb | 2 | 2 |
| 5 | 0x60e5bd | 0x60e5bd | 1 | 1 |
| 6 | 0x60e5c2 | 0x60e5c4 | 2 | 2 |
| 7 | 0x60e5cb | 0x60e5cf | 1 | 1 |
| 8 | 0x60e5c6 | 0x60e5c9 | 1 | 1 |
| 9 | 0x60e5d2 | 0x60e5d7 | 2 | 2 |
| 10 | 0x60e5d9 | 0x60e5d9 | 1 | 1 |
| 11 | 0x60e5de | 0x60e5f2 | 2 | 1 |
| 12 | 0x60e602 | 0x60e619 | 2 | 2 |
| 13 | 0x60e61f | 0x60e621 | 1 | 1 |
| 14 | 0x60e627 | 0x60e63b | 2 | 2 |
| 15 | 0x60e644 | 0x60e648 | 1 | 2 |
| 16 | 0x60e64e | 0x60e650 | 1 | 2 |
| 17 | 0x60e656 | 0x60e65a | 1 | 2 |
| 18 | 0x60e660 | 0x60e669 | 1 | 2 |
| 19 | 0x60e66f | 0x60e672 | 1 | 2 |
| 20 | 0x60e678 | 0x60e681 | 1 | 2 |
| 21 | 0x60e683 | 0x60e68b | 1 | 2 |
| 22 | 0x60e691 | 0x60e698 | 1 | 2 |
| 23 | 0x60e69a | 0x60e6a1 | 1 | 2 |
| 24 | 0x60e6a7 | 0x60e6b1 | 3 | 2 |
| 25 | 0x60e6b7 | 0x60e6c3 | 1 | 2 |
| 26 | 0x60e6c9 | 0x60e6d1 | 1 | 2 |
| 27 | 0x60e6d3 | 0x60e6d6 | 1 | 2 |
| 28 | 0x60e6d8 | 0x60e6df | 2 | 2 |
| 29 | 0x60e6e1 | 0x60e6ed | 2 | 2 |
| 30 | 0x60e6ef | 0x60e6f4 | 1 | 2 |
| 31 | 0x60e6fb | 0x60e6fb | 1 | 1 |
| 32 | 0x60e6f6 | 0x60e6f9 | 1 | 1 |
| 33 | 0x60e6fe | 0x60e730 | 2 | 2 |
| 34 | 0x60e732 | 0x60e75a | 1 | 1 |
| 35 | 0x60e63d | 0x60e63f | 1 | 1 |
| 36 | 0x60e763 | 0x60e765 | 14 | 2 |
| 37 | 0x60e771 | 0x60e780 | 2 | 2 |
| 38 | 0x60e786 | 0x60e78e | 1 | 1 |
| 39 | 0x60e790 | 0x60e7a1 | 2 | 2 |
| 40 | 0x60e7a7 | 0x60e7ab | 1 | 2 |
| 41 | 0x60e7b1 | 0x60e7ba | 1 | 2 |
| 42 | 0x60e7c0 | 0x60e7c7 | 1 | 2 |
| 43 | 0x60e7c9 | 0x60e7ce | 1 | 2 |
| 44 | 0x60e7d0 | 0x60e7d5 | 1 | 2 |
| 45 | 0x60e7dc | 0x60e7dc | 1 | 1 |
| 46 | 0x60e7d7 | 0x60e7da | 1 | 1 |
| 47 | 0x60e7df | 0x60e811 | 2 | 2 |
| 48 | 0x60e813 | 0x60e83b | 1 | 1 |
| 49 | 0x60e848 | 0x60e84a | 7 | 2 |
| 50 | 0x60e850 | 0x60e857 | 2 | 2 |
| 51 | 0x60e85d | 0x60e86c | 1 | 2 |
| 52 | 0x60e872 | 0x60e87a | 1 | 1 |
| 53 | 0x60e880 | 0x60e891 | 2 | 2 |
| 54 | 0x60e897 | 0x60e89b | 1 | 2 |
| 55 | 0x60e8a1 | 0x60e8a8 | 1 | 2 |
| 56 | 0x60e8ae | 0x60e8b5 | 1 | 2 |
| 57 | 0x60e8b7 | 0x60e8bc | 1 | 2 |
| 58 | 0x60e8c3 | 0x60e8c3 | 1 | 1 |
| 59 | 0x60e8be | 0x60e8c1 | 1 | 1 |
| 60 | 0x60e8c6 | 0x60e8f8 | 2 | 2 |
| 61 | 0x60e8fa | 0x60e922 | 1 | 1 |
| 62 | 0x60e92f | 0x60e931 | 6 | 2 |
| 63 | 0x60e937 | 0x60e93d | 3 | 2 |
| 64 | 0x60ea6b | 0x60ea6b | 1 | 1 |
| 65 | 0x60e943 | 0x60e94c | 1 | 2 |
| 66 | 0x60e952 | 0x60e972 | 1 | 2 |
| 67 | 0x60e978 | 0x60e986 | 1 | 2 |
| 68 | 0x60e9fd | 0x60ea33 | 1 | 1 |
| 69 | 0x60e988 | 0x60e997 | 1 | 2 |
| 70 | 0x60e99d | 0x60e9b5 | 1 | 2 |
| 71 | 0x60e9c1 | 0x60e9c1 | 1 | 1 |
| 72 | 0x60e9b7 | 0x60e9bf | 1 | 1 |
| 73 | 0x60e9c3 | 0x60e9fb | 2 | 1 |
| 74 | 0x60ea38 | 0x60ea46 | 5 | 2 |
| 75 | 0x60ea48 | 0x60ea49 | 1 | 1 |
| 76 | 0x60ea4e | 0x60ea69 | 2 | 1 |
| 77 | 0x60ea6d | 0x60ea7f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 7 |
| `fStack_3c` | local | 41 |
| `fStack_40` | local | 39 |
| `fVar13` | local | 4 |
| `fVar14` | local | 9 |
| `fVar15` | local | 3 |
| `iStack_44` | local | 41 |
| `iVar10` | local | 9 |
| `iVar12` | local | 1 |
| `iVar3` | local | 15 |
| `iVar5` | local | 5 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar4` | local | 3 |
| `pfVar9` | local | 3 |
| `piStack_34` | local | 41 |
| `piVar7` | local | 20 |
| `puVar11` | local | 12 |
| `pvStack_4` | local | 44 |
| `uStack_38` | local | 41 |
| `uVar2` | local | 1 |
| `uVar6` | local | 8 |
| `uVar8` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x60b550, 8) |
| call_arg | callee: (ram, 0x609f80, 8) |
| call_arg | callee: (ram, 0x73b380, 8) |
| call_arg | callee: (ram, 0x60d1c0, 8) |
| call_arg | callee: (ram, 0x59f320, 8) |
| call_arg | callee: (ram, 0x609f80, 8) |
| call_arg | callee: (ram, 0x73b380, 8) |
| call_arg | callee: (ram, 0x60d1c0, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x609f80, 8) |
| call_arg | callee: (ram, 0x73b380, 8) |
| call_arg | callee: (ram, 0x60d1c0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x4b0700, 8) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| call_arg | callee: (ram, 0x4ae070, 8) |
| call_arg | callee: (ram, 0x4b0700, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b07b0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0060e537["FUN_0060e537"]
    FUN_004038ab_caller["FUN_004038ab"]
    FUN_004038ab_caller --> FUN_0060e537
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_0060e537 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0060e537 -->|"call"| FUN_00743c60_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0060e537 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0060e537 -->|"call"| FUN_0053cc70_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_0060e537 -->|"call"| FUN_005f7f40_callee
    FUN_0060b550_callee["FUN_0060b550"]
    FUN_0060e537 -->|"call"| FUN_0060b550_callee
    FUN_00609f80_callee["FUN_00609f80"]
    FUN_0060e537 -->|"call"| FUN_00609f80_callee
    FUN_0073b380_callee["FUN_0073b380"]
    FUN_0060e537 -->|"call"| FUN_0073b380_callee
    FUN_0060d1c0_callee["FUN_0060d1c0"]
    FUN_0060e537 -->|"call"| FUN_0060d1c0_callee
    FUN_0059f320_callee["FUN_0059f320"]
    FUN_0060e537 -->|"call"| FUN_0059f320_callee
    FUN_00609f80_callee["FUN_00609f80"]
    FUN_0060e537 -->|"call"| FUN_00609f80_callee
    FUN_0073b380_callee["FUN_0073b380"]
    FUN_0060e537 -->|"call"| FUN_0073b380_callee
    FUN_0060d1c0_callee["FUN_0060d1c0"]
    FUN_0060e537 -->|"call"| FUN_0060d1c0_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_0060e537 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_00609f80_callee["FUN_00609f80"]
    FUN_0060e537 -->|"call"| FUN_00609f80_callee
    FUN_0073b380_callee["FUN_0073b380"]
    FUN_0060e537 -->|"call"| FUN_0073b380_callee
    FUN_0060d1c0_callee["FUN_0060d1c0"]
    FUN_0060e537 -->|"call"| FUN_0060d1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004038ab` | `—` | `0x4038ab` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x60e561` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x60e568` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x60e58f` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x60e602` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x60e6b9` | No | No |  |
| `FUN_0060b550` | `—` | `0x60b550` | `0x60e6e3` | No | No |  |
| `FUN_00609f80` | `—` | `0x609f80` | `0x60e729` | No | No |  |
| `FUN_0073b380` | `—` | `0x73b380` | `0x60e73e` | No | No |  |
| `FUN_0060d1c0` | `—` | `0x60d1c0` | `0x60e75a` | No | No |  |
| `FUN_0059f320` | `—` | `0x59f320` | `0x60e7b3` | No | No |  |
| `FUN_00609f80` | `—` | `0x609f80` | `0x60e80a` | No | No |  |
| `FUN_0073b380` | `—` | `0x73b380` | `0x60e81f` | No | No |  |
| `FUN_0060d1c0` | `—` | `0x60d1c0` | `0x60e83b` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x60e850` | No | Yes | FUN_0156cf30 |
| `FUN_00609f80` | `—` | `0x609f80` | `0x60e8f1` | No | No |  |
| `FUN_0073b380` | `—` | `0x73b380` | `0x60e906` | No | No |  |
| `FUN_0060d1c0` | `—` | `0x60d1c0` | `0x60e922` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x60e966` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x60e979` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x60e98d` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x60e99f` | No | No |  |
| `FUN_004b0700` | `—` | `0x4b0700` | `0x60e9ba` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x60e9d4` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x60e9e9` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x60e9f6` | No | No |  |
| `FUN_004b0700` | `—` | `0x4b0700` | `0x60ea01` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x60ea22` | No | No |  |
| `FUN_004b07b0` | `—` | `0x4b07b0` | `0x60ea33` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x60ea49` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x60ea55` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4038bd` | FUN_004038ab | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0060e537 | — | READ | Yes | Yes |
