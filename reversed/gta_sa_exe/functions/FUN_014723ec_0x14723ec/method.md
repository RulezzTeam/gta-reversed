# Function: `FUN_014723ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14723ec` |
| **Signature** | `undefined FUN_014723ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x14723ec\n0x1472433"]
    BB1["Block 1\n0x147243a\n0x1472451"]
    BB2["Block 2\n0x1472460\n0x147246e"]
    BB3["Block 3\n0x14725d7\n0x14725e6"]
    BB4["Block 4\n0x1472696\n0x14726f7"]
    BB5["Block 5\n0x14725ec\n0x1472694"]
    BB6["Block 6\n0x1472474\n0x1472486"]
    BB7["Block 7\n0x1472491\n0x1472499"]
    BB8["Block 8\n0x1472488\n0x147248f"]
    BB9["Block 9\n0x147249c\n0x14724b0"]
    BB10["Block 10\n0x14724b2\n0x14724bd"]
    BB11["Block 11\n0x14724c0\n0x1472574"]
    BB12["Block 12\n0x1472576\n0x14725a6"]
    BB13["Block 13\n0x14725ab\n0x14725d2"]
    BB14["Block 14\n0x1472453\n0x147245b"]
    BB15["Block 15\n0x14726fa\n0x1472719"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14723ec | 0x1472433 | 0 | 2 |
| 1 | 0x147243a | 0x1472451 | 1 | 2 |
| 2 | 0x1472460 | 0x147246e | 1 | 2 |
| 3 | 0x14725d7 | 0x14725e6 | 1 | 2 |
| 4 | 0x1472696 | 0x14726f7 | 1 | 1 |
| 5 | 0x14725ec | 0x1472694 | 1 | 1 |
| 6 | 0x1472474 | 0x1472486 | 1 | 2 |
| 7 | 0x1472491 | 0x1472499 | 1 | 1 |
| 8 | 0x1472488 | 0x147248f | 1 | 1 |
| 9 | 0x147249c | 0x14724b0 | 2 | 2 |
| 10 | 0x14724b2 | 0x14724bd | 1 | 1 |
| 11 | 0x14724c0 | 0x1472574 | 2 | 2 |
| 12 | 0x1472576 | 0x14725a6 | 1 | 1 |
| 13 | 0x14725ab | 0x14725d2 | 2 | 1 |
| 14 | 0x1472453 | 0x147245b | 1 | 1 |
| 15 | 0x14726fa | 0x1472719 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 27 |
| `pvStack_10` | local | 27 |
| `uStack_20` | local | 3 |
| `uStack_34` | local | 4 |
| `uStack_8` | local | 31 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1471b8c, 8) |
| call_arg | callee: (ram, 0x14721dc, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x145fffc, 8) |
| call_arg | callee: (ram, 0x147271c, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x145fffc, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x147277c, 8) |
| call_arg | callee: (ram, 0x147286c, 8) |
| call_arg | callee: (ram, 0x147238c, 8) |
| call_arg | callee: (ram, 0x147286c, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x14723bc, 8) |
| call_arg | callee: (ram, 0x145b44c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x147286c, 8) |
| call_arg | callee: (ram, 0x147238c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x147289c, 8) |
| call_arg | callee: (ram, 0x147286c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14728cc, 8) |
| call_arg | callee: (ram, 0x147289c, 8) |
| call_arg | callee: (ram, 0x1471bcc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014723ec["FUN_014723ec"]
    FUN_0147221c_caller["FUN_0147221c"]
    FUN_0147221c_caller --> FUN_014723ec
    FUN_01471b8c_callee["FUN_01471b8c"]
    FUN_014723ec -->|"call"| FUN_01471b8c_callee
    FUN_014721dc_callee["FUN_014721dc"]
    FUN_014723ec -->|"call"| FUN_014721dc_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_014723ec -->|"call"| FUN_01467abc_callee
    FUN_0145fffc_callee["FUN_0145fffc"]
    FUN_014723ec -->|"call"| FUN_0145fffc_callee
    FUN_0147271c_callee["FUN_0147271c"]
    FUN_014723ec -->|"call"| FUN_0147271c_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_014723ec -->|"call"| FUN_01467abc_callee
    FUN_0145fffc_callee["FUN_0145fffc"]
    FUN_014723ec -->|"call"| FUN_0145fffc_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_014723ec -->|"call"| FUN_01467abc_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_014723ec -->|"call"| FUN_01467abc_callee
    FUN_0147277c_callee["FUN_0147277c"]
    FUN_014723ec -->|"call"| FUN_0147277c_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_014723ec -->|"call"| DoMessageBox_callee
    FUN_0147238c_callee["FUN_0147238c"]
    FUN_014723ec -->|"call"| FUN_0147238c_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_014723ec -->|"call"| DoMessageBox_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_014723ec -->|"call"| FUN_01467abc_callee
    FUN_014723bc_callee["FUN_014723bc"]
    FUN_014723ec -->|"call"| FUN_014723bc_callee
    deallocate_callee["deallocate"]
    FUN_014723ec -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_014723ec -->|"call"| DoMessageBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0147221c` | `—` | `0x147221c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01471b8c` | `—` | `0x1471b8c` | `0x1472418` | No | No |  |
| `FUN_014721dc` | `—` | `0x14721dc` | `0x1472427` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x147243d` | No | No |  |
| `FUN_0145fffc` | `—` | `0x145fffc` | `0x1472447` | No | No |  |
| `FUN_0147271c` | `—` | `0x147271c` | `0x1472456` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x1472463` | No | No |  |
| `FUN_0145fffc` | `—` | `0x145fffc` | `0x147247c` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x14724a5` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x14724b5` | No | No |  |
| `FUN_0147277c` | `—` | `0x147277c` | `0x14724c7` | No | No |  |
| `DoMessageBox` | `—` | `0x147286c` | `0x14724eb` | No | No |  |
| `FUN_0147238c` | `—` | `0x147238c` | `0x1472508` | No | No |  |
| `DoMessageBox` | `—` | `0x147286c` | `0x1472528` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x1472562` | No | No |  |
| `FUN_014723bc` | `—` | `0x14723bc` | `0x1472587` | No | No |  |
| `deallocate` | `—` | `0x145b44c` | `0x14725a6` | No | No |  |
| `DoMessageBox` | `—` | `0x147286c` | `0x1472604` | No | No |  |
| `FUN_0147238c` | `—` | `0x147238c` | `0x147262d` | No | No |  |
| `_Destroy_range<>` | `—` | `0x147289c` | `0x147268c` | No | No |  |
| `DoMessageBox` | `—` | `0x147286c` | `0x14726b9` | No | No |  |
| `FUN_014728cc` | `—` | `0x14728cc` | `0x14726d8` | No | No |  |
| `_Destroy_range<>` | `—` | `0x147289c` | `0x14726f2` | No | No |  |
| `~exception` | `exception` | `0x1471bcc` | `0x1472704` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1472265` | FUN_0147221c | — | UNCONDITIONAL_CALL | Yes | Yes |
