# Function: `FUN_0064e740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64e740` |
| **Signature** | `undefined FUN_0064e740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x64e740\n0x64e75d"]
    BB1["Block 1\n0x64e763\n0x64e775"]
    BB2["Block 2\n0x64ea16\n0x64ea1d"]
    BB3["Block 3\n0x64eaef\n0x64eb2f"]
    BB4["Block 4\n0x64eb31\n0x64eb34"]
    BB5["Block 5\n0x64eb4d\n0x64eb5b"]
    BB6["Block 6\n0x64eb36\n0x64eb3d"]
    BB7["Block 7\n0x64eb3f\n0x64eb3f"]
    BB8["Block 8\n0x64eb42\n0x64eb4b"]
    BB9["Block 9\n0x64eb5e\n0x64eb70"]
    BB10["Block 10\n0x64eb72\n0x64eb75"]
    BB11["Block 11\n0x64eb77\n0x64eb7a"]
    BB12["Block 12\n0x64eb7c\n0x64eb86"]
    BB13["Block 13\n0x64eb8a\n0x64ebbc"]
    BB14["Block 14\n0x64ebc1\n0x64ebd0"]
    BB15["Block 15\n0x64ebd2\n0x64ebd5"]
    BB16["Block 16\n0x64ebdf\n0x64ebf1"]
    BB17["Block 17\n0x64ebd7\n0x64ebdd"]
    BB18["Block 18\n0x64ebf3\n0x64ec51"]
    BB19["Block 19\n0x64ea23\n0x64ea75"]
    BB20["Block 20\n0x64ea77\n0x64ea77"]
    BB21["Block 21\n0x64ea7a\n0x64eaea"]
    BB22["Block 22\n0x64ec55\n0x64ec55"]
    BB23["Block 23\n0x64e77b\n0x64e786"]
    BB24["Block 24\n0x64e788\n0x64e78b"]
    BB25["Block 25\n0x64e78d\n0x64e790"]
    BB26["Block 26\n0x64e79c\n0x64e7a2"]
    BB27["Block 27\n0x64e792\n0x64e79a"]
    BB28["Block 28\n0x64e7a6\n0x64e7a9"]
    BB29["Block 29\n0x64e7ab\n0x64e7ae"]
    BB30["Block 30\n0x64e7cd\n0x64e7cf"]
    BB31["Block 31\n0x64e7b0\n0x64e7b3"]
    BB32["Block 32\n0x64e7b5\n0x64e7b8"]
    BB33["Block 33\n0x64e7c6\n0x64e7cb"]
    BB34["Block 34\n0x64e7ba\n0x64e7bd"]
    BB35["Block 35\n0x64e7bf\n0x64e7c4"]
    BB36["Block 36\n0x64e7d5\n0x64e817"]
    BB37["Block 37\n0x64e8cb\n0x64e8d2"]
    BB38["Block 38\n0x64e8d4\n0x64e8d4"]
    BB39["Block 39\n0x64e8d7\n0x64e917"]
    BB40["Block 40\n0x64e873\n0x64e89b"]
    BB41["Block 41\n0x64e81e\n0x64e825"]
    BB42["Block 42\n0x64e827\n0x64e827"]
    BB43["Block 43\n0x64e82a\n0x64e84c"]
    BB44["Block 44\n0x64e89d\n0x64e8b3"]
    BB45["Block 45\n0x64e851\n0x64e858"]
    BB46["Block 46\n0x64e85a\n0x64e85a"]
    BB47["Block 47\n0x64e85d\n0x64e871"]
    BB48["Block 48\n0x64e8b7\n0x64e8c9"]
    BB49["Block 49\n0x64e91f\n0x64e964"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"switch case"| BB45
    BB36 -->|"switch case"| BB44
    BB36 -->|"switch case"| BB41
    BB36 -->|"switch case"| BB40
    BB36 -->|"switch case"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB49
    BB40 -->|"fallthrough"| BB49
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB49
    BB44 -->|"fallthrough"| BB48
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64e740 | 0x64e75d | 0 | 2 |
| 1 | 0x64e763 | 0x64e775 | 1 | 2 |
| 2 | 0x64ea16 | 0x64ea1d | 2 | 2 |
| 3 | 0x64eaef | 0x64eb2f | 1 | 2 |
| 4 | 0x64eb31 | 0x64eb34 | 1 | 2 |
| 5 | 0x64eb4d | 0x64eb5b | 2 | 1 |
| 6 | 0x64eb36 | 0x64eb3d | 1 | 2 |
| 7 | 0x64eb3f | 0x64eb3f | 1 | 1 |
| 8 | 0x64eb42 | 0x64eb4b | 2 | 1 |
| 9 | 0x64eb5e | 0x64eb70 | 2 | 2 |
| 10 | 0x64eb72 | 0x64eb75 | 1 | 2 |
| 11 | 0x64eb77 | 0x64eb7a | 1 | 2 |
| 12 | 0x64eb7c | 0x64eb86 | 2 | 1 |
| 13 | 0x64eb8a | 0x64ebbc | 2 | 1 |
| 14 | 0x64ebc1 | 0x64ebd0 | 1 | 2 |
| 15 | 0x64ebd2 | 0x64ebd5 | 1 | 2 |
| 16 | 0x64ebdf | 0x64ebf1 | 2 | 1 |
| 17 | 0x64ebd7 | 0x64ebdd | 1 | 1 |
| 18 | 0x64ebf3 | 0x64ec51 | 2 | 1 |
| 19 | 0x64ea23 | 0x64ea75 | 1 | 2 |
| 20 | 0x64ea77 | 0x64ea77 | 1 | 1 |
| 21 | 0x64ea7a | 0x64eaea | 2 | 1 |
| 22 | 0x64ec55 | 0x64ec55 | 2 | 1 |
| 23 | 0x64e77b | 0x64e786 | 1 | 2 |
| 24 | 0x64e788 | 0x64e78b | 1 | 2 |
| 25 | 0x64e78d | 0x64e790 | 1 | 2 |
| 26 | 0x64e79c | 0x64e7a2 | 2 | 1 |
| 27 | 0x64e792 | 0x64e79a | 2 | 1 |
| 28 | 0x64e7a6 | 0x64e7a9 | 2 | 2 |
| 29 | 0x64e7ab | 0x64e7ae | 1 | 2 |
| 30 | 0x64e7cd | 0x64e7cf | 2 | 1 |
| 31 | 0x64e7b0 | 0x64e7b3 | 1 | 2 |
| 32 | 0x64e7b5 | 0x64e7b8 | 1 | 2 |
| 33 | 0x64e7c6 | 0x64e7cb | 2 | 1 |
| 34 | 0x64e7ba | 0x64e7bd | 1 | 2 |
| 35 | 0x64e7bf | 0x64e7c4 | 1 | 1 |
| 36 | 0x64e7d5 | 0x64e817 | 4 | 5 |
| 37 | 0x64e8cb | 0x64e8d2 | 1 | 2 |
| 38 | 0x64e8d4 | 0x64e8d4 | 1 | 1 |
| 39 | 0x64e8d7 | 0x64e917 | 2 | 1 |
| 40 | 0x64e873 | 0x64e89b | 1 | 1 |
| 41 | 0x64e81e | 0x64e825 | 1 | 2 |
| 42 | 0x64e827 | 0x64e827 | 1 | 1 |
| 43 | 0x64e82a | 0x64e84c | 2 | 1 |
| 44 | 0x64e89d | 0x64e8b3 | 1 | 1 |
| 45 | 0x64e851 | 0x64e858 | 1 | 2 |
| 46 | 0x64e85a | 0x64e85a | 1 | 1 |
| 47 | 0x64e85d | 0x64e871 | 2 | 1 |
| 48 | 0x64e8b7 | 0x64e8c9 | 2 | 1 |
| 49 | 0x64e91f | 0x64e964 | 4 | 2 |
| 50 | 0x64e966 | 0x64e973 | 1 | 2 |
| 51 | 0x64e975 | 0x64e978 | 1 | 2 |
| 52 | 0x64e97a | 0x64e98a | 2 | 1 |
| 53 | 0x64e98e | 0x64e9c0 | 3 | 2 |
| 54 | 0x64e9c2 | 0x64e9c2 | 1 | 1 |
| 55 | 0x64e9c5 | 0x64ea11 | 2 | 1 |
| 56 | 0x64ec5b | 0x64ec7a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 12 |
| `fStack_14` | local | 12 |
| `fStack_18` | local | 16 |
| `fStack_1c` | local | 16 |
| `fStack_20` | local | 17 |
| `fStack_24` | local | 17 |
| `fStack_28` | local | 16 |
| `fStack_2c` | local | 18 |
| `fStack_30` | local | 22 |
| `fStack_4` | local | 14 |
| `fStack_8` | local | 14 |
| `fStack_c` | local | 19 |
| `fVar4` | local | 5 |
| `fVar7` | local | 1 |
| `iVar1` | local | 4 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `pfVar5` | local | 1 |
| `pfVar6` | local | 23 |
| `piVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e3d10, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x6e3d10, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x6e3d10, 8) |
| call_arg | callee: (ram, 0x6bf230, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064e740["FUN_0064e740"]
    FUN_00650bbf_caller["FUN_00650bbf"]
    FUN_00650bbf_caller --> FUN_0064e740
    FUN_00652900_caller["FUN_00652900"]
    FUN_00652900_caller --> FUN_0064e740
    FUN_00666360_caller["FUN_00666360"]
    FUN_00666360_caller --> FUN_0064e740
    FUN_0063d610_caller["FUN_0063d610"]
    FUN_0063d610_caller --> FUN_0064e740
    FUN_0063acc0_caller["FUN_0063acc0"]
    FUN_0063acc0_caller --> FUN_0064e740
    FUN_00646f40_caller["FUN_00646f40"]
    FUN_00646f40_caller --> FUN_0064e740
    FUN_005e0820_caller["FUN_005e0820"]
    FUN_005e0820_caller --> FUN_0064e740
    FUN_0064ac00_caller["FUN_0064ac00"]
    FUN_0064ac00_caller --> FUN_0064e740
    FUN_006504c0_caller["FUN_006504c0"]
    FUN_006504c0_caller --> FUN_0064e740
    FUN_006e3d10_callee["FUN_006e3d10"]
    FUN_0064e740 -->|"call"| FUN_006e3d10_callee
    None_callee[""]
    FUN_0064e740 --->|"indirect"| None_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_0064e740 -->|"call"| FUN_0059c790_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_0064e740 -->|"call"| FUN_0059c790_callee
    FUN_006e3d10_callee["FUN_006e3d10"]
    FUN_0064e740 -->|"call"| FUN_006e3d10_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0064e740 -->|"call"| FUN_0059c890_callee
    FUN_006e3d10_callee["FUN_006e3d10"]
    FUN_0064e740 -->|"call"| FUN_006e3d10_callee
    FUN_006bf230_callee["FUN_006bf230"]
    FUN_0064e740 -->|"call"| FUN_006bf230_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0064e740 -->|"call"| FUN_0059c890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00650bbf` | `—` | `0x650bbf` |
| `FUN_00652900` | `—` | `0x652900` |
| `FUN_00666360` | `—` | `0x666360` |
| `FUN_0063d610` | `—` | `0x63d610` |
| `FUN_0063acc0` | `—` | `0x63acc0` |
| `FUN_00646f40` | `—` | `0x646f40` |
| `FUN_005e0820` | `—` | `0x5e0820` |
| `FUN_0064ac00` | `—` | `0x64ac00` |
| `FUN_006504c0` | `—` | `0x6504c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3d10` | `—` | `0x6e3d10` | `0x64e7ee` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64e97e` | Yes | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x64e99c` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x64ea08` | No | No |  |
| `FUN_006e3d10` | `—` | `0x6e3d10` | `0x64ea43` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x64ead8` | No | No |  |
| `FUN_006e3d10` | `—` | `0x6e3d10` | `0x64eb0f` | No | No |  |
| `FUN_006bf230` | `—` | `0x6bf230` | `0x64ebb3` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x64ec43` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e0987` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0a0b` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650662` | FUN_006504c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d684` | FUN_0063d610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652923` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652930` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652aa2` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ac15` | FUN_0064ac00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666539` | FUN_00666360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66654f` | FUN_00666360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645c83` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a8c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a90d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aa11` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ab8e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650c80` | FUN_00650bbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650d25` | FUN_00650bbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650db9` | FUN_00650bbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650e8a` | FUN_00650bbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650f46` | FUN_00650bbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651091` | FUN_00650bbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646f56` | FUN_00646f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d3b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d4a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d64f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63acfa` | FUN_0063acc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
