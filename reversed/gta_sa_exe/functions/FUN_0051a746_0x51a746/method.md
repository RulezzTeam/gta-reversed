# Function: `FUN_0051a746`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a746` |
| **Signature** | `undefined FUN_0051a746(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x51a746\n0x51a78f"]
    BB1["Block 1\n0x51ab48\n0x51ab54"]
    BB2["Block 2\n0x51a795\n0x51a79c"]
    BB3["Block 3\n0x51ab48\n0x51ab54"]
    BB4["Block 4\n0x51a7a2\n0x51a808"]
    BB5["Block 5\n0x51a80a\n0x51a819"]
    BB6["Block 6\n0x51a81f\n0x51a890"]
    BB7["Block 7\n0x51a896\n0x51a899"]
    BB8["Block 8\n0x51a8a0\n0x51a9a2"]
    BB9["Block 9\n0x51a9a4\n0x51a9a4"]
    BB10["Block 10\n0x51a9ac\n0x51a9ae"]
    BB11["Block 11\n0x51a9b0\n0x51a9b2"]
    BB12["Block 12\n0x51a9b8\n0x51aab9"]
    BB13["Block 13\n0x51aabb\n0x51ab01"]
    BB14["Block 14\n0x51ab57\n0x51ab7f"]
    BB15["Block 15\n0x51ab03\n0x51ab09"]
    BB16["Block 16\n0x51ab0f\n0x51ab54"]
    BB17["Block 17\n0x51ab85\n0x51ab8c"]
    BB18["Block 18\n0x51ab48\n0x51ab54"]
    BB19["Block 19\n0x51ab8e\n0x51acba"]
    BB20["Block 20\n0x51acbc\n0x51acd6"]
    BB21["Block 21\n0x51acda\n0x51ace9"]
    BB22["Block 22\n0x51aceb\n0x51acf3"]
    BB23["Block 23\n0x51acf5\n0x51ad2c"]
    BB24["Block 24\n0x51ad2f\n0x51ad71"]
    BB25["Block 25\n0x51ad73\n0x51ad8f"]
    BB26["Block 26\n0x51ad9b\n0x51ada6"]
    BB27["Block 27\n0x51ada8\n0x51adaa"]
    BB28["Block 28\n0x51ad91\n0x51ad99"]
    BB29["Block 29\n0x51adb0\n0x51add0"]
    BB30["Block 30\n0x51add3\n0x51aded"]
    BB31["Block 31\n0x51adef\n0x51ae22"]
    BB32["Block 32\n0x51ae2c\n0x51ae33"]
    BB33["Block 33\n0x51ae35\n0x51ae35"]
    BB34["Block 34\n0x51ae3c\n0x51ae41"]
    BB35["Block 35\n0x51ae43\n0x51ae66"]
    BB36["Block 36\n0x51ae6d\n0x51ae77"]
    BB37["Block 37\n0x51ab41\n0x51ab54"]
    BB38["Block 38\n0x51ae7d\n0x51aef3"]
    BB39["Block 39\n0x51aef7\n0x51aefc"]
    BB40["Block 40\n0x51afdc\n0x51affe"]
    BB41["Block 41\n0x51ab41\n0x51ab54"]
    BB42["Block 42\n0x51af02\n0x51af52"]
    BB43["Block 43\n0x51afc7\n0x51afd5"]
    BB44["Block 44\n0x51afd7\n0x51afda"]
    BB45["Block 45\n0x51af54\n0x51af63"]
    BB46["Block 46\n0x51af65\n0x51af76"]
    BB47["Block 47\n0x51af78\n0x51af97"]
    BB48["Block 48\n0x51af9d\n0x51afa8"]
    BB49["Block 49\n0x51afaa\n0x51afc5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB8
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51a746 | 0x51a78f | 0 | 2 |
| 1 | 0x51ab48 | 0x51ab54 | 1 | 0 |
| 2 | 0x51a795 | 0x51a79c | 1 | 2 |
| 3 | 0x51ab48 | 0x51ab54 | 1 | 0 |
| 4 | 0x51a7a2 | 0x51a808 | 1 | 2 |
| 5 | 0x51a80a | 0x51a819 | 1 | 2 |
| 6 | 0x51a81f | 0x51a890 | 2 | 2 |
| 7 | 0x51a896 | 0x51a899 | 1 | 1 |
| 8 | 0x51a8a0 | 0x51a9a2 | 2 | 2 |
| 9 | 0x51a9a4 | 0x51a9a4 | 1 | 1 |
| 10 | 0x51a9ac | 0x51a9ae | 2 | 2 |
| 11 | 0x51a9b0 | 0x51a9b2 | 1 | 1 |
| 12 | 0x51a9b8 | 0x51aab9 | 2 | 2 |
| 13 | 0x51aabb | 0x51ab01 | 1 | 2 |
| 14 | 0x51ab57 | 0x51ab7f | 1 | 1 |
| 15 | 0x51ab03 | 0x51ab09 | 2 | 2 |
| 16 | 0x51ab0f | 0x51ab54 | 2 | 0 |
| 17 | 0x51ab85 | 0x51ab8c | 2 | 2 |
| 18 | 0x51ab48 | 0x51ab54 | 1 | 0 |
| 19 | 0x51ab8e | 0x51acba | 1 | 2 |
| 20 | 0x51acbc | 0x51acd6 | 1 | 1 |
| 21 | 0x51acda | 0x51ace9 | 2 | 2 |
| 22 | 0x51aceb | 0x51acf3 | 1 | 2 |
| 23 | 0x51acf5 | 0x51ad2c | 1 | 1 |
| 24 | 0x51ad2f | 0x51ad71 | 3 | 2 |
| 25 | 0x51ad73 | 0x51ad8f | 1 | 2 |
| 26 | 0x51ad9b | 0x51ada6 | 1 | 2 |
| 27 | 0x51ada8 | 0x51adaa | 1 | 1 |
| 28 | 0x51ad91 | 0x51ad99 | 1 | 1 |
| 29 | 0x51adb0 | 0x51add0 | 3 | 1 |
| 30 | 0x51add3 | 0x51aded | 2 | 2 |
| 31 | 0x51adef | 0x51ae22 | 1 | 2 |
| 32 | 0x51ae2c | 0x51ae33 | 2 | 2 |
| 33 | 0x51ae35 | 0x51ae35 | 1 | 1 |
| 34 | 0x51ae3c | 0x51ae41 | 2 | 2 |
| 35 | 0x51ae43 | 0x51ae66 | 1 | 1 |
| 36 | 0x51ae6d | 0x51ae77 | 2 | 2 |
| 37 | 0x51ab41 | 0x51ab54 | 1 | 0 |
| 38 | 0x51ae7d | 0x51aef3 | 1 | 1 |
| 39 | 0x51aef7 | 0x51aefc | 2 | 2 |
| 40 | 0x51afdc | 0x51affe | 1 | 2 |
| 41 | 0x51ab41 | 0x51ab54 | 1 | 0 |
| 42 | 0x51af02 | 0x51af52 | 1 | 2 |
| 43 | 0x51afc7 | 0x51afd5 | 1 | 2 |
| 44 | 0x51afd7 | 0x51afda | 1 | 1 |
| 45 | 0x51af54 | 0x51af63 | 1 | 2 |
| 46 | 0x51af65 | 0x51af76 | 1 | 2 |
| 47 | 0x51af78 | 0x51af97 | 1 | 1 |
| 48 | 0x51af9d | 0x51afa8 | 3 | 2 |
| 49 | 0x51afaa | 0x51afc5 | 1 | 1 |
| 50 | 0x51b004 | 0x51b00c | 5 | 2 |
| 51 | 0x51b00e | 0x51b01d | 1 | 2 |
| 52 | 0x51b01f | 0x51b03e | 1 | 1 |
| 53 | 0x51b044 | 0x51b04c | 2 | 2 |
| 54 | 0x51b04e | 0x51b071 | 2 | 2 |
| 55 | 0x51b07d | 0x51b088 | 1 | 2 |
| 56 | 0x51b08a | 0x51b08c | 1 | 1 |
| 57 | 0x51b073 | 0x51b07b | 1 | 1 |
| 58 | 0x51b092 | 0x51b0c3 | 3 | 1 |
| 59 | 0x51b0c7 | 0x51b0e3 | 2 | 2 |
| 60 | 0x51b0e9 | 0x51b11c | 1 | 0 |
| 61 | 0x51ab41 | 0x51ab54 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 3 |
| `fVar12` | local | 9 |
| `fVar13` | local | 8 |
| `fVar14` | local | 10 |
| `fVar16` | local | 11 |
| `fVar17` | local | 8 |
| `fVar18` | local | 10 |
| `fVar19` | local | 4 |
| `fVar2` | local | 3 |
| `iVar10` | local | 6 |
| `iVar7` | local | 2 |
| `iVar8` | local | 6 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 24 |
| `param_10` | param | 22 |
| `param_11` | param | 23 |
| `param_13` | param | 25 |
| `param_14` | param | 24 |
| `param_16` | param | 23 |
| `param_17` | param | 23 |
| `param_2` | param | 15 |
| `param_20` | param | 24 |
| `param_21` | param | 24 |
| `param_23` | param | 22 |
| `param_24` | param | 22 |
| `param_26` | param | 22 |
| `param_27` | param | 22 |
| `param_29` | param | 24 |
| `param_3` | param | 22 |
| `param_30` | param | 24 |
| `param_4` | param | 22 |
| `param_5` | param | 24 |
| `param_6` | param | 24 |
| `param_8` | param | 22 |
| `param_9` | param | 22 |
| `pfVar1` | local | 1 |
| `pfVar11` | local | 1 |
| `puStack_14` | local | 26 |
| `puStack_18` | local | 22 |
| `puStack_1c` | local | 23 |
| `puStack_20` | local | 23 |
| `puStack_24` | local | 23 |
| `puVar15` | local | 14 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_8 | float |
| parameter | param_10 | float |
| parameter | param_9 | float |
| parameter | param_11 | undefined4 |
| parameter | param_14 | float |
| parameter | param_13 | uint |
| parameter | param_16 | float |
| parameter | param_17 | float |
| parameter | param_20 | float |
| parameter | param_21 | float |
| parameter | param_24 | float |
| parameter | param_23 | float |
| parameter | param_26 | float |
| parameter | param_27 | float |
| parameter | param_30 | float |
| parameter | param_29 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x517130, 8) |
| call_arg | callee: (ram, 0x50e180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x50e090, 8) |
| call_arg | callee: (ram, 0x50d860, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0051a746["FUN_0051a746"]
    FUN_00409b4b_caller["FUN_00409b4b"]
    FUN_00409b4b_caller --> FUN_0051a746
    _rand_callee["_rand"]
    FUN_0051a746 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0051a746 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00407e04_callee["thunk_FUN_00407e04"]
    FUN_0051a746 -->|"call"| thunk_FUN_00407e04_callee
    FUN_0050e180_callee["FUN_0050e180"]
    FUN_0051a746 -->|"call"| FUN_0050e180_callee
    FUN_0050e090_callee["FUN_0050e090"]
    FUN_0051a746 -->|"call"| FUN_0050e090_callee
    FUN_0050d860_callee["FUN_0050d860"]
    FUN_0051a746 -->|"call"| FUN_0050d860_callee
    _rand_callee["_rand"]
    FUN_0051a746 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0051a746 -->|"call"| _rand_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_0051a746 -->|"call"| FUN_00569e20_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0051a746 -->|"call"| FUN_0056ba00_callee
    _rand_callee["_rand"]
    FUN_0051a746 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0051a746 -->|"call"| _rand_callee
    None_callee[""]
    FUN_0051a746 -->|"call"| None_callee
    None_callee[""]
    FUN_0051a746 -->|"call"| None_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_0051a746 -->|"call"| FUN_00569e20_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0051a746 -->|"call"| FUN_0056ba00_callee
    None_callee[""]
    FUN_0051a746 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409b4b` | `—` | `0x409b4b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x51a757` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x51a775` | No | No |  |
| `thunk_FUN_00407e04` | `—` | `0x517130` | `0x51a7ec` | No | Yes | FUN_00407e04 |
| `FUN_0050e180` | `—` | `0x50e180` | `0x51a841` | No | No |  |
| `FUN_0050e090` | `—` | `0x50e090` | `0x51a87a` | No | No |  |
| `FUN_0050d860` | `—` | `0x50d860` | `0x51a884` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x51a978` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x51a985` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x51aaaf` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x51aae5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x51ab57` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x51ab6a` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51ad16` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51adc2` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x51ae18` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x51af36` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51b0a4` | No | No |  |
| `FUN_00517400` | `—` | `0x517400` | `0x51b0dc` | No | No |  |
| `FUN_0050dd70` | `—` | `0x50dd70` | `0x51b10b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409b51` | FUN_00409b4b | — | UNCONDITIONAL_CALL | Yes | Yes |
