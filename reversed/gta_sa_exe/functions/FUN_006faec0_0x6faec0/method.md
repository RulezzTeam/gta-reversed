# Function: `FUN_006faec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6faec0` |
| **Signature** | `undefined FUN_006faec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x6faec0\n0x6faf4e"]
    BB1["Block 1\n0x6faf50\n0x6faf53"]
    BB2["Block 2\n0x6faf59\n0x6faf5c"]
    BB3["Block 3\n0x6faf5e\n0x6faf61"]
    BB4["Block 4\n0x6faf67\n0x6faf6b"]
    BB5["Block 5\n0x6fafda\n0x6fafed"]
    BB6["Block 6\n0x6faf6d\n0x6faf74"]
    BB7["Block 7\n0x6faf76\n0x6faf7d"]
    BB8["Block 8\n0x6fafb0\n0x6fafb3"]
    BB9["Block 9\n0x6fafb5\n0x6fafc3"]
    BB10["Block 10\n0x6fafc8\n0x6fafd8"]
    BB11["Block 11\n0x6faf7f\n0x6faf91"]
    BB12["Block 12\n0x6faf92\n0x6fafae"]
    BB13["Block 13\n0x6faff1\n0x6fb013"]
    BB14["Block 14\n0x6fb601\n0x6fb601"]
    BB15["Block 15\n0x6fb019\n0x6fb031"]
    BB16["Block 16\n0x6fb033\n0x6fb042"]
    BB17["Block 17\n0x6fb044\n0x6fb051"]
    BB18["Block 18\n0x6fb053\n0x6fb060"]
    BB19["Block 19\n0x6fb062\n0x6fb065"]
    BB20["Block 20\n0x6fb068\n0x6fb06d"]
    BB21["Block 21\n0x6fb073\n0x6fb07f"]
    BB22["Block 22\n0x6fb085\n0x6fb0e1"]
    BB23["Block 23\n0x6fb0fe\n0x6fb102"]
    BB24["Block 24\n0x6fb104\n0x6fb111"]
    BB25["Block 25\n0x6fb0e3\n0x6fb0e4"]
    BB26["Block 26\n0x6fb0e6\n0x6fb0ea"]
    BB27["Block 27\n0x6fb0ec\n0x6fb0fc"]
    BB28["Block 28\n0x6fb119\n0x6fb11c"]
    BB29["Block 29\n0x6fb122\n0x6fb131"]
    BB30["Block 30\n0x6fb139\n0x6fb139"]
    BB31["Block 31\n0x6fb13f\n0x6fb15b"]
    BB32["Block 32\n0x6fb15d\n0x6fb16e"]
    BB33["Block 33\n0x6fb172\n0x6fb1b2"]
    BB34["Block 34\n0x6fb1b9\n0x6fb1b9"]
    BB35["Block 35\n0x6fb1b4\n0x6fb1b7"]
    BB36["Block 36\n0x6fb1be\n0x6fb258"]
    BB37["Block 37\n0x6fb25e\n0x6fb2eb"]
    BB38["Block 38\n0x6fb2ee\n0x6fb2f3"]
    BB39["Block 39\n0x6fb2f9\n0x6fb2fd"]
    BB40["Block 40\n0x6fb309\n0x6fb309"]
    BB41["Block 41\n0x6fb2ff\n0x6fb300"]
    BB42["Block 42\n0x6fb302\n0x6fb307"]
    BB43["Block 43\n0x6fb30e\n0x6fb369"]
    BB44["Block 44\n0x6fb369\n0x6fb369"]
    BB45["Block 45\n0x6fb370\n0x6fb3dc"]
    BB46["Block 46\n0x6fb3e3\n0x6fb3e3"]
    BB47["Block 47\n0x6fb3de\n0x6fb3e1"]
    BB48["Block 48\n0x6fb3e8\n0x6fb413"]
    BB49["Block 49\n0x6fb415\n0x6fb466"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6faec0 | 0x6faf4e | 0 | 1 |
| 1 | 0x6faf50 | 0x6faf53 | 2 | 2 |
| 2 | 0x6faf59 | 0x6faf5c | 1 | 2 |
| 3 | 0x6faf5e | 0x6faf61 | 1 | 2 |
| 4 | 0x6faf67 | 0x6faf6b | 2 | 2 |
| 5 | 0x6fafda | 0x6fafed | 1 | 1 |
| 6 | 0x6faf6d | 0x6faf74 | 1 | 2 |
| 7 | 0x6faf76 | 0x6faf7d | 1 | 2 |
| 8 | 0x6fafb0 | 0x6fafb3 | 2 | 2 |
| 9 | 0x6fafb5 | 0x6fafc3 | 1 | 1 |
| 10 | 0x6fafc8 | 0x6fafd8 | 2 | 1 |
| 11 | 0x6faf7f | 0x6faf91 | 1 | 1 |
| 12 | 0x6faf92 | 0x6fafae | 2 | 1 |
| 13 | 0x6faff1 | 0x6fb013 | 2 | 2 |
| 14 | 0x6fb601 | 0x6fb601 | 1 | 1 |
| 15 | 0x6fb019 | 0x6fb031 | 1 | 2 |
| 16 | 0x6fb033 | 0x6fb042 | 1 | 2 |
| 17 | 0x6fb044 | 0x6fb051 | 1 | 2 |
| 18 | 0x6fb053 | 0x6fb060 | 1 | 2 |
| 19 | 0x6fb062 | 0x6fb065 | 4 | 1 |
| 20 | 0x6fb068 | 0x6fb06d | 2 | 2 |
| 21 | 0x6fb073 | 0x6fb07f | 1 | 2 |
| 22 | 0x6fb085 | 0x6fb0e1 | 1 | 2 |
| 23 | 0x6fb0fe | 0x6fb102 | 1 | 2 |
| 24 | 0x6fb104 | 0x6fb111 | 1 | 1 |
| 25 | 0x6fb0e3 | 0x6fb0e4 | 1 | 2 |
| 26 | 0x6fb0e6 | 0x6fb0ea | 1 | 2 |
| 27 | 0x6fb0ec | 0x6fb0fc | 1 | 1 |
| 28 | 0x6fb119 | 0x6fb11c | 5 | 2 |
| 29 | 0x6fb122 | 0x6fb131 | 1 | 2 |
| 30 | 0x6fb139 | 0x6fb139 | 1 | 1 |
| 31 | 0x6fb13f | 0x6fb15b | 2 | 2 |
| 32 | 0x6fb15d | 0x6fb16e | 1 | 1 |
| 33 | 0x6fb172 | 0x6fb1b2 | 2 | 2 |
| 34 | 0x6fb1b9 | 0x6fb1b9 | 1 | 1 |
| 35 | 0x6fb1b4 | 0x6fb1b7 | 1 | 1 |
| 36 | 0x6fb1be | 0x6fb258 | 2 | 2 |
| 37 | 0x6fb25e | 0x6fb2eb | 1 | 1 |
| 38 | 0x6fb2ee | 0x6fb2f3 | 3 | 2 |
| 39 | 0x6fb2f9 | 0x6fb2fd | 1 | 2 |
| 40 | 0x6fb309 | 0x6fb309 | 1 | 1 |
| 41 | 0x6fb2ff | 0x6fb300 | 1 | 2 |
| 42 | 0x6fb302 | 0x6fb307 | 1 | 1 |
| 43 | 0x6fb30e | 0x6fb369 | 3 | 1 |
| 44 | 0x6fb369 | 0x6fb369 | 2 | 2 |
| 45 | 0x6fb370 | 0x6fb3dc | 1 | 2 |
| 46 | 0x6fb3e3 | 0x6fb3e3 | 1 | 1 |
| 47 | 0x6fb3de | 0x6fb3e1 | 1 | 1 |
| 48 | 0x6fb3e8 | 0x6fb413 | 2 | 2 |
| 49 | 0x6fb415 | 0x6fb466 | 1 | 1 |
| 50 | 0x6fb469 | 0x6fb470 | 2 | 1 |
| 51 | 0x6fb476 | 0x6fb48b | 1 | 2 |
| 52 | 0x6fb491 | 0x6fb4a2 | 1 | 2 |
| 53 | 0x6fb4a8 | 0x6fb4ae | 1 | 2 |
| 54 | 0x6fb4b4 | 0x6fb4c0 | 1 | 2 |
| 55 | 0x6fb4c6 | 0x6fb4d9 | 1 | 1 |
| 56 | 0x6fb4e0 | 0x6fb5f9 | 2 | 2 |
| 57 | 0x6fb605 | 0x6fb611 | 11 | 2 |
| 58 | 0x6fb617 | 0x6fb621 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `bVar7` | local | 6 |
| `cVar8` | local | 4 |
| `fStack_4c` | local | 46 |
| `fStack_50` | local | 46 |
| `fStack_60` | local | 46 |
| `fStack_64` | local | 46 |
| `fStack_68` | local | 46 |
| `fStack_74` | local | 44 |
| `fStack_78` | local | 44 |
| `fStack_80` | local | 47 |
| `fStack_84` | local | 47 |
| `fStack_88` | local | 47 |
| `fStack_94` | local | 47 |
| `fStack_98` | local | 47 |
| `fStack_9c` | local | 47 |
| `fStack_a0` | local | 47 |
| `fStack_a4` | local | 44 |
| `fStack_a8` | local | 44 |
| `fVar2` | local | 1 |
| `fVar5` | local | 2 |
| `fVar6` | local | 5 |
| `iStack_58` | local | 45 |
| `iStack_5c` | local | 45 |
| `iStack_6c` | local | 45 |
| `iStack_70` | local | 41 |
| `iStack_7c` | local | 45 |
| `iVar13` | local | 4 |
| `pfStack_8c` | local | 46 |
| `pfVar1` | local | 1 |
| `pfVar14` | local | 11 |
| `pfVar9` | local | 7 |
| `piVar15` | local | 3 |
| `puVar12` | local | 3 |
| `puVar16` | local | 3 |
| `sVar4` | local | 3 |
| `uStack_8d` | local | 46 |
| `uStack_8e` | local | 46 |
| `uStack_8f` | local | 46 |
| `uStack_90` | local | 46 |
| `uStack_a9` | local | 47 |
| `uStack_aa` | local | 47 |
| `uStack_ab` | local | 47 |
| `uStack_ac` | local | 47 |
| `uVar10` | local | 1 |
| `uVar11` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| global_write | addr: (unique, 0x100007af, 4) |
| global_write | addr: (unique, 0x100007b3, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x70d490, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x70f440, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006faec0["FUN_006faec0"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_006faec0
    None_callee[""]
    FUN_006faec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006faec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006faec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006faec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006faec0 --->|"indirect"| None_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006faec0 -->|"call"| FUN_0059c890_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_006faec0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_006faec0 -->|"call"| FUN_0054f1b0_callee
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_006faec0 -->|"call"| FUN_0070ce30_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006faec0 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_006faec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006faec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006faec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006faec0 --->|"indirect"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006faec0 -->|"call"| FUN_0059c910_callee
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_006faec0 -->|"call"| FUN_0070ce30_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006faec0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6faeff` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6faf0c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6faf18` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6faf25` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6faf32` | Yes | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6faf92` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x6fafb7` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x6fafc3` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x6fb009` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fb0ce` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb0f5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb10e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb17c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb18d` | Yes | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6fb1e2` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x6fb24e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fb28b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fb29f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fb2b3` | No | No |  |
| `FUN_0070d490` | `—` | `0x70d490` | `0x6fb2e6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb316` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6fb319` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb35f` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fb387` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fb3a7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fb3c7` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x6fb409` | No | No |  |
| `FUN_0070f440` | `—` | `0x70f440` | `0x6fb461` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb480` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fb4ff` | No | No |  |
| `FUN_0070f440` | `—` | `0x70f440` | `0x6fb561` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fb590` | No | No |  |
| `FUN_0070f440` | `—` | `0x70f440` | `0x6fb5ea` | No | No |  |
| `FUN_0070cf20` | `—` | `0x70cf20` | `0x6fb621` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c3e000` | `0xc3e000` | .data | 1356 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e18e` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
