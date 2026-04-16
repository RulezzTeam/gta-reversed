# Function: `FUN_006a65d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a65d0` |
| **Signature** | `undefined FUN_006a65d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x6a65d0\n0x6a6600"]
    BB1["Block 1\n0x6a6602\n0x6a6608"]
    BB2["Block 2\n0x6a6610\n0x6a6610"]
    BB3["Block 3\n0x6a660a\n0x6a660e"]
    BB4["Block 4\n0x6a6614\n0x6a6629"]
    BB5["Block 5\n0x6a662e\n0x6a663e"]
    BB6["Block 6\n0x6a6640\n0x6a665c"]
    BB7["Block 7\n0x6a665e\n0x6a6671"]
    BB8["Block 8\n0x6a667b\n0x6a667b"]
    BB9["Block 9\n0x6a6673\n0x6a6679"]
    BB10["Block 10\n0x6a6685\n0x6a66c0"]
    BB11["Block 11\n0x6a66c2\n0x6a66c6"]
    BB12["Block 12\n0x6a66c8\n0x6a66cf"]
    BB13["Block 13\n0x6a66d1\n0x6a66d5"]
    BB14["Block 14\n0x6a66d8\n0x6a6754"]
    BB15["Block 15\n0x6a675a\n0x6a6764"]
    BB16["Block 16\n0x6a6766\n0x6a6768"]
    BB17["Block 17\n0x6a676d\n0x6a67e9"]
    BB18["Block 18\n0x6a67f0\n0x6a67f3"]
    BB19["Block 19\n0x6a67f5\n0x6a67f9"]
    BB20["Block 20\n0x6a67fb\n0x6a67fe"]
    BB21["Block 21\n0x6a6800\n0x6a6800"]
    BB22["Block 22\n0x6a6803\n0x6a681a"]
    BB23["Block 23\n0x6a681c\n0x6a682e"]
    BB24["Block 24\n0x6a6830\n0x6a6833"]
    BB25["Block 25\n0x6a6836\n0x6a6880"]
    BB26["Block 26\n0x6a6882\n0x6a68a3"]
    BB27["Block 27\n0x6a68a5\n0x6a68ad"]
    BB28["Block 28\n0x6a68af\n0x6a68b2"]
    BB29["Block 29\n0x6a68b6\n0x6a68c1"]
    BB30["Block 30\n0x6a68c3\n0x6a68cb"]
    BB31["Block 31\n0x6a68d2\n0x6a68e3"]
    BB32["Block 32\n0x6a68e5\n0x6a68f1"]
    BB33["Block 33\n0x6a68f7\n0x6a68fd"]
    BB34["Block 34\n0x6a6903\n0x6a690f"]
    BB35["Block 35\n0x6a6911\n0x6a6913"]
    BB36["Block 36\n0x6a6919\n0x6a6928"]
    BB37["Block 37\n0x6a692a\n0x6a692c"]
    BB38["Block 38\n0x6a6930\n0x6a6946"]
    BB39["Block 39\n0x6a6948\n0x6a6956"]
    BB40["Block 40\n0x6a6958\n0x6a696c"]
    BB41["Block 41\n0x6a696e\n0x6a6970"]
    BB42["Block 42\n0x6a6976\n0x6a6976"]
    BB43["Block 43\n0x6a6979\n0x6a6987"]
    BB44["Block 44\n0x6a698a\n0x6a6993"]
    BB45["Block 45\n0x6a6995\n0x6a699b"]
    BB46["Block 46\n0x6a69a1\n0x6a69a5"]
    BB47["Block 47\n0x6a69b0\n0x6a69bd"]
    BB48["Block 48\n0x6a69c0\n0x6a6ac0"]
    BB49["Block 49\n0x6a6ac6\n0x6a6ace"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB6
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB18
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB45
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB45
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB38
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    BB49 -->|"branch true"| BB47
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a65d0 | 0x6a6600 | 0 | 2 |
| 1 | 0x6a6602 | 0x6a6608 | 1 | 2 |
| 2 | 0x6a6610 | 0x6a6610 | 1 | 1 |
| 3 | 0x6a660a | 0x6a660e | 1 | 1 |
| 4 | 0x6a6614 | 0x6a6629 | 2 | 1 |
| 5 | 0x6a662e | 0x6a663e | 2 | 1 |
| 6 | 0x6a6640 | 0x6a665c | 2 | 2 |
| 7 | 0x6a665e | 0x6a6671 | 1 | 2 |
| 8 | 0x6a667b | 0x6a667b | 1 | 1 |
| 9 | 0x6a6673 | 0x6a6679 | 1 | 1 |
| 10 | 0x6a6685 | 0x6a66c0 | 3 | 2 |
| 11 | 0x6a66c2 | 0x6a66c6 | 1 | 2 |
| 12 | 0x6a66c8 | 0x6a66cf | 2 | 1 |
| 13 | 0x6a66d1 | 0x6a66d5 | 1 | 1 |
| 14 | 0x6a66d8 | 0x6a6754 | 2 | 2 |
| 15 | 0x6a675a | 0x6a6764 | 1 | 2 |
| 16 | 0x6a6766 | 0x6a6768 | 1 | 1 |
| 17 | 0x6a676d | 0x6a67e9 | 2 | 1 |
| 18 | 0x6a67f0 | 0x6a67f3 | 2 | 2 |
| 19 | 0x6a67f5 | 0x6a67f9 | 1 | 2 |
| 20 | 0x6a67fb | 0x6a67fe | 2 | 1 |
| 21 | 0x6a6800 | 0x6a6800 | 1 | 1 |
| 22 | 0x6a6803 | 0x6a681a | 2 | 2 |
| 23 | 0x6a681c | 0x6a682e | 1 | 2 |
| 24 | 0x6a6830 | 0x6a6833 | 1 | 1 |
| 25 | 0x6a6836 | 0x6a6880 | 2 | 2 |
| 26 | 0x6a6882 | 0x6a68a3 | 1 | 1 |
| 27 | 0x6a68a5 | 0x6a68ad | 2 | 2 |
| 28 | 0x6a68af | 0x6a68b2 | 1 | 1 |
| 29 | 0x6a68b6 | 0x6a68c1 | 2 | 2 |
| 30 | 0x6a68c3 | 0x6a68cb | 1 | 2 |
| 31 | 0x6a68d2 | 0x6a68e3 | 2 | 2 |
| 32 | 0x6a68e5 | 0x6a68f1 | 3 | 2 |
| 33 | 0x6a68f7 | 0x6a68fd | 1 | 2 |
| 34 | 0x6a6903 | 0x6a690f | 1 | 2 |
| 35 | 0x6a6911 | 0x6a6913 | 1 | 1 |
| 36 | 0x6a6919 | 0x6a6928 | 2 | 2 |
| 37 | 0x6a692a | 0x6a692c | 1 | 1 |
| 38 | 0x6a6930 | 0x6a6946 | 2 | 2 |
| 39 | 0x6a6948 | 0x6a6956 | 1 | 2 |
| 40 | 0x6a6958 | 0x6a696c | 1 | 2 |
| 41 | 0x6a696e | 0x6a6970 | 1 | 1 |
| 42 | 0x6a6976 | 0x6a6976 | 2 | 1 |
| 43 | 0x6a6979 | 0x6a6987 | 2 | 1 |
| 44 | 0x6a698a | 0x6a6993 | 2 | 2 |
| 45 | 0x6a6995 | 0x6a699b | 4 | 2 |
| 46 | 0x6a69a1 | 0x6a69a5 | 1 | 1 |
| 47 | 0x6a69b0 | 0x6a69bd | 2 | 1 |
| 48 | 0x6a69c0 | 0x6a6ac0 | 2 | 2 |
| 49 | 0x6a6ac6 | 0x6a6ace | 1 | 2 |
| 50 | 0x6a6ad4 | 0x6a6adb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 3 |
| `fStack_40` | local | 10 |
| `fStack_44` | local | 6 |
| `fStack_48` | local | 11 |
| `fVar1` | local | 15 |
| `fVar2` | local | 5 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iStack_54` | local | 6 |
| `iVar15` | local | 8 |
| `iVar16` | local | 11 |
| `iVar17` | local | 5 |
| `iVar6` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar11` | local | 3 |
| `pfVar13` | local | 3 |
| `pfVar14` | local | 6 |
| `psVar5` | local | 1 |
| `sVar10` | local | 9 |
| `uVar12` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x10000760, 4) |
| global_write | addr: (unique, 0x1000075c, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x10000764, 4) |
| call_arg | callee: (ram, 0x4c7d20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006a65d0["FUN_006a65d0"]
    FUN_006cf1a0_caller["FUN_006cf1a0"]
    FUN_006cf1a0_caller --> FUN_006a65d0
    FUN_006ce377_caller["FUN_006ce377"]
    FUN_006ce377_caller --> FUN_006a65d0
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_006a65d0
    FUN_00535300_callee["FUN_00535300"]
    FUN_006a65d0 -->|"call"| FUN_00535300_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_006a65d0 -->|"call"| FUN_0072f420_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006a65d0 -->|"call"| FUN_004c7d20_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_006a65d0 -->|"call"| FUN_006d1080_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_006a65d0 -->|"call"| FUN_006d1080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cf1a0` | `—` | `0x6cf1a0` |
| `FUN_006ce377` | `—` | `0x6ce377` |
| `FUN_006b0a97` | `—` | `0x6b0a97` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x6a65ea` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x6a661e` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6a6650` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x6a675c` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x6a6768` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b119e` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf1d2` | FUN_006cf1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce406` | FUN_006ce377 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8711e0` | — | — | DATA | No | Yes |
| `0x871740` | — | — | DATA | No | Yes |
| `0x871a08` | — | — | DATA | No | Yes |
| `0x6cdcaa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
