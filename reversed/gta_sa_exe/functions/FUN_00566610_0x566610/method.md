# Function: `FUN_00566610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566610` |
| **Signature** | `undefined FUN_00566610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x566610\n0x56662f"]
    BB1["Block 1\n0x566635\n0x56663a"]
    BB2["Block 2\n0x566640\n0x566647"]
    BB3["Block 3\n0x56664d\n0x566653"]
    BB4["Block 4\n0x566659\n0x56666b"]
    BB5["Block 5\n0x56666d\n0x566674"]
    BB6["Block 6\n0x56667a\n0x56667f"]
    BB7["Block 7\n0x566686\n0x566686"]
    BB8["Block 8\n0x566681\n0x566684"]
    BB9["Block 9\n0x566689\n0x5666aa"]
    BB10["Block 10\n0x5666b0\n0x5666bd"]
    BB11["Block 11\n0x5666c3\n0x5666d0"]
    BB12["Block 12\n0x5666d6\n0x5666e3"]
    BB13["Block 13\n0x5666e9\n0x5666f6"]
    BB14["Block 14\n0x5666fc\n0x566709"]
    BB15["Block 15\n0x56670f\n0x566716"]
    BB16["Block 16\n0x56671c\n0x566725"]
    BB17["Block 17\n0x56672b\n0x566739"]
    BB18["Block 18\n0x56673b\n0x566748"]
    BB19["Block 19\n0x56674a\n0x56674b"]
    BB20["Block 20\n0x566750\n0x566750"]
    BB21["Block 21\n0x566756\n0x566760"]
    BB22["Block 22\n0x566762\n0x566762"]
    BB23["Block 23\n0x566768\n0x56676d"]
    BB24["Block 24\n0x56676f\n0x56677d"]
    BB25["Block 25\n0x566780\n0x56678d"]
    BB26["Block 26\n0x566793\n0x56679e"]
    BB27["Block 27\n0x5667a0\n0x5667a6"]
    BB28["Block 28\n0x5667a9\n0x5667c4"]
    BB29["Block 29\n0x5667c8\n0x5667dd"]
    BB30["Block 30\n0x5667e4\n0x5667ea"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB29
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB29
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB29
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566610 | 0x56662f | 0 | 2 |
| 1 | 0x566635 | 0x56663a | 1 | 1 |
| 2 | 0x566640 | 0x566647 | 2 | 2 |
| 3 | 0x56664d | 0x566653 | 1 | 2 |
| 4 | 0x566659 | 0x56666b | 1 | 2 |
| 5 | 0x56666d | 0x566674 | 1 | 2 |
| 6 | 0x56667a | 0x56667f | 2 | 2 |
| 7 | 0x566686 | 0x566686 | 1 | 1 |
| 8 | 0x566681 | 0x566684 | 1 | 1 |
| 9 | 0x566689 | 0x5666aa | 2 | 2 |
| 10 | 0x5666b0 | 0x5666bd | 1 | 2 |
| 11 | 0x5666c3 | 0x5666d0 | 1 | 2 |
| 12 | 0x5666d6 | 0x5666e3 | 1 | 2 |
| 13 | 0x5666e9 | 0x5666f6 | 1 | 2 |
| 14 | 0x5666fc | 0x566709 | 1 | 2 |
| 15 | 0x56670f | 0x566716 | 1 | 2 |
| 16 | 0x56671c | 0x566725 | 1 | 2 |
| 17 | 0x56672b | 0x566739 | 1 | 2 |
| 18 | 0x56673b | 0x566748 | 1 | 2 |
| 19 | 0x56674a | 0x56674b | 1 | 1 |
| 20 | 0x566750 | 0x566750 | 2 | 1 |
| 21 | 0x566756 | 0x566760 | 2 | 2 |
| 22 | 0x566762 | 0x566762 | 1 | 1 |
| 23 | 0x566768 | 0x56676d | 2 | 2 |
| 24 | 0x56676f | 0x56677d | 1 | 1 |
| 25 | 0x566780 | 0x56678d | 2 | 2 |
| 26 | 0x566793 | 0x56679e | 2 | 2 |
| 27 | 0x5667a0 | 0x5667a6 | 1 | 1 |
| 28 | 0x5667a9 | 0x5667c4 | 2 | 1 |
| 29 | 0x5667c8 | 0x5667dd | 12 | 2 |
| 30 | 0x5667e4 | 0x5667ea | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iStack_18` | local | 3 |
| `iStack_1c` | local | 3 |
| `iVar1` | local | 1 |
| `iVar5` | local | 1 |
| `iVar8` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar9` | local | 3 |
| `piVar10` | local | 4 |
| `piVar6` | local | 1 |
| `puVar11` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6d1180, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d1610, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x423ea0, 8) |
| call_arg | callee: (ram, 0x44a3c0, 8) |
| call_arg | callee: (ram, 0x423ed0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00566610["FUN_00566610"]
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00566610 -->|"call"| FUN_0056e210_callee
    FUN_006d1180_callee["FUN_006d1180"]
    FUN_00566610 -->|"call"| FUN_006d1180_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_00566610 -->|"call"| FUN_00610f20_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00566610 -->|"call"| FUN_00571a00_callee
    FUN_006d1610_callee["FUN_006d1610"]
    FUN_00566610 -->|"call"| FUN_006d1610_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_00566610 -->|"call"| FUN_00610f20_callee
    FUN_00423ea0_callee["FUN_00423ea0"]
    FUN_00566610 -->|"call"| FUN_00423ea0_callee
    FUN_0044a3c0_callee["FUN_0044a3c0"]
    FUN_00566610 -->|"call"| FUN_0044a3c0_callee
    thunk_FUN_01561040_callee["thunk_FUN_01561040"]
    FUN_00566610 -->|"call"| thunk_FUN_01561040_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00566610 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00566610 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x56665b` | No | No |  |
| `FUN_006d1180` | `—` | `0x6d1180` | `0x56671e` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x56673c` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x56674b` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x566772` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x566778` | No | No |  |
| `FUN_00423ea0` | `—` | `0x423ea0` | `0x566794` | No | No |  |
| `FUN_0044a3c0` | `—` | `0x44a3c0` | `0x5667a1` | No | No |  |
| `thunk_FUN_01561040` | `—` | `0x423ed0` | `0x5667aa` | No | Yes | FUN_01561040 |
| `FUN_00563280` | `—` | `0x563280` | `0x5667b0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5667be` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x484aa5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
