# Function: `FUN_0049c490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c490` |
| **Signature** | `undefined FUN_0049c490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x49c490\n0x49c49d"]
    BB1["Block 1\n0x49c8e0\n0x49c8e4"]
    BB2["Block 2\n0x49c4a3\n0x49c4aa"]
    BB3["Block 3\n0x49c8e0\n0x49c8e4"]
    BB4["Block 4\n0x49c4b0\n0x49c4df"]
    BB5["Block 5\n0x49c76d\n0x49c774"]
    BB6["Block 6\n0x49c77a\n0x49c782"]
    BB7["Block 7\n0x49c788\n0x49c791"]
    BB8["Block 8\n0x49c797\n0x49c799"]
    BB9["Block 9\n0x49c79f\n0x49c7a9"]
    BB10["Block 10\n0x49c7af\n0x49c7b5"]
    BB11["Block 11\n0x49c7bb\n0x49c7c5"]
    BB12["Block 12\n0x49c7cb\n0x49c7d5"]
    BB13["Block 13\n0x49c7db\n0x49c7e3"]
    BB14["Block 14\n0x49c7e9\n0x49c802"]
    BB15["Block 15\n0x49c808\n0x49c80e"]
    BB16["Block 16\n0x49c810\n0x49c817"]
    BB17["Block 17\n0x49c81d\n0x49c82c"]
    BB18["Block 18\n0x49c833\n0x49c833"]
    BB19["Block 19\n0x49c82e\n0x49c831"]
    BB20["Block 20\n0x49c836\n0x49c83e"]
    BB21["Block 21\n0x49c844\n0x49c866"]
    BB22["Block 22\n0x49c868\n0x49c87b"]
    BB23["Block 23\n0x49c87e\n0x49c8ca"]
    BB24["Block 24\n0x49c8d0\n0x49c8d7"]
    BB25["Block 25\n0x49c8e0\n0x49c8e4"]
    BB26["Block 26\n0x49c8e0\n0x49c8e4"]
    BB27["Block 27\n0x49c8e0\n0x49c8e4"]
    BB28["Block 28\n0x49c8e0\n0x49c8e4"]
    BB29["Block 29\n0x49c8e0\n0x49c8e4"]
    BB30["Block 30\n0x49c8e0\n0x49c8e4"]
    BB31["Block 31\n0x49c8e0\n0x49c8e4"]
    BB32["Block 32\n0x49c8e0\n0x49c8e4"]
    BB33["Block 33\n0x49c8e0\n0x49c8e4"]
    BB34["Block 34\n0x49c8e0\n0x49c8e4"]
    BB35["Block 35\n0x49c8e0\n0x49c8e4"]
    BB36["Block 36\n0x49c4e5\n0x49c4e6"]
    BB37["Block 37\n0x49c4ec\n0x49c4ed"]
    BB38["Block 38\n0x49c4f3\n0x49c51e"]
    BB39["Block 39\n0x49c524\n0x49c53f"]
    BB40["Block 40\n0x49c545\n0x49c54f"]
    BB41["Block 41\n0x49c555\n0x49c583"]
    BB42["Block 42\n0x49c58c\n0x49c592"]
    BB43["Block 43\n0x49c585\n0x49c58a"]
    BB44["Block 44\n0x49c595\n0x49c5c6"]
    BB45["Block 45\n0x49c5c8\n0x49c5d5"]
    BB46["Block 46\n0x49c5d8\n0x49c5e4"]
    BB47["Block 47\n0x49c5e6\n0x49c5f7"]
    BB48["Block 48\n0x49c5f9\n0x49c602"]
    BB49["Block 49\n0x49c605\n0x49c616"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB36
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch true"| BB16
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 25 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c490 | 0x49c49d | 0 | 2 |
| 1 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 2 | 0x49c4a3 | 0x49c4aa | 1 | 2 |
| 3 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 4 | 0x49c4b0 | 0x49c4df | 1 | 2 |
| 5 | 0x49c76d | 0x49c774 | 1 | 2 |
| 6 | 0x49c77a | 0x49c782 | 1 | 2 |
| 7 | 0x49c788 | 0x49c791 | 1 | 2 |
| 8 | 0x49c797 | 0x49c799 | 1 | 2 |
| 9 | 0x49c79f | 0x49c7a9 | 1 | 2 |
| 10 | 0x49c7af | 0x49c7b5 | 1 | 2 |
| 11 | 0x49c7bb | 0x49c7c5 | 1 | 2 |
| 12 | 0x49c7cb | 0x49c7d5 | 1 | 2 |
| 13 | 0x49c7db | 0x49c7e3 | 1 | 2 |
| 14 | 0x49c7e9 | 0x49c802 | 1 | 2 |
| 15 | 0x49c808 | 0x49c80e | 1 | 1 |
| 16 | 0x49c810 | 0x49c817 | 2 | 2 |
| 17 | 0x49c81d | 0x49c82c | 1 | 2 |
| 18 | 0x49c833 | 0x49c833 | 1 | 1 |
| 19 | 0x49c82e | 0x49c831 | 1 | 1 |
| 20 | 0x49c836 | 0x49c83e | 2 | 2 |
| 21 | 0x49c844 | 0x49c866 | 1 | 2 |
| 22 | 0x49c868 | 0x49c87b | 1 | 1 |
| 23 | 0x49c87e | 0x49c8ca | 2 | 1 |
| 24 | 0x49c8d0 | 0x49c8d7 | 3 | 2 |
| 25 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 26 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 27 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 28 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 29 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 30 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 31 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 32 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 33 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 34 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 35 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 36 | 0x49c4e5 | 0x49c4e6 | 1 | 2 |
| 37 | 0x49c4ec | 0x49c4ed | 1 | 2 |
| 38 | 0x49c4f3 | 0x49c51e | 1 | 2 |
| 39 | 0x49c524 | 0x49c53f | 1 | 2 |
| 40 | 0x49c545 | 0x49c54f | 1 | 2 |
| 41 | 0x49c555 | 0x49c583 | 1 | 2 |
| 42 | 0x49c58c | 0x49c592 | 1 | 1 |
| 43 | 0x49c585 | 0x49c58a | 1 | 1 |
| 44 | 0x49c595 | 0x49c5c6 | 2 | 2 |
| 45 | 0x49c5c8 | 0x49c5d5 | 1 | 1 |
| 46 | 0x49c5d8 | 0x49c5e4 | 2 | 2 |
| 47 | 0x49c5e6 | 0x49c5f7 | 1 | 2 |
| 48 | 0x49c5f9 | 0x49c602 | 1 | 1 |
| 49 | 0x49c605 | 0x49c616 | 3 | 2 |
| 50 | 0x49c618 | 0x49c630 | 1 | 1 |
| 51 | 0x49c633 | 0x49c646 | 4 | 0 |
| 52 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 53 | 0x49c8e0 | 0x49c8e4 | 1 | 0 |
| 54 | 0x49c647 | 0x49c64f | 1 | 2 |
| 55 | 0x49c651 | 0x49c65e | 1 | 0 |
| 56 | 0x49c65f | 0x49c669 | 1 | 2 |
| 57 | 0x49c66b | 0x49c672 | 1 | 2 |
| 58 | 0x49c674 | 0x49c69a | 2 | 2 |
| 59 | 0x49c69c | 0x49c6a3 | 1 | 2 |
| 60 | 0x49c6a5 | 0x49c6a8 | 1 | 2 |
| 61 | 0x49c6aa | 0x49c6aa | 3 | 1 |
| 62 | 0x49c6ac | 0x49c6b1 | 2 | 2 |
| 63 | 0x49c6b8 | 0x49c6b8 | 1 | 1 |
| 64 | 0x49c6b3 | 0x49c6b6 | 1 | 1 |
| 65 | 0x49c6bb | 0x49c6c6 | 2 | 2 |
| 66 | 0x49c6c8 | 0x49c6c8 | 1 | 1 |
| 67 | 0x49c6cf | 0x49c6d1 | 2 | 2 |
| 68 | 0x49c6d3 | 0x49c6df | 2 | 1 |
| 69 | 0x49c6e7 | 0x49c70e | 2 | 2 |
| 70 | 0x49c714 | 0x49c71a | 1 | 2 |
| 71 | 0x49c720 | 0x49c72e | 1 | 2 |
| 72 | 0x49c734 | 0x49c749 | 1 | 2 |
| 73 | 0x49c74f | 0x49c76c | 1 | 0 |
| 74 | 0x49c8e0 | 0x49c8e4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 3 |
| `cVar1` | local | 2 |
| `extraout_ECX` | local | 1 |
| `fVar8` | local | 1 |
| `iVar2` | local | 13 |
| `iVar3` | local | 13 |
| `iVar4` | local | 4 |
| `iVar5` | local | 3 |
| `uStack_4` | local | 14 |
| `uStack_8` | local | 14 |
| `uStack_c` | local | 14 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x50bab0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f370, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69e5f0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x49c300, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6d2a10, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x49c3b0, 8) |
| call_arg | callee: (ram, 0x49c300, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0049c490["FUN_0049c490"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0049c490
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0049c490 -->|"call"| FUN_0056e210_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0049c490 -->|"call"| FUN_00821b40_callee
    FUN_0050bab0_callee["FUN_0050bab0"]
    FUN_0049c490 -->|"call"| FUN_0050bab0_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0049c490 -->|"call"| FUN_0055c180_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0049c490 -->|"call"| FUN_00506ea0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0049c490 -->|"call"| FUN_006a0050_callee
    FUN_0069f370_callee["FUN_0069f370"]
    FUN_0049c490 -->|"call"| FUN_0069f370_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0049c490 -->|"call"| FUN_006a0050_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_0049c490 -->|"call"| FUN_00588be0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0049c490 -->|"call"| FUN_006a0050_callee
    FUN_0069e5f0_callee["FUN_0069e5f0"]
    FUN_0049c490 -->|"call"| FUN_0069e5f0_callee
    FUN_0049c300_callee["FUN_0049c300"]
    FUN_0049c490 -->|"call"| FUN_0049c300_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0049c490 -->|"call"| FUN_00821b40_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0049c490 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0049c490 -->|"call"| FUN_0056e0d0_callee
    FUN_006d2a10_callee["FUN_006d2a10"]
    FUN_0049c490 -->|"call"| FUN_006d2a10_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0049c490 -->|"call"| FUN_005effe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x49c4b5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x49c505` | No | No |  |
| `FUN_0050bab0` | `—` | `0x50bab0` | `0x49c533` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x49c56e` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x49c5b0` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x49c5bf` | No | No |  |
| `FUN_0069f370` | `—` | `0x69f370` | `0x49c5d0` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x49c5f0` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x49c5fd` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x49c60f` | No | No |  |
| `FUN_0069e5f0` | `—` | `0x69e5f0` | `0x49c62b` | No | No |  |
| `FUN_0049c300` | `—` | `0x49c300` | `0x49c6bf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x49c6fb` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x49c724` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x49c738` | No | No |  |
| `FUN_006d2a10` | `—` | `0x6d2a10` | `0x49c742` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x49c760` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x49c7a1` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x49c7bd` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x49c7cd` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x49c7ec` | No | No |  |
| `thunk_FUN_0156acc0` | `—` | `0x49c3b0` | `0x49c820` | No | Yes | FUN_0156acc0 |
| `FUN_0049c300` | `—` | `0x49c300` | `0x49c837` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x49c876` | No | No |  |
| `FUN_0050bec0` | `—` | `0x50bec0` | `0x49c8b4` | No | No |  |
| `FUN_0050c7c0` | `—` | `0x50c7c0` | `0x49c8c5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c0c1` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa9a888` | — | FUN_0049c490 | — | READ | Yes | Yes |
