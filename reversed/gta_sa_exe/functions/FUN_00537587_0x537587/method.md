# Function: `FUN_00537587`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537587` |
| **Signature** | `undefined FUN_00537587(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x537587\n0x537609"]
    BB1["Block 1\n0x537616\n0x537616"]
    BB2["Block 2\n0x53760b\n0x537614"]
    BB3["Block 3\n0x537618\n0x53762f"]
    BB4["Block 4\n0x537685\n0x537685"]
    BB5["Block 5\n0x537631\n0x53764c"]
    BB6["Block 6\n0x537650\n0x53767f"]
    BB7["Block 7\n0x537688\n0x537694"]
    BB8["Block 8\n0x5376a1\n0x5376a1"]
    BB9["Block 9\n0x537696\n0x53769f"]
    BB10["Block 10\n0x5376a4\n0x5376bb"]
    BB11["Block 11\n0x53770c\n0x53770c"]
    BB12["Block 12\n0x5376bd\n0x5376d6"]
    BB13["Block 13\n0x5376d8\n0x537706"]
    BB14["Block 14\n0x53770f\n0x53771a"]
    BB15["Block 15\n0x5378cf\n0x5378cf"]
    BB16["Block 16\n0x537720\n0x53773c"]
    BB17["Block 17\n0x537742\n0x537742"]
    BB18["Block 18\n0x53774a\n0x53785e"]
    BB19["Block 19\n0x53786c\n0x53786e"]
    BB20["Block 20\n0x537870\n0x53787b"]
    BB21["Block 21\n0x537880\n0x5378c9"]
    BB22["Block 22\n0x5378d2\n0x5378e2"]
    BB23["Block 23\n0x53794c\n0x53794c"]
    BB24["Block 24\n0x5378e4\n0x5378fd"]
    BB25["Block 25\n0x537900\n0x537942"]
    BB26["Block 26\n0x537946\n0x53794a"]
    BB27["Block 27\n0x53794f\n0x53796b"]
    BB28["Block 28\n0x53796d\n0x537971"]
    BB29["Block 29\n0x537973\n0x537977"]
    BB30["Block 30\n0x537979\n0x537979"]
    BB31["Block 31\n0x53797d\n0x53798f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x537587 | 0x537609 | 0 | 2 |
| 1 | 0x537616 | 0x537616 | 1 | 1 |
| 2 | 0x53760b | 0x537614 | 1 | 1 |
| 3 | 0x537618 | 0x53762f | 2 | 2 |
| 4 | 0x537685 | 0x537685 | 1 | 1 |
| 5 | 0x537631 | 0x53764c | 1 | 2 |
| 6 | 0x537650 | 0x53767f | 2 | 2 |
| 7 | 0x537688 | 0x537694 | 3 | 2 |
| 8 | 0x5376a1 | 0x5376a1 | 1 | 1 |
| 9 | 0x537696 | 0x53769f | 1 | 1 |
| 10 | 0x5376a4 | 0x5376bb | 2 | 2 |
| 11 | 0x53770c | 0x53770c | 1 | 1 |
| 12 | 0x5376bd | 0x5376d6 | 1 | 2 |
| 13 | 0x5376d8 | 0x537706 | 2 | 2 |
| 14 | 0x53770f | 0x53771a | 3 | 2 |
| 15 | 0x5378cf | 0x5378cf | 1 | 1 |
| 16 | 0x537720 | 0x53773c | 1 | 2 |
| 17 | 0x537742 | 0x537742 | 1 | 1 |
| 18 | 0x53774a | 0x53785e | 2 | 2 |
| 19 | 0x53786c | 0x53786e | 2 | 2 |
| 20 | 0x537870 | 0x53787b | 1 | 1 |
| 21 | 0x537880 | 0x5378c9 | 2 | 2 |
| 22 | 0x5378d2 | 0x5378e2 | 3 | 2 |
| 23 | 0x53794c | 0x53794c | 1 | 1 |
| 24 | 0x5378e4 | 0x5378fd | 1 | 2 |
| 25 | 0x537900 | 0x537942 | 2 | 2 |
| 26 | 0x537946 | 0x53794a | 2 | 1 |
| 27 | 0x53794f | 0x53796b | 2 | 2 |
| 28 | 0x53796d | 0x537971 | 1 | 2 |
| 29 | 0x537973 | 0x537977 | 1 | 2 |
| 30 | 0x537979 | 0x537979 | 3 | 1 |
| 31 | 0x53797d | 0x53798f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iStack_c` | local | 3 |
| `iVar10` | local | 11 |
| `iVar3` | local | 1 |
| `iVar8` | local | 4 |
| `iVar9` | local | 7 |
| `param_3` | param | 8 |
| `param_4` | param | 1 |
| `pcVar12` | local | 4 |
| `piVar14` | local | 14 |
| `psVar13` | local | 4 |
| `psVar6` | local | 3 |
| `puVar11` | local | 5 |
| `pvStack_4` | local | 34 |
| `pvVar5` | local | 1 |
| `sStack_8` | local | 1 |
| `sVar2` | local | 3 |
| `uVar4` | local | 15 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x40f030, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x10000332, 4) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| global_write | addr: (unique, 0x100002ca, 4) |
| global_write | addr: (unique, 0x100002ce, 4) |
| global_write | addr: (unique, 0x1000033e, 4) |
| global_write | addr: (unique, 0x100002d2, 4) |
| global_write | addr: (unique, 0x100002d6, 4) |
| global_write | addr: (unique, 0x10000342, 4) |
| global_write | addr: (unique, 0x100002da, 4) |
| global_write | addr: (unique, 0x100002de, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x1000034a, 4) |
| call_arg | callee: (ram, 0x40ee70, 8) |
| global_write | addr: (unique, 0x100002e6, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00537587["FUN_00537587"]
    FUN_00401065_caller["FUN_00401065"]
    FUN_00401065_caller --> FUN_00537587
    operator_new_callee["operator_new"]
    FUN_00537587 -->|"call"| operator_new_callee
    FUN_0040f030_callee["FUN_0040f030"]
    FUN_00537587 -->|"call"| FUN_0040f030_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00537587 -->|"call"| FUN_0072f420_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_00537587 -->|"call"| FUN_0040fd10_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00537587 -->|"call"| FUN_0072f420_callee
    thunk_FUN_01567850_callee["thunk_FUN_01567850"]
    FUN_00537587 -->|"call"| thunk_FUN_01567850_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00537587 -->|"call"| FUN_0072f420_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00537587 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00537587 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00537587 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00537587 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00537587 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00537587 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00537587 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00537587 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00537587 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00537587 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401065` | `—` | `0x401065` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x5375f5` | No | No |  |
| `FUN_0040f030` | `—` | `0x40f030` | `0x53760d` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x53763c` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x53766e` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x5376c5` | No | No |  |
| `thunk_FUN_01567850` | `—` | `0x40ee70` | `0x5376f4` | No | Yes | FUN_01567850 |
| `FUN_0072f420` | `—` | `0x72f420` | `0x537728` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x537757` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x537769` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53777b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x537794` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5377a6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5377b8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5377d1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5377e3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5377f5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53780f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x537821` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x537833` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53788d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53789f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5378b1` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x5378ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401078` | FUN_00401065 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00537587 | — | READ | Yes | Yes |
