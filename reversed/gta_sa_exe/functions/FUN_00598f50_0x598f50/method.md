# Function: `FUN_00598f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598f50` |
| **Signature** | `undefined FUN_00598f50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x598f50\n0x598f65"]
    BB1["Block 1\n0x598f67\n0x598f70"]
    BB2["Block 2\n0x598f71\n0x598f8c"]
    BB3["Block 3\n0x598f8e\n0x598f96"]
    BB4["Block 4\n0x598f98\n0x598fa8"]
    BB5["Block 5\n0x598faa\n0x598fc4"]
    BB6["Block 6\n0x598fc6\n0x598fd4"]
    BB7["Block 7\n0x598fd6\n0x598ffc"]
    BB8["Block 8\n0x598ffc\n0x598ffc"]
    BB9["Block 9\n0x599000\n0x59900b"]
    BB10["Block 10\n0x59900d\n0x59900d"]
    BB11["Block 11\n0x599011\n0x599017"]
    BB12["Block 12\n0x599019\n0x599021"]
    BB13["Block 13\n0x599023\n0x599028"]
    BB14["Block 14\n0x59902a\n0x599030"]
    BB15["Block 15\n0x599032\n0x59904a"]
    BB16["Block 16\n0x599057\n0x599059"]
    BB17["Block 17\n0x59905f\n0x59906d"]
    BB18["Block 18\n0x599071\n0x59907a"]
    BB19["Block 19\n0x599080\n0x59908a"]
    BB20["Block 20\n0x59908c\n0x59908c"]
    BB21["Block 21\n0x599090\n0x599093"]
    BB22["Block 22\n0x599095\n0x59909f"]
    BB23["Block 23\n0x5990a1\n0x5990a1"]
    BB24["Block 24\n0x5990a3\n0x5990a8"]
    BB25["Block 25\n0x5990aa\n0x5990ac"]
    BB26["Block 26\n0x5990b2\n0x5990fb"]
    BB27["Block 27\n0x599101\n0x599110"]
    BB28["Block 28\n0x599116\n0x599196"]
    BB29["Block 29\n0x59919b\n0x5991aa"]
    BB30["Block 30\n0x5991b0\n0x5991c0"]
    BB31["Block 31\n0x5991c6\n0x5991e1"]
    BB32["Block 32\n0x5991e7\n0x5991f2"]
    BB33["Block 33\n0x5991f2\n0x5991f2"]
    BB34["Block 34\n0x5991f4\n0x599200"]
    BB35["Block 35\n0x599202\n0x59920d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB8
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"fallthrough"| BB8
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB21
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB18
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598f50 | 0x598f65 | 0 | 2 |
| 1 | 0x598f67 | 0x598f70 | 1 | 0 |
| 2 | 0x598f71 | 0x598f8c | 1 | 2 |
| 3 | 0x598f8e | 0x598f96 | 1 | 2 |
| 4 | 0x598f98 | 0x598fa8 | 1 | 2 |
| 5 | 0x598faa | 0x598fc4 | 1 | 2 |
| 6 | 0x598fc6 | 0x598fd4 | 1 | 1 |
| 7 | 0x598fd6 | 0x598ffc | 5 | 1 |
| 8 | 0x598ffc | 0x598ffc | 3 | 2 |
| 9 | 0x599000 | 0x59900b | 1 | 2 |
| 10 | 0x59900d | 0x59900d | 1 | 1 |
| 11 | 0x599011 | 0x599017 | 2 | 2 |
| 12 | 0x599019 | 0x599021 | 1 | 2 |
| 13 | 0x599023 | 0x599028 | 1 | 2 |
| 14 | 0x59902a | 0x599030 | 3 | 2 |
| 15 | 0x599032 | 0x59904a | 2 | 1 |
| 16 | 0x599057 | 0x599059 | 1 | 2 |
| 17 | 0x59905f | 0x59906d | 1 | 1 |
| 18 | 0x599071 | 0x59907a | 2 | 2 |
| 19 | 0x599080 | 0x59908a | 1 | 2 |
| 20 | 0x59908c | 0x59908c | 1 | 1 |
| 21 | 0x599090 | 0x599093 | 2 | 2 |
| 22 | 0x599095 | 0x59909f | 1 | 2 |
| 23 | 0x5990a1 | 0x5990a1 | 1 | 1 |
| 24 | 0x5990a3 | 0x5990a8 | 3 | 2 |
| 25 | 0x5990aa | 0x5990ac | 1 | 2 |
| 26 | 0x5990b2 | 0x5990fb | 2 | 2 |
| 27 | 0x599101 | 0x599110 | 2 | 2 |
| 28 | 0x599116 | 0x599196 | 1 | 1 |
| 29 | 0x59919b | 0x5991aa | 2 | 2 |
| 30 | 0x5991b0 | 0x5991c0 | 2 | 1 |
| 31 | 0x5991c6 | 0x5991e1 | 3 | 2 |
| 32 | 0x5991e7 | 0x5991f2 | 2 | 1 |
| 33 | 0x5991f2 | 0x5991f2 | 2 | 2 |
| 34 | 0x5991f4 | 0x599200 | 1 | 1 |
| 35 | 0x599202 | 0x59920d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 4 |
| `iStack_a0c` | local | 3 |
| `iStack_a14` | local | 3 |
| `iStack_a18` | local | 3 |
| `iStack_a1c` | local | 5 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 15 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 4 |
| `in_ECX` | local | 1 |
| `piVar6` | local | 4 |
| `uStack_a21` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x598d80, 8) |
| call_arg | callee: (ram, 0x598a60, 8) |
| call_arg | callee: (ram, 0x595290, 8) |
| call_arg | callee: (ram, 0x4a8e30, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x4a8e70, 8) |
| call_arg | callee: (ram, 0x5947e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x4a8e70, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x593bf0, 8) |
| call_arg | callee: (ram, 0x594840, 8) |
| call_arg | callee: (ram, 0x595320, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5968e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00598f50["FUN_00598f50"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_00598f50
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00598f50
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00598f50 -->|"call"| FUN_0056e210_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_00598f50 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_00598f50 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_00598f50 --->|"indirect"| None_callee
    FUN_00598d80_callee["FUN_00598d80"]
    FUN_00598f50 -->|"call"| FUN_00598d80_callee
    FUN_00598a60_callee["FUN_00598a60"]
    FUN_00598f50 -->|"call"| FUN_00598a60_callee
    FUN_00595290_callee["FUN_00595290"]
    FUN_00598f50 -->|"call"| FUN_00595290_callee
    FUN_004a8e30_callee["FUN_004a8e30"]
    FUN_00598f50 -->|"call"| FUN_004a8e30_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_00598f50 -->|"call"| FUN_004a8df0_callee
    FUN_004a8e70_callee["FUN_004a8e70"]
    FUN_00598f50 -->|"call"| FUN_004a8e70_callee
    FUN_005947e0_callee["FUN_005947e0"]
    FUN_00598f50 -->|"call"| FUN_005947e0_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_00598f50 -->|"call"| FUN_004a8df0_callee
    FUN_004a8e70_callee["FUN_004a8e70"]
    FUN_00598f50 -->|"call"| FUN_004a8e70_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00598f50 -->|"call"| FUN_00821b40_callee
    FUN_00593bf0_callee["FUN_00593bf0"]
    FUN_00598f50 -->|"call"| FUN_00593bf0_callee
    FUN_00594840_callee["FUN_00594840"]
    FUN_00598f50 -->|"call"| FUN_00594840_callee
    FUN_00595320_callee["FUN_00595320"]
    FUN_00598f50 -->|"call"| FUN_00595320_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x598f7d` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x598fa1` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x598fb3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x598fbc` | Yes | No |  |
| `FUN_00598d80` | `—` | `0x598d80` | `0x598fcf` | No | No |  |
| `FUN_00598a60` | `—` | `0x598a60` | `0x598fe5` | No | No |  |
| `FUN_00595290` | `—` | `0x595290` | `0x599034` | No | No |  |
| `FUN_004a8e30` | `—` | `0x4a8e30` | `0x59903e` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x59904a` | No | No |  |
| `FUN_004a8e70` | `—` | `0x4a8e70` | `0x5990b8` | No | No |  |
| `FUN_005947e0` | `—` | `0x5947e0` | `0x5990cf` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x5990e2` | No | No |  |
| `FUN_004a8e70` | `—` | `0x4a8e70` | `0x599107` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x599160` | No | No |  |
| `FUN_00593bf0` | `—` | `0x593bf0` | `0x599185` | No | No |  |
| `FUN_00594840` | `—` | `0x594840` | `0x59918d` | No | No |  |
| `FUN_00595320` | `—` | `0x595320` | `0x5991b2` | No | No |  |
| `FUN_005968e0` | `—` | `0x5968e0` | `0x5991f6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440840` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c20b` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
