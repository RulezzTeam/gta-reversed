# Function: `FUN_00721660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721660` |
| **Signature** | `undefined FUN_00721660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x721660\n0x72166b"]
    BB1["Block 1\n0x721671\n0x721771"]
    BB2["Block 2\n0x721777\n0x72177c"]
    BB3["Block 3\n0x721780\n0x721873"]
    BB4["Block 4\n0x721879\n0x72192c"]
    BB5["Block 5\n0x72192f\n0x721936"]
    BB6["Block 6\n0x72193c\n0x7219b6"]
    BB7["Block 7\n0x7219bc\n0x7219c1"]
    BB8["Block 8\n0x7219c5\n0x721ab8"]
    BB9["Block 9\n0x721abe\n0x721b7a"]
    BB10["Block 10\n0x721b80\n0x721bf9"]
    BB11["Block 11\n0x721bfc\n0x721c03"]
    BB12["Block 12\n0x721c09\n0x721c47"]
    BB13["Block 13\n0x721c49\n0x721c5e"]
    BB14["Block 14\n0x721c5f\n0x721c6c"]
    BB15["Block 15\n0x721c72\n0x721d19"]
    BB16["Block 16\n0x721d1c\n0x721d20"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721660 | 0x72166b | 0 | 2 |
| 1 | 0x721671 | 0x721771 | 1 | 2 |
| 2 | 0x721777 | 0x72177c | 1 | 1 |
| 3 | 0x721780 | 0x721873 | 2 | 2 |
| 4 | 0x721879 | 0x72192c | 2 | 1 |
| 5 | 0x72192f | 0x721936 | 2 | 2 |
| 6 | 0x72193c | 0x7219b6 | 1 | 2 |
| 7 | 0x7219bc | 0x7219c1 | 1 | 1 |
| 8 | 0x7219c5 | 0x721ab8 | 2 | 2 |
| 9 | 0x721abe | 0x721b7a | 2 | 1 |
| 10 | 0x721b80 | 0x721bf9 | 2 | 2 |
| 11 | 0x721bfc | 0x721c03 | 2 | 2 |
| 12 | 0x721c09 | 0x721c47 | 1 | 2 |
| 13 | 0x721c49 | 0x721c5e | 1 | 0 |
| 14 | 0x721c5f | 0x721c6c | 1 | 2 |
| 15 | 0x721c72 | 0x721d19 | 1 | 1 |
| 16 | 0x721d1c | 0x721d20 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 65 |
| `fStack_4` | local | 65 |
| `fStack_8` | local | 65 |
| `fStack_c` | local | 65 |
| `fVar1` | local | 7 |
| `fVar2` | local | 3 |
| `iStack_24` | local | 8 |
| `iVar5` | local | 7 |
| `iVar6` | local | 2 |
| `iVar7` | local | 1 |
| `puVar3` | local | 2 |
| `uVar4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7285b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7285b0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7285b0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00721660["FUN_00721660"]
    FUN_0053e230_caller["FUN_0053e230"]
    FUN_0053e230_caller --> FUN_00721660
    FUN_00719380_callee["FUN_00719380"]
    FUN_00721660 -->|"call"| FUN_00719380_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_00721660 -->|"call"| FUN_007195c0_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_00721660 -->|"call"| FUN_007195b0_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00721660 -->|"call"| FUN_00719610_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00721660 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00721660 -->|"call"| FUN_00719430_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_00721660 -->|"call"| FUN_00719490_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00721660 -->|"call"| FUN_00821bb5_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_00721660 -->|"call"| FUN_00718600_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_00721660 -->|"call"| FUN_0071a700_callee
    None_callee[""]
    FUN_00721660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00721660 --->|"indirect"| None_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00721660 -->|"call"| FUN_007170c0_callee
    FUN_007285b0_callee["FUN_007285b0"]
    FUN_00721660 -->|"call"| FUN_007285b0_callee
    None_callee[""]
    FUN_00721660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00721660 --->|"indirect"| None_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00721660 -->|"call"| FUN_007170c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e230` | `—` | `0x53e230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00719380` | `—` | `0x719380` | `0x72169f` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x7216a8` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x7216af` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x7216b6` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x7216d0` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x7216d8` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x7216df` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x7216f8` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x721707` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x721762` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72178a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721796` | Yes | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x7217d0` | No | No |  |
| `FUN_007285b0` | `—` | `0x7285b0` | `0x7217ec` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7217fa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721807` | Yes | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x72183d` | No | No |  |
| `FUN_007285b0` | `—` | `0x7285b0` | `0x721859` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7218ab` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7218be` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7218d1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7218dd` | Yes | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x72190b` | No | No |  |
| `FUN_007285b0` | `—` | `0x7285b0` | `0x721927` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x72196a` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x721973` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x72197a` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x721981` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x721998` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x7219a0` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x7219a7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7219cf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7219db` | Yes | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x721a15` | No | No |  |
| `FUN_007285b0` | `—` | `0x7285b0` | `0x721a31` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721a3f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721a4c` | Yes | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x721a82` | No | No |  |
| `FUN_007285b0` | `—` | `0x7285b0` | `0x721a9e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x721af0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x721b03` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721b16` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721b22` | Yes | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x721b50` | No | No |  |
| `FUN_007285b0` | `—` | `0x7285b0` | `0x721b6c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x721b80` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x721b92` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x721be5` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x721bf0` | No | Yes | FUN_00409737 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x721ca1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721cb2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721cbe` | Yes | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x721ce0` | No | No |  |
| `FUN_007285b0` | `—` | `0x7285b0` | `0x721cfa` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721d09` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721d16` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e504` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc7c70c` | — | FUN_00721660 | — | READ | Yes | Yes |
