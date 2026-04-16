# Function: `FUN_0076f70a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76f70a` |
| **Signature** | `undefined FUN_0076f70a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x76f70a\n0x76f71a"]
    BB1["Block 1\n0x76f71a\n0x76f71a"]
    BB2["Block 2\n0x76f71c\n0x76f728"]
    BB3["Block 3\n0x76f72a\n0x76f72e"]
    BB4["Block 4\n0x76f730\n0x76f733"]
    BB5["Block 5\n0x76f741\n0x76f741"]
    BB6["Block 6\n0x76f735\n0x76f73f"]
    BB7["Block 7\n0x76f745\n0x76f749"]
    BB8["Block 8\n0x76f74b\n0x76f9a2"]
    BB9["Block 9\n0x76f761\n0x76f766"]
    BB10["Block 10\n0x76f76c\n0x76f76f"]
    BB11["Block 11\n0x76f999\n0x76f9a2"]
    BB12["Block 12\n0x76f775\n0x76f779"]
    BB13["Block 13\n0x76f77b\n0x76f787"]
    BB14["Block 14\n0x76f789\n0x76f78e"]
    BB15["Block 15\n0x76f790\n0x76f793"]
    BB16["Block 16\n0x76f999\n0x76f9a2"]
    BB17["Block 17\n0x76f799\n0x76f79e"]
    BB18["Block 18\n0x76f7a0\n0x76f7a3"]
    BB19["Block 19\n0x76f7a6\n0x76f7b2"]
    BB20["Block 20\n0x76f7b4\n0x76f7c5"]
    BB21["Block 21\n0x76f7c7\n0x76f7db"]
    BB22["Block 22\n0x76f7e4\n0x76f7f8"]
    BB23["Block 23\n0x76f801\n0x76f815"]
    BB24["Block 24\n0x76f81e\n0x76f832"]
    BB25["Block 25\n0x76f83b\n0x76f84f"]
    BB26["Block 26\n0x76f858\n0x76f86c"]
    BB27["Block 27\n0x76f875\n0x76f889"]
    BB28["Block 28\n0x76f892\n0x76f8a6"]
    BB29["Block 29\n0x76f8af\n0x76f8c3"]
    BB30["Block 30\n0x76f8cc\n0x76f8e0"]
    BB31["Block 31\n0x76f8e9\n0x76f8fd"]
    BB32["Block 32\n0x76f903\n0x76f917"]
    BB33["Block 33\n0x76f919\n0x76f91b"]
    BB34["Block 34\n0x76f91d\n0x76f931"]
    BB35["Block 35\n0x76f933\n0x76f935"]
    BB36["Block 36\n0x76f937\n0x76f94b"]
    BB37["Block 37\n0x76f94d\n0x76f94f"]
    BB38["Block 38\n0x76f951\n0x76f965"]
    BB39["Block 39\n0x76f96c\n0x76f980"]
    BB40["Block 40\n0x76f999\n0x76f9a2"]
    BB41["Block 41\n0x76f982\n0x76f982"]
    BB42["Block 42\n0x76f967\n0x76f96a"]
    BB43["Block 43\n0x76f986\n0x76f986"]
    BB44["Block 44\n0x76f8e2\n0x76f8e4"]
    BB45["Block 45\n0x76f8c5\n0x76f8c7"]
    BB46["Block 46\n0x76f8a8\n0x76f8aa"]
    BB47["Block 47\n0x76f88b\n0x76f88d"]
    BB48["Block 48\n0x76f86e\n0x76f870"]
    BB49["Block 49\n0x76f851\n0x76f853"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB40
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB40
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB40
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB19
    BB21 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB49
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB48
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB47
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB46
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB45
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB44
    BB31 -->|"branch false"| BB43
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76f70a | 0x76f71a | 0 | 1 |
| 1 | 0x76f71a | 0x76f71a | 2 | 2 |
| 2 | 0x76f71c | 0x76f728 | 1 | 2 |
| 3 | 0x76f72a | 0x76f72e | 1 | 1 |
| 4 | 0x76f730 | 0x76f733 | 2 | 2 |
| 5 | 0x76f741 | 0x76f741 | 1 | 1 |
| 6 | 0x76f735 | 0x76f73f | 1 | 1 |
| 7 | 0x76f745 | 0x76f749 | 2 | 2 |
| 8 | 0x76f74b | 0x76f9a2 | 1 | 0 |
| 9 | 0x76f761 | 0x76f766 | 1 | 2 |
| 10 | 0x76f76c | 0x76f76f | 1 | 2 |
| 11 | 0x76f999 | 0x76f9a2 | 2 | 0 |
| 12 | 0x76f775 | 0x76f779 | 1 | 2 |
| 13 | 0x76f77b | 0x76f787 | 2 | 2 |
| 14 | 0x76f789 | 0x76f78e | 1 | 2 |
| 15 | 0x76f790 | 0x76f793 | 2 | 2 |
| 16 | 0x76f999 | 0x76f9a2 | 1 | 0 |
| 17 | 0x76f799 | 0x76f79e | 2 | 2 |
| 18 | 0x76f7a0 | 0x76f7a3 | 1 | 1 |
| 19 | 0x76f7a6 | 0x76f7b2 | 2 | 2 |
| 20 | 0x76f7b4 | 0x76f7c5 | 1 | 2 |
| 21 | 0x76f7c7 | 0x76f7db | 3 | 2 |
| 22 | 0x76f7e4 | 0x76f7f8 | 1 | 2 |
| 23 | 0x76f801 | 0x76f815 | 1 | 2 |
| 24 | 0x76f81e | 0x76f832 | 1 | 2 |
| 25 | 0x76f83b | 0x76f84f | 1 | 2 |
| 26 | 0x76f858 | 0x76f86c | 1 | 2 |
| 27 | 0x76f875 | 0x76f889 | 1 | 2 |
| 28 | 0x76f892 | 0x76f8a6 | 1 | 2 |
| 29 | 0x76f8af | 0x76f8c3 | 1 | 2 |
| 30 | 0x76f8cc | 0x76f8e0 | 1 | 2 |
| 31 | 0x76f8e9 | 0x76f8fd | 1 | 2 |
| 32 | 0x76f903 | 0x76f917 | 1 | 2 |
| 33 | 0x76f919 | 0x76f91b | 1 | 1 |
| 34 | 0x76f91d | 0x76f931 | 1 | 2 |
| 35 | 0x76f933 | 0x76f935 | 1 | 1 |
| 36 | 0x76f937 | 0x76f94b | 1 | 2 |
| 37 | 0x76f94d | 0x76f94f | 1 | 1 |
| 38 | 0x76f951 | 0x76f965 | 1 | 2 |
| 39 | 0x76f96c | 0x76f980 | 1 | 2 |
| 40 | 0x76f999 | 0x76f9a2 | 1 | 0 |
| 41 | 0x76f982 | 0x76f982 | 1 | 1 |
| 42 | 0x76f967 | 0x76f96a | 1 | 1 |
| 43 | 0x76f986 | 0x76f986 | 3 | 1 |
| 44 | 0x76f8e2 | 0x76f8e4 | 1 | 1 |
| 45 | 0x76f8c5 | 0x76f8c7 | 1 | 1 |
| 46 | 0x76f8a8 | 0x76f8aa | 1 | 1 |
| 47 | 0x76f88b | 0x76f88d | 1 | 1 |
| 48 | 0x76f86e | 0x76f870 | 1 | 1 |
| 49 | 0x76f851 | 0x76f853 | 1 | 1 |
| 50 | 0x76f834 | 0x76f836 | 1 | 1 |
| 51 | 0x76f817 | 0x76f819 | 1 | 1 |
| 52 | 0x76f7fa | 0x76f7fc | 1 | 1 |
| 53 | 0x76f7dd | 0x76f7df | 1 | 1 |
| 54 | 0x76f988 | 0x76f9a2 | 14 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | local | 1 |
| `_Str` | local | 6 |
| `bStack_5` | local | 31 |
| `cVar1` | local | 7 |
| `iVar3` | local | 19 |
| `iVar5` | local | 1 |
| `lVar4` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_3 | byte * |
| parameter | param_2 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8226d6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x8226d6, 8) |
| call_arg | callee: (ram, 0x823a0e, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076f70a["FUN_0076f70a"]
    FUN_00771724_caller["FUN_00771724"]
    FUN_00771724_caller --> FUN_0076f70a
    _isalpha_callee["_isalpha"]
    FUN_0076f70a -->|"call"| _isalpha_callee
    _atol_callee["_atol"]
    FUN_0076f70a -->|"call"| _atol_callee
    _isdigit_callee["_isdigit"]
    FUN_0076f70a -->|"call"| _isdigit_callee
    _isalpha_callee["_isalpha"]
    FUN_0076f70a -->|"call"| _isalpha_callee
    FUN_00823a0e_callee["FUN_00823a0e"]
    FUN_0076f70a -->|"call"| FUN_00823a0e_callee
    _strncmp_callee["_strncmp"]
    FUN_0076f70a -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_0076f70a -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_0076f70a -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_0076f70a -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_0076f70a -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_0076f70a -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_0076f70a -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_0076f70a -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_0076f70a -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_0076f70a -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_0076f70a -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_0076f70a -->|"call"| _strncmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00771724` | `—` | `0x771724` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isalpha` | `—` | `0x8226d6` | `0x76f720` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x76f736` | No | Yes | _atol |
| `_isdigit` | `—` | `0x822789` | `0x76f77f` | No | No |  |
| `_isalpha` | `—` | `0x8226d6` | `0x76f7aa` | No | No |  |
| `FUN_00823a0e` | `—` | `0x823a0e` | `0x76f7b8` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f7d1` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f7ee` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f80b` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f828` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f845` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f862` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f87f` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f89c` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f8b9` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f8d6` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f8f3` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f90d` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f927` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f941` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f95b` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x76f976` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7717a9` | FUN_00771724 | — | UNCONDITIONAL_CALL | Yes | Yes |
