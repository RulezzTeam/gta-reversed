# Function: `FUN_00598690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598690` |
| **Signature** | `undefined FUN_00598690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x598690\n0x5987b9"]
    BB1["Block 1\n0x5987c0\n0x5987c3"]
    BB2["Block 2\n0x5987c5\n0x5987d3"]
    BB3["Block 3\n0x5987d8\n0x598807"]
    BB4["Block 4\n0x598809\n0x59880b"]
    BB5["Block 5\n0x59880f\n0x59881b"]
    BB6["Block 6\n0x59881d\n0x598820"]
    BB7["Block 7\n0x598824\n0x598830"]
    BB8["Block 8\n0x598832\n0x598835"]
    BB9["Block 9\n0x598839\n0x598844"]
    BB10["Block 10\n0x598846\n0x598848"]
    BB11["Block 11\n0x59884c\n0x598858"]
    BB12["Block 12\n0x59885a\n0x59885d"]
    BB13["Block 13\n0x598861\n0x59886d"]
    BB14["Block 14\n0x59886f\n0x598872"]
    BB15["Block 15\n0x598876\n0x59887a"]
    BB16["Block 16\n0x598880\n0x598887"]
    BB17["Block 17\n0x59888e\n0x59888e"]
    BB18["Block 18\n0x598889\n0x59888c"]
    BB19["Block 19\n0x598893\n0x5988b4"]
    BB20["Block 20\n0x5988b6\n0x5988c3"]
    BB21["Block 21\n0x5988c5\n0x5988d2"]
    BB22["Block 22\n0x5988d4\n0x5988e1"]
    BB23["Block 23\n0x5988e3\n0x5988f0"]
    BB24["Block 24\n0x5988f2\n0x598904"]
    BB25["Block 25\n0x598906\n0x598906"]
    BB26["Block 26\n0x59890a\n0x598918"]
    BB27["Block 27\n0x59891f\n0x59891f"]
    BB28["Block 28\n0x59891a\n0x59891d"]
    BB29["Block 29\n0x598922\n0x598943"]
    BB30["Block 30\n0x598945\n0x598952"]
    BB31["Block 31\n0x598954\n0x598961"]
    BB32["Block 32\n0x598963\n0x598970"]
    BB33["Block 33\n0x598972\n0x59897f"]
    BB34["Block 34\n0x598981\n0x598993"]
    BB35["Block 35\n0x598995\n0x598995"]
    BB36["Block 36\n0x598999\n0x5989a5"]
    BB37["Block 37\n0x5989ab\n0x5989ba"]
    BB38["Block 38\n0x5989c1\n0x5989c1"]
    BB39["Block 39\n0x5989bc\n0x5989bf"]
    BB40["Block 40\n0x5989c4\n0x5989e5"]
    BB41["Block 41\n0x5989e7\n0x5989f4"]
    BB42["Block 42\n0x5989f6\n0x598a03"]
    BB43["Block 43\n0x598a05\n0x598a12"]
    BB44["Block 44\n0x598a14\n0x598a21"]
    BB45["Block 45\n0x598a23\n0x598a30"]
    BB46["Block 46\n0x598a32\n0x598a32"]
    BB47["Block 47\n0x598a34\n0x598a4e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598690 | 0x5987b9 | 0 | 1 |
| 1 | 0x5987c0 | 0x5987c3 | 2 | 2 |
| 2 | 0x5987c5 | 0x5987d3 | 1 | 1 |
| 3 | 0x5987d8 | 0x598807 | 2 | 2 |
| 4 | 0x598809 | 0x59880b | 1 | 1 |
| 5 | 0x59880f | 0x59881b | 2 | 2 |
| 6 | 0x59881d | 0x598820 | 1 | 1 |
| 7 | 0x598824 | 0x598830 | 2 | 2 |
| 8 | 0x598832 | 0x598835 | 1 | 1 |
| 9 | 0x598839 | 0x598844 | 2 | 2 |
| 10 | 0x598846 | 0x598848 | 1 | 1 |
| 11 | 0x59884c | 0x598858 | 2 | 2 |
| 12 | 0x59885a | 0x59885d | 1 | 1 |
| 13 | 0x598861 | 0x59886d | 2 | 2 |
| 14 | 0x59886f | 0x598872 | 1 | 1 |
| 15 | 0x598876 | 0x59887a | 2 | 2 |
| 16 | 0x598880 | 0x598887 | 1 | 2 |
| 17 | 0x59888e | 0x59888e | 1 | 1 |
| 18 | 0x598889 | 0x59888c | 1 | 1 |
| 19 | 0x598893 | 0x5988b4 | 2 | 2 |
| 20 | 0x5988b6 | 0x5988c3 | 1 | 2 |
| 21 | 0x5988c5 | 0x5988d2 | 1 | 2 |
| 22 | 0x5988d4 | 0x5988e1 | 1 | 2 |
| 23 | 0x5988e3 | 0x5988f0 | 1 | 2 |
| 24 | 0x5988f2 | 0x598904 | 1 | 2 |
| 25 | 0x598906 | 0x598906 | 6 | 1 |
| 26 | 0x59890a | 0x598918 | 2 | 2 |
| 27 | 0x59891f | 0x59891f | 1 | 1 |
| 28 | 0x59891a | 0x59891d | 1 | 1 |
| 29 | 0x598922 | 0x598943 | 2 | 2 |
| 30 | 0x598945 | 0x598952 | 1 | 2 |
| 31 | 0x598954 | 0x598961 | 1 | 2 |
| 32 | 0x598963 | 0x598970 | 1 | 2 |
| 33 | 0x598972 | 0x59897f | 1 | 2 |
| 34 | 0x598981 | 0x598993 | 1 | 2 |
| 35 | 0x598995 | 0x598995 | 6 | 1 |
| 36 | 0x598999 | 0x5989a5 | 2 | 2 |
| 37 | 0x5989ab | 0x5989ba | 1 | 2 |
| 38 | 0x5989c1 | 0x5989c1 | 1 | 1 |
| 39 | 0x5989bc | 0x5989bf | 1 | 1 |
| 40 | 0x5989c4 | 0x5989e5 | 2 | 2 |
| 41 | 0x5989e7 | 0x5989f4 | 1 | 2 |
| 42 | 0x5989f6 | 0x598a03 | 1 | 2 |
| 43 | 0x598a05 | 0x598a12 | 1 | 2 |
| 44 | 0x598a14 | 0x598a21 | 1 | 2 |
| 45 | 0x598a23 | 0x598a30 | 1 | 2 |
| 46 | 0x598a32 | 0x598a32 | 1 | 1 |
| 47 | 0x598a34 | 0x598a4e | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 12 |
| `fStack_14` | local | 12 |
| `fStack_18` | local | 12 |
| `fStack_1c` | local | 12 |
| `fStack_20` | local | 12 |
| `fStack_24` | local | 12 |
| `fStack_28` | local | 12 |
| `fStack_2c` | local | 12 |
| `fStack_30` | local | 12 |
| `fStack_34` | local | 12 |
| `fStack_38` | local | 12 |
| `fStack_3c` | local | 12 |
| `fStack_4` | local | 12 |
| `fStack_40` | local | 12 |
| `fStack_44` | local | 12 |
| `fStack_48` | local | 12 |
| `fStack_4c` | local | 12 |
| `fStack_50` | local | 12 |
| `fStack_54` | local | 12 |
| `fStack_58` | local | 12 |
| `fStack_5c` | local | 11 |
| `fStack_60` | local | 10 |
| `fStack_64` | local | 5 |
| `fStack_68` | local | 5 |
| `fStack_6c` | local | 5 |
| `fStack_70` | local | 4 |
| `fStack_74` | local | 4 |
| `fStack_78` | local | 4 |
| `fStack_7c` | local | 4 |
| `fStack_8` | local | 12 |
| `fStack_80` | local | 4 |
| `fStack_c` | local | 12 |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar7` | local | 6 |
| `param_2` | param | 1 |
| `pfVar4` | local | 1 |
| `pfVar5` | local | 13 |
| `uStack_81` | local | 4 |
| `uStack_82` | local | 4 |
| `uStack_84` | local | 4 |
| `uStack_85` | local | 3 |
| `uStack_86` | local | 3 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00598690["FUN_00598690"]
    FUN_00598d80_caller["FUN_00598d80"]
    FUN_00598d80_caller --> FUN_00598690
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00598690 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00598690 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00598690 -->|"call"| FUN_0059c890_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00598690 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00598690 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00598690 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00598d80` | `—` | `0x598d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5987c7` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5987d3` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x5987e2` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x59890b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x59899b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5989ad` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x598e6b` | FUN_00598d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
