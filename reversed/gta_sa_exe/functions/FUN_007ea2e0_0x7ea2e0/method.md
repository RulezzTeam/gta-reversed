# Function: `FUN_007ea2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ea2e0` |
| **Signature** | `undefined FUN_007ea2e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 97 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x7ea2e0\n0x7ea311"]
    BB1["Block 1\n0x7ea318\n0x7ea31b"]
    BB2["Block 2\n0x7ea313\n0x7ea316"]
    BB3["Block 3\n0x7ea321\n0x7ea32c"]
    BB4["Block 4\n0x7ea97d\n0x7ea97d"]
    BB5["Block 5\n0x7ea95a\n0x7ea97b"]
    BB6["Block 6\n0x7ea8fc\n0x7ea8ff"]
    BB7["Block 7\n0x7ea901\n0x7ea90a"]
    BB8["Block 8\n0x7ea90e\n0x7ea928"]
    BB9["Block 9\n0x7ea94c\n0x7ea950"]
    BB10["Block 10\n0x7ea956\n0x7ea958"]
    BB11["Block 11\n0x7ea92a\n0x7ea94a"]
    BB12["Block 12\n0x7ea7c9\n0x7ea7cf"]
    BB13["Block 13\n0x7ea7d5\n0x7ea7de"]
    BB14["Block 14\n0x7ea7e0\n0x7ea7e8"]
    BB15["Block 15\n0x7ea7ea\n0x7ea7ee"]
    BB16["Block 16\n0x7ea7f5\n0x7ea7f9"]
    BB17["Block 17\n0x7ea7f0\n0x7ea7f3"]
    BB18["Block 18\n0x7ea7fb\n0x7ea801"]
    BB19["Block 19\n0x7ea803\n0x7ea821"]
    BB20["Block 20\n0x7ea82a\n0x7ea82d"]
    BB21["Block 21\n0x7ea823\n0x7ea828"]
    BB22["Block 22\n0x7ea82f\n0x7ea83c"]
    BB23["Block 23\n0x7ea83e\n0x7ea843"]
    BB24["Block 24\n0x7ea845\n0x7ea849"]
    BB25["Block 25\n0x7ea850\n0x7ea854"]
    BB26["Block 26\n0x7ea84b\n0x7ea84e"]
    BB27["Block 27\n0x7ea85a\n0x7ea860"]
    BB28["Block 28\n0x7ea866\n0x7ea87f"]
    BB29["Block 29\n0x7ea629\n0x7ea632"]
    BB30["Block 30\n0x7ea632\n0x7ea632"]
    BB31["Block 31\n0x7ea634\n0x7ea63a"]
    BB32["Block 32\n0x7ea640\n0x7ea66a"]
    BB33["Block 33\n0x7ea66c\n0x7ea696"]
    BB34["Block 34\n0x7ea69c\n0x7ea6ac"]
    BB35["Block 35\n0x7ea6c5\n0x7ea6c9"]
    BB36["Block 36\n0x7ea6ae\n0x7ea6c3"]
    BB37["Block 37\n0x7ea6cd\n0x7ea6d6"]
    BB38["Block 38\n0x7ea6d6\n0x7ea6d6"]
    BB39["Block 39\n0x7ea6dc\n0x7ea6e2"]
    BB40["Block 40\n0x7ea6e8\n0x7ea6f1"]
    BB41["Block 41\n0x7ea6f3\n0x7ea6fb"]
    BB42["Block 42\n0x7ea6fd\n0x7ea701"]
    BB43["Block 43\n0x7ea708\n0x7ea70c"]
    BB44["Block 44\n0x7ea703\n0x7ea706"]
    BB45["Block 45\n0x7ea70e\n0x7ea714"]
    BB46["Block 46\n0x7ea716\n0x7ea734"]
    BB47["Block 47\n0x7ea73d\n0x7ea740"]
    BB48["Block 48\n0x7ea736\n0x7ea73b"]
    BB49["Block 49\n0x7ea742\n0x7ea74f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB29
    BB3 -->|"switch case"| BB34
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB28
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"fallthrough"| BB3
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"fallthrough"| BB30
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 47 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ea2e0 | 0x7ea311 | 0 | 2 |
| 1 | 0x7ea318 | 0x7ea31b | 1 | 1 |
| 2 | 0x7ea313 | 0x7ea316 | 1 | 1 |
| 3 | 0x7ea321 | 0x7ea32c | 10 | 11 |
| 4 | 0x7ea97d | 0x7ea97d | 1 | 1 |
| 5 | 0x7ea95a | 0x7ea97b | 1 | 1 |
| 6 | 0x7ea8fc | 0x7ea8ff | 1 | 2 |
| 7 | 0x7ea901 | 0x7ea90a | 1 | 1 |
| 8 | 0x7ea90e | 0x7ea928 | 2 | 2 |
| 9 | 0x7ea94c | 0x7ea950 | 1 | 1 |
| 10 | 0x7ea956 | 0x7ea958 | 2 | 1 |
| 11 | 0x7ea92a | 0x7ea94a | 1 | 1 |
| 12 | 0x7ea7c9 | 0x7ea7cf | 1 | 2 |
| 13 | 0x7ea7d5 | 0x7ea7de | 1 | 2 |
| 14 | 0x7ea7e0 | 0x7ea7e8 | 1 | 2 |
| 15 | 0x7ea7ea | 0x7ea7ee | 1 | 2 |
| 16 | 0x7ea7f5 | 0x7ea7f9 | 1 | 1 |
| 17 | 0x7ea7f0 | 0x7ea7f3 | 1 | 1 |
| 18 | 0x7ea7fb | 0x7ea801 | 2 | 2 |
| 19 | 0x7ea803 | 0x7ea821 | 3 | 2 |
| 20 | 0x7ea82a | 0x7ea82d | 1 | 1 |
| 21 | 0x7ea823 | 0x7ea828 | 1 | 1 |
| 22 | 0x7ea82f | 0x7ea83c | 2 | 2 |
| 23 | 0x7ea83e | 0x7ea843 | 1 | 2 |
| 24 | 0x7ea845 | 0x7ea849 | 1 | 2 |
| 25 | 0x7ea850 | 0x7ea854 | 1 | 1 |
| 26 | 0x7ea84b | 0x7ea84e | 1 | 1 |
| 27 | 0x7ea85a | 0x7ea860 | 4 | 2 |
| 28 | 0x7ea866 | 0x7ea87f | 3 | 1 |
| 29 | 0x7ea629 | 0x7ea632 | 1 | 1 |
| 30 | 0x7ea632 | 0x7ea632 | 2 | 2 |
| 31 | 0x7ea634 | 0x7ea63a | 1 | 2 |
| 32 | 0x7ea640 | 0x7ea66a | 1 | 1 |
| 33 | 0x7ea66c | 0x7ea696 | 1 | 1 |
| 34 | 0x7ea69c | 0x7ea6ac | 2 | 2 |
| 35 | 0x7ea6c5 | 0x7ea6c9 | 1 | 1 |
| 36 | 0x7ea6ae | 0x7ea6c3 | 1 | 1 |
| 37 | 0x7ea6cd | 0x7ea6d6 | 2 | 1 |
| 38 | 0x7ea6d6 | 0x7ea6d6 | 2 | 2 |
| 39 | 0x7ea6dc | 0x7ea6e2 | 1 | 2 |
| 40 | 0x7ea6e8 | 0x7ea6f1 | 1 | 2 |
| 41 | 0x7ea6f3 | 0x7ea6fb | 1 | 2 |
| 42 | 0x7ea6fd | 0x7ea701 | 1 | 2 |
| 43 | 0x7ea708 | 0x7ea70c | 1 | 1 |
| 44 | 0x7ea703 | 0x7ea706 | 1 | 1 |
| 45 | 0x7ea70e | 0x7ea714 | 2 | 2 |
| 46 | 0x7ea716 | 0x7ea734 | 3 | 2 |
| 47 | 0x7ea73d | 0x7ea740 | 1 | 1 |
| 48 | 0x7ea736 | 0x7ea73b | 1 | 1 |
| 49 | 0x7ea742 | 0x7ea74f | 2 | 2 |
| 50 | 0x7ea751 | 0x7ea756 | 1 | 2 |
| 51 | 0x7ea758 | 0x7ea75c | 1 | 2 |
| 52 | 0x7ea763 | 0x7ea767 | 1 | 1 |
| 53 | 0x7ea75e | 0x7ea761 | 1 | 1 |
| 54 | 0x7ea76d | 0x7ea773 | 4 | 2 |
| 55 | 0x7ea8d3 | 0x7ea8f7 | 2 | 1 |
| 56 | 0x7ea77d | 0x7ea7a8 | 3 | 2 |
| 57 | 0x7ea7aa | 0x7ea7ad | 1 | 1 |
| 58 | 0x7ea7b1 | 0x7ea7b8 | 2 | 1 |
| 59 | 0x7ea7be | 0x7ea7c4 | 1 | 1 |
| 60 | 0x7ea4e8 | 0x7ea4f1 | 1 | 1 |
| 61 | 0x7ea4f1 | 0x7ea4f1 | 2 | 2 |
| 62 | 0x7ea4f3 | 0x7ea4f9 | 1 | 2 |
| 63 | 0x7ea4ff | 0x7ea529 | 1 | 1 |
| 64 | 0x7ea52b | 0x7ea566 | 1 | 1 |
| 65 | 0x7ea569 | 0x7ea572 | 2 | 1 |
| 66 | 0x7ea572 | 0x7ea572 | 2 | 2 |
| 67 | 0x7ea574 | 0x7ea57a | 1 | 2 |
| 68 | 0x7ea580 | 0x7ea5aa | 1 | 1 |
| 69 | 0x7ea5ac | 0x7ea5e7 | 1 | 2 |
| 70 | 0x7ea608 | 0x7ea60b | 1 | 2 |
| 71 | 0x7ea611 | 0x7ea624 | 1 | 1 |
| 72 | 0x7ea5e9 | 0x7ea603 | 1 | 1 |
| 73 | 0x7ea333 | 0x7ea33b | 1 | 2 |
| 74 | 0x7ea341 | 0x7ea346 | 1 | 2 |
| 75 | 0x7ea34c | 0x7ea3b1 | 1 | 2 |
| 76 | 0x7ea3b8 | 0x7ea3bb | 1 | 1 |
| 77 | 0x7ea3b3 | 0x7ea3b6 | 1 | 1 |
| 78 | 0x7ea3bd | 0x7ea3c3 | 2 | 2 |
| 79 | 0x7ea3c5 | 0x7ea3d7 | 1 | 1 |
| 80 | 0x7ea3dc | 0x7ea3f1 | 3 | 1 |
| 81 | 0x7ea3f4 | 0x7ea3fd | 2 | 1 |
| 82 | 0x7ea3fd | 0x7ea3fd | 2 | 2 |
| 83 | 0x7ea3ff | 0x7ea405 | 1 | 2 |
| 84 | 0x7ea898 | 0x7ea8d2 | 4 | 0 |
| 85 | 0x7ea40b | 0x7ea435 | 1 | 1 |
| 86 | 0x7ea437 | 0x7ea473 | 1 | 2 |
| 87 | 0x7ea48a | 0x7ea48d | 1 | 2 |
| 88 | 0x7ea4ae | 0x7ea4b1 | 1 | 2 |
| 89 | 0x7ea4d0 | 0x7ea4d7 | 1 | 2 |
| 90 | 0x7ea884 | 0x7ea893 | 1 | 1 |
| 91 | 0x7ea97f | 0x7ea99b | 4 | 1 |
| 92 | 0x7ea99e | 0x7ea9b4 | 4 | 0 |
| 93 | 0x7ea4dd | 0x7ea4e3 | 1 | 1 |
| 94 | 0x7ea4b3 | 0x7ea4cb | 2 | 1 |
| 95 | 0x7ea48f | 0x7ea4a9 | 1 | 1 |
| 96 | 0x7ea475 | 0x7ea485 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `iVar4` | local | 1 |
| `iVar6` | local | 10 |
| `param_1` | param | 32 |
| `param_2` | param | 30 |
| `param_3` | param | 31 |
| `pbStack_8` | local | 3 |
| `pbVar11` | local | 23 |
| `piVar2` | local | 1 |
| `piVar5` | local | 1 |
| `puStack_4` | local | 5 |
| `puStack_c` | local | 34 |
| `puVar3` | local | 2 |
| `puVar8` | local | 20 |
| `puVar9` | local | 23 |
| `uVar10` | local | 26 |
| `uVar7` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000391, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7eb260, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007ea2e0["FUN_007ea2e0"]
    FUN_007e9570_caller["FUN_007e9570"]
    FUN_007e9570_caller --> FUN_007ea2e0
    FUN_007eb260_callee["FUN_007eb260"]
    FUN_007ea2e0 -->|"call"| FUN_007eb260_callee
    FUN_007eb120_callee["FUN_007eb120"]
    FUN_007ea2e0 -->|"call"| FUN_007eb120_callee
    FUN_007eb120_callee["FUN_007eb120"]
    FUN_007ea2e0 -->|"call"| FUN_007eb120_callee
    FUN_007eb120_callee["FUN_007eb120"]
    FUN_007ea2e0 -->|"call"| FUN_007eb120_callee
    FUN_007eb120_callee["FUN_007eb120"]
    FUN_007ea2e0 -->|"call"| FUN_007eb120_callee
    FUN_007eb120_callee["FUN_007eb120"]
    FUN_007ea2e0 -->|"call"| FUN_007eb120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e9570` | `—` | `0x7e9570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007eb260` | `—` | `0x7eb260` | `0x7ea38a` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7ea720` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7ea80d` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7ea8c3` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7ea918` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7ea9a5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e9c69` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
