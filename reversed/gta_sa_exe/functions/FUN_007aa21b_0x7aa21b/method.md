# Function: `FUN_007aa21b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aa21b` |
| **Signature** | `undefined FUN_007aa21b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x7aa21b\n0x7aa240"]
    BB1["Block 1\n0x7aa335\n0x7aa341"]
    BB2["Block 2\n0x7aa51b\n0x7aa51e"]
    BB3["Block 3\n0x7aa50f\n0x7aa516"]
    BB4["Block 4\n0x7aa503\n0x7aa50a"]
    BB5["Block 5\n0x7aa4f7\n0x7aa4fe"]
    BB6["Block 6\n0x7aa4eb\n0x7aa4f2"]
    BB7["Block 7\n0x7aa4d0\n0x7aa4d9"]
    BB8["Block 8\n0x7aa4df\n0x7aa4e8"]
    BB9["Block 9\n0x7aa4c4\n0x7aa4cb"]
    BB10["Block 10\n0x7aa4b8\n0x7aa4bf"]
    BB11["Block 11\n0x7aa4ac\n0x7aa4b3"]
    BB12["Block 12\n0x7aa4a0\n0x7aa4a7"]
    BB13["Block 13\n0x7aa494\n0x7aa49b"]
    BB14["Block 14\n0x7aa488\n0x7aa48f"]
    BB15["Block 15\n0x7aa47c\n0x7aa483"]
    BB16["Block 16\n0x7aa348\n0x7aa348"]
    BB17["Block 17\n0x7aa34c\n0x7aa34f"]
    BB18["Block 18\n0x7aa4df\n0x7aa4e8"]
    BB19["Block 19\n0x7aa355\n0x7aa36c"]
    BB20["Block 20\n0x7aa4e4\n0x7aa4e8"]
    BB21["Block 21\n0x7aa372\n0x7aa37e"]
    BB22["Block 22\n0x7aa4e4\n0x7aa4e8"]
    BB23["Block 23\n0x7aa384\n0x7aa388"]
    BB24["Block 24\n0x7aa38a\n0x7aa3a0"]
    BB25["Block 25\n0x7aa3a2\n0x7aa3a4"]
    BB26["Block 26\n0x7aa3a7\n0x7aa3ab"]
    BB27["Block 27\n0x7aa3ad\n0x7aa3b3"]
    BB28["Block 28\n0x7aa3b5\n0x7aa3bb"]
    BB29["Block 29\n0x7aa3bd\n0x7aa3c3"]
    BB30["Block 30\n0x7aa3c7\n0x7aa3d3"]
    BB31["Block 31\n0x7aa3d5\n0x7aa3d8"]
    BB32["Block 32\n0x7aa3da\n0x7aa3e1"]
    BB33["Block 33\n0x7aa3e3\n0x7aa3e7"]
    BB34["Block 34\n0x7aa3e8\n0x7aa3ec"]
    BB35["Block 35\n0x7aa3ee\n0x7aa402"]
    BB36["Block 36\n0x7aa4e4\n0x7aa4e8"]
    BB37["Block 37\n0x7aa408\n0x7aa41a"]
    BB38["Block 38\n0x7aa4e4\n0x7aa4e8"]
    BB39["Block 39\n0x7aa420\n0x7aa44c"]
    BB40["Block 40\n0x7aa4e4\n0x7aa4e8"]
    BB41["Block 41\n0x7aa452\n0x7aa45b"]
    BB42["Block 42\n0x7aa4e4\n0x7aa4e8"]
    BB43["Block 43\n0x7aa461\n0x7aa46a"]
    BB44["Block 44\n0x7aa4e4\n0x7aa4e8"]
    BB45["Block 45\n0x7aa46c\n0x7aa471"]
    BB46["Block 46\n0x7aa478\n0x7aa4e8"]
    BB47["Block 47\n0x7aa246\n0x7aa249"]
    BB48["Block 48\n0x7aa478\n0x7aa4e8"]
    BB49["Block 49\n0x7aa24f\n0x7aa251"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB47
    BB1 -->|"switch case"| BB16
    BB1 -->|"switch case"| BB15
    BB1 -->|"switch case"| BB14
    BB1 -->|"switch case"| BB13
    BB1 -->|"switch case"| BB12
    BB1 -->|"switch case"| BB11
    BB1 -->|"switch case"| BB10
    BB1 -->|"switch case"| BB9
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB18
    BB2 -->|"fallthrough"| BB17
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"fallthrough"| BB17
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB18
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB37
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB26
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB32
    BB35 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB45
    BB47 -->|"branch false"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aa21b | 0x7aa240 | 0 | 2 |
| 1 | 0x7aa335 | 0x7aa341 | 1 | 15 |
| 2 | 0x7aa51b | 0x7aa51e | 1 | 1 |
| 3 | 0x7aa50f | 0x7aa516 | 1 | 1 |
| 4 | 0x7aa503 | 0x7aa50a | 1 | 1 |
| 5 | 0x7aa4f7 | 0x7aa4fe | 1 | 1 |
| 6 | 0x7aa4eb | 0x7aa4f2 | 1 | 1 |
| 7 | 0x7aa4d0 | 0x7aa4d9 | 1 | 2 |
| 8 | 0x7aa4df | 0x7aa4e8 | 1 | 0 |
| 9 | 0x7aa4c4 | 0x7aa4cb | 1 | 1 |
| 10 | 0x7aa4b8 | 0x7aa4bf | 1 | 1 |
| 11 | 0x7aa4ac | 0x7aa4b3 | 1 | 1 |
| 12 | 0x7aa4a0 | 0x7aa4a7 | 1 | 1 |
| 13 | 0x7aa494 | 0x7aa49b | 1 | 1 |
| 14 | 0x7aa488 | 0x7aa48f | 1 | 1 |
| 15 | 0x7aa47c | 0x7aa483 | 1 | 1 |
| 16 | 0x7aa348 | 0x7aa348 | 1 | 1 |
| 17 | 0x7aa34c | 0x7aa34f | 13 | 2 |
| 18 | 0x7aa4df | 0x7aa4e8 | 2 | 0 |
| 19 | 0x7aa355 | 0x7aa36c | 2 | 2 |
| 20 | 0x7aa4e4 | 0x7aa4e8 | 1 | 0 |
| 21 | 0x7aa372 | 0x7aa37e | 1 | 2 |
| 22 | 0x7aa4e4 | 0x7aa4e8 | 1 | 0 |
| 23 | 0x7aa384 | 0x7aa388 | 1 | 2 |
| 24 | 0x7aa38a | 0x7aa3a0 | 1 | 2 |
| 25 | 0x7aa3a2 | 0x7aa3a4 | 1 | 1 |
| 26 | 0x7aa3a7 | 0x7aa3ab | 2 | 2 |
| 27 | 0x7aa3ad | 0x7aa3b3 | 1 | 2 |
| 28 | 0x7aa3b5 | 0x7aa3bb | 1 | 2 |
| 29 | 0x7aa3bd | 0x7aa3c3 | 1 | 1 |
| 30 | 0x7aa3c7 | 0x7aa3d3 | 4 | 2 |
| 31 | 0x7aa3d5 | 0x7aa3d8 | 2 | 1 |
| 32 | 0x7aa3da | 0x7aa3e1 | 2 | 2 |
| 33 | 0x7aa3e3 | 0x7aa3e7 | 1 | 1 |
| 34 | 0x7aa3e8 | 0x7aa3ec | 2 | 2 |
| 35 | 0x7aa3ee | 0x7aa402 | 1 | 2 |
| 36 | 0x7aa4e4 | 0x7aa4e8 | 1 | 0 |
| 37 | 0x7aa408 | 0x7aa41a | 2 | 2 |
| 38 | 0x7aa4e4 | 0x7aa4e8 | 1 | 0 |
| 39 | 0x7aa420 | 0x7aa44c | 1 | 2 |
| 40 | 0x7aa4e4 | 0x7aa4e8 | 1 | 0 |
| 41 | 0x7aa452 | 0x7aa45b | 1 | 2 |
| 42 | 0x7aa4e4 | 0x7aa4e8 | 1 | 0 |
| 43 | 0x7aa461 | 0x7aa46a | 1 | 2 |
| 44 | 0x7aa4e4 | 0x7aa4e8 | 1 | 0 |
| 45 | 0x7aa46c | 0x7aa471 | 1 | 2 |
| 46 | 0x7aa478 | 0x7aa4e8 | 1 | 0 |
| 47 | 0x7aa246 | 0x7aa249 | 1 | 2 |
| 48 | 0x7aa478 | 0x7aa4e8 | 1 | 0 |
| 49 | 0x7aa24f | 0x7aa251 | 1 | 2 |
| 50 | 0x7aa257 | 0x7aa28c | 1 | 2 |
| 51 | 0x7aa4e4 | 0x7aa4e8 | 1 | 0 |
| 52 | 0x7aa292 | 0x7aa29c | 1 | 2 |
| 53 | 0x7aa2a2 | 0x7aa2a7 | 1 | 2 |
| 54 | 0x7aa2a9 | 0x7aa2ad | 1 | 2 |
| 55 | 0x7aa2af | 0x7aa2b6 | 1 | 2 |
| 56 | 0x7aa2b8 | 0x7aa2bb | 1 | 1 |
| 57 | 0x7aa2be | 0x7aa2c3 | 2 | 2 |
| 58 | 0x7aa2c5 | 0x7aa2d6 | 1 | 2 |
| 59 | 0x7aa2d8 | 0x7aa4e8 | 1 | 0 |
| 60 | 0x7aa2e2 | 0x7aa30b | 1 | 0 |
| 61 | 0x7aa322 | 0x7aa327 | 5 | 2 |
| 62 | 0x7aa478 | 0x7aa4e8 | 1 | 0 |
| 63 | 0x7aa32d | 0x7aa330 | 1 | 1 |
| 64 | 0x7aa476 | 0x7aa4e8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `auStack_24` | local | 17 |
| `cVar2` | local | 1 |
| `iStack_c` | local | 17 |
| `iVar7` | local | 15 |
| `in_ECX` | local | 1 |
| `param_1` | param | 17 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar8` | local | 3 |
| `piVar4` | local | 1 |
| `piVar5` | local | 1 |
| `puVar9` | local | 3 |
| `uStack_10` | local | 13 |
| `uStack_8` | local | 18 |
| `uVar10` | local | 3 |
| `uVar3` | local | 1 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x771648, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x771648, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007aa21b["FUN_007aa21b"]
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_007aa21b -->|"call"| FUN_00825c29_callee
    FUN_00771648_callee["FUN_00771648"]
    FUN_007aa21b -->|"call"| FUN_00771648_callee
    operator_new_callee["operator_new"]
    FUN_007aa21b -->|"call"| operator_new_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_007aa21b -->|"call"| FUN_00821bb5_callee
    FUN_00771648_callee["FUN_00771648"]
    FUN_007aa21b -->|"call"| FUN_00771648_callee
    _free_callee["_free"]
    FUN_007aa21b -->|"call"| _free_callee
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007aa21b -->|"call"| FUN_007b3be1_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007aa21b -->|"call"| FUN_007b25ab_callee
    None_callee[""]
    FUN_007aa21b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007aa21b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007aa21b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007aa21b --->|"indirect"| None_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007aa21b -->|"call"| FUN_007affb1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825c29` | `—` | `0x825c29` | `0x7aa26a` | No | No |  |
| `FUN_00771648` | `—` | `0x771648` | `0x7aa285` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7aa2cb` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x7aa2eb` | No | No |  |
| `FUN_00771648` | `—` | `0x771648` | `0x7aa301` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7aa30b` | No | Yes | _free |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7aa365` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7aa377` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aa3fd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aa415` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aa447` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aa456` | Yes | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7aa463` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881a30` | — | — | DATA | No | Yes |
