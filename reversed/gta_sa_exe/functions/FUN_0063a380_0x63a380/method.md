# Function: `FUN_0063a380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63a380` |
| **Signature** | `undefined FUN_0063a380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x63a380\n0x63a38b"]
    BB1["Block 1\n0x63a67a\n0x63a67e"]
    BB2["Block 2\n0x63a391\n0x63a398"]
    BB3["Block 3\n0x63a67a\n0x63a67e"]
    BB4["Block 4\n0x63a39e\n0x63a3b9"]
    BB5["Block 5\n0x63a3bb\n0x63a3c5"]
    BB6["Block 6\n0x63a3c7\n0x63a3d0"]
    BB7["Block 7\n0x63a67a\n0x63a67e"]
    BB8["Block 8\n0x63a3d6\n0x63a3e9"]
    BB9["Block 9\n0x63a3eb\n0x63a3fe"]
    BB10["Block 10\n0x63a400\n0x63a413"]
    BB11["Block 11\n0x63a415\n0x63a428"]
    BB12["Block 12\n0x63a42a\n0x63a43d"]
    BB13["Block 13\n0x63a43f\n0x63a452"]
    BB14["Block 14\n0x63a67a\n0x63a67e"]
    BB15["Block 15\n0x63a458\n0x63a478"]
    BB16["Block 16\n0x63a47a\n0x63a49a"]
    BB17["Block 17\n0x63a4c0\n0x63a4c0"]
    BB18["Block 18\n0x63a49c\n0x63a4a6"]
    BB19["Block 19\n0x63a4ae\n0x63a4b8"]
    BB20["Block 20\n0x63a4ba\n0x63a4be"]
    BB21["Block 21\n0x63a4a8\n0x63a4ac"]
    BB22["Block 22\n0x63a4c4\n0x63a4c8"]
    BB23["Block 23\n0x63a67a\n0x63a67e"]
    BB24["Block 24\n0x63a4ce\n0x63a4d6"]
    BB25["Block 25\n0x63a4e4\n0x63a4e4"]
    BB26["Block 26\n0x63a4d8\n0x63a4e2"]
    BB27["Block 27\n0x63a4e7\n0x63a4fb"]
    BB28["Block 28\n0x63a4fd\n0x63a4fd"]
    BB29["Block 29\n0x63a500\n0x63a505"]
    BB30["Block 30\n0x63a50c\n0x63a50c"]
    BB31["Block 31\n0x63a507\n0x63a50a"]
    BB32["Block 32\n0x63a50f\n0x63a55a"]
    BB33["Block 33\n0x63a55c\n0x63a56d"]
    BB34["Block 34\n0x63a56f\n0x63a56f"]
    BB35["Block 35\n0x63a571\n0x63a577"]
    BB36["Block 36\n0x63a587\n0x63a587"]
    BB37["Block 37\n0x63a579\n0x63a585"]
    BB38["Block 38\n0x63a58b\n0x63a5a0"]
    BB39["Block 39\n0x63a5aa\n0x63a5bb"]
    BB40["Block 40\n0x63a5bd\n0x63a5bd"]
    BB41["Block 41\n0x63a5a2\n0x63a5a8"]
    BB42["Block 42\n0x63a5c3\n0x63a5d4"]
    BB43["Block 43\n0x63a60b\n0x63a60e"]
    BB44["Block 44\n0x63a5d6\n0x63a5d9"]
    BB45["Block 45\n0x63a610\n0x63a61b"]
    BB46["Block 46\n0x63a5db\n0x63a5e6"]
    BB47["Block 47\n0x63a5e8\n0x63a5e8"]
    BB48["Block 48\n0x63a5ee\n0x63a5ff"]
    BB49["Block 49\n0x63a61f\n0x63a634"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63a380 | 0x63a38b | 0 | 2 |
| 1 | 0x63a67a | 0x63a67e | 1 | 0 |
| 2 | 0x63a391 | 0x63a398 | 1 | 2 |
| 3 | 0x63a67a | 0x63a67e | 1 | 0 |
| 4 | 0x63a39e | 0x63a3b9 | 1 | 2 |
| 5 | 0x63a3bb | 0x63a3c5 | 1 | 1 |
| 6 | 0x63a3c7 | 0x63a3d0 | 2 | 2 |
| 7 | 0x63a67a | 0x63a67e | 1 | 0 |
| 8 | 0x63a3d6 | 0x63a3e9 | 1 | 2 |
| 9 | 0x63a3eb | 0x63a3fe | 1 | 2 |
| 10 | 0x63a400 | 0x63a413 | 1 | 2 |
| 11 | 0x63a415 | 0x63a428 | 1 | 2 |
| 12 | 0x63a42a | 0x63a43d | 1 | 2 |
| 13 | 0x63a43f | 0x63a452 | 1 | 2 |
| 14 | 0x63a67a | 0x63a67e | 1 | 0 |
| 15 | 0x63a458 | 0x63a478 | 6 | 2 |
| 16 | 0x63a47a | 0x63a49a | 1 | 2 |
| 17 | 0x63a4c0 | 0x63a4c0 | 2 | 1 |
| 18 | 0x63a49c | 0x63a4a6 | 1 | 2 |
| 19 | 0x63a4ae | 0x63a4b8 | 1 | 2 |
| 20 | 0x63a4ba | 0x63a4be | 1 | 1 |
| 21 | 0x63a4a8 | 0x63a4ac | 1 | 1 |
| 22 | 0x63a4c4 | 0x63a4c8 | 4 | 2 |
| 23 | 0x63a67a | 0x63a67e | 1 | 0 |
| 24 | 0x63a4ce | 0x63a4d6 | 1 | 2 |
| 25 | 0x63a4e4 | 0x63a4e4 | 1 | 1 |
| 26 | 0x63a4d8 | 0x63a4e2 | 1 | 1 |
| 27 | 0x63a4e7 | 0x63a4fb | 2 | 2 |
| 28 | 0x63a4fd | 0x63a4fd | 1 | 1 |
| 29 | 0x63a500 | 0x63a505 | 2 | 2 |
| 30 | 0x63a50c | 0x63a50c | 1 | 1 |
| 31 | 0x63a507 | 0x63a50a | 1 | 1 |
| 32 | 0x63a50f | 0x63a55a | 2 | 2 |
| 33 | 0x63a55c | 0x63a56d | 1 | 2 |
| 34 | 0x63a56f | 0x63a56f | 1 | 1 |
| 35 | 0x63a571 | 0x63a577 | 3 | 2 |
| 36 | 0x63a587 | 0x63a587 | 1 | 1 |
| 37 | 0x63a579 | 0x63a585 | 1 | 1 |
| 38 | 0x63a58b | 0x63a5a0 | 2 | 2 |
| 39 | 0x63a5aa | 0x63a5bb | 1 | 2 |
| 40 | 0x63a5bd | 0x63a5bd | 1 | 1 |
| 41 | 0x63a5a2 | 0x63a5a8 | 1 | 1 |
| 42 | 0x63a5c3 | 0x63a5d4 | 3 | 2 |
| 43 | 0x63a60b | 0x63a60e | 1 | 2 |
| 44 | 0x63a5d6 | 0x63a5d9 | 1 | 2 |
| 45 | 0x63a610 | 0x63a61b | 2 | 2 |
| 46 | 0x63a5db | 0x63a5e6 | 2 | 2 |
| 47 | 0x63a5e8 | 0x63a5e8 | 2 | 1 |
| 48 | 0x63a5ee | 0x63a5ff | 3 | 2 |
| 49 | 0x63a61f | 0x63a634 | 1 | 2 |
| 50 | 0x63a636 | 0x63a638 | 1 | 1 |
| 51 | 0x63a601 | 0x63a609 | 1 | 1 |
| 52 | 0x63a63c | 0x63a65b | 3 | 2 |
| 53 | 0x63a65d | 0x63a676 | 1 | 1 |
| 54 | 0x63a67a | 0x63a67e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `fVar10` | local | 3 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar4` | local | 17 |
| `iVar2` | local | 1 |
| `iVar6` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar3` | local | 1 |
| `pfVar8` | local | 3 |
| `pfVar9` | local | 3 |
| `piVar7` | local | 6 |
| `sVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |
| parameter | param_4 | float * |
| parameter | param_3 | float * |
| parameter | param_6 | float * |
| parameter | param_5 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x541040, 8) |
| call_arg | callee: (ram, 0x5410c0, 8) |
| call_arg | callee: (ram, 0x5403f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x540080, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063a380["FUN_0063a380"]
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_0063a380
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0063a380 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0063a380 -->|"call"| FUN_0053fb70_callee
    None_callee[""]
    FUN_0063a380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a380 --->|"indirect"| None_callee
    FUN_00541040_callee["FUN_00541040"]
    FUN_0063a380 -->|"call"| FUN_00541040_callee
    FUN_005410c0_callee["FUN_005410c0"]
    FUN_0063a380 -->|"call"| FUN_005410c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x63a3a2` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x63a3bd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a3cb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a3da` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a3e1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a3ef` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a3f6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a404` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a40b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a419` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a420` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a42e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a435` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a443` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a44a` | Yes | No |  |
| `FUN_00541040` | `—` | `0x541040` | `0x63a45b` | No | No |  |
| `FUN_005410c0` | `—` | `0x5410c0` | `0x63a47d` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x63a49e` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x63a4b0` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x63a4e0` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x63a537` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x63a543` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x523e9b` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
