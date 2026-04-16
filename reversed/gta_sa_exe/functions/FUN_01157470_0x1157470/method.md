# Function: `FUN_01157470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1157470` |
| **Signature** | `undefined FUN_01157470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x1157470\n0x115747d"]
    BB1["Block 1\n0x115747f\n0x1157484"]
    BB2["Block 2\n0x1157486\n0x115749f"]
    BB3["Block 3\n0x11574b0\n0x11574bb"]
    BB4["Block 4\n0x11574c1\n0x11574c5"]
    BB5["Block 5\n0x11574c7\n0x11574d4"]
    BB6["Block 6\n0x11574a1\n0x11574af"]
    BB7["Block 7\n0x11574d6\n0x11574d9"]
    BB8["Block 8\n0x11574df\n0x11574e9"]
    BB9["Block 9\n0x1157730\n0x1157735"]
    BB10["Block 10\n0x11574ea\n0x11574f3"]
    BB11["Block 11\n0x11574f5\n0x11574f8"]
    BB12["Block 12\n0x11574fe\n0x1157512"]
    BB13["Block 13\n0x1157514\n0x1157518"]
    BB14["Block 14\n0x1157526\n0x1157535"]
    BB15["Block 15\n0x115751a\n0x1157525"]
    BB16["Block 16\n0x1157536\n0x115753d"]
    BB17["Block 17\n0x1157541\n0x1157541"]
    BB18["Block 18\n0x1157541\n0x1157541"]
    BB19["Block 19\n0x1157543\n0x1157557"]
    BB20["Block 20\n0x115755d\n0x1157572"]
    BB21["Block 21\n0x1157578\n0x115757a"]
    BB22["Block 22\n0x1157580\n0x1157584"]
    BB23["Block 23\n0x1157586\n0x115758a"]
    BB24["Block 24\n0x115758c\n0x1157590"]
    BB25["Block 25\n0x1157592\n0x1157596"]
    BB26["Block 26\n0x1157598\n0x115759c"]
    BB27["Block 27\n0x115759e\n0x11575a2"]
    BB28["Block 28\n0x11575a4\n0x11575a8"]
    BB29["Block 29\n0x11575aa\n0x11575ae"]
    BB30["Block 30\n0x11575b0\n0x11575b4"]
    BB31["Block 31\n0x11575b6\n0x11575ba"]
    BB32["Block 32\n0x11575bc\n0x11575c0"]
    BB33["Block 33\n0x11575c2\n0x11575c8"]
    BB34["Block 34\n0x11575ca\n0x11575d0"]
    BB35["Block 35\n0x11575d2\n0x11575e4"]
    BB36["Block 36\n0x11575e5\n0x1157600"]
    BB37["Block 37\n0x1157605\n0x115760e"]
    BB38["Block 38\n0x1157610\n0x1157614"]
    BB39["Block 39\n0x115761a\n0x1157629"]
    BB40["Block 40\n0x115751a\n0x1157525"]
    BB41["Block 41\n0x115762a\n0x1157631"]
    BB42["Block 42\n0x1157635\n0x1157635"]
    BB43["Block 43\n0x1157635\n0x1157635"]
    BB44["Block 44\n0x1157637\n0x115763d"]
    BB45["Block 45\n0x11576c4\n0x11576c7"]
    BB46["Block 46\n0x11576d9\n0x11576e4"]
    BB47["Block 47\n0x11576c9\n0x11576d4"]
    BB48["Block 48\n0x1157643\n0x1157649"]
    BB49["Block 49\n0x11576e9\n0x11576eb"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB40
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB49
    BB20 -->|"branch false"| BB41
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB34
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB34
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB34
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB34
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB34
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB34
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB22
    BB34 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    MORE["... 10 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1157470 | 0x115747d | 0 | 2 |
| 1 | 0x115747f | 0x1157484 | 1 | 2 |
| 2 | 0x1157486 | 0x115749f | 1 | 2 |
| 3 | 0x11574b0 | 0x11574bb | 1 | 1 |
| 4 | 0x11574c1 | 0x11574c5 | 3 | 2 |
| 5 | 0x11574c7 | 0x11574d4 | 1 | 2 |
| 6 | 0x11574a1 | 0x11574af | 2 | 0 |
| 7 | 0x11574d6 | 0x11574d9 | 1 | 2 |
| 8 | 0x11574df | 0x11574e9 | 1 | 0 |
| 9 | 0x1157730 | 0x1157735 | 1 | 0 |
| 10 | 0x11574ea | 0x11574f3 | 1 | 2 |
| 11 | 0x11574f5 | 0x11574f8 | 1 | 2 |
| 12 | 0x11574fe | 0x1157512 | 1 | 2 |
| 13 | 0x1157514 | 0x1157518 | 1 | 2 |
| 14 | 0x1157526 | 0x1157535 | 1 | 0 |
| 15 | 0x115751a | 0x1157525 | 1 | 0 |
| 16 | 0x1157536 | 0x115753d | 1 | 1 |
| 17 | 0x1157541 | 0x1157541 | 2 | 2 |
| 18 | 0x1157541 | 0x1157541 | 1 | 1 |
| 19 | 0x1157543 | 0x1157557 | 1 | 2 |
| 20 | 0x115755d | 0x1157572 | 2 | 2 |
| 21 | 0x1157578 | 0x115757a | 1 | 1 |
| 22 | 0x1157580 | 0x1157584 | 2 | 2 |
| 23 | 0x1157586 | 0x115758a | 1 | 2 |
| 24 | 0x115758c | 0x1157590 | 1 | 2 |
| 25 | 0x1157592 | 0x1157596 | 1 | 2 |
| 26 | 0x1157598 | 0x115759c | 1 | 2 |
| 27 | 0x115759e | 0x11575a2 | 1 | 2 |
| 28 | 0x11575a4 | 0x11575a8 | 1 | 2 |
| 29 | 0x11575aa | 0x11575ae | 1 | 2 |
| 30 | 0x11575b0 | 0x11575b4 | 1 | 2 |
| 31 | 0x11575b6 | 0x11575ba | 1 | 2 |
| 32 | 0x11575bc | 0x11575c0 | 1 | 2 |
| 33 | 0x11575c2 | 0x11575c8 | 1 | 2 |
| 34 | 0x11575ca | 0x11575d0 | 12 | 2 |
| 35 | 0x11575d2 | 0x11575e4 | 1 | 0 |
| 36 | 0x11575e5 | 0x1157600 | 1 | 1 |
| 37 | 0x1157605 | 0x115760e | 2 | 2 |
| 38 | 0x1157610 | 0x1157614 | 1 | 2 |
| 39 | 0x115761a | 0x1157629 | 1 | 0 |
| 40 | 0x115751a | 0x1157525 | 1 | 0 |
| 41 | 0x115762a | 0x1157631 | 1 | 1 |
| 42 | 0x1157635 | 0x1157635 | 2 | 2 |
| 43 | 0x1157635 | 0x1157635 | 1 | 1 |
| 44 | 0x1157637 | 0x115763d | 1 | 2 |
| 45 | 0x11576c4 | 0x11576c7 | 1 | 2 |
| 46 | 0x11576d9 | 0x11576e4 | 1 | 1 |
| 47 | 0x11576c9 | 0x11576d4 | 1 | 1 |
| 48 | 0x1157643 | 0x1157649 | 1 | 1 |
| 49 | 0x11576e9 | 0x11576eb | 1 | 2 |
| 50 | 0x11576ed | 0x11576ff | 1 | 0 |
| 51 | 0x1157700 | 0x1157702 | 1 | 2 |
| 52 | 0x1157708 | 0x115771a | 1 | 0 |
| 53 | 0x1157651 | 0x115766a | 5 | 2 |
| 54 | 0x1157670 | 0x1157676 | 1 | 2 |
| 55 | 0x115767c | 0x115768c | 1 | 2 |
| 56 | 0x1157692 | 0x11576aa | 1 | 2 |
| 57 | 0x11576ac | 0x11576c3 | 1 | 0 |
| 58 | 0x115771b | 0x1157720 | 1 | 1 |
| 59 | 0x1157723 | 0x1157735 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_34` | local | 9 |
| `iVar1` | local | 1 |
| `iVar2` | local | 15 |
| `iVar4` | local | 6 |
| `param_1` | param | 20 |
| `param_2` | param | 20 |
| `puVar3` | local | 3 |
| `puVar6` | local | 6 |
| `uVar5` | local | 4 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1159360, 8) |
| call_arg | callee: (ram, 0x1158b10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1159360, 8) |
| call_arg | callee: (ram, 0x1158b10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1156d60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x1156ba0, 8) |
| call_arg | callee: (ram, 0x1156ce0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x115be10, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x1159b90, 8) |
| call_arg | callee: (ram, 0x1156e30, 8) |
| call_arg | callee: (ram, 0x1156ea0, 8) |
| call_arg | callee: (ram, 0x1156c70, 8) |
| call_arg | callee: (ram, 0x1156ea0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1159460, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01157470["FUN_01157470"]
    FUN_01157f00_caller["FUN_01157f00"]
    FUN_01157f00_caller --> FUN_01157470
    FUN_01159360_callee["FUN_01159360"]
    FUN_01157470 -->|"call"| FUN_01159360_callee
    FUN_01158b10_callee["FUN_01158b10"]
    FUN_01157470 -->|"call"| FUN_01158b10_callee
    FUN_01159360_callee["FUN_01159360"]
    FUN_01157470 -->|"call"| FUN_01159360_callee
    FUN_01158b10_callee["FUN_01158b10"]
    FUN_01157470 -->|"call"| FUN_01158b10_callee
    FUN_01156d60_callee["FUN_01156d60"]
    FUN_01157470 -->|"call"| FUN_01156d60_callee
    FUN_01156ba0_callee["FUN_01156ba0"]
    FUN_01157470 -->|"call"| FUN_01156ba0_callee
    FUN_01156ce0_callee["FUN_01156ce0"]
    FUN_01157470 -->|"call"| FUN_01156ce0_callee
    _memmove_callee["_memmove"]
    FUN_01157470 -->|"call"| _memmove_callee
    FUN_01159b90_callee["FUN_01159b90"]
    FUN_01157470 -->|"call"| FUN_01159b90_callee
    FUN_01156e30_callee["FUN_01156e30"]
    FUN_01157470 -->|"call"| FUN_01156e30_callee
    FUN_01156ea0_callee["FUN_01156ea0"]
    FUN_01157470 -->|"call"| FUN_01156ea0_callee
    FUN_01156c70_callee["FUN_01156c70"]
    FUN_01157470 -->|"call"| FUN_01156c70_callee
    FUN_01156ea0_callee["FUN_01156ea0"]
    FUN_01157470 -->|"call"| FUN_01156ea0_callee
    FUN_01159460_callee["FUN_01159460"]
    FUN_01157470 -->|"call"| FUN_01159460_callee
    FUN_011584f0_callee["FUN_011584f0"]
    FUN_01157470 -->|"call"| FUN_011584f0_callee
    FUN_01156ea0_callee["FUN_01156ea0"]
    FUN_01157470 -->|"call"| FUN_01156ea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157f00` | `—` | `0x1157f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01159360` | `—` | `0x1159360` | `0x1157489` | No | No |  |
| `FUN_01158b10` | `—` | `0x1158b10` | `0x1157495` | No | No |  |
| `FUN_01159360` | `—` | `0x1159360` | `0x11574b3` | No | No |  |
| `FUN_01158b10` | `—` | `0x1158b10` | `0x11574ca` | No | No |  |
| `FUN_01156d60` | `—` | `0x1156d60` | `0x1157508` | No | No |  |
| `FUN_01156ba0` | `—` | `0x1156ba0` | `0x1157549` | No | No |  |
| `FUN_01156ce0` | `—` | `0x1156ce0` | `0x1157568` | No | No |  |
| `_memmove` | `—` | `0x115be10` | `0x11575ee` | No | No |  |
| `FUN_01159b90` | `—` | `0x1159b90` | `0x1157649` | No | No |  |
| `FUN_01156e30` | `—` | `0x1156e30` | `0x1157660` | No | No |  |
| `FUN_01156ea0` | `—` | `0x1156ea0` | `0x1157682` | No | No |  |
| `FUN_01156c70` | `—` | `0x1156c70` | `0x115769e` | No | No |  |
| `FUN_01156ea0` | `—` | `0x1156ea0` | `0x11576ac` | No | No |  |
| `FUN_01159460` | `—` | `0x1159460` | `0x11576cf` | No | No |  |
| `FUN_011584f0` | `—` | `0x11584f0` | `0x11576df` | No | No |  |
| `FUN_01156ea0` | `—` | `0x1156ea0` | `0x115771b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157f5c` | FUN_01157f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115804d` | FUN_01157f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115819e` | FUN_01157f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
