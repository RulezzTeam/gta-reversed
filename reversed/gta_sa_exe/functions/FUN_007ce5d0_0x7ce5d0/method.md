# Function: `FUN_007ce5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ce5d0` |
| **Signature** | `undefined FUN_007ce5d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x7ce5d0\n0x7ce602"]
    BB1["Block 1\n0x7ce7a0\n0x7ce7a6"]
    BB2["Block 2\n0x7ce892\n0x7ce898"]
    BB3["Block 3\n0x7ce90f\n0x7ce915"]
    BB4["Block 4\n0x7ce951\n0x7ce953"]
    BB5["Block 5\n0x7ce955\n0x7ce95e"]
    BB6["Block 6\n0x7ce963\n0x7ce97c"]
    BB7["Block 7\n0x7ce917\n0x7ce919"]
    BB8["Block 8\n0x7ce91b\n0x7ce924"]
    BB9["Block 9\n0x7ce929\n0x7ce942"]
    BB10["Block 10\n0x7ce944\n0x7ce950"]
    BB11["Block 11\n0x7ce89a\n0x7ce8a0"]
    BB12["Block 12\n0x7ce8cf\n0x7ce8d1"]
    BB13["Block 13\n0x7ce8d7\n0x7ce8e0"]
    BB14["Block 14\n0x7ce8e5\n0x7ce900"]
    BB15["Block 15\n0x7ce902\n0x7ce90e"]
    BB16["Block 16\n0x7ce7ac\n0x7ce7ac"]
    BB17["Block 17\n0x7ce842\n0x7ce844"]
    BB18["Block 18\n0x7ce84a\n0x7ce853"]
    BB19["Block 19\n0x7ce858\n0x7ce883"]
    BB20["Block 20\n0x7ce885\n0x7ce891"]
    BB21["Block 21\n0x7ce7b2\n0x7ce7b8"]
    BB22["Block 22\n0x7ce816\n0x7ce818"]
    BB23["Block 23\n0x7ce824\n0x7ce833"]
    BB24["Block 24\n0x7ce835\n0x7ce841"]
    BB25["Block 25\n0x7ce7ba\n0x7ce7c0"]
    BB26["Block 26\n0x7ce7c6\n0x7ce7c8"]
    BB27["Block 27\n0x7ce7ce\n0x7ce7d7"]
    BB28["Block 28\n0x7ce7dc\n0x7ce807"]
    BB29["Block 29\n0x7ce809\n0x7ce815"]
    BB30["Block 30\n0x7ce608\n0x7ce608"]
    BB31["Block 31\n0x7ce781\n0x7ce787"]
    BB32["Block 32\n0x7ce78a\n0x7ce78a"]
    BB33["Block 33\n0x7ce78a\n0x7ce78a"]
    BB34["Block 34\n0x7ce78c\n0x7ce793"]
    BB35["Block 35\n0x7ce796\n0x7ce796"]
    BB36["Block 36\n0x7ce796\n0x7ce796"]
    BB37["Block 37\n0x7ce798\n0x7ce79f"]
    BB38["Block 38\n0x7ce60e\n0x7ce614"]
    BB39["Block 39\n0x7ce6d1\n0x7ce6d7"]
    BB40["Block 40\n0x7ce6d9\n0x7ce6dc"]
    BB41["Block 41\n0x7ce6e2\n0x7ce6f4"]
    BB42["Block 42\n0x7ce703\n0x7ce71c"]
    BB43["Block 43\n0x7ce71e\n0x7ce729"]
    BB44["Block 44\n0x7ce72a\n0x7ce733"]
    BB45["Block 45\n0x7ce735\n0x7ce741"]
    BB46["Block 46\n0x7ce97e\n0x7ce98a"]
    BB47["Block 47\n0x7ce61a\n0x7ce61a"]
    BB48["Block 48\n0x7ce620\n0x7ce626"]
    BB49["Block 49\n0x7ce628\n0x7ce62b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB30
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB11 -->|"branch false"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB33
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB36
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB42
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 20 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ce5d0 | 0x7ce602 | 0 | 2 |
| 1 | 0x7ce7a0 | 0x7ce7a6 | 1 | 2 |
| 2 | 0x7ce892 | 0x7ce898 | 1 | 2 |
| 3 | 0x7ce90f | 0x7ce915 | 1 | 2 |
| 4 | 0x7ce951 | 0x7ce953 | 1 | 2 |
| 5 | 0x7ce955 | 0x7ce95e | 1 | 1 |
| 6 | 0x7ce963 | 0x7ce97c | 2 | 2 |
| 7 | 0x7ce917 | 0x7ce919 | 1 | 2 |
| 8 | 0x7ce91b | 0x7ce924 | 1 | 1 |
| 9 | 0x7ce929 | 0x7ce942 | 2 | 2 |
| 10 | 0x7ce944 | 0x7ce950 | 1 | 0 |
| 11 | 0x7ce89a | 0x7ce8a0 | 1 | 2 |
| 12 | 0x7ce8cf | 0x7ce8d1 | 1 | 2 |
| 13 | 0x7ce8d7 | 0x7ce8e0 | 1 | 1 |
| 14 | 0x7ce8e5 | 0x7ce900 | 2 | 2 |
| 15 | 0x7ce902 | 0x7ce90e | 1 | 0 |
| 16 | 0x7ce7ac | 0x7ce7ac | 1 | 2 |
| 17 | 0x7ce842 | 0x7ce844 | 1 | 2 |
| 18 | 0x7ce84a | 0x7ce853 | 1 | 1 |
| 19 | 0x7ce858 | 0x7ce883 | 2 | 2 |
| 20 | 0x7ce885 | 0x7ce891 | 1 | 0 |
| 21 | 0x7ce7b2 | 0x7ce7b8 | 1 | 2 |
| 22 | 0x7ce816 | 0x7ce818 | 1 | 2 |
| 23 | 0x7ce824 | 0x7ce833 | 2 | 2 |
| 24 | 0x7ce835 | 0x7ce841 | 1 | 0 |
| 25 | 0x7ce7ba | 0x7ce7c0 | 1 | 2 |
| 26 | 0x7ce7c6 | 0x7ce7c8 | 1 | 2 |
| 27 | 0x7ce7ce | 0x7ce7d7 | 1 | 1 |
| 28 | 0x7ce7dc | 0x7ce807 | 2 | 2 |
| 29 | 0x7ce809 | 0x7ce815 | 1 | 0 |
| 30 | 0x7ce608 | 0x7ce608 | 1 | 2 |
| 31 | 0x7ce781 | 0x7ce787 | 1 | 1 |
| 32 | 0x7ce78a | 0x7ce78a | 2 | 2 |
| 33 | 0x7ce78a | 0x7ce78a | 1 | 1 |
| 34 | 0x7ce78c | 0x7ce793 | 1 | 1 |
| 35 | 0x7ce796 | 0x7ce796 | 2 | 2 |
| 36 | 0x7ce796 | 0x7ce796 | 1 | 1 |
| 37 | 0x7ce798 | 0x7ce79f | 1 | 0 |
| 38 | 0x7ce60e | 0x7ce614 | 1 | 2 |
| 39 | 0x7ce6d1 | 0x7ce6d7 | 1 | 2 |
| 40 | 0x7ce6d9 | 0x7ce6dc | 1 | 2 |
| 41 | 0x7ce6e2 | 0x7ce6f4 | 1 | 2 |
| 42 | 0x7ce703 | 0x7ce71c | 2 | 2 |
| 43 | 0x7ce71e | 0x7ce729 | 1 | 1 |
| 44 | 0x7ce72a | 0x7ce733 | 2 | 2 |
| 45 | 0x7ce735 | 0x7ce741 | 1 | 0 |
| 46 | 0x7ce97e | 0x7ce98a | 1 | 0 |
| 47 | 0x7ce61a | 0x7ce61a | 1 | 2 |
| 48 | 0x7ce620 | 0x7ce626 | 1 | 2 |
| 49 | 0x7ce628 | 0x7ce62b | 1 | 2 |
| 50 | 0x7ce694 | 0x7ce6a2 | 2 | 2 |
| 51 | 0x7ce6aa | 0x7ce6b7 | 2 | 2 |
| 52 | 0x7ce6b9 | 0x7ce6c0 | 1 | 1 |
| 53 | 0x7ce6c1 | 0x7ce6c2 | 2 | 2 |
| 54 | 0x7ce6c4 | 0x7ce6d0 | 1 | 0 |
| 55 | 0x7ce97e | 0x7ce98a | 1 | 0 |
| 56 | 0x7ce62d | 0x7ce630 | 1 | 2 |
| 57 | 0x7ce8a2 | 0x7ce8ce | 4 | 0 |
| 58 | 0x7ce636 | 0x7ce648 | 1 | 2 |
| 59 | 0x7ce657 | 0x7ce66e | 2 | 2 |
| 60 | 0x7ce670 | 0x7ce67b | 1 | 1 |
| 61 | 0x7ce67c | 0x7ce685 | 2 | 2 |
| 62 | 0x7ce687 | 0x7ce693 | 1 | 0 |
| 63 | 0x7ce97e | 0x7ce98a | 1 | 0 |
| 64 | 0x7ce742 | 0x7ce750 | 2 | 2 |
| 65 | 0x7ce758 | 0x7ce767 | 2 | 2 |
| 66 | 0x7ce769 | 0x7ce770 | 1 | 1 |
| 67 | 0x7ce771 | 0x7ce772 | 2 | 2 |
| 68 | 0x7ce774 | 0x7ce780 | 1 | 0 |
| 69 | 0x7ce97e | 0x7ce98a | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 10 |
| `iVar2` | local | 11 |
| `iVar5` | local | 10 |
| `param_1` | param | 8 |
| `param_2` | param | 1 |
| `param_3` | param | 27 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pbVar7` | local | 32 |
| `pbVar8` | local | 16 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 6 |
| `uVar4` | local | 4 |
| `uVar6` | local | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | ushort * |
| parameter | param_5 | int |
| parameter | param_2 | int |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000021e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100001fa, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100001da, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100001ca, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007ce5d0["FUN_007ce5d0"]
    FUN_007cdf60_caller["FUN_007cdf60"]
    FUN_007cdf60_caller --> FUN_007ce5d0
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ce5d0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ce5d0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cdf60` | `—` | `0x7cdf60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ce8af` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ce8bd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ce486` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce587` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
