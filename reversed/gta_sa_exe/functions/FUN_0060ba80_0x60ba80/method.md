# Function: `FUN_0060ba80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60ba80` |
| **Signature** | `undefined FUN_0060ba80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x60ba80\n0x60ba8e"]
    BB1["Block 1\n0x60ba94\n0x60bb0e"]
    BB2["Block 2\n0x60bb1a\n0x60bb25"]
    BB3["Block 3\n0x60bb72\n0x60bb78"]
    BB4["Block 4\n0x60bb27\n0x60bb70"]
    BB5["Block 5\n0x60bb7c\n0x60bb86"]
    BB6["Block 6\n0x60bb88\n0x60bb88"]
    BB7["Block 7\n0x60bb8b\n0x60bb90"]
    BB8["Block 8\n0x60bb97\n0x60bb97"]
    BB9["Block 9\n0x60bb92\n0x60bb95"]
    BB10["Block 10\n0x60bb9a\n0x60bbd3"]
    BB11["Block 11\n0x60bbd5\n0x60bbd7"]
    BB12["Block 12\n0x60bbdd\n0x60bbf0"]
    BB13["Block 13\n0x60bbf2\n0x60bbf4"]
    BB14["Block 14\n0x60bbfa\n0x60bc0e"]
    BB15["Block 15\n0x60bc30\n0x60bc46"]
    BB16["Block 16\n0x60bc10\n0x60bc2e"]
    BB17["Block 17\n0x60bc48\n0x60bc7c"]
    BB18["Block 18\n0x60bd7d\n0x60bd7f"]
    BB19["Block 19\n0x60bd86\n0x60bd86"]
    BB20["Block 20\n0x60bd81\n0x60bd84"]
    BB21["Block 21\n0x60bd89\n0x60be3d"]
    BB22["Block 22\n0x60bc82\n0x60bc84"]
    BB23["Block 23\n0x60bc8b\n0x60bc8b"]
    BB24["Block 24\n0x60bc86\n0x60bc89"]
    BB25["Block 25\n0x60bc8e\n0x60bd78"]
    BB26["Block 26\n0x60be41\n0x60be46"]
    BB27["Block 27\n0x60be48\n0x60be48"]
    BB28["Block 28\n0x60be4d\n0x60bea1"]
    BB29["Block 29\n0x60bea8\n0x60bea8"]
    BB30["Block 30\n0x60bea3\n0x60bea6"]
    BB31["Block 31\n0x60bead\n0x60bf19"]
    BB32["Block 32\n0x60bf20\n0x60bf20"]
    BB33["Block 33\n0x60bf1b\n0x60bf1e"]
    BB34["Block 34\n0x60bf25\n0x60c040"]
    BB35["Block 35\n0x60c042\n0x60c053"]
    BB36["Block 36\n0x60c058\n0x60c0b1"]
    BB37["Block 37\n0x60c0b4\n0x60c0b8"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60ba80 | 0x60ba8e | 0 | 2 |
| 1 | 0x60ba94 | 0x60bb0e | 1 | 2 |
| 2 | 0x60bb1a | 0x60bb25 | 1 | 2 |
| 3 | 0x60bb72 | 0x60bb78 | 1 | 1 |
| 4 | 0x60bb27 | 0x60bb70 | 2 | 1 |
| 5 | 0x60bb7c | 0x60bb86 | 2 | 2 |
| 6 | 0x60bb88 | 0x60bb88 | 1 | 1 |
| 7 | 0x60bb8b | 0x60bb90 | 2 | 2 |
| 8 | 0x60bb97 | 0x60bb97 | 1 | 1 |
| 9 | 0x60bb92 | 0x60bb95 | 1 | 1 |
| 10 | 0x60bb9a | 0x60bbd3 | 2 | 2 |
| 11 | 0x60bbd5 | 0x60bbd7 | 1 | 1 |
| 12 | 0x60bbdd | 0x60bbf0 | 2 | 2 |
| 13 | 0x60bbf2 | 0x60bbf4 | 1 | 1 |
| 14 | 0x60bbfa | 0x60bc0e | 2 | 2 |
| 15 | 0x60bc30 | 0x60bc46 | 1 | 1 |
| 16 | 0x60bc10 | 0x60bc2e | 1 | 1 |
| 17 | 0x60bc48 | 0x60bc7c | 2 | 2 |
| 18 | 0x60bd7d | 0x60bd7f | 1 | 2 |
| 19 | 0x60bd86 | 0x60bd86 | 1 | 1 |
| 20 | 0x60bd81 | 0x60bd84 | 1 | 1 |
| 21 | 0x60bd89 | 0x60be3d | 2 | 1 |
| 22 | 0x60bc82 | 0x60bc84 | 1 | 2 |
| 23 | 0x60bc8b | 0x60bc8b | 1 | 1 |
| 24 | 0x60bc86 | 0x60bc89 | 1 | 1 |
| 25 | 0x60bc8e | 0x60bd78 | 2 | 1 |
| 26 | 0x60be41 | 0x60be46 | 2 | 2 |
| 27 | 0x60be48 | 0x60be48 | 1 | 1 |
| 28 | 0x60be4d | 0x60bea1 | 2 | 2 |
| 29 | 0x60bea8 | 0x60bea8 | 1 | 1 |
| 30 | 0x60bea3 | 0x60bea6 | 1 | 1 |
| 31 | 0x60bead | 0x60bf19 | 2 | 2 |
| 32 | 0x60bf20 | 0x60bf20 | 1 | 1 |
| 33 | 0x60bf1b | 0x60bf1e | 1 | 1 |
| 34 | 0x60bf25 | 0x60c040 | 2 | 2 |
| 35 | 0x60c042 | 0x60c053 | 1 | 1 |
| 36 | 0x60c058 | 0x60c0b1 | 2 | 1 |
| 37 | 0x60c0b4 | 0x60c0b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_55` | local | 3 |
| `bStack_56` | local | 3 |
| `bVar11` | local | 1 |
| `fStack_28` | local | 3 |
| `fStack_2c` | local | 3 |
| `fStack_30` | local | 3 |
| `fStack_40` | local | 7 |
| `fStack_44` | local | 4 |
| `fStack_48` | local | 4 |
| `fStack_4c` | local | 3 |
| `fStack_50` | local | 3 |
| `fStack_54` | local | 3 |
| `fVar1` | local | 3 |
| `fVar16` | local | 7 |
| `fVar17` | local | 3 |
| `fVar18` | local | 3 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar10` | local | 1 |
| `iVar14` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar12` | local | 3 |
| `pfVar13` | local | 18 |
| `uVar15` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060ba80["FUN_0060ba80"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_0060ba80
    None_callee[""]
    FUN_0060ba80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0060ba80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0060ba80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0060ba80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0060ba80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0060ba80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0060ba80 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0060ba80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0060ba80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0060ba80 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_0060ba80 -->|"call"| None_callee
    None_callee[""]
    FUN_0060ba80 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0060ba80 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0060ba80 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0060ba80 -->|"call"| FUN_0059c910_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_0060ba80 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_0060ba80 -->|"call"| FUN_007ef550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60ba9f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60baac` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60bab9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60bac5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60bad2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60badf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60baeb` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60bb41` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60bb5c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60bb69` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x60bc3e` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x60bc46` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x60be71` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x60bee9` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x60bf61` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x60c034` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x60c04b` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x60c053` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60c062` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60c06e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60c07b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60c088` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60c094` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60c0a1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60c0ae` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b6f03c` | `0xb6f03c` | .data | 322 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e20e` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
