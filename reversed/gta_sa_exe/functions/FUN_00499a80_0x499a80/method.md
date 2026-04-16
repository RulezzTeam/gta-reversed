# Function: `FUN_00499a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499a80` |
| **Signature** | `undefined FUN_00499a80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 102 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x499a80\n0x499aad"]
    BB1["Block 1\n0x499aaf\n0x499abc"]
    BB2["Block 2\n0x49a9bf\n0x49a9d4"]
    BB3["Block 3\n0x499ac2\n0x499aee"]
    BB4["Block 4\n0x49a9bf\n0x49a9d4"]
    BB5["Block 5\n0x499af4\n0x499b0f"]
    BB6["Block 6\n0x49a9bf\n0x49a9d4"]
    BB7["Block 7\n0x499b15\n0x499b30"]
    BB8["Block 8\n0x49a9bf\n0x49a9d4"]
    BB9["Block 9\n0x499b36\n0x499b51"]
    BB10["Block 10\n0x49a9bf\n0x49a9d4"]
    BB11["Block 11\n0x499b57\n0x499b65"]
    BB12["Block 12\n0x49a6fa\n0x49a70d"]
    BB13["Block 13\n0x49a9bf\n0x49a9d4"]
    BB14["Block 14\n0x49a713\n0x49a71f"]
    BB15["Block 15\n0x49a9bf\n0x49a9d4"]
    BB16["Block 16\n0x49a725\n0x49a7aa"]
    BB17["Block 17\n0x49a7b0\n0x49a7e3"]
    BB18["Block 18\n0x49a7e9\n0x49a86c"]
    BB19["Block 19\n0x49a86e\n0x49a8f5"]
    BB20["Block 20\n0x49a9bf\n0x49a9d4"]
    BB21["Block 21\n0x49a8fb\n0x49a934"]
    BB22["Block 22\n0x49a9bf\n0x49a9d4"]
    BB23["Block 23\n0x49a93a\n0x49a94c"]
    BB24["Block 24\n0x49a481\n0x49a494"]
    BB25["Block 25\n0x49a9bf\n0x49a9d4"]
    BB26["Block 26\n0x49a49a\n0x49a4a6"]
    BB27["Block 27\n0x49a9bf\n0x49a9d4"]
    BB28["Block 28\n0x49a4ac\n0x49a531"]
    BB29["Block 29\n0x49a537\n0x49a570"]
    BB30["Block 30\n0x49a576\n0x49a5f9"]
    BB31["Block 31\n0x49a5fb\n0x49a682"]
    BB32["Block 32\n0x49a9bf\n0x49a9d4"]
    BB33["Block 33\n0x49a688\n0x49a6c1"]
    BB34["Block 34\n0x49a9bf\n0x49a9d4"]
    BB35["Block 35\n0x49a6c7\n0x49a6f5"]
    BB36["Block 36\n0x49a17d\n0x49a190"]
    BB37["Block 37\n0x49a9bf\n0x49a9d4"]
    BB38["Block 38\n0x49a196\n0x49a1a2"]
    BB39["Block 39\n0x49a9bf\n0x49a9d4"]
    BB40["Block 40\n0x49a1a8\n0x49a1c9"]
    BB41["Block 41\n0x49a9bf\n0x49a9d4"]
    BB42["Block 42\n0x49a1cf\n0x49a244"]
    BB43["Block 43\n0x49a29e\n0x49a29e"]
    BB44["Block 44\n0x49a246\n0x49a29c"]
    BB45["Block 45\n0x49a2a0\n0x49a2c6"]
    BB46["Block 46\n0x49a2d6\n0x49a2d6"]
    BB47["Block 47\n0x49a2c8\n0x49a2d4"]
    BB48["Block 48\n0x49a2d8\n0x49a317"]
    BB49["Block 49\n0x49a459\n0x49a480"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB11
    BB11 -->|"switch case"| BB36
    BB11 -->|"switch case"| BB24
    BB11 -->|"switch case"| BB12
    BB12 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB23
    BB24 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB35
    BB36 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 52 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499a80 | 0x499aad | 0 | 2 |
| 1 | 0x499aaf | 0x499abc | 1 | 2 |
| 2 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 3 | 0x499ac2 | 0x499aee | 2 | 2 |
| 4 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 5 | 0x499af4 | 0x499b0f | 1 | 2 |
| 6 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 7 | 0x499b15 | 0x499b30 | 1 | 2 |
| 8 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 9 | 0x499b36 | 0x499b51 | 1 | 2 |
| 10 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 11 | 0x499b57 | 0x499b65 | 1 | 8 |
| 12 | 0x49a6fa | 0x49a70d | 1 | 2 |
| 13 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 14 | 0x49a713 | 0x49a71f | 1 | 2 |
| 15 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 16 | 0x49a725 | 0x49a7aa | 1 | 2 |
| 17 | 0x49a7b0 | 0x49a7e3 | 1 | 2 |
| 18 | 0x49a7e9 | 0x49a86c | 1 | 1 |
| 19 | 0x49a86e | 0x49a8f5 | 3 | 2 |
| 20 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 21 | 0x49a8fb | 0x49a934 | 1 | 2 |
| 22 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 23 | 0x49a93a | 0x49a94c | 1 | 1 |
| 24 | 0x49a481 | 0x49a494 | 1 | 2 |
| 25 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 26 | 0x49a49a | 0x49a4a6 | 1 | 2 |
| 27 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 28 | 0x49a4ac | 0x49a531 | 1 | 2 |
| 29 | 0x49a537 | 0x49a570 | 1 | 2 |
| 30 | 0x49a576 | 0x49a5f9 | 1 | 1 |
| 31 | 0x49a5fb | 0x49a682 | 3 | 2 |
| 32 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 33 | 0x49a688 | 0x49a6c1 | 1 | 2 |
| 34 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 35 | 0x49a6c7 | 0x49a6f5 | 1 | 1 |
| 36 | 0x49a17d | 0x49a190 | 1 | 2 |
| 37 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 38 | 0x49a196 | 0x49a1a2 | 1 | 2 |
| 39 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 40 | 0x49a1a8 | 0x49a1c9 | 1 | 2 |
| 41 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 42 | 0x49a1cf | 0x49a244 | 1 | 2 |
| 43 | 0x49a29e | 0x49a29e | 1 | 1 |
| 44 | 0x49a246 | 0x49a29c | 1 | 1 |
| 45 | 0x49a2a0 | 0x49a2c6 | 2 | 2 |
| 46 | 0x49a2d6 | 0x49a2d6 | 1 | 1 |
| 47 | 0x49a2c8 | 0x49a2d4 | 1 | 1 |
| 48 | 0x49a2d8 | 0x49a317 | 2 | 2 |
| 49 | 0x49a459 | 0x49a480 | 1 | 0 |
| 50 | 0x49a31d | 0x49a38f | 1 | 2 |
| 51 | 0x49a3e9 | 0x49a3e9 | 1 | 1 |
| 52 | 0x49a391 | 0x49a3e7 | 1 | 1 |
| 53 | 0x49a3eb | 0x49a410 | 2 | 2 |
| 54 | 0x49a412 | 0x49a41e | 1 | 1 |
| 55 | 0x49a02d | 0x49a040 | 1 | 2 |
| 56 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 57 | 0x49a046 | 0x49a052 | 1 | 2 |
| 58 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 59 | 0x49a058 | 0x49a079 | 1 | 2 |
| 60 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 61 | 0x49a07f | 0x49a0ee | 1 | 2 |
| 62 | 0x49a0f0 | 0x49a142 | 1 | 1 |
| 63 | 0x49a144 | 0x49a166 | 2 | 2 |
| 64 | 0x49a16c | 0x49a178 | 1 | 1 |
| 65 | 0x49a420 | 0x49a420 | 2 | 1 |
| 66 | 0x49a422 | 0x49a458 | 3 | 0 |
| 67 | 0x499f1e | 0x499f31 | 1 | 2 |
| 68 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 69 | 0x499f37 | 0x499f43 | 1 | 2 |
| 70 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 71 | 0x499f49 | 0x499fcc | 1 | 2 |
| 72 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 73 | 0x499fd2 | 0x49a008 | 1 | 2 |
| 74 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 75 | 0x49a00e | 0x49a028 | 1 | 1 |
| 76 | 0x49a953 | 0x49a961 | 2 | 1 |
| 77 | 0x49a968 | 0x49a9a9 | 2 | 1 |
| 78 | 0x499db6 | 0x499dc9 | 1 | 2 |
| 79 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 80 | 0x499dcf | 0x499ddb | 1 | 2 |
| 81 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 82 | 0x499de1 | 0x499e64 | 1 | 2 |
| 83 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 84 | 0x499e6a | 0x499ea0 | 1 | 2 |
| 85 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 86 | 0x499ea6 | 0x499f19 | 1 | 1 |
| 87 | 0x49a9ac | 0x49a9bd | 2 | 1 |
| 88 | 0x49a9bf | 0x49a9d4 | 2 | 0 |
| 89 | 0x499b6c | 0x499b7f | 1 | 2 |
| 90 | 0x499b85 | 0x499b91 | 1 | 2 |
| 91 | 0x499b97 | 0x499bd0 | 1 | 2 |
| 92 | 0x499bd6 | 0x499c0c | 1 | 2 |
| 93 | 0x499d8f | 0x499db5 | 1 | 0 |
| 94 | 0x499c12 | 0x499c2c | 1 | 2 |
| 95 | 0x499c2e | 0x499c2e | 1 | 1 |
| 96 | 0x499c35 | 0x499cdb | 2 | 2 |
| 97 | 0x499cdd | 0x499cdd | 1 | 1 |
| 98 | 0x499ce4 | 0x499d8e | 2 | 0 |
| 99 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 100 | 0x49a9bf | 0x49a9d4 | 1 | 0 |
| 101 | 0x49a9bf | 0x49a9d4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18c` | local | 38 |
| `fStack_190` | local | 38 |
| `fStack_194` | local | 38 |
| `fStack_198` | local | 40 |
| `fStack_19c` | local | 40 |
| `fStack_1a0` | local | 40 |
| `fStack_1a4` | local | 38 |
| `fStack_1a8` | local | 38 |
| `fStack_1ac` | local | 38 |
| `fStack_1b4` | local | 2 |
| `fStack_1b8` | local | 2 |
| `fVar1` | local | 6 |
| `fVar12` | local | 3 |
| `iVar4` | local | 44 |
| `in_ECX` | local | 1 |
| `pfVar8` | local | 6 |
| `pfVar9` | local | 6 |
| `puStack_10` | local | 118 |
| `puVar10` | local | 5 |
| `puVar5` | local | 15 |
| `puVar6` | local | 9 |
| `puVar7` | local | 1 |
| `pvStack_14` | local | 119 |
| `pvStack_18` | local | 13 |
| `pvStack_20` | local | 19 |
| `sVar2` | local | 8 |
| `uStack_c` | local | 123 |
| `uVar11` | local | 16 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x41be60, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x499820, 8) |
| call_arg | callee: (ram, 0x4997a0, 8) |
| call_arg | callee: (ram, 0x4998a0, 8) |
| call_arg | callee: (ram, 0x499860, 8) |
| call_arg | callee: (ram, 0x4997e0, 8) |
| call_arg | callee: (ram, 0x4998a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000eab, 4) |
| global_write | addr: (unique, 0x10000eaf, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x41c070, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00499a80["FUN_00499a80"]
    FUN_01569c50_caller["FUN_01569c50"]
    FUN_01569c50_caller --> FUN_00499a80
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00499a80 -->|"call"| FUN_0056e010_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00499a80 -->|"call"| FUN_0056e210_callee
    thunk_FUN_0156d300_callee["thunk_FUN_0156d300"]
    FUN_00499a80 -->|"call"| thunk_FUN_0156d300_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00499a80 -->|"call"| FUN_0056e0d0_callee
    FUN_00499820_callee["FUN_00499820"]
    FUN_00499a80 -->|"call"| FUN_00499820_callee
    FUN_004997a0_callee["FUN_004997a0"]
    FUN_00499a80 -->|"call"| FUN_004997a0_callee
    FUN_004998a0_callee["FUN_004998a0"]
    FUN_00499a80 -->|"call"| FUN_004998a0_callee
    FUN_00499860_callee["FUN_00499860"]
    FUN_00499a80 -->|"call"| FUN_00499860_callee
    FUN_004997e0_callee["FUN_004997e0"]
    FUN_00499a80 -->|"call"| FUN_004997e0_callee
    FUN_004998a0_callee["FUN_004998a0"]
    FUN_00499a80 -->|"call"| FUN_004998a0_callee
    thunk_FUN_004011ef_callee["thunk_FUN_004011ef"]
    FUN_00499a80 -->|"call"| thunk_FUN_004011ef_callee
    thunk_FUN_004011ef_callee["thunk_FUN_004011ef"]
    FUN_00499a80 -->|"call"| thunk_FUN_004011ef_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00499a80 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00499a80 --->|"indirect"| None_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00499a80 -->|"call"| FUN_0056e210_callee
    thunk_FUN_0156d300_callee["thunk_FUN_0156d300"]
    FUN_00499a80 -->|"call"| thunk_FUN_0156d300_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00499a80 -->|"call"| FUN_0056e0d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01569c50` | `—` | `0x1569c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x499acb` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x499b6d` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x499b77` | No | Yes | FUN_0156d300 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x499b87` | No | No |  |
| `FUN_00499820` | `—` | `0x499820` | `0x499ba1` | No | No |  |
| `FUN_004997a0` | `—` | `0x4997a0` | `0x499bb2` | No | No |  |
| `FUN_004998a0` | `—` | `0x4998a0` | `0x499bc7` | No | No |  |
| `FUN_00499860` | `—` | `0x499860` | `0x499be0` | No | No |  |
| `FUN_004997e0` | `—` | `0x4997e0` | `0x499bee` | No | No |  |
| `FUN_004998a0` | `—` | `0x4998a0` | `0x499c03` | No | No |  |
| `thunk_FUN_004011ef` | `—` | `0x41c070` | `0x499cbb` | No | Yes | FUN_004011ef |
| `thunk_FUN_004011ef` | `—` | `0x41c070` | `0x499d6a` | No | Yes | FUN_004011ef |
| `FUN_00563280` | `—` | `0x563280` | `0x499d90` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x499d9e` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x499db7` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x499dc1` | No | Yes | FUN_0156d300 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x499dd1` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x499e16` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x499e1e` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x499e2e` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x499e3f` | No | No |  |
| `FUN_00499820` | `—` | `0x499820` | `0x499e74` | No | No |  |
| `FUN_004997a0` | `—` | `0x4997a0` | `0x499e82` | No | No |  |
| `FUN_004998a0` | `—` | `0x4998a0` | `0x499e97` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x499f01` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x499f1f` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x499f29` | No | Yes | FUN_0156d300 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x499f39` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x499f7e` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x499f86` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x499f96` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x499fa7` | No | No |  |
| `FUN_00499820` | `—` | `0x499820` | `0x499fdc` | No | No |  |
| `FUN_004997a0` | `—` | `0x4997a0` | `0x499fea` | No | No |  |
| `FUN_004998a0` | `—` | `0x4998a0` | `0x499fff` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x49a02e` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x49a038` | No | Yes | FUN_0156d300 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x49a048` | No | No |  |
| `FUN_004997a0` | `—` | `0x4997a0` | `0x49a062` | No | No |  |
| `FUN_00499690` | `—` | `0x499690` | `0x49a070` | No | No |  |
| `FUN_00569660` | `—` | `0x569660` | `0x49a0ad` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x49a0d9` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x49a13d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x49a14d` | No | No |  |
| `thunk_FUN_0156e930` | `—` | `0x4993d0` | `0x49a173` | No | Yes | FUN_0156e930 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x49a17e` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x49a188` | No | Yes | FUN_0156d300 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x49a198` | No | No |  |
| `FUN_004997a0` | `—` | `0x4997a0` | `0x49a1b2` | No | No |  |
| `FUN_00499690` | `—` | `0x499690` | `0x49a1c0` | No | No |  |
| `FUN_00569660` | `—` | `0x569660` | `0x49a1fd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x49a22b` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x49a295` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x49a2ad` | No | No |  |
| `thunk_FUN_0156e930` | `—` | `0x4993d0` | `0x49a2cf` | No | Yes | FUN_0156e930 |
| `FUN_00681af0` | `—` | `0x681af0` | `0x49a2f1` | No | No |  |
| `FUN_004997e0` | `—` | `0x4997e0` | `0x49a300` | No | No |  |
| `FUN_00499690` | `—` | `0x499690` | `0x49a30e` | No | No |  |
| `FUN_00569660` | `—` | `0x569660` | `0x49a34b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x49a376` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x49a3e0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x49a3f7` | No | No |  |
| `thunk_FUN_0156e930` | `—` | `0x4993d0` | `0x49a419` | No | Yes | FUN_0156e930 |
| `FUN_00681af0` | `—` | `0x681af0` | `0x49a437` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x49a45a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x49a469` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x49a482` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x49a48c` | No | Yes | FUN_0156d300 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x49a49c` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x49a4e1` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x49a4e9` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x49a4f9` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x49a50a` | No | No |  |
| `FUN_00499820` | `—` | `0x499820` | `0x49a541` | No | No |  |
| `FUN_004997a0` | `—` | `0x4997a0` | `0x49a552` | No | No |  |
| `FUN_004998a0` | `—` | `0x4998a0` | `0x49a567` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x49a5d0` | No | No |  |
| `thunk_FUN_004011ef` | `—` | `0x41c070` | `0x49a5eb` | No | Yes | FUN_004011ef |
| `FUN_0056e010` | `—` | `0x56e010` | `0x49a631` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x49a63a` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x49a64b` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x49a65d` | No | No |  |
| `FUN_00499860` | `—` | `0x499860` | `0x49a692` | No | No |  |
| `FUN_004997e0` | `—` | `0x4997e0` | `0x49a6a3` | No | No |  |
| `FUN_004998a0` | `—` | `0x4998a0` | `0x49a6b8` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x49a6fb` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x49a705` | No | Yes | FUN_0156d300 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x49a715` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x49a75a` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x49a762` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x49a772` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x49a783` | No | No |  |
| `FUN_00499820` | `—` | `0x499820` | `0x49a7b7` | No | No |  |
| `FUN_004997a0` | `—` | `0x4997a0` | `0x49a7c5` | No | No |  |
| `FUN_004998a0` | `—` | `0x4998a0` | `0x49a7da` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x49a843` | No | No |  |
| `thunk_FUN_004011ef` | `—` | `0x41c070` | `0x49a85e` | No | Yes | FUN_004011ef |
| `FUN_0056e010` | `—` | `0x56e010` | `0x49a8a4` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x49a8ad` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x49a8be` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x49a8d0` | No | No |  |
| `FUN_00499860` | `—` | `0x499860` | `0x49a905` | No | No |  |
| `FUN_004997e0` | `—` | `0x4997e0` | `0x49a916` | No | No |  |
| `FUN_004998a0` | `—` | `0x4998a0` | `0x49a92b` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x49a994` | No | No |  |
| `thunk_FUN_004011ef` | `—` | `0x41c070` | `0x49a9af` | No | Yes | FUN_004011ef |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1569ca4` | FUN_01569c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
