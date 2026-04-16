# Function: `FUN_004453d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4453d0` |
| **Signature** | `undefined FUN_004453d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x4453d0\n0x4453fd"]
    BB1["Block 1\n0x445433\n0x44544d"]
    BB2["Block 2\n0x44544f\n0x445498"]
    BB3["Block 3\n0x44549a\n0x445503"]
    BB4["Block 4\n0x445509\n0x445534"]
    BB5["Block 5\n0x445540\n0x445555"]
    BB6["Block 6\n0x44555b\n0x445625"]
    BB7["Block 7\n0x445627\n0x44563d"]
    BB8["Block 8\n0x44563f\n0x445648"]
    BB9["Block 9\n0x445667\n0x445679"]
    BB10["Block 10\n0x44564a\n0x445665"]
    BB11["Block 11\n0x44567c\n0x445699"]
    BB12["Block 12\n0x4456a3\n0x4456a7"]
    BB13["Block 13\n0x44569b\n0x4456a1"]
    BB14["Block 14\n0x4456aa\n0x4456d3"]
    BB15["Block 15\n0x4456f1\n0x4456f1"]
    BB16["Block 16\n0x4456d5\n0x4456ef"]
    BB17["Block 17\n0x4456f3\n0x445761"]
    BB18["Block 18\n0x445763\n0x445767"]
    BB19["Block 19\n0x445768\n0x44576d"]
    BB20["Block 20\n0x4457aa\n0x4457b8"]
    BB21["Block 21\n0x445798\n0x4457a8"]
    BB22["Block 22\n0x445786\n0x445796"]
    BB23["Block 23\n0x445774\n0x445784"]
    BB24["Block 24\n0x4457ba\n0x4457bc"]
    BB25["Block 25\n0x4457c1\n0x445855"]
    BB26["Block 26\n0x445859\n0x445860"]
    BB27["Block 27\n0x445866\n0x44586a"]
    BB28["Block 28\n0x445870\n0x44593f"]
    BB29["Block 29\n0x445945\n0x445958"]
    BB30["Block 30\n0x44595e\n0x445969"]
    BB31["Block 31\n0x44596f\n0x445a25"]
    BB32["Block 32\n0x445a2c\n0x445a2f"]
    BB33["Block 33\n0x445a35\n0x445ad6"]
    BB34["Block 34\n0x445ad8\n0x445ad8"]
    BB35["Block 35\n0x445ade\n0x445b1c"]
    BB36["Block 36\n0x4453ff\n0x44541b"]
    BB37["Block 37\n0x44541e\n0x445432"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB36
    BB1 -->|"branch false"| BB37
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB37
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB37
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB27
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB26
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"switch case"| BB23
    BB19 -->|"switch case"| BB22
    BB19 -->|"switch case"| BB21
    BB19 -->|"switch case"| BB20
    BB19 -->|"switch case"| BB25
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB5
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB28
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4453d0 | 0x4453fd | 0 | 2 |
| 1 | 0x445433 | 0x44544d | 1 | 2 |
| 2 | 0x44544f | 0x445498 | 1 | 2 |
| 3 | 0x44549a | 0x445503 | 1 | 2 |
| 4 | 0x445509 | 0x445534 | 1 | 2 |
| 5 | 0x445540 | 0x445555 | 2 | 2 |
| 6 | 0x44555b | 0x445625 | 1 | 2 |
| 7 | 0x445627 | 0x44563d | 1 | 1 |
| 8 | 0x44563f | 0x445648 | 2 | 2 |
| 9 | 0x445667 | 0x445679 | 1 | 1 |
| 10 | 0x44564a | 0x445665 | 1 | 1 |
| 11 | 0x44567c | 0x445699 | 2 | 2 |
| 12 | 0x4456a3 | 0x4456a7 | 1 | 1 |
| 13 | 0x44569b | 0x4456a1 | 1 | 1 |
| 14 | 0x4456aa | 0x4456d3 | 2 | 2 |
| 15 | 0x4456f1 | 0x4456f1 | 1 | 1 |
| 16 | 0x4456d5 | 0x4456ef | 1 | 1 |
| 17 | 0x4456f3 | 0x445761 | 2 | 2 |
| 18 | 0x445763 | 0x445767 | 1 | 1 |
| 19 | 0x445768 | 0x44576d | 2 | 5 |
| 20 | 0x4457aa | 0x4457b8 | 1 | 1 |
| 21 | 0x445798 | 0x4457a8 | 1 | 1 |
| 22 | 0x445786 | 0x445796 | 1 | 1 |
| 23 | 0x445774 | 0x445784 | 1 | 1 |
| 24 | 0x4457ba | 0x4457bc | 4 | 1 |
| 25 | 0x4457c1 | 0x445855 | 2 | 1 |
| 26 | 0x445859 | 0x445860 | 2 | 2 |
| 27 | 0x445866 | 0x44586a | 2 | 1 |
| 28 | 0x445870 | 0x44593f | 2 | 2 |
| 29 | 0x445945 | 0x445958 | 1 | 2 |
| 30 | 0x44595e | 0x445969 | 1 | 2 |
| 31 | 0x44596f | 0x445a25 | 1 | 1 |
| 32 | 0x445a2c | 0x445a2f | 4 | 2 |
| 33 | 0x445a35 | 0x445ad6 | 1 | 2 |
| 34 | 0x445ad8 | 0x445ad8 | 1 | 1 |
| 35 | 0x445ade | 0x445b1c | 2 | 0 |
| 36 | 0x4453ff | 0x44541b | 1 | 1 |
| 37 | 0x44541e | 0x445432 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `fStack_2c` | local | 56 |
| `fStack_30` | local | 56 |
| `fStack_38` | local | 56 |
| `fStack_3c` | local | 56 |
| `fStack_40` | local | 51 |
| `fStack_44` | local | 51 |
| `fStack_48` | local | 51 |
| `fStack_4c` | local | 60 |
| `fStack_50` | local | 60 |
| `fStack_54` | local | 60 |
| `fVar1` | local | 2 |
| `fVar13` | local | 5 |
| `fVar2` | local | 1 |
| `iStack_58` | local | 58 |
| `iStack_5c` | local | 59 |
| `iVar10` | local | 3 |
| `iVar11` | local | 2 |
| `iVar12` | local | 8 |
| `pfVar7` | local | 4 |
| `puStack_8` | local | 56 |
| `puVar6` | local | 1 |
| `pvStack_c` | local | 57 |
| `uStack_28` | local | 56 |
| `uStack_34` | local | 56 |
| `uStack_4` | local | 60 |
| `uStack_60` | local | 54 |
| `uStack_64` | local | 3 |
| `uVar14` | local | 2 |
| `uVar15` | local | 2 |
| `uVar16` | local | 2 |
| `uVar17` | local | 2 |
| `uVar18` | local | 2 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |
| `uVar8` | local | 10 |
| `uVar9` | local | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4439d0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x44dd10, 8) |
| call_arg | callee: (ram, 0x44f460, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x443a20, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| call_arg | callee: (ram, 0x5e4720, 8) |
| call_arg | callee: (ram, 0x5ddb70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59b020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e47e0, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004453d0["FUN_004453d0"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_004453d0
    FUN_004439d0_callee["FUN_004439d0"]
    FUN_004453d0 -->|"call"| FUN_004439d0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_004453d0 -->|"call"| FUN_004087e0_callee
    FUN_0044dd10_callee["FUN_0044dd10"]
    FUN_004453d0 -->|"call"| FUN_0044dd10_callee
    FUN_0044f460_callee["FUN_0044f460"]
    FUN_004453d0 -->|"call"| FUN_0044f460_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_004453d0 -->|"call"| FUN_00420a10_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_004453d0 -->|"call"| FUN_0056e010_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004453d0 -->|"call"| FUN_00821b40_callee
    FUN_00443a20_callee["FUN_00443a20"]
    FUN_004453d0 -->|"call"| FUN_00443a20_callee
    _rand_callee["_rand"]
    FUN_004453d0 -->|"call"| _rand_callee
    None_callee[""]
    FUN_004453d0 -->|"call"| None_callee
    _rand_callee["_rand"]
    FUN_004453d0 -->|"call"| _rand_callee
    None_callee[""]
    FUN_004453d0 -->|"call"| None_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_004453d0 -->|"call"| FUN_005696c0_callee
    FUN_005e4720_callee["FUN_005e4720"]
    FUN_004453d0 -->|"call"| FUN_005e4720_callee
    FUN_005ddb70_callee["FUN_005ddb70"]
    FUN_004453d0 -->|"call"| FUN_005ddb70_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_004453d0 -->|"call"| FUN_0059b020_callee
    FUN_005e47e0_callee["FUN_005e47e0"]
    FUN_004453d0 -->|"call"| FUN_005e47e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004439d0` | `—` | `0x4439d0` | `0x4453f3` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x445416` | No | No |  |
| `FUN_0044dd10` | `—` | `0x44dd10` | `0x445446` | No | No |  |
| `FUN_0044f460` | `—` | `0x44f460` | `0x445489` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4454b1` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x4454d3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x445521` | No | No |  |
| `FUN_00443a20` | `—` | `0x443a20` | `0x44554b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x445573` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x445598` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4455b2` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x4455d1` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x4455ff` | No | No |  |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x445613` | No | No |  |
| `FUN_005ddb70` | `—` | `0x5ddb70` | `0x445638` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x44569c` | No | No |  |
| `FUN_005e47e0` | `—` | `0x5e47e0` | `0x4456ae` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x4456b4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4456bb` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4456df` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4456ea` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x445703` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x445720` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x445737` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x445744` | No | No |  |
| `FUN_00608da0` | `—` | `0x608da0` | `0x445755` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x44577d` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x44578f` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x4457a1` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x4457b3` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x4457bc` | No | No |  |
| `FUN_005839a0` | `—` | `0x5839a0` | `0x44582f` | No | No |  |
| `FUN_00583cc0` | `—` | `0x583cc0` | `0x445839` | No | No |  |
| `FUN_00583ab0` | `—` | `0x583ab0` | `0x445840` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x445850` | No | No |  |
| `FUN_0044f8c0` | `—` | `0x44f8c0` | `0x4458ab` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44590f` | No | No |  |
| `FUN_00614490` | `—` | `0x614490` | `0x44594c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x445993` | No | No |  |
| `FUN_00431f80` | `—` | `0x431f80` | `0x4459b4` | No | No |  |
| `thunk_FUN_00401c57` | `—` | `0x6af420` | `0x445a09` | No | Yes | FUN_00401c57 |
| `FUN_006d5d70` | `—` | `0x6d5d70` | `0x445a20` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x445a4d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x445a74` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x445ab7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x445ac9` | No | No |  |
| `FUN_00456f20` | `—` | `0x456f20` | `0x445afd` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 1282 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446ca1` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004453d0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
