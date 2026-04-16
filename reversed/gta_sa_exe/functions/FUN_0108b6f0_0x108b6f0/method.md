# Function: `FUN_0108b6f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108b6f0` |
| **Signature** | `undefined FUN_0108b6f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x108b6f0\n0x108b718"]
    BB1["Block 1\n0x108b71f\n0x108b723"]
    BB2["Block 2\n0x108b74f\n0x108b753"]
    BB3["Block 3\n0x108b75e\n0x108b76b"]
    BB4["Block 4\n0x108b755\n0x108b75c"]
    BB5["Block 5\n0x108b76e\n0x108b76e"]
    BB6["Block 6\n0x108b725\n0x108b730"]
    BB7["Block 7\n0x108b73a\n0x108b74a"]
    BB8["Block 8\n0x108b732\n0x108b738"]
    BB9["Block 9\n0x108b775\n0x108b833"]
    BB10["Block 10\n0x108bb24\n0x108bb2a"]
    BB11["Block 11\n0x108bb30\n0x108bb89"]
    BB12["Block 12\n0x108bb90\n0x108bba2"]
    BB13["Block 13\n0x108bba5\n0x108bbba"]
    BB14["Block 14\n0x108bbbd\n0x108bbd2"]
    BB15["Block 15\n0x108bbd5\n0x108bbe7"]
    BB16["Block 16\n0x108bbea\n0x108bbfc"]
    BB17["Block 17\n0x108bbff\n0x108bc14"]
    BB18["Block 18\n0x108bc17\n0x108bc2c"]
    BB19["Block 19\n0x108bc2f\n0x108bc41"]
    BB20["Block 20\n0x108bc44\n0x108bc51"]
    BB21["Block 21\n0x108bc64\n0x108bc68"]
    BB22["Block 22\n0x108bc78\n0x108bc7c"]
    BB23["Block 23\n0x108bcba\n0x108bceb"]
    BB24["Block 24\n0x108bc7e\n0x108bcb8"]
    BB25["Block 25\n0x108bc6a\n0x108bc76"]
    BB26["Block 26\n0x108bc53\n0x108bc5f"]
    BB27["Block 27\n0x108bcee\n0x108bd2b"]
    BB28["Block 28\n0x108bd32\n0x108bd4a"]
    BB29["Block 29\n0x108bd4c\n0x108bd64"]
    BB30["Block 30\n0x108bd66\n0x108bd7e"]
    BB31["Block 31\n0x108bd80\n0x108bd95"]
    BB32["Block 32\n0x108bd97\n0x108bdaf"]
    BB33["Block 33\n0x108bdb1\n0x108bdc9"]
    BB34["Block 34\n0x108bdcb\n0x108bde3"]
    BB35["Block 35\n0x108bde5\n0x108bdfa"]
    BB36["Block 36\n0x108bdfc\n0x108be05"]
    BB37["Block 37\n0x108b839\n0x108b83f"]
    BB38["Block 38\n0x108b845\n0x108b89e"]
    BB39["Block 39\n0x108b8a5\n0x108b8b7"]
    BB40["Block 40\n0x108b8ba\n0x108b8cf"]
    BB41["Block 41\n0x108b8d2\n0x108b8e7"]
    BB42["Block 42\n0x108b8ea\n0x108b8fc"]
    BB43["Block 43\n0x108b8ff\n0x108b911"]
    BB44["Block 44\n0x108b914\n0x108b929"]
    BB45["Block 45\n0x108b92c\n0x108b941"]
    BB46["Block 46\n0x108b944\n0x108b956"]
    BB47["Block 47\n0x108b959\n0x108b99f"]
    BB48["Block 48\n0x108b9a6\n0x108b9be"]
    BB49["Block 49\n0x108b9c0\n0x108b9d8"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB37
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"switch case"| BB19
    BB11 -->|"switch case"| BB18
    BB11 -->|"switch case"| BB17
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB11 -->|"switch case"| BB20
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"switch case"| BB35
    BB27 -->|"switch case"| BB34
    BB27 -->|"switch case"| BB33
    BB27 -->|"switch case"| BB32
    BB27 -->|"switch case"| BB31
    BB27 -->|"switch case"| BB30
    BB27 -->|"switch case"| BB29
    BB27 -->|"switch case"| BB28
    BB27 -->|"switch case"| BB36
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB10
    BB37 -->|"branch true"| BB38
    BB38 -->|"switch case"| BB46
    BB38 -->|"switch case"| BB45
    BB38 -->|"switch case"| BB44
    BB38 -->|"switch case"| BB43
    BB38 -->|"switch case"| BB42
    BB38 -->|"switch case"| BB41
    BB38 -->|"switch case"| BB40
    BB38 -->|"switch case"| BB39
    BB38 -->|"switch case"| BB47
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"switch case"| BB49
    BB47 -->|"switch case"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108b6f0 | 0x108b718 | 0 | 2 |
| 1 | 0x108b71f | 0x108b723 | 1 | 2 |
| 2 | 0x108b74f | 0x108b753 | 1 | 2 |
| 3 | 0x108b75e | 0x108b76b | 1 | 1 |
| 4 | 0x108b755 | 0x108b75c | 1 | 1 |
| 5 | 0x108b76e | 0x108b76e | 2 | 1 |
| 6 | 0x108b725 | 0x108b730 | 1 | 2 |
| 7 | 0x108b73a | 0x108b74a | 1 | 1 |
| 8 | 0x108b732 | 0x108b738 | 1 | 1 |
| 9 | 0x108b775 | 0x108b833 | 3 | 2 |
| 10 | 0x108bb24 | 0x108bb2a | 2 | 2 |
| 11 | 0x108bb30 | 0x108bb89 | 1 | 9 |
| 12 | 0x108bb90 | 0x108bba2 | 1 | 1 |
| 13 | 0x108bba5 | 0x108bbba | 2 | 1 |
| 14 | 0x108bbbd | 0x108bbd2 | 2 | 1 |
| 15 | 0x108bbd5 | 0x108bbe7 | 2 | 1 |
| 16 | 0x108bbea | 0x108bbfc | 2 | 1 |
| 17 | 0x108bbff | 0x108bc14 | 2 | 1 |
| 18 | 0x108bc17 | 0x108bc2c | 2 | 1 |
| 19 | 0x108bc2f | 0x108bc41 | 2 | 1 |
| 20 | 0x108bc44 | 0x108bc51 | 2 | 2 |
| 21 | 0x108bc64 | 0x108bc68 | 1 | 2 |
| 22 | 0x108bc78 | 0x108bc7c | 1 | 2 |
| 23 | 0x108bcba | 0x108bceb | 1 | 1 |
| 24 | 0x108bc7e | 0x108bcb8 | 1 | 1 |
| 25 | 0x108bc6a | 0x108bc76 | 1 | 1 |
| 26 | 0x108bc53 | 0x108bc5f | 1 | 1 |
| 27 | 0x108bcee | 0x108bd2b | 4 | 9 |
| 28 | 0x108bd32 | 0x108bd4a | 1 | 1 |
| 29 | 0x108bd4c | 0x108bd64 | 2 | 1 |
| 30 | 0x108bd66 | 0x108bd7e | 2 | 1 |
| 31 | 0x108bd80 | 0x108bd95 | 2 | 1 |
| 32 | 0x108bd97 | 0x108bdaf | 2 | 1 |
| 33 | 0x108bdb1 | 0x108bdc9 | 2 | 1 |
| 34 | 0x108bdcb | 0x108bde3 | 2 | 1 |
| 35 | 0x108bde5 | 0x108bdfa | 2 | 1 |
| 36 | 0x108bdfc | 0x108be05 | 2 | 1 |
| 37 | 0x108b839 | 0x108b83f | 5 | 2 |
| 38 | 0x108b845 | 0x108b89e | 1 | 9 |
| 39 | 0x108b8a5 | 0x108b8b7 | 1 | 1 |
| 40 | 0x108b8ba | 0x108b8cf | 2 | 1 |
| 41 | 0x108b8d2 | 0x108b8e7 | 2 | 1 |
| 42 | 0x108b8ea | 0x108b8fc | 2 | 1 |
| 43 | 0x108b8ff | 0x108b911 | 2 | 1 |
| 44 | 0x108b914 | 0x108b929 | 2 | 1 |
| 45 | 0x108b92c | 0x108b941 | 2 | 1 |
| 46 | 0x108b944 | 0x108b956 | 2 | 1 |
| 47 | 0x108b959 | 0x108b99f | 2 | 9 |
| 48 | 0x108b9a6 | 0x108b9be | 1 | 1 |
| 49 | 0x108b9c0 | 0x108b9d8 | 2 | 1 |
| 50 | 0x108b9da | 0x108b9f2 | 2 | 1 |
| 51 | 0x108b9f4 | 0x108ba09 | 2 | 1 |
| 52 | 0x108ba0b | 0x108ba23 | 2 | 1 |
| 53 | 0x108ba25 | 0x108ba3d | 2 | 1 |
| 54 | 0x108ba3f | 0x108ba57 | 2 | 1 |
| 55 | 0x108ba59 | 0x108ba6e | 2 | 1 |
| 56 | 0x108ba70 | 0x108ba7d | 2 | 2 |
| 57 | 0x108ba90 | 0x108ba94 | 1 | 2 |
| 58 | 0x108baa4 | 0x108baa8 | 1 | 2 |
| 59 | 0x108bae6 | 0x108bb17 | 1 | 1 |
| 60 | 0x108baaa | 0x108bae4 | 1 | 1 |
| 61 | 0x108ba7f | 0x108ba8b | 1 | 1 |
| 62 | 0x108be0a | 0x108bef4 | 2 | 1 |
| 63 | 0x108bef7 | 0x108befa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `iStack_10` | local | 5 |
| `param_1` | param | 39 |
| `param_2` | param | 39 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puStack_1c` | local | 5 |
| `uStack_14` | local | 11 |
| `uStack_18` | local | 25 |
| `uStack_20` | local | 7 |
| `uStack_24` | local | 9 |
| `uStack_28` | local | 4 |
| `uStack_2c` | local | 4 |
| `uStack_30` | local | 10 |
| `uStack_34` | local | 26 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 5 |
| `uVar2` | local | 7 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |
| parameter | param_2 | undefined1 * |
| parameter | param_3 | int |
| parameter | param_4 | uint |
| parameter | param_5 | undefined4 |
| parameter | param_6 | uint * |
| parameter | param_7 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108bf80, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x108bf80, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000252, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x1000026e, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0108b6f0["FUN_0108b6f0"]
    FUN_0108bf80_callee["FUN_0108bf80"]
    FUN_0108b6f0 -->|"call"| FUN_0108bf80_callee
    FUN_0108bf80_callee["FUN_0108bf80"]
    FUN_0108b6f0 -->|"call"| FUN_0108bf80_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108bf80` | `—` | `0x108bf80` | `0x108b864` | No | No |  |
| `FUN_0108bf80` | `—` | `0x108bf80` | `0x108bb4f` | No | No |  |
