# Function: `FUN_007fe420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fe420` |
| **Signature** | `undefined FUN_007fe420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe420\n0x7fe434"]
    BB1["Block 1\n0x7fe9de\n0x7fe9ea"]
    BB2["Block 2\n0x7fe96d\n0x7fe97d"]
    BB3["Block 3\n0x7fe97f\n0x7fe99a"]
    BB4["Block 4\n0x7fe99c\n0x7fe9a4"]
    BB5["Block 5\n0x7fe9a7\n0x7fe9bb"]
    BB6["Block 6\n0x7fe9bd\n0x7fe9d4"]
    BB7["Block 7\n0x7fe9d9\n0x7fe9dd"]
    BB8["Block 8\n0x7fe95d\n0x7fe96c"]
    BB9["Block 9\n0x7fe94d\n0x7fe95c"]
    BB10["Block 10\n0x7fe93d\n0x7fe94c"]
    BB11["Block 11\n0x7fe92d\n0x7fe93c"]
    BB12["Block 12\n0x7fe91d\n0x7fe92c"]
    BB13["Block 13\n0x7fe90d\n0x7fe91c"]
    BB14["Block 14\n0x7fe8fd\n0x7fe90c"]
    BB15["Block 15\n0x7fe8ed\n0x7fe8fc"]
    BB16["Block 16\n0x7fe8dd\n0x7fe8ec"]
    BB17["Block 17\n0x7fe680\n0x7fe69e"]
    BB18["Block 18\n0x7fe6a0\n0x7fe6b1"]
    BB19["Block 19\n0x7fe6b3\n0x7fe6ca"]
    BB20["Block 20\n0x7fe6d9\n0x7fe6dd"]
    BB21["Block 21\n0x7fe515\n0x7fe525"]
    BB22["Block 22\n0x7fe52b\n0x7fe533"]
    BB23["Block 23\n0x7fe535\n0x7fe53a"]
    BB24["Block 24\n0x7fe57e\n0x7fe584"]
    BB25["Block 25\n0x7fe586\n0x7fe593"]
    BB26["Block 26\n0x7fe595\n0x7fe5b1"]
    BB27["Block 27\n0x7fe5b8\n0x7fe5bf"]
    BB28["Block 28\n0x7fe53c\n0x7fe555"]
    BB29["Block 29\n0x7fe557\n0x7fe569"]
    BB30["Block 30\n0x7fe56e\n0x7fe574"]
    BB31["Block 31\n0x7fe576\n0x7fe57c"]
    BB32["Block 32\n0x7fe5c5\n0x7fe5cb"]
    BB33["Block 33\n0x7fe5cd\n0x7fe5df"]
    BB34["Block 34\n0x7fe5e4\n0x7fe5ea"]
    BB35["Block 35\n0x7fe5f1\n0x7fe5f3"]
    BB36["Block 36\n0x7fe5f9\n0x7fe61d"]
    BB37["Block 37\n0x7fe61f\n0x7fe62d"]
    BB38["Block 38\n0x7fe62f\n0x7fe641"]
    BB39["Block 39\n0x7fe646\n0x7fe652"]
    BB40["Block 40\n0x7fe654\n0x7fe662"]
    BB41["Block 41\n0x7fe664\n0x7fe676"]
    BB42["Block 42\n0x7fe67b\n0x7fe67f"]
    BB43["Block 43\n0x7fe4cd\n0x7fe4dd"]
    BB44["Block 44\n0x7fe4df\n0x7fe4ec"]
    BB45["Block 45\n0x7fe4ee\n0x7fe505"]
    BB46["Block 46\n0x7fe50a\n0x7fe50a"]
    BB47["Block 47\n0x7fe510\n0x7fe514"]
    BB48["Block 48\n0x7fe43b\n0x7fe44b"]
    BB49["Block 49\n0x7fe493\n0x7fe495"]
    BB0 -->|"switch case"| BB48
    BB0 -->|"switch case"| BB43
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB35
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 39 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fe420 | 0x7fe434 | 0 | 29 |
| 1 | 0x7fe9de | 0x7fe9ea | 1 | 1 |
| 2 | 0x7fe96d | 0x7fe97d | 1 | 2 |
| 3 | 0x7fe97f | 0x7fe99a | 1 | 2 |
| 4 | 0x7fe99c | 0x7fe9a4 | 1 | 1 |
| 5 | 0x7fe9a7 | 0x7fe9bb | 2 | 2 |
| 6 | 0x7fe9bd | 0x7fe9d4 | 1 | 1 |
| 7 | 0x7fe9d9 | 0x7fe9dd | 3 | 0 |
| 8 | 0x7fe95d | 0x7fe96c | 1 | 0 |
| 9 | 0x7fe94d | 0x7fe95c | 1 | 0 |
| 10 | 0x7fe93d | 0x7fe94c | 1 | 0 |
| 11 | 0x7fe92d | 0x7fe93c | 1 | 0 |
| 12 | 0x7fe91d | 0x7fe92c | 1 | 0 |
| 13 | 0x7fe90d | 0x7fe91c | 1 | 0 |
| 14 | 0x7fe8fd | 0x7fe90c | 1 | 0 |
| 15 | 0x7fe8ed | 0x7fe8fc | 1 | 0 |
| 16 | 0x7fe8dd | 0x7fe8ec | 1 | 0 |
| 17 | 0x7fe680 | 0x7fe69e | 1 | 2 |
| 18 | 0x7fe6a0 | 0x7fe6b1 | 1 | 2 |
| 19 | 0x7fe6b3 | 0x7fe6ca | 1 | 1 |
| 20 | 0x7fe6d9 | 0x7fe6dd | 3 | 0 |
| 21 | 0x7fe515 | 0x7fe525 | 1 | 2 |
| 22 | 0x7fe52b | 0x7fe533 | 1 | 2 |
| 23 | 0x7fe535 | 0x7fe53a | 1 | 2 |
| 24 | 0x7fe57e | 0x7fe584 | 2 | 2 |
| 25 | 0x7fe586 | 0x7fe593 | 1 | 2 |
| 26 | 0x7fe595 | 0x7fe5b1 | 1 | 1 |
| 27 | 0x7fe5b8 | 0x7fe5bf | 3 | 1 |
| 28 | 0x7fe53c | 0x7fe555 | 1 | 2 |
| 29 | 0x7fe557 | 0x7fe569 | 1 | 1 |
| 30 | 0x7fe56e | 0x7fe574 | 2 | 2 |
| 31 | 0x7fe576 | 0x7fe57c | 1 | 1 |
| 32 | 0x7fe5c5 | 0x7fe5cb | 2 | 2 |
| 33 | 0x7fe5cd | 0x7fe5df | 1 | 1 |
| 34 | 0x7fe5e4 | 0x7fe5ea | 3 | 1 |
| 35 | 0x7fe5f1 | 0x7fe5f3 | 2 | 2 |
| 36 | 0x7fe5f9 | 0x7fe61d | 1 | 2 |
| 37 | 0x7fe61f | 0x7fe62d | 1 | 2 |
| 38 | 0x7fe62f | 0x7fe641 | 1 | 1 |
| 39 | 0x7fe646 | 0x7fe652 | 3 | 2 |
| 40 | 0x7fe654 | 0x7fe662 | 1 | 2 |
| 41 | 0x7fe664 | 0x7fe676 | 1 | 1 |
| 42 | 0x7fe67b | 0x7fe67f | 4 | 0 |
| 43 | 0x7fe4cd | 0x7fe4dd | 1 | 2 |
| 44 | 0x7fe4df | 0x7fe4ec | 1 | 2 |
| 45 | 0x7fe4ee | 0x7fe505 | 1 | 1 |
| 46 | 0x7fe50a | 0x7fe50a | 2 | 1 |
| 47 | 0x7fe510 | 0x7fe514 | 2 | 0 |
| 48 | 0x7fe43b | 0x7fe44b | 1 | 2 |
| 49 | 0x7fe493 | 0x7fe495 | 1 | 2 |
| 50 | 0x7fe497 | 0x7fe4a4 | 1 | 2 |
| 51 | 0x7fe4a6 | 0x7fe4bd | 1 | 1 |
| 52 | 0x7fe4c2 | 0x7fe4c2 | 2 | 1 |
| 53 | 0x7fe44d | 0x7fe44f | 1 | 2 |
| 54 | 0x7fe451 | 0x7fe45b | 1 | 2 |
| 55 | 0x7fe45d | 0x7fe46a | 1 | 2 |
| 56 | 0x7fe46c | 0x7fe483 | 1 | 1 |
| 57 | 0x7fe488 | 0x7fe492 | 2 | 0 |
| 58 | 0x7fe4c8 | 0x7fe4cc | 4 | 0 |
| 59 | 0x7fe8bf | 0x7fe8ce | 1 | 0 |
| 60 | 0x7fe8af | 0x7fe8be | 1 | 0 |
| 61 | 0x7fe851 | 0x7fe861 | 1 | 2 |
| 62 | 0x7fe863 | 0x7fe876 | 1 | 2 |
| 63 | 0x7fe878 | 0x7fe88f | 1 | 1 |
| 64 | 0x7fe894 | 0x7fe894 | 2 | 1 |
| 65 | 0x7fe89a | 0x7fe89e | 2 | 0 |
| 66 | 0x7fe802 | 0x7fe812 | 1 | 2 |
| 67 | 0x7fe814 | 0x7fe828 | 1 | 2 |
| 68 | 0x7fe82a | 0x7fe841 | 1 | 1 |
| 69 | 0x7fe846 | 0x7fe846 | 2 | 1 |
| 70 | 0x7fe84c | 0x7fe850 | 2 | 0 |
| 71 | 0x7fe7c1 | 0x7fe7d0 | 1 | 0 |
| 72 | 0x7fe7e2 | 0x7fe7f1 | 1 | 0 |
| 73 | 0x7fe89f | 0x7fe8ae | 1 | 0 |
| 74 | 0x7fe7f2 | 0x7fe801 | 1 | 0 |
| 75 | 0x7fe8cf | 0x7fe8dc | 1 | 0 |
| 76 | 0x7fe783 | 0x7fe78f | 1 | 2 |
| 77 | 0x7fe795 | 0x7fe7c0 | 1 | 0 |
| 78 | 0x7fe9ed | 0x7fe9ed | 2 | 1 |
| 79 | 0x7fe9f2 | 0x7fe9f4 | 2 | 0 |
| 80 | 0x7fe748 | 0x7fe759 | 1 | 2 |
| 81 | 0x7fe75b | 0x7fe778 | 1 | 1 |
| 82 | 0x7fe77e | 0x7fe782 | 2 | 0 |
| 83 | 0x7fe6de | 0x7fe6ef | 1 | 2 |
| 84 | 0x7fe6f1 | 0x7fe70f | 1 | 1 |
| 85 | 0x7fe715 | 0x7fe71b | 2 | 2 |
| 86 | 0x7fe71d | 0x7fe73c | 1 | 1 |
| 87 | 0x7fe742 | 0x7fe747 | 2 | 0 |
| 88 | 0x7fe7d1 | 0x7fe7e1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `uVar4` | local | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7fdb80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7fdcd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7fea70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7feb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007fe420["FUN_007fe420"]
    FUN_004ca5a0_caller["FUN_004ca5a0"]
    FUN_004ca5a0_caller --> FUN_007fe420
    None_callee[""]
    FUN_007fe420 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fe420 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fe420 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fe420 --->|"indirect"| None_callee
    FUN_007fdb80_callee["FUN_007fdb80"]
    FUN_007fe420 -->|"call"| FUN_007fdb80_callee
    FUN_007fdcd0_callee["FUN_007fdcd0"]
    FUN_007fe420 -->|"call"| FUN_007fdcd0_callee
    FUN_007fea70_callee["FUN_007fea70"]
    FUN_007fe420 -->|"call"| FUN_007fea70_callee
    FUN_007feb70_callee["FUN_007feb70"]
    FUN_007fe420 -->|"call"| FUN_007feb70_callee
    FUN_007fec70_callee["FUN_007fec70"]
    FUN_007fe420 -->|"call"| FUN_007fec70_callee
    FUN_007fe0a0_callee["FUN_007fe0a0"]
    FUN_007fe420 -->|"call"| FUN_007fe0a0_callee
    FUN_007fecc0_callee["FUN_007fecc0"]
    FUN_007fe420 -->|"call"| FUN_007fecc0_callee
    FUN_007fed00_callee["FUN_007fed00"]
    FUN_007fe420 -->|"call"| FUN_007fed00_callee
    FUN_007fe1a0_callee["FUN_007fe1a0"]
    FUN_007fe420 -->|"call"| FUN_007fe1a0_callee
    FUN_007fe1f0_callee["FUN_007fe1f0"]
    FUN_007fe420 -->|"call"| FUN_007fe1f0_callee
    FUN_007fe240_callee["FUN_007fe240"]
    FUN_007fe420 -->|"call"| FUN_007fe240_callee
    FUN_007fe290_callee["FUN_007fe290"]
    FUN_007fe420 -->|"call"| FUN_007fe290_callee
    FUN_007fe2e0_callee["FUN_007fe2e0"]
    FUN_007fe420 -->|"call"| FUN_007fe2e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ca5a0` | `—` | `0x4ca5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fe70f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fe73c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fe778` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fe7b3` | Yes | No |  |
| `FUN_007fdb80` | `—` | `0x7fdb80` | `0x7fe7c6` | No | No |  |
| `FUN_007fdcd0` | `—` | `0x7fdcd0` | `0x7fe7d7` | No | No |  |
| `FUN_007fea70` | `—` | `0x7fea70` | `0x7fe7e7` | No | No |  |
| `FUN_007feb70` | `—` | `0x7feb70` | `0x7fe7f7` | No | No |  |
| `FUN_007fec70` | `—` | `0x7fec70` | `0x7fe8a4` | No | No |  |
| `FUN_007fe0a0` | `—` | `0x7fe0a0` | `0x7fe8b4` | No | No |  |
| `FUN_007fecc0` | `—` | `0x7fecc0` | `0x7fe8c4` | No | No |  |
| `FUN_007fed00` | `—` | `0x7fed00` | `0x7fe8e2` | No | No |  |
| `FUN_007fe1a0` | `—` | `0x7fe1a0` | `0x7fe8f2` | No | No |  |
| `FUN_007fe1f0` | `—` | `0x7fe1f0` | `0x7fe902` | No | No |  |
| `FUN_007fe240` | `—` | `0x7fe240` | `0x7fe912` | No | No |  |
| `FUN_007fe290` | `—` | `0x7fe290` | `0x7fe922` | No | No |  |
| `FUN_007fe2e0` | `—` | `0x7fe2e0` | `0x7fe932` | No | No |  |
| `FUN_007fe330` | `—` | `0x7fe330` | `0x7fe942` | No | No |  |
| `FUN_007fe380` | `—` | `0x7fe380` | `0x7fe952` | No | No |  |
| `FUN_007fe3d0` | `—` | `0x7fe3d0` | `0x7fe962` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fe99f` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fe9e5` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 1125 |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ca90a` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca91a` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca923` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca96a` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca976` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca982` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca98e` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca99a` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca9b2` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca9be` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8e24a8` | — | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 4 | 0 |
