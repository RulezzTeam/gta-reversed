# Function: `FUN_00576320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x576320` |
| **Signature** | `undefined FUN_00576320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x576320\n0x576386"]
    BB1["Block 1\n0x576392\n0x57639e"]
    BB2["Block 2\n0x576388\n0x576390"]
    BB3["Block 3\n0x5763a2\n0x5763ae"]
    BB4["Block 4\n0x5763ba\n0x5763c6"]
    BB5["Block 5\n0x5763b0\n0x5763b8"]
    BB6["Block 6\n0x5763ca\n0x5763e3"]
    BB7["Block 7\n0x5763ef\n0x5763fb"]
    BB8["Block 8\n0x5763e5\n0x5763ed"]
    BB9["Block 9\n0x5763ff\n0x57642c"]
    BB10["Block 10\n0x576432\n0x57643d"]
    BB11["Block 11\n0x576440\n0x576445"]
    BB12["Block 12\n0x57644b\n0x576492"]
    BB13["Block 13\n0x57649e\n0x5764ae"]
    BB14["Block 14\n0x576494\n0x57649c"]
    BB15["Block 15\n0x5764b2\n0x5764bc"]
    BB16["Block 16\n0x5764c8\n0x5764d4"]
    BB17["Block 17\n0x5764be\n0x5764c6"]
    BB18["Block 18\n0x5764d8\n0x5764f9"]
    BB19["Block 19\n0x5764fd\n0x57650a"]
    BB20["Block 20\n0x576510\n0x576520"]
    BB21["Block 21\n0x576526\n0x57653b"]
    BB22["Block 22\n0x57653d\n0x576549"]
    BB23["Block 23\n0x576550\n0x576557"]
    BB24["Block 24\n0x57655d\n0x576562"]
    BB25["Block 25\n0x576568\n0x576576"]
    BB26["Block 26\n0x57657c\n0x576588"]
    BB27["Block 27\n0x576594\n0x5765a0"]
    BB28["Block 28\n0x57658a\n0x576592"]
    BB29["Block 29\n0x5765a4\n0x5765ae"]
    BB30["Block 30\n0x5765ba\n0x5765c6"]
    BB31["Block 31\n0x5765b0\n0x5765b8"]
    BB32["Block 32\n0x5765ca\n0x5765d0"]
    BB33["Block 33\n0x5765dc\n0x5765e8"]
    BB34["Block 34\n0x5765d2\n0x5765da"]
    BB35["Block 35\n0x5765ec\n0x5765f1"]
    BB36["Block 36\n0x5765fd\n0x576609"]
    BB37["Block 37\n0x5765f3\n0x5765fb"]
    BB38["Block 38\n0x57660d\n0x576613"]
    BB39["Block 39\n0x57661f\n0x57662b"]
    BB40["Block 40\n0x576615\n0x57661d"]
    BB41["Block 41\n0x57662f\n0x576634"]
    BB42["Block 42\n0x576640\n0x57664c"]
    BB43["Block 43\n0x576636\n0x57663e"]
    BB44["Block 44\n0x576650\n0x576656"]
    BB45["Block 45\n0x576662\n0x57666e"]
    BB46["Block 46\n0x576658\n0x576660"]
    BB47["Block 47\n0x576672\n0x576677"]
    BB48["Block 48\n0x576683\n0x57668f"]
    BB49["Block 49\n0x576679\n0x576681"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB11
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    MORE["... 28 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x576320 | 0x576386 | 0 | 2 |
| 1 | 0x576392 | 0x57639e | 1 | 1 |
| 2 | 0x576388 | 0x576390 | 1 | 1 |
| 3 | 0x5763a2 | 0x5763ae | 2 | 2 |
| 4 | 0x5763ba | 0x5763c6 | 1 | 1 |
| 5 | 0x5763b0 | 0x5763b8 | 1 | 1 |
| 6 | 0x5763ca | 0x5763e3 | 2 | 2 |
| 7 | 0x5763ef | 0x5763fb | 1 | 1 |
| 8 | 0x5763e5 | 0x5763ed | 1 | 1 |
| 9 | 0x5763ff | 0x57642c | 2 | 2 |
| 10 | 0x576432 | 0x57643d | 1 | 1 |
| 11 | 0x576440 | 0x576445 | 2 | 2 |
| 12 | 0x57644b | 0x576492 | 1 | 2 |
| 13 | 0x57649e | 0x5764ae | 1 | 1 |
| 14 | 0x576494 | 0x57649c | 1 | 1 |
| 15 | 0x5764b2 | 0x5764bc | 2 | 2 |
| 16 | 0x5764c8 | 0x5764d4 | 1 | 1 |
| 17 | 0x5764be | 0x5764c6 | 1 | 1 |
| 18 | 0x5764d8 | 0x5764f9 | 2 | 1 |
| 19 | 0x5764fd | 0x57650a | 2 | 2 |
| 20 | 0x576510 | 0x576520 | 2 | 2 |
| 21 | 0x576526 | 0x57653b | 1 | 2 |
| 22 | 0x57653d | 0x576549 | 1 | 1 |
| 23 | 0x576550 | 0x576557 | 2 | 2 |
| 24 | 0x57655d | 0x576562 | 1 | 2 |
| 25 | 0x576568 | 0x576576 | 1 | 2 |
| 26 | 0x57657c | 0x576588 | 1 | 2 |
| 27 | 0x576594 | 0x5765a0 | 1 | 1 |
| 28 | 0x57658a | 0x576592 | 1 | 1 |
| 29 | 0x5765a4 | 0x5765ae | 2 | 2 |
| 30 | 0x5765ba | 0x5765c6 | 1 | 1 |
| 31 | 0x5765b0 | 0x5765b8 | 1 | 1 |
| 32 | 0x5765ca | 0x5765d0 | 2 | 2 |
| 33 | 0x5765dc | 0x5765e8 | 1 | 1 |
| 34 | 0x5765d2 | 0x5765da | 1 | 1 |
| 35 | 0x5765ec | 0x5765f1 | 2 | 2 |
| 36 | 0x5765fd | 0x576609 | 1 | 1 |
| 37 | 0x5765f3 | 0x5765fb | 1 | 1 |
| 38 | 0x57660d | 0x576613 | 2 | 2 |
| 39 | 0x57661f | 0x57662b | 1 | 1 |
| 40 | 0x576615 | 0x57661d | 1 | 1 |
| 41 | 0x57662f | 0x576634 | 2 | 2 |
| 42 | 0x576640 | 0x57664c | 1 | 1 |
| 43 | 0x576636 | 0x57663e | 1 | 1 |
| 44 | 0x576650 | 0x576656 | 2 | 2 |
| 45 | 0x576662 | 0x57666e | 1 | 1 |
| 46 | 0x576658 | 0x576660 | 1 | 1 |
| 47 | 0x576672 | 0x576677 | 2 | 2 |
| 48 | 0x576683 | 0x57668f | 1 | 1 |
| 49 | 0x576679 | 0x576681 | 1 | 1 |
| 50 | 0x576693 | 0x5766de | 2 | 1 |
| 51 | 0x5766e1 | 0x5766e5 | 3 | 2 |
| 52 | 0x5766eb | 0x5766f7 | 1 | 2 |
| 53 | 0x576703 | 0x57670f | 1 | 1 |
| 54 | 0x5766f9 | 0x576701 | 1 | 1 |
| 55 | 0x576713 | 0x57671d | 2 | 2 |
| 56 | 0x576729 | 0x576735 | 1 | 1 |
| 57 | 0x57671f | 0x576727 | 1 | 1 |
| 58 | 0x576739 | 0x57673f | 2 | 2 |
| 59 | 0x57674b | 0x576757 | 1 | 1 |
| 60 | 0x576741 | 0x576749 | 1 | 1 |
| 61 | 0x57675b | 0x576760 | 2 | 2 |
| 62 | 0x57676c | 0x576778 | 1 | 1 |
| 63 | 0x576762 | 0x57676a | 1 | 1 |
| 64 | 0x57677c | 0x576782 | 2 | 2 |
| 65 | 0x57678e | 0x57679a | 1 | 1 |
| 66 | 0x576784 | 0x57678c | 1 | 1 |
| 67 | 0x57679e | 0x5767a3 | 2 | 2 |
| 68 | 0x5767af | 0x5767bb | 1 | 1 |
| 69 | 0x5767a5 | 0x5767ad | 1 | 1 |
| 70 | 0x5767bf | 0x5767c5 | 2 | 2 |
| 71 | 0x5767d1 | 0x5767dd | 1 | 1 |
| 72 | 0x5767c7 | 0x5767cf | 1 | 1 |
| 73 | 0x5767e1 | 0x5767e6 | 2 | 2 |
| 74 | 0x5767f2 | 0x5767fe | 1 | 1 |
| 75 | 0x5767e8 | 0x5767f0 | 1 | 1 |
| 76 | 0x576802 | 0x57684d | 2 | 1 |
| 77 | 0x576850 | 0x576855 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 6 |
| `fStack_14` | local | 6 |
| `fStack_18` | local | 6 |
| `fStack_1c` | local | 9 |
| `fStack_20` | local | 15 |
| `fStack_24` | local | 13 |
| `fStack_8` | local | 6 |
| `fStack_c` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 5 |
| `uVar2` | local | 2 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x7193a0, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x719570, 8) |
| call_arg | callee: (ram, 0x719600, 8) |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x69e040, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x719600, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7285b0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7285b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00576320["FUN_00576320"]
    FUN_005794a0_caller["FUN_005794a0"]
    FUN_005794a0_caller --> FUN_00576320
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00576320 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00576320 -->|"call"| FUN_00719430_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00576320 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_00576320 -->|"call"| FUN_00719510_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00576320 -->|"call"| FUN_00719610_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_00576320 -->|"call"| FUN_00719490_callee
    FUN_007193a0_callee["FUN_007193a0"]
    FUN_00576320 -->|"call"| FUN_007193a0_callee
    FUN_007194d0_callee["FUN_007194d0"]
    FUN_00576320 -->|"call"| FUN_007194d0_callee
    FUN_00719570_callee["FUN_00719570"]
    FUN_00576320 -->|"call"| FUN_00719570_callee
    FUN_00719600_callee["FUN_00719600"]
    FUN_00576320 -->|"call"| FUN_00719600_callee
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_00576320 -->|"call"| FUN_0069de90_callee
    FUN_0069e040_callee["FUN_0069e040"]
    FUN_00576320 -->|"call"| FUN_0069e040_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_00576320 -->|"call"| FUN_0069e160_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_00576320 -->|"call"| FUN_0071a700_callee
    FUN_00719600_callee["FUN_00719600"]
    FUN_00576320 -->|"call"| FUN_00719600_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00576320 -->|"call"| FUN_007170c0_callee
    FUN_007285b0_callee["FUN_007285b0"]
    FUN_00576320 -->|"call"| FUN_007285b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005794a0` | `—` | `0x5794a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57633f` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x576347` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57635e` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x576366` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x57636d` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x576374` | No | No |  |
| `FUN_007193a0` | `—` | `0x7193a0` | `0x5763d4` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x576405` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x57640c` | No | No |  |
| `FUN_00719600` | `—` | `0x719600` | `0x576413` | No | No |  |
| `FUN_0069de90` | `—` | `0x69de90` | `0x576468` | No | No |  |
| `FUN_0069e040` | `—` | `0x69e040` | `0x576476` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x576480` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x5764e7` | No | No |  |
| `FUN_00719600` | `—` | `0x719600` | `0x576512` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5766ab` | No | No |  |
| `FUN_007285b0` | `—` | `0x7285b0` | `0x5766d9` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57681a` | No | No |  |
| `FUN_007285b0` | `—` | `0x7285b0` | `0x576848` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x579541` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
