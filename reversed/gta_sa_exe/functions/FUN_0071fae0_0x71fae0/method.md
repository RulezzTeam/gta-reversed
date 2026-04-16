# Function: `FUN_0071fae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71fae0` |
| **Signature** | `undefined FUN_0071fae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x71fae0\n0x71fafd"]
    BB1["Block 1\n0x71fb03\n0x71fb21"]
    BB2["Block 2\n0x71fb27\n0x71fb34"]
    BB3["Block 3\n0x71fb36\n0x71fb3a"]
    BB4["Block 4\n0x71fb40\n0x71fb6e"]
    BB5["Block 5\n0x71fb74\n0x71fb79"]
    BB6["Block 6\n0x71fb80\n0x71fbac"]
    BB7["Block 7\n0x71fbb2\n0x71fbca"]
    BB8["Block 8\n0x71fbcc\n0x71fbf2"]
    BB9["Block 9\n0x720096\n0x7200a2"]
    BB10["Block 10\n0x71fbf8\n0x71fc09"]
    BB11["Block 11\n0x71fc0f\n0x71fc1d"]
    BB12["Block 12\n0x71fc1f\n0x71fc2d"]
    BB13["Block 13\n0x71fc32\n0x71fc55"]
    BB14["Block 14\n0x71fc57\n0x71fc6c"]
    BB15["Block 15\n0x71fc6e\n0x71fc92"]
    BB16["Block 16\n0x71fc94\n0x71fc94"]
    BB17["Block 17\n0x71fc96\n0x71fca9"]
    BB18["Block 18\n0x71fcab\n0x71fcb9"]
    BB19["Block 19\n0x71fcbe\n0x71fcec"]
    BB20["Block 20\n0x71fcee\n0x71fd02"]
    BB21["Block 21\n0x71fd04\n0x71fd19"]
    BB22["Block 22\n0x71fd1b\n0x71fd3f"]
    BB23["Block 23\n0x71fd41\n0x71fd41"]
    BB24["Block 24\n0x71fd43\n0x71fd6a"]
    BB25["Block 25\n0x71fd6c\n0x71fd7a"]
    BB26["Block 26\n0x71fd7f\n0x71fdae"]
    BB27["Block 27\n0x71fdb0\n0x71fdc4"]
    BB28["Block 28\n0x71fdc6\n0x71fddb"]
    BB29["Block 29\n0x71fddd\n0x71fe01"]
    BB30["Block 30\n0x71fe03\n0x71fe03"]
    BB31["Block 31\n0x71fe05\n0x71fe2d"]
    BB32["Block 32\n0x71fe2f\n0x71fe3d"]
    BB33["Block 33\n0x71fe42\n0x71fe71"]
    BB34["Block 34\n0x71fe77\n0x71fe8b"]
    BB35["Block 35\n0x71fe91\n0x71fea6"]
    BB36["Block 36\n0x71feac\n0x71fed0"]
    BB37["Block 37\n0x71fed6\n0x71fef4"]
    BB38["Block 38\n0x71fef6\n0x71ff07"]
    BB39["Block 39\n0x720096\n0x7200a2"]
    BB40["Block 40\n0x71ff0d\n0x71ff1e"]
    BB41["Block 41\n0x720096\n0x7200a2"]
    BB42["Block 42\n0x71ff24\n0x71ff7d"]
    BB43["Block 43\n0x71ff7f\n0x71ff94"]
    BB44["Block 44\n0x71ff96\n0x71ffba"]
    BB45["Block 45\n0x71ffbc\n0x71ffbc"]
    BB46["Block 46\n0x71ffbe\n0x720017"]
    BB47["Block 47\n0x720019\n0x72002d"]
    BB48["Block 48\n0x72002f\n0x720044"]
    BB49["Block 49\n0x720046\n0x72006a"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71fae0 | 0x71fafd | 0 | 2 |
| 1 | 0x71fb03 | 0x71fb21 | 1 | 2 |
| 2 | 0x71fb27 | 0x71fb34 | 1 | 2 |
| 3 | 0x71fb36 | 0x71fb3a | 1 | 1 |
| 4 | 0x71fb40 | 0x71fb6e | 2 | 2 |
| 5 | 0x71fb74 | 0x71fb79 | 1 | 1 |
| 6 | 0x71fb80 | 0x71fbac | 2 | 2 |
| 7 | 0x71fbb2 | 0x71fbca | 1 | 2 |
| 8 | 0x71fbcc | 0x71fbf2 | 1 | 2 |
| 9 | 0x720096 | 0x7200a2 | 1 | 0 |
| 10 | 0x71fbf8 | 0x71fc09 | 2 | 2 |
| 11 | 0x71fc0f | 0x71fc1d | 1 | 2 |
| 12 | 0x71fc1f | 0x71fc2d | 1 | 1 |
| 13 | 0x71fc32 | 0x71fc55 | 2 | 2 |
| 14 | 0x71fc57 | 0x71fc6c | 1 | 2 |
| 15 | 0x71fc6e | 0x71fc92 | 1 | 2 |
| 16 | 0x71fc94 | 0x71fc94 | 3 | 1 |
| 17 | 0x71fc96 | 0x71fca9 | 2 | 2 |
| 18 | 0x71fcab | 0x71fcb9 | 1 | 1 |
| 19 | 0x71fcbe | 0x71fcec | 2 | 2 |
| 20 | 0x71fcee | 0x71fd02 | 1 | 2 |
| 21 | 0x71fd04 | 0x71fd19 | 1 | 2 |
| 22 | 0x71fd1b | 0x71fd3f | 1 | 2 |
| 23 | 0x71fd41 | 0x71fd41 | 4 | 1 |
| 24 | 0x71fd43 | 0x71fd6a | 2 | 2 |
| 25 | 0x71fd6c | 0x71fd7a | 1 | 1 |
| 26 | 0x71fd7f | 0x71fdae | 2 | 2 |
| 27 | 0x71fdb0 | 0x71fdc4 | 1 | 2 |
| 28 | 0x71fdc6 | 0x71fddb | 1 | 2 |
| 29 | 0x71fddd | 0x71fe01 | 1 | 2 |
| 30 | 0x71fe03 | 0x71fe03 | 4 | 1 |
| 31 | 0x71fe05 | 0x71fe2d | 2 | 2 |
| 32 | 0x71fe2f | 0x71fe3d | 1 | 1 |
| 33 | 0x71fe42 | 0x71fe71 | 2 | 2 |
| 34 | 0x71fe77 | 0x71fe8b | 1 | 2 |
| 35 | 0x71fe91 | 0x71fea6 | 1 | 2 |
| 36 | 0x71feac | 0x71fed0 | 1 | 2 |
| 37 | 0x71fed6 | 0x71fef4 | 1 | 2 |
| 38 | 0x71fef6 | 0x71ff07 | 1 | 2 |
| 39 | 0x720096 | 0x7200a2 | 1 | 0 |
| 40 | 0x71ff0d | 0x71ff1e | 2 | 2 |
| 41 | 0x720096 | 0x7200a2 | 1 | 0 |
| 42 | 0x71ff24 | 0x71ff7d | 1 | 2 |
| 43 | 0x71ff7f | 0x71ff94 | 1 | 2 |
| 44 | 0x71ff96 | 0x71ffba | 1 | 2 |
| 45 | 0x71ffbc | 0x71ffbc | 3 | 1 |
| 46 | 0x71ffbe | 0x720017 | 2 | 2 |
| 47 | 0x720019 | 0x72002d | 1 | 2 |
| 48 | 0x72002f | 0x720044 | 1 | 2 |
| 49 | 0x720046 | 0x72006a | 1 | 2 |
| 50 | 0x720096 | 0x7200a2 | 1 | 0 |
| 51 | 0x72006c | 0x720083 | 10 | 2 |
| 52 | 0x720089 | 0x720095 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 11 |
| `cVar5` | local | 22 |
| `fStack_70` | local | 55 |
| `fStack_88` | local | 53 |
| `fStack_90` | local | 54 |
| `fStack_a0` | local | 57 |
| `fVar3` | local | 3 |
| `iStack_8c` | local | 51 |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 1 |
| `puVar6` | local | 7 |
| `puVar8` | local | 3 |
| `uStack_40` | local | 54 |
| `uStack_44` | local | 54 |
| `uStack_48` | local | 54 |
| `uStack_4c` | local | 54 |
| `uStack_50` | local | 54 |
| `uStack_54` | local | 54 |
| `uStack_58` | local | 56 |
| `uStack_5c` | local | 56 |
| `uStack_60` | local | 56 |
| `uStack_64` | local | 54 |
| `uStack_68` | local | 54 |
| `uStack_6c` | local | 54 |
| `uStack_74` | local | 55 |
| `uStack_78` | local | 55 |
| `uStack_7c` | local | 55 |
| `uStack_80` | local | 55 |
| `uStack_84` | local | 55 |
| `uStack_98` | local | 55 |
| `uStack_9c` | local | 55 |
| `uStack_a4` | local | 60 |
| `uStack_a8` | local | 60 |
| `uStack_ac` | local | 60 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x534290, 8) |
| call_arg | callee: (ram, 0x71da00, 8) |
| call_arg | callee: (ram, 0x71e580, 8) |
| call_arg | callee: (ram, 0x71fa40, 8) |
| call_arg | callee: (ram, 0x71e580, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x71dab0, 8) |
| call_arg | callee: (ram, 0x71e580, 8) |
| call_arg | callee: (ram, 0x71fa40, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x71dab0, 8) |
| call_arg | callee: (ram, 0x71e580, 8) |
| call_arg | callee: (ram, 0x71fa40, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x71dab0, 8) |
| call_arg | callee: (ram, 0x71e580, 8) |
| call_arg | callee: (ram, 0x71fa40, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x71dab0, 8) |
| call_arg | callee: (ram, 0x71e580, 8) |
| call_arg | callee: (ram, 0x71fa40, 8) |
| call_arg | callee: (ram, 0x411990, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0071fae0["FUN_0071fae0"]
    FUN_00553f60_caller["FUN_00553f60"]
    FUN_00553f60_caller --> FUN_0071fae0
    FUN_00554650_caller["FUN_00554650"]
    FUN_00554650_caller --> FUN_0071fae0
    FUN_00554230_caller["FUN_00554230"]
    FUN_00554230_caller --> FUN_0071fae0
    FUN_00534290_callee["FUN_00534290"]
    FUN_0071fae0 -->|"call"| FUN_00534290_callee
    FUN_0071da00_callee["FUN_0071da00"]
    FUN_0071fae0 -->|"call"| FUN_0071da00_callee
    FUN_0071e580_callee["FUN_0071e580"]
    FUN_0071fae0 -->|"call"| FUN_0071e580_callee
    FUN_0071fa40_callee["FUN_0071fa40"]
    FUN_0071fae0 -->|"call"| FUN_0071fa40_callee
    FUN_0071e580_callee["FUN_0071e580"]
    FUN_0071fae0 -->|"call"| FUN_0071e580_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0071fae0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0071fae0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071fae0 -->|"call"| FUN_0059c890_callee
    FUN_0071dab0_callee["FUN_0071dab0"]
    FUN_0071fae0 -->|"call"| FUN_0071dab0_callee
    FUN_0071e580_callee["FUN_0071e580"]
    FUN_0071fae0 -->|"call"| FUN_0071e580_callee
    FUN_0071fa40_callee["FUN_0071fa40"]
    FUN_0071fae0 -->|"call"| FUN_0071fa40_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0071fae0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0071fae0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071fae0 -->|"call"| FUN_0059c890_callee
    FUN_0071dab0_callee["FUN_0071dab0"]
    FUN_0071fae0 -->|"call"| FUN_0071dab0_callee
    FUN_0071e580_callee["FUN_0071e580"]
    FUN_0071fae0 -->|"call"| FUN_0071e580_callee
    FUN_0071fa40_callee["FUN_0071fa40"]
    FUN_0071fae0 -->|"call"| FUN_0071fa40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553f60` | `—` | `0x553f60` |
| `FUN_00554650` | `—` | `0x554650` |
| `FUN_00554230` | `—` | `0x554230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534290` | `—` | `0x534290` | `0x71faf1` | No | No |  |
| `FUN_0071da00` | `—` | `0x71da00` | `0x71fb17` | No | No |  |
| `FUN_0071e580` | `—` | `0x71e580` | `0x71fbc3` | No | No |  |
| `FUN_0071fa40` | `—` | `0x71fa40` | `0x71fbeb` | No | No |  |
| `FUN_0071e580` | `—` | `0x71e580` | `0x71fc02` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x71fc21` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x71fc2d` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71fc3c` | No | No |  |
| `FUN_0071dab0` | `—` | `0x71dab0` | `0x71fc4b` | No | No |  |
| `FUN_0071e580` | `—` | `0x71e580` | `0x71fc65` | No | No |  |
| `FUN_0071fa40` | `—` | `0x71fa40` | `0x71fc8b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x71fcad` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x71fcb9` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71fcce` | No | No |  |
| `FUN_0071dab0` | `—` | `0x71dab0` | `0x71fcf8` | No | No |  |
| `FUN_0071e580` | `—` | `0x71e580` | `0x71fd12` | No | No |  |
| `FUN_0071fa40` | `—` | `0x71fa40` | `0x71fd38` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x71fd6e` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x71fd7a` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71fd90` | No | No |  |
| `FUN_0071dab0` | `—` | `0x71dab0` | `0x71fdba` | No | No |  |
| `FUN_0071e580` | `—` | `0x71e580` | `0x71fdd4` | No | No |  |
| `FUN_0071fa40` | `—` | `0x71fa40` | `0x71fdfa` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x71fe31` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x71fe3d` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71fe53` | No | No |  |
| `FUN_0071dab0` | `—` | `0x71dab0` | `0x71fe81` | No | No |  |
| `FUN_0071e580` | `—` | `0x71e580` | `0x71fe9f` | No | No |  |
| `FUN_0071fa40` | `—` | `0x71fa40` | `0x71fec9` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x71ff42` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71ff50` | No | No |  |
| `FUN_0071dab0` | `—` | `0x71dab0` | `0x71ff73` | No | No |  |
| `FUN_0071e580` | `—` | `0x71e580` | `0x71ff8d` | No | No |  |
| `FUN_0071fa40` | `—` | `0x71fa40` | `0x71ffb3` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x71ffeb` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71fff9` | No | No |  |
| `FUN_0071dab0` | `—` | `0x71dab0` | `0x720023` | No | No |  |
| `FUN_0071e580` | `—` | `0x71e580` | `0x72003d` | No | No |  |
| `FUN_0071fa40` | `—` | `0x71fa40` | `0x720063` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5543cd` | FUN_00554230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554513` | FUN_00554230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5540b8` | FUN_00553f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55417f` | FUN_00553f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554723` | FUN_00554650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55498b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
