# Function: `FUN_0042a750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42a750` |
| **Signature** | `undefined FUN_0042a750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x42a750\n0x42a766"]
    BB1["Block 1\n0x42a76d\n0x42a76d"]
    BB2["Block 2\n0x42a768\n0x42a76b"]
    BB3["Block 3\n0x42a770\n0x42a790"]
    BB4["Block 4\n0x42a792\n0x42a797"]
    BB5["Block 5\n0x42a799\n0x42a7a7"]
    BB6["Block 6\n0x42a7ac\n0x42a806"]
    BB7["Block 7\n0x42a809\n0x42a811"]
    BB8["Block 8\n0x42a84e\n0x42a851"]
    BB9["Block 9\n0x42a813\n0x42a816"]
    BB10["Block 10\n0x42a819\n0x42a847"]
    BB11["Block 11\n0x42a853\n0x42a853"]
    BB12["Block 12\n0x42a849\n0x42a84c"]
    BB13["Block 13\n0x42a856\n0x42a85f"]
    BB14["Block 14\n0x42a86a\n0x42a86d"]
    BB15["Block 15\n0x42a861\n0x42a868"]
    BB16["Block 16\n0x42a871\n0x42a876"]
    BB17["Block 17\n0x42a87d\n0x42a87d"]
    BB18["Block 18\n0x42a878\n0x42a87b"]
    BB19["Block 19\n0x42a880\n0x42a886"]
    BB20["Block 20\n0x42a891\n0x42a894"]
    BB21["Block 21\n0x42a888\n0x42a88f"]
    BB22["Block 22\n0x42a898\n0x42a8a0"]
    BB23["Block 23\n0x42a8a2\n0x42a8a2"]
    BB24["Block 24\n0x42a8a5\n0x42a8aa"]
    BB25["Block 25\n0x42a8ac\n0x42a8ac"]
    BB26["Block 26\n0x42a8af\n0x42a8b7"]
    BB27["Block 27\n0x42a8b9\n0x42a8b9"]
    BB28["Block 28\n0x42a8bc\n0x42a8c1"]
    BB29["Block 29\n0x42a8c3\n0x42a8c3"]
    BB30["Block 30\n0x42a8c6\n0x42a8fb"]
    BB31["Block 31\n0x42a902\n0x42a902"]
    BB32["Block 32\n0x42a8fd\n0x42a900"]
    BB33["Block 33\n0x42a905\n0x42a913"]
    BB34["Block 34\n0x42a915\n0x42a917"]
    BB35["Block 35\n0x42a91d\n0x42a932"]
    BB36["Block 36\n0x42a934\n0x42a93f"]
    BB37["Block 37\n0x42a941\n0x42a943"]
    BB38["Block 38\n0x42a949\n0x42a94f"]
    BB39["Block 39\n0x42a953\n0x42a964"]
    BB40["Block 40\n0x42a99e\n0x42a9b0"]
    BB41["Block 41\n0x42a966\n0x42a96b"]
    BB42["Block 42\n0x42a972\n0x42a972"]
    BB43["Block 43\n0x42a96d\n0x42a970"]
    BB44["Block 44\n0x42a975\n0x42a99c"]
    BB45["Block 45\n0x42a9b3\n0x42a9ba"]
    BB46["Block 46\n0x42a9c0\n0x42a9ce"]
    BB47["Block 47\n0x42a9d0\n0x42a9d0"]
    BB48["Block 48\n0x42a9d3\n0x42a9d8"]
    BB49["Block 49\n0x42a9df\n0x42a9df"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB45
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 18 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42a750 | 0x42a766 | 0 | 2 |
| 1 | 0x42a76d | 0x42a76d | 1 | 1 |
| 2 | 0x42a768 | 0x42a76b | 1 | 1 |
| 3 | 0x42a770 | 0x42a790 | 2 | 2 |
| 4 | 0x42a792 | 0x42a797 | 1 | 2 |
| 5 | 0x42a799 | 0x42a7a7 | 1 | 1 |
| 6 | 0x42a7ac | 0x42a806 | 2 | 1 |
| 7 | 0x42a809 | 0x42a811 | 2 | 2 |
| 8 | 0x42a84e | 0x42a851 | 1 | 1 |
| 9 | 0x42a813 | 0x42a816 | 1 | 1 |
| 10 | 0x42a819 | 0x42a847 | 2 | 2 |
| 11 | 0x42a853 | 0x42a853 | 1 | 1 |
| 12 | 0x42a849 | 0x42a84c | 1 | 1 |
| 13 | 0x42a856 | 0x42a85f | 2 | 2 |
| 14 | 0x42a86a | 0x42a86d | 1 | 1 |
| 15 | 0x42a861 | 0x42a868 | 1 | 1 |
| 16 | 0x42a871 | 0x42a876 | 2 | 2 |
| 17 | 0x42a87d | 0x42a87d | 1 | 1 |
| 18 | 0x42a878 | 0x42a87b | 1 | 1 |
| 19 | 0x42a880 | 0x42a886 | 2 | 2 |
| 20 | 0x42a891 | 0x42a894 | 1 | 1 |
| 21 | 0x42a888 | 0x42a88f | 1 | 1 |
| 22 | 0x42a898 | 0x42a8a0 | 2 | 2 |
| 23 | 0x42a8a2 | 0x42a8a2 | 1 | 1 |
| 24 | 0x42a8a5 | 0x42a8aa | 2 | 2 |
| 25 | 0x42a8ac | 0x42a8ac | 1 | 1 |
| 26 | 0x42a8af | 0x42a8b7 | 2 | 2 |
| 27 | 0x42a8b9 | 0x42a8b9 | 1 | 1 |
| 28 | 0x42a8bc | 0x42a8c1 | 2 | 2 |
| 29 | 0x42a8c3 | 0x42a8c3 | 1 | 1 |
| 30 | 0x42a8c6 | 0x42a8fb | 2 | 2 |
| 31 | 0x42a902 | 0x42a902 | 1 | 1 |
| 32 | 0x42a8fd | 0x42a900 | 1 | 1 |
| 33 | 0x42a905 | 0x42a913 | 2 | 2 |
| 34 | 0x42a915 | 0x42a917 | 1 | 1 |
| 35 | 0x42a91d | 0x42a932 | 2 | 2 |
| 36 | 0x42a934 | 0x42a93f | 1 | 2 |
| 37 | 0x42a941 | 0x42a943 | 1 | 1 |
| 38 | 0x42a949 | 0x42a94f | 2 | 1 |
| 39 | 0x42a953 | 0x42a964 | 2 | 2 |
| 40 | 0x42a99e | 0x42a9b0 | 1 | 1 |
| 41 | 0x42a966 | 0x42a96b | 1 | 2 |
| 42 | 0x42a972 | 0x42a972 | 1 | 1 |
| 43 | 0x42a96d | 0x42a970 | 1 | 1 |
| 44 | 0x42a975 | 0x42a99c | 2 | 1 |
| 45 | 0x42a9b3 | 0x42a9ba | 2 | 2 |
| 46 | 0x42a9c0 | 0x42a9ce | 1 | 2 |
| 47 | 0x42a9d0 | 0x42a9d0 | 1 | 1 |
| 48 | 0x42a9d3 | 0x42a9d8 | 2 | 2 |
| 49 | 0x42a9df | 0x42a9df | 1 | 1 |
| 50 | 0x42a9da | 0x42a9dd | 1 | 1 |
| 51 | 0x42a9e2 | 0x42aa07 | 2 | 2 |
| 52 | 0x42aa09 | 0x42aa10 | 1 | 2 |
| 53 | 0x42aa42 | 0x42aa44 | 1 | 2 |
| 54 | 0x42aa46 | 0x42aa58 | 1 | 2 |
| 55 | 0x42aa5a | 0x42aa66 | 1 | 2 |
| 56 | 0x42aa68 | 0x42aa68 | 1 | 1 |
| 57 | 0x42aa12 | 0x42aa1d | 1 | 2 |
| 58 | 0x42aa1f | 0x42aa22 | 1 | 2 |
| 59 | 0x42aa24 | 0x42aa40 | 2 | 1 |
| 60 | 0x42aa6f | 0x42aa6f | 6 | 1 |
| 61 | 0x42aa76 | 0x42aa80 | 3 | 2 |
| 62 | 0x42aa82 | 0x42aa96 | 1 | 2 |
| 63 | 0x42aa98 | 0x42aaa0 | 1 | 1 |
| 64 | 0x42aaa6 | 0x42aaad | 3 | 2 |
| 65 | 0x42aaaf | 0x42aac0 | 1 | 2 |
| 66 | 0x42aac2 | 0x42aac2 | 1 | 1 |
| 67 | 0x42aac8 | 0x42aacf | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 2 |
| `fVar1` | local | 6 |
| `fVar14` | local | 1 |
| `fVar2` | local | 2 |
| `iVar11` | local | 3 |
| `iVar12` | local | 3 |
| `iVar13` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 5 |
| `iVar8` | local | 7 |
| `param_1` | param | 1 |
| `pfStack_14` | local | 3 |
| `pfStack_1c` | local | 3 |
| `pfVar10` | local | 7 |
| `pfVar4` | local | 12 |
| `piVar7` | local | 1 |
| `puVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x423940, 8) |
| call_arg | callee: (ram, 0x429a70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042a750["FUN_0042a750"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0042a750
    FUN_0042aeb0_caller["FUN_0042aeb0"]
    FUN_0042aeb0_caller --> FUN_0042a750
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0042a750 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0042a750 -->|"call"| FUN_0054f1b0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0042a750 -->|"call"| FUN_0053cc70_callee
    FUN_00423940_callee["FUN_00423940"]
    FUN_0042a750 -->|"call"| FUN_00423940_callee
    FUN_00429a70_callee["FUN_00429a70"]
    FUN_0042a750 -->|"call"| FUN_00429a70_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_0042a750 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_0042a750 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_0042aeb0` | `—` | `0x42aeb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x42a79b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x42a7a7` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x42a830` | No | No |  |
| `FUN_00423940` | `—` | `0x423940` | `0x42a994` | No | No |  |
| `FUN_00429a70` | `—` | `0x429a70` | `0x42a9ab` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x42aa4f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x42aa5e` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4378fe` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42afdf` | FUN_0042aeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
