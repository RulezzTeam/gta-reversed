# Function: `FUN_008346e2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8346e2` |
| **Signature** | `undefined FUN_008346e2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 110 | **Edges:** 182

```mermaid
flowchart TD
    BB0["Block 0\n0x8346e2\n0x834720"]
    BB1["Block 1\n0x834723\n0x834728"]
    BB2["Block 2\n0x83472a\n0x83472d"]
    BB3["Block 3\n0x83472f\n0x834732"]
    BB4["Block 4\n0x834734\n0x834737"]
    BB5["Block 5\n0x834739\n0x83473a"]
    BB6["Block 6\n0x83473c\n0x834748"]
    BB7["Block 7\n0x83498b\n0x83498f"]
    BB8["Block 8\n0x834991\n0x83499d"]
    BB9["Block 9\n0x83499f\n0x8349a1"]
    BB10["Block 10\n0x8349b7\n0x8349ba"]
    BB11["Block 11\n0x8349bb\n0x8349be"]
    BB12["Block 12\n0x8349d3\n0x8349df"]
    BB13["Block 13\n0x8349f6\n0x834a02"]
    BB14["Block 14\n0x8349e1\n0x8349f1"]
    BB15["Block 15\n0x834a06\n0x834a06"]
    BB16["Block 16\n0x834a19\n0x834a22"]
    BB17["Block 17\n0x834a24\n0x834a28"]
    BB18["Block 18\n0x834a13\n0x834a16"]
    BB19["Block 19\n0x8349f3\n0x8349f5"]
    BB20["Block 20\n0x834919\n0x834920"]
    BB21["Block 21\n0x834925\n0x834928"]
    BB22["Block 22\n0x834922\n0x834924"]
    BB23["Block 23\n0x83492a\n0x83492d"]
    BB24["Block 24\n0x83492f\n0x834932"]
    BB25["Block 25\n0x83496e\n0x834971"]
    BB26["Block 26\n0x834973\n0x834976"]
    BB27["Block 27\n0x834981\n0x834984"]
    BB28["Block 28\n0x8348e1\n0x8348ea"]
    BB29["Block 29\n0x8348ec\n0x8348ef"]
    BB30["Block 30\n0x834978\n0x834978"]
    BB31["Block 31\n0x8348f5\n0x8348fb"]
    BB32["Block 32\n0x8349af\n0x8349af"]
    BB33["Block 33\n0x834901\n0x834903"]
    BB34["Block 34\n0x8349a3\n0x8349aa"]
    BB35["Block 35\n0x834909\n0x83490c"]
    BB36["Block 36\n0x8349c9\n0x8349ce"]
    BB37["Block 37\n0x834912\n0x834914"]
    BB38["Block 38\n0x8348c1\n0x8348d4"]
    BB39["Block 39\n0x8348da\n0x8348dc"]
    BB40["Block 40\n0x834869\n0x834876"]
    BB41["Block 41\n0x834880\n0x834883"]
    BB42["Block 42\n0x83487a\n0x83487f"]
    BB43["Block 43\n0x83489c\n0x8348a8"]
    BB44["Block 44\n0x834887\n0x83488b"]
    BB45["Block 45\n0x83488d\n0x834896"]
    BB46["Block 46\n0x834899\n0x83489b"]
    BB47["Block 47\n0x83482e\n0x834835"]
    BB48["Block 48\n0x83484e\n0x83485a"]
    BB49["Block 49\n0x834837\n0x83483b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"switch case"| BB47
    BB6 -->|"switch case"| BB40
    BB6 -->|"switch case"| BB38
    BB6 -->|"switch case"| BB28
    BB6 -->|"switch case"| BB25
    BB6 -->|"switch case"| BB20
    BB6 -->|"switch case"| BB12
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB32
    BB9 -->|"branch false"| BB34
    BB9 -->|"branch true"| BB36
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch true"| BB6
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB16
    BB19 -->|"fallthrough"| BB13
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB21
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB37
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB6
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB6
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"fallthrough"| BB6
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB41
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB43
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 60 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8346e2 | 0x834720 | 0 | 1 |
| 1 | 0x834723 | 0x834728 | 2 | 2 |
| 2 | 0x83472a | 0x83472d | 1 | 2 |
| 3 | 0x83472f | 0x834732 | 1 | 2 |
| 4 | 0x834734 | 0x834737 | 1 | 2 |
| 5 | 0x834739 | 0x83473a | 4 | 1 |
| 6 | 0x83473c | 0x834748 | 14 | 12 |
| 7 | 0x83498b | 0x83498f | 1 | 2 |
| 8 | 0x834991 | 0x83499d | 1 | 2 |
| 9 | 0x83499f | 0x8349a1 | 1 | 2 |
| 10 | 0x8349b7 | 0x8349ba | 1 | 1 |
| 11 | 0x8349bb | 0x8349be | 2 | 2 |
| 12 | 0x8349d3 | 0x8349df | 1 | 1 |
| 13 | 0x8349f6 | 0x834a02 | 2 | 2 |
| 14 | 0x8349e1 | 0x8349f1 | 1 | 2 |
| 15 | 0x834a06 | 0x834a06 | 1 | 1 |
| 16 | 0x834a19 | 0x834a22 | 3 | 2 |
| 17 | 0x834a24 | 0x834a28 | 1 | 1 |
| 18 | 0x834a13 | 0x834a16 | 1 | 1 |
| 19 | 0x8349f3 | 0x8349f5 | 1 | 1 |
| 20 | 0x834919 | 0x834920 | 1 | 1 |
| 21 | 0x834925 | 0x834928 | 2 | 2 |
| 22 | 0x834922 | 0x834924 | 1 | 1 |
| 23 | 0x83492a | 0x83492d | 1 | 2 |
| 24 | 0x83492f | 0x834932 | 1 | 2 |
| 25 | 0x83496e | 0x834971 | 1 | 2 |
| 26 | 0x834973 | 0x834976 | 1 | 2 |
| 27 | 0x834981 | 0x834984 | 2 | 2 |
| 28 | 0x8348e1 | 0x8348ea | 1 | 2 |
| 29 | 0x8348ec | 0x8348ef | 1 | 2 |
| 30 | 0x834978 | 0x834978 | 3 | 1 |
| 31 | 0x8348f5 | 0x8348fb | 2 | 2 |
| 32 | 0x8349af | 0x8349af | 2 | 1 |
| 33 | 0x834901 | 0x834903 | 1 | 2 |
| 34 | 0x8349a3 | 0x8349aa | 2 | 1 |
| 35 | 0x834909 | 0x83490c | 1 | 2 |
| 36 | 0x8349c9 | 0x8349ce | 2 | 1 |
| 37 | 0x834912 | 0x834914 | 2 | 1 |
| 38 | 0x8348c1 | 0x8348d4 | 1 | 2 |
| 39 | 0x8348da | 0x8348dc | 1 | 1 |
| 40 | 0x834869 | 0x834876 | 1 | 2 |
| 41 | 0x834880 | 0x834883 | 2 | 2 |
| 42 | 0x83487a | 0x83487f | 1 | 1 |
| 43 | 0x83489c | 0x8348a8 | 3 | 2 |
| 44 | 0x834887 | 0x83488b | 1 | 2 |
| 45 | 0x83488d | 0x834896 | 1 | 1 |
| 46 | 0x834899 | 0x83489b | 2 | 1 |
| 47 | 0x83482e | 0x834835 | 1 | 1 |
| 48 | 0x83484e | 0x83485a | 2 | 2 |
| 49 | 0x834837 | 0x83483b | 1 | 2 |
| 50 | 0x834848 | 0x834848 | 1 | 1 |
| 51 | 0x83483d | 0x834846 | 1 | 1 |
| 52 | 0x83484b | 0x83484d | 2 | 1 |
| 53 | 0x83485c | 0x834862 | 1 | 2 |
| 54 | 0x8348aa | 0x8348ad | 2 | 2 |
| 55 | 0x8348b3 | 0x8348b6 | 1 | 2 |
| 56 | 0x834803 | 0x834806 | 1 | 2 |
| 57 | 0x834808 | 0x83480b | 1 | 2 |
| 58 | 0x834811 | 0x834817 | 2 | 2 |
| 59 | 0x83481d | 0x834820 | 1 | 2 |
| 60 | 0x8347a2 | 0x8347ab | 1 | 2 |
| 61 | 0x8347ad | 0x8347b0 | 1 | 2 |
| 62 | 0x8347b2 | 0x8347b8 | 2 | 2 |
| 63 | 0x8347ba | 0x8347bc | 2 | 1 |
| 64 | 0x8347c1 | 0x8347c4 | 1 | 2 |
| 65 | 0x8347c6 | 0x8347c9 | 1 | 2 |
| 66 | 0x8347fb | 0x8347fe | 4 | 1 |
| 67 | 0x8347cb | 0x8347ce | 1 | 2 |
| 68 | 0x8347d4 | 0x8347d7 | 2 | 2 |
| 69 | 0x8347dd | 0x8347e0 | 1 | 2 |
| 70 | 0x8347e2 | 0x8347e5 | 1 | 2 |
| 71 | 0x8347eb | 0x8347ee | 1 | 2 |
| 72 | 0x834934 | 0x834934 | 5 | 1 |
| 73 | 0x834935 | 0x834935 | 5 | 1 |
| 74 | 0x8347f4 | 0x8347f6 | 2 | 1 |
| 75 | 0x83474f | 0x834752 | 1 | 2 |
| 76 | 0x834754 | 0x834757 | 1 | 2 |
| 77 | 0x834759 | 0x83475b | 3 | 1 |
| 78 | 0x83497a | 0x83497c | 3 | 1 |
| 79 | 0x834760 | 0x834766 | 2 | 2 |
| 80 | 0x834768 | 0x83476a | 2 | 1 |
| 81 | 0x83476f | 0x834775 | 1 | 2 |
| 82 | 0x834799 | 0x8347a0 | 1 | 1 |
| 83 | 0x834777 | 0x834779 | 1 | 2 |
| 84 | 0x83478d | 0x834797 | 1 | 1 |
| 85 | 0x83477b | 0x83477e | 1 | 2 |
| 86 | 0x834784 | 0x834788 | 1 | 1 |
| 87 | 0x834938 | 0x834941 | 4 | 2 |
| 88 | 0x834a97 | 0x834a9e | 1 | 1 |
| 89 | 0x834947 | 0x83494d | 1 | 2 |
| 90 | 0x83494f | 0x834953 | 1 | 2 |
| 91 | 0x834955 | 0x834955 | 1 | 1 |
| 92 | 0x834958 | 0x83495c | 2 | 1 |
| 93 | 0x83495f | 0x834963 | 2 | 2 |
| 94 | 0x834a33 | 0x834a37 | 2 | 2 |
| 95 | 0x834a2d | 0x834a30 | 1 | 1 |
| 96 | 0x834a39 | 0x834a54 | 1 | 2 |
| 97 | 0x834a56 | 0x834a56 | 1 | 1 |
| 98 | 0x834a58 | 0x834a5e | 2 | 2 |
| 99 | 0x834a60 | 0x834a60 | 1 | 1 |
| 100 | 0x834a63 | 0x834a66 | 2 | 2 |
| 101 | 0x834a68 | 0x834a68 | 1 | 1 |
| 102 | 0x834a6b | 0x834a70 | 2 | 2 |
| 103 | 0x834aa0 | 0x834ab5 | 1 | 1 |
| 104 | 0x834a72 | 0x834a77 | 1 | 2 |
| 105 | 0x834a79 | 0x834a95 | 1 | 1 |
| 106 | 0x834ab7 | 0x834ab7 | 1 | 1 |
| 107 | 0x834abe | 0x834ac4 | 3 | 1 |
| 108 | 0x834ac6 | 0x834aeb | 3 | 0 |
| 109 | 0x834826 | 0x834829 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 16 |
| `cStack_45` | local | 28 |
| `iStack_14` | local | 33 |
| `iStack_18` | local | 29 |
| `iStack_20` | local | 26 |
| `iStack_24` | local | 25 |
| `iStack_28` | local | 28 |
| `iStack_2c` | local | 27 |
| `iVar1` | local | 38 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 12 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pbVar6` | local | 27 |
| `pbVar7` | local | 24 |
| `pcStack_c` | local | 27 |
| `pcVar5` | local | 19 |
| `uStack_10` | local | 31 |
| `uStack_1c` | local | 30 |
| `uStack_30` | local | 29 |
| `uStack_36` | local | 20 |
| `uStack_3a` | local | 28 |
| `uStack_3c` | local | 25 |
| `uStack_3e` | local | 25 |
| `uStack_40` | local | 28 |
| `uStack_8` | local | 25 |
| `uVar4` | local | 4 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_6 | int |
| parameter | param_3 | byte * |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined2 * |
| parameter | param_2 | int * |
| parameter | param_7 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x822789, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x835e89, 8) |
| call_arg | callee: (ram, 0x83660b, 8) |
| global_write | addr: (unique, 0x100002ab, 4) |
| global_write | addr: (unique, 0x100002af, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008346e2["FUN_008346e2"]
    FUN_00832c64_caller["FUN_00832c64"]
    FUN_00832c64_caller --> FUN_008346e2
    FUN_0082bf62_caller["FUN_0082bf62"]
    FUN_0082bf62_caller --> FUN_008346e2
    FUN_00832c21_caller["FUN_00832c21"]
    FUN_00832c21_caller --> FUN_008346e2
    FUN_00832ca8_caller["FUN_00832ca8"]
    FUN_00832ca8_caller --> FUN_008346e2
    FUN_00834b1c_caller["FUN_00834b1c"]
    FUN_00834b1c_caller --> FUN_008346e2
    _isdigit_callee["_isdigit"]
    FUN_008346e2 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_008346e2 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_008346e2 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_008346e2 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_008346e2 -->|"call"| _isdigit_callee
    FUN_00835e89_callee["FUN_00835e89"]
    FUN_008346e2 -->|"call"| FUN_00835e89_callee
    FUN_0083660b_callee["FUN_0083660b"]
    FUN_008346e2 -->|"call"| FUN_0083660b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00832c64` | `—` | `0x832c64` |
| `FUN_0082bf62` | `—` | `0x82bf62` |
| `FUN_00832c21` | `—` | `0x832c21` |
| `FUN_00832ca8` | `—` | `0x832ca8` |
| `FUN_00834b1c` | `—` | `0x834b1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isdigit` | `—` | `0x822789` | `0x834852` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x8348a0` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x8348cc` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x8349fa` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x834a1a` | No | No |  |
| `FUN_00835e89` | `—` | `0x835e89` | `0x834a44` | No | No |  |
| `FUN_0083660b` | `—` | `0x83660b` | `0x834a81` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82bf89` | FUN_0082bf62 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832c43` | FUN_00832c21 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832cca` | FUN_00832ca8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832c87` | FUN_00832c64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834b40` | FUN_00834b1c | — | UNCONDITIONAL_CALL | Yes | Yes |
