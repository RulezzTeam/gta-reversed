# Function: `FUN_0056a490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a490` |
| **Signature** | `undefined FUN_0056a490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 135 | **Edges:** 192

```mermaid
flowchart TD
    BB0["Block 0\n0x56a490\n0x56a49c"]
    BB1["Block 1\n0x56a4a7\n0x56a4ac"]
    BB2["Block 2\n0x56a49e\n0x56a4a5"]
    BB3["Block 3\n0x56a4b5\n0x56a545"]
    BB4["Block 4\n0x56a79d\n0x56a79f"]
    BB5["Block 5\n0x56a977\n0x56a98f"]
    BB6["Block 6\n0x56afab\n0x56b065"]
    BB7["Block 7\n0x56b10d\n0x56b111"]
    BB8["Block 8\n0x56b117\n0x56b11c"]
    BB9["Block 9\n0x56b120\n0x56b195"]
    BB10["Block 10\n0x56b5c7\n0x56b5d0"]
    BB11["Block 11\n0x56b19b\n0x56b1a2"]
    BB12["Block 12\n0x56b06b\n0x56b074"]
    BB13["Block 13\n0x56b080\n0x56b0f5"]
    BB14["Block 14\n0x56b5c7\n0x56b5d0"]
    BB15["Block 15\n0x56b0fb\n0x56b102"]
    BB16["Block 16\n0x56b1b7\n0x56b1b7"]
    BB17["Block 17\n0x56b1c0\n0x56b203"]
    BB18["Block 18\n0x56b2f5\n0x56b2fd"]
    BB19["Block 19\n0x56b303\n0x56b31e"]
    BB20["Block 20\n0x56b320\n0x56b32e"]
    BB21["Block 21\n0x56b330\n0x56b330"]
    BB22["Block 22\n0x56b338\n0x56b34b"]
    BB23["Block 23\n0x56b34d\n0x56b34d"]
    BB24["Block 24\n0x56b352\n0x56b3c3"]
    BB25["Block 25\n0x56b5c7\n0x56b5d0"]
    BB26["Block 26\n0x56b3c9\n0x56b3d8"]
    BB27["Block 27\n0x56b209\n0x56b22a"]
    BB28["Block 28\n0x56b230\n0x56b23e"]
    BB29["Block 29\n0x56b240\n0x56b240"]
    BB30["Block 30\n0x56b248\n0x56b25b"]
    BB31["Block 31\n0x56b25d\n0x56b25d"]
    BB32["Block 32\n0x56b262\n0x56b2d5"]
    BB33["Block 33\n0x56b5c7\n0x56b5d0"]
    BB34["Block 34\n0x56b2db\n0x56b2ea"]
    BB35["Block 35\n0x56b3f9\n0x56b407"]
    BB36["Block 36\n0x56b4ec\n0x56b4fd"]
    BB37["Block 37\n0x56b501\n0x56b50f"]
    BB38["Block 38\n0x56b511\n0x56b511"]
    BB39["Block 39\n0x56b519\n0x56b52c"]
    BB40["Block 40\n0x56b52e\n0x56b52e"]
    BB41["Block 41\n0x56b533\n0x56b5a6"]
    BB42["Block 42\n0x56b5a8\n0x56b5b7"]
    BB43["Block 43\n0x56b5bd\n0x56b5c6"]
    BB44["Block 44\n0x56b40d\n0x56b41e"]
    BB45["Block 45\n0x56b422\n0x56b430"]
    BB46["Block 46\n0x56b432\n0x56b432"]
    BB47["Block 47\n0x56b43a\n0x56b44d"]
    BB48["Block 48\n0x56b44f\n0x56b44f"]
    BB49["Block 49\n0x56b454\n0x56b4c7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB9
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB35
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"branch false"| BB16
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB16
    BB26 -->|"branch true"| BB20
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB16
    BB34 -->|"branch true"| BB28
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB44
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB37
    BB42 -->|"branch true"| BB43
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 85 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a490 | 0x56a49c | 0 | 2 |
| 1 | 0x56a4a7 | 0x56a4ac | 1 | 1 |
| 2 | 0x56a49e | 0x56a4a5 | 1 | 1 |
| 3 | 0x56a4b5 | 0x56a545 | 2 | 2 |
| 4 | 0x56a79d | 0x56a79f | 1 | 2 |
| 5 | 0x56a977 | 0x56a98f | 1 | 2 |
| 6 | 0x56afab | 0x56b065 | 1 | 2 |
| 7 | 0x56b10d | 0x56b111 | 1 | 2 |
| 8 | 0x56b117 | 0x56b11c | 1 | 1 |
| 9 | 0x56b120 | 0x56b195 | 2 | 2 |
| 10 | 0x56b5c7 | 0x56b5d0 | 1 | 0 |
| 11 | 0x56b19b | 0x56b1a2 | 1 | 2 |
| 12 | 0x56b06b | 0x56b074 | 1 | 1 |
| 13 | 0x56b080 | 0x56b0f5 | 2 | 2 |
| 14 | 0x56b5c7 | 0x56b5d0 | 1 | 0 |
| 15 | 0x56b0fb | 0x56b102 | 1 | 2 |
| 16 | 0x56b1b7 | 0x56b1b7 | 6 | 2 |
| 17 | 0x56b1c0 | 0x56b203 | 1 | 2 |
| 18 | 0x56b2f5 | 0x56b2fd | 1 | 2 |
| 19 | 0x56b303 | 0x56b31e | 1 | 1 |
| 20 | 0x56b320 | 0x56b32e | 2 | 2 |
| 21 | 0x56b330 | 0x56b330 | 1 | 1 |
| 22 | 0x56b338 | 0x56b34b | 2 | 2 |
| 23 | 0x56b34d | 0x56b34d | 1 | 1 |
| 24 | 0x56b352 | 0x56b3c3 | 2 | 2 |
| 25 | 0x56b5c7 | 0x56b5d0 | 1 | 0 |
| 26 | 0x56b3c9 | 0x56b3d8 | 1 | 2 |
| 27 | 0x56b209 | 0x56b22a | 1 | 1 |
| 28 | 0x56b230 | 0x56b23e | 2 | 2 |
| 29 | 0x56b240 | 0x56b240 | 1 | 1 |
| 30 | 0x56b248 | 0x56b25b | 2 | 2 |
| 31 | 0x56b25d | 0x56b25d | 1 | 1 |
| 32 | 0x56b262 | 0x56b2d5 | 2 | 2 |
| 33 | 0x56b5c7 | 0x56b5d0 | 1 | 0 |
| 34 | 0x56b2db | 0x56b2ea | 1 | 2 |
| 35 | 0x56b3f9 | 0x56b407 | 1 | 2 |
| 36 | 0x56b4ec | 0x56b4fd | 1 | 1 |
| 37 | 0x56b501 | 0x56b50f | 2 | 2 |
| 38 | 0x56b511 | 0x56b511 | 1 | 1 |
| 39 | 0x56b519 | 0x56b52c | 2 | 2 |
| 40 | 0x56b52e | 0x56b52e | 1 | 1 |
| 41 | 0x56b533 | 0x56b5a6 | 2 | 2 |
| 42 | 0x56b5a8 | 0x56b5b7 | 1 | 2 |
| 43 | 0x56b5bd | 0x56b5c6 | 1 | 0 |
| 44 | 0x56b40d | 0x56b41e | 1 | 1 |
| 45 | 0x56b422 | 0x56b430 | 2 | 2 |
| 46 | 0x56b432 | 0x56b432 | 1 | 1 |
| 47 | 0x56b43a | 0x56b44d | 2 | 2 |
| 48 | 0x56b44f | 0x56b44f | 1 | 1 |
| 49 | 0x56b454 | 0x56b4c7 | 2 | 2 |
| 50 | 0x56b4cd | 0x56b4dc | 1 | 2 |
| 51 | 0x56b4e2 | 0x56b4eb | 1 | 0 |
| 52 | 0x56a995 | 0x56aa4f | 1 | 2 |
| 53 | 0x56aaed | 0x56aaf1 | 1 | 2 |
| 54 | 0x56aaf7 | 0x56aafc | 1 | 1 |
| 55 | 0x56ab00 | 0x56ab75 | 2 | 2 |
| 56 | 0x56b5c7 | 0x56b5d0 | 1 | 0 |
| 57 | 0x56ab7b | 0x56ab82 | 1 | 2 |
| 58 | 0x56aa55 | 0x56aa5e | 1 | 1 |
| 59 | 0x56aa60 | 0x56aad5 | 2 | 2 |
| 60 | 0x56b5c7 | 0x56b5d0 | 1 | 0 |
| 61 | 0x56aadb | 0x56aae2 | 1 | 2 |
| 62 | 0x56ab97 | 0x56ab97 | 6 | 2 |
| 63 | 0x56aba0 | 0x56abe3 | 1 | 2 |
| 64 | 0x56acd5 | 0x56acdd | 1 | 2 |
| 65 | 0x56ace3 | 0x56acfe | 1 | 1 |
| 66 | 0x56ad00 | 0x56ad0e | 2 | 2 |
| 67 | 0x56ad10 | 0x56ad10 | 1 | 1 |
| 68 | 0x56ad18 | 0x56ad2b | 2 | 2 |
| 69 | 0x56ad2d | 0x56ad2d | 1 | 1 |
| 70 | 0x56ad32 | 0x56ada3 | 2 | 2 |
| 71 | 0x56b5c7 | 0x56b5d0 | 1 | 0 |
| 72 | 0x56ada9 | 0x56adb8 | 1 | 2 |
| 73 | 0x56abe9 | 0x56ac0a | 1 | 1 |
| 74 | 0x56ac10 | 0x56ac1e | 2 | 2 |
| 75 | 0x56ac20 | 0x56ac20 | 1 | 1 |
| 76 | 0x56ac28 | 0x56ac3b | 2 | 2 |
| 77 | 0x56ac3d | 0x56ac3d | 1 | 1 |
| 78 | 0x56ac42 | 0x56acb5 | 2 | 2 |
| 79 | 0x56b5c7 | 0x56b5d0 | 1 | 0 |
| 80 | 0x56acbb | 0x56acca | 1 | 2 |
| 81 | 0x56add9 | 0x56ade7 | 1 | 2 |
| 82 | 0x56aecc | 0x56aedd | 1 | 1 |
| 83 | 0x56aee1 | 0x56aeef | 2 | 2 |
| 84 | 0x56aef1 | 0x56aef1 | 1 | 1 |
| 85 | 0x56aef9 | 0x56af0c | 2 | 2 |
| 86 | 0x56af0e | 0x56af0e | 1 | 1 |
| 87 | 0x56af13 | 0x56af86 | 2 | 2 |
| 88 | 0x56af8c | 0x56af9b | 1 | 2 |
| 89 | 0x56afa1 | 0x56afaa | 1 | 0 |
| 90 | 0x56aded | 0x56adfe | 1 | 1 |
| 91 | 0x56ae02 | 0x56ae10 | 2 | 2 |
| 92 | 0x56ae12 | 0x56ae12 | 1 | 1 |
| 93 | 0x56ae1a | 0x56ae2d | 2 | 2 |
| 94 | 0x56ae2f | 0x56ae2f | 1 | 1 |
| 95 | 0x56ae34 | 0x56aea7 | 2 | 2 |
| 96 | 0x56aead | 0x56aebc | 1 | 2 |
| 97 | 0x56aec2 | 0x56aecb | 1 | 0 |
| 98 | 0x56a7a5 | 0x56a7af | 1 | 2 |
| 99 | 0x56a896 | 0x56a8ab | 1 | 1 |
| 100 | 0x56a8b1 | 0x56a8c7 | 2 | 2 |
| 101 | 0x56a8c9 | 0x56a8c9 | 1 | 1 |
| 102 | 0x56a8d1 | 0x56a8d8 | 2 | 2 |
| 103 | 0x56a8da | 0x56a8da | 1 | 1 |
| 104 | 0x56a8df | 0x56a952 | 2 | 2 |
| 105 | 0x56a958 | 0x56a967 | 1 | 2 |
| 106 | 0x56a96d | 0x56a976 | 1 | 0 |
| 107 | 0x56a7b5 | 0x56a7ca | 1 | 1 |
| 108 | 0x56a7d0 | 0x56a7e6 | 2 | 2 |
| 109 | 0x56a7e8 | 0x56a7e8 | 1 | 1 |
| 110 | 0x56a7f0 | 0x56a7f7 | 2 | 2 |
| 111 | 0x56a7f9 | 0x56a7f9 | 1 | 1 |
| 112 | 0x56a7fe | 0x56a871 | 2 | 2 |
| 113 | 0x56a877 | 0x56a886 | 1 | 2 |
| 114 | 0x56a88c | 0x56a895 | 1 | 0 |
| 115 | 0x56a54b | 0x56a54d | 1 | 2 |
| 116 | 0x56a54f | 0x56a5c7 | 1 | 0 |
| 117 | 0x56a5c8 | 0x56a5ce | 1 | 2 |
| 118 | 0x56a6bc | 0x56a6cd | 1 | 1 |
| 119 | 0x56a6d1 | 0x56a6e1 | 2 | 2 |
| 120 | 0x56a6e3 | 0x56a6e3 | 1 | 1 |
| 121 | 0x56a6eb | 0x56a6fe | 2 | 2 |
| 122 | 0x56a700 | 0x56a700 | 1 | 1 |
| 123 | 0x56a705 | 0x56a778 | 2 | 2 |
| 124 | 0x56a77e | 0x56a78d | 1 | 2 |
| 125 | 0x56a793 | 0x56a79c | 1 | 0 |
| 126 | 0x56a5d4 | 0x56a5e9 | 1 | 1 |
| 127 | 0x56a5f0 | 0x56a600 | 2 | 2 |
| 128 | 0x56a602 | 0x56a602 | 1 | 1 |
| 129 | 0x56a60a | 0x56a61d | 2 | 2 |
| 130 | 0x56a61f | 0x56a61f | 1 | 1 |
| 131 | 0x56a624 | 0x56a697 | 2 | 2 |
| 132 | 0x56b5c7 | 0x56b5d0 | 8 | 0 |
| 133 | 0x56a69d | 0x56a6ac | 1 | 2 |
| 134 | 0x56a6b2 | 0x56a6bb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 16 |
| `fVar1` | local | 1 |
| `iVar9` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |
| `param_5` | param | 2 |
| `param_6` | param | 2 |
| `param_7` | param | 2 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uStack_48` | local | 18 |
| `uStack_4c` | local | 12 |
| `uStack_54` | local | 3 |
| `uStack_5c` | local | 3 |
| `uVar10` | local | 4 |
| `uVar11` | local | 30 |
| `uVar12` | local | 12 |
| `uVar13` | local | 32 |
| `uVar14` | local | 32 |
| `uVar15` | local | 32 |
| `uVar16` | local | 32 |
| `uVar17` | local | 34 |
| `uVar3` | local | 21 |
| `uVar4` | local | 35 |
| `uVar5` | local | 5 |
| `uVar6` | local | 15 |
| `uVar7` | local | 39 |
| `uVar8` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | float * |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x407260, 8) |
| call_arg | callee: (ram, 0x568ad0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x568ad0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x568ad0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x568ad0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x568ad0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0056a490["FUN_0056a490"]
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_0056a490
    FUN_0043eaf0_caller["FUN_0043eaf0"]
    FUN_0043eaf0_caller --> FUN_0056a490
    FUN_006796c0_caller["FUN_006796c0"]
    FUN_006796c0_caller --> FUN_0056a490
    FUN_006479b0_caller["FUN_006479b0"]
    FUN_006479b0_caller --> FUN_0056a490
    FUN_00458a80_caller["FUN_00458a80"]
    FUN_00458a80_caller --> FUN_0056a490
    FUN_006fabf0_caller["FUN_006fabf0"]
    FUN_006fabf0_caller --> FUN_0056a490
    FUN_0051b126_caller["FUN_0051b126"]
    FUN_0051b126_caller --> FUN_0056a490
    FUN_005f2f70_caller["FUN_005f2f70"]
    FUN_005f2f70_caller --> FUN_0056a490
    FUN_00621b10_caller["FUN_00621b10"]
    FUN_00621b10_caller --> FUN_0056a490
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0056a490
    FUN_00738b20_caller["FUN_00738b20"]
    FUN_00738b20_caller --> FUN_0056a490
    FUN_0043ea90_caller["FUN_0043ea90"]
    FUN_0043ea90_caller --> FUN_0056a490
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_0056a490
    FUN_00511b50_caller["FUN_00511b50"]
    FUN_00511b50_caller --> FUN_0056a490
    FUN_00621512_caller["FUN_00621512"]
    FUN_00621512_caller --> FUN_0056a490
    FUN_0066fda0_caller["FUN_0066fda0"]
    FUN_0066fda0_caller --> FUN_0056a490
    FUN_0051d776_caller["FUN_0051d776"]
    FUN_0051d776_caller --> FUN_0056a490
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_0056a490 -->|"call"| thunk_FUN_00408258_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056a490 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056a490 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056a490 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056a490 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056a490 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056a490 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056a490 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056a490 -->|"call"| FUN_00821b40_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_0056a490 -->|"call"| thunk_FUN_015611b0_callee
    thunk_FUN_01566820_callee["thunk_FUN_01566820"]
    FUN_0056a490 -->|"call"| thunk_FUN_01566820_callee
    FUN_00568ad0_callee["FUN_00568ad0"]
    FUN_0056a490 -->|"call"| FUN_00568ad0_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_0056a490 -->|"call"| thunk_FUN_015611b0_callee
    FUN_00568ad0_callee["FUN_00568ad0"]
    FUN_0056a490 -->|"call"| FUN_00568ad0_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_0056a490 -->|"call"| thunk_FUN_015611b0_callee
    FUN_00568ad0_callee["FUN_00568ad0"]
    FUN_0056a490 -->|"call"| FUN_00568ad0_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_0056a490 -->|"call"| thunk_FUN_015611b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_0043eaf0` | `—` | `0x43eaf0` |
| `FUN_006796c0` | `—` | `0x6796c0` |
| `FUN_006479b0` | `—` | `0x6479b0` |
| `FUN_00458a80` | `—` | `0x458a80` |
| `FUN_006fabf0` | `—` | `0x6fabf0` |
| `FUN_0051b126` | `—` | `0x51b126` |
| `FUN_005f2f70` | `—` | `0x5f2f70` |
| `FUN_00621b10` | `—` | `0x621b10` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_0043ea90` | `—` | `0x43ea90` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_00621512` | `—` | `0x621512` |
| `FUN_0066fda0` | `—` | `0x66fda0` |
| `FUN_0051d776` | `—` | `0x51d776` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_0066b300` | `—` | `0x66b300` |
| `FUN_00711ef0` | `—` | `0x711ef0` |
| `FUN_00603bf0` | `—` | `0x603bf0` |
| `FUN_005161a0` | `—` | `0x5161a0` |
| `FUN_005f32d0` | `—` | `0x5f32d0` |
| `FUN_004b2cd0` | `—` | `0x4b2cd0` |
| `FUN_004b4ac0` | `—` | `0x4b4ac0` |
| `FUN_005e0820` | `—` | `0x5e0820` |
| `FUN_006504c0` | `—` | `0x6504c0` |
| `FUN_00517770` | `—` | `0x517770` |
| `FUN_0066afd0` | `—` | `0x66afd0` |
| `FUN_0051b850` | `—` | `0x51b850` |
| `FUN_00441e16` | `—` | `0x441e16` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `FUN_00512ef0` | `—` | `0x512ef0` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |
| `FUN_00517bf0` | `—` | `0x517bf0` |
| `FUN_0060259d` | `—` | `0x60259d` |
| `FUN_00657ba0` | `—` | `0x657ba0` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_006029c0` | `—` | `0x6029c0` |
| `FUN_005f1b70` | `—` | `0x5f1b70` |
| `FUN_00517ea0` | `—` | `0x517ea0` |
| `FUN_005ea220` | `—` | `0x5ea220` |
| `FUN_006e0400` | `—` | `0x6e0400` |
| `FUN_006cd090` | `—` | `0x6cd090` |
| `FUN_005f1b00` | `—` | `0x5f1b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x56a4a7` | No | Yes | FUN_00408258 |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56a4d1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56a4d6` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56a4ef` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56a4f4` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56a510` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56a515` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56a530` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56a538` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56a58d` | No | Yes | FUN_015611b0 |
| `thunk_FUN_01566820` | `—` | `0x407260` | `0x56a5af` | No | Yes | FUN_01566820 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56a5b8` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56a662` | No | Yes | FUN_015611b0 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56a68d` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56a743` | No | Yes | FUN_015611b0 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56a76e` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56a83c` | No | Yes | FUN_015611b0 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56a867` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56a91d` | No | Yes | FUN_015611b0 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56a948` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56a9aa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56a9af` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56a9c7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56a9cc` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56a9e7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56a9ec` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56aa05` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56aa0a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56aa3c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56aa44` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56aa9e` | No | Yes | FUN_015611b0 |
| `thunk_FUN_01566820` | `—` | `0x407260` | `0x56aac2` | No | Yes | FUN_01566820 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56aacb` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56ab3e` | No | Yes | FUN_015611b0 |
| `thunk_FUN_01566820` | `—` | `0x407260` | `0x56ab62` | No | Yes | FUN_01566820 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56ab6b` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56abd0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56abd8` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56ac80` | No | Yes | FUN_015611b0 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56acab` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56ad70` | No | Yes | FUN_015611b0 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56ad99` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56ae72` | No | Yes | FUN_015611b0 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56ae9d` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56af51` | No | Yes | FUN_015611b0 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56af7c` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56afc0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56afc5` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56afdd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56afe2` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56affd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56b002` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56b01b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56b020` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56b052` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56b05a` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56b0be` | No | Yes | FUN_015611b0 |
| `thunk_FUN_01566820` | `—` | `0x407260` | `0x56b0e2` | No | Yes | FUN_01566820 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56b0eb` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56b15e` | No | Yes | FUN_015611b0 |
| `thunk_FUN_01566820` | `—` | `0x407260` | `0x56b182` | No | Yes | FUN_01566820 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56b18b` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56b1f0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56b1f8` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56b2a0` | No | Yes | FUN_015611b0 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56b2cb` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56b390` | No | Yes | FUN_015611b0 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56b3b9` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56b492` | No | Yes | FUN_015611b0 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56b4bd` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x56b571` | No | Yes | FUN_015611b0 |
| `FUN_00568ad0` | `—` | `0x568ad0` | `0x56b59c` | No | No |  |

## Reference Graph

**Incoming:** 107 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5285f6` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52866e` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529467` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5294df` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d8b2` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d95f` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51da94` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dbe7` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dd30` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dec6` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51df5c` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e050` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e12f` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e218` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e2de` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b48e` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bee9` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bf0d` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e663` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e81d` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1b5c` | FUN_005f1b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ea97` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ec9e` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ee73` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517836` | FUN_00517770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f340` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f49d` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517d2d` | FUN_00517bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f759` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f9a8` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602a1c` | FUN_006029c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fc92` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ff0d` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511fd3` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5118a2` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51196b` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511a33` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5218e2` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1c31` | FUN_005f1b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f34ea` | FUN_005f32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51829f` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4cbc` | FUN_004b4ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4d17` | FUN_004b4ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4d7d` | FUN_004b4ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4e0b` | FUN_004b4ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5131af` | FUN_00512ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5131cf` | FUN_00512ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e09d2` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0a56` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0b6b` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0c84` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0d4b` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0e0c` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0efd` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0fee` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e10c5` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6027a9` | FUN_0060259d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647cd6` | FUN_006479b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6798c2` | FUN_006796c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679968` | FUN_006796c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679a68` | FUN_006796c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51638b` | FUN_005161a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741886` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7418f5` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ebed` | FUN_0043eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ec96` | FUN_0043eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43eadc` | FUN_0043ea90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61379a` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603ddc` | FUN_00603bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea264` | FUN_005ea220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3022` | FUN_005f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2ebe` | FUN_004b2cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6030e0` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60317b` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcd2d` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62171f` | FUN_00621512 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65080b` | FUN_006504c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458d1c` | FUN_00458a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657de6` | FUN_00657ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657e0d` | FUN_00657ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657e8c` | FUN_00657ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657eb7` | FUN_00657ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657f38` | FUN_00657ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b0d5` | FUN_0066afd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670036` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b436` | FUN_0066b300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e04e9` | FUN_006e0400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd12f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd5e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4978e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c0a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62727f` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6272f3` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c95b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cb8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cbe3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621b7a` | FUN_00621b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441eb3` | FUN_00441e16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666d84` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695161` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c75ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712035` | FUN_00711ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd284` | FUN_006cd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fac70` | FUN_006fabf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739100` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73905e` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7397e9` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
