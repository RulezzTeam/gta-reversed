# Function: `FUN_006e2d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2d90` |
| **Signature** | `undefined FUN_006e2d90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2d90\n0x6e2dba"]
    BB1["Block 1\n0x6e2dbc\n0x6e2dbc"]
    BB2["Block 2\n0x6e2dbf\n0x6e2dc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2d90 | 0x6e2dba | 0 | 2 |
| 1 | 0x6e2dbc | 0x6e2dbc | 1 | 1 |
| 2 | 0x6e2dbf | 0x6e2dc0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e2d90["FUN_006e2d90"]
    Unwind_008383ea_caller["Unwind@008383ea"]
    Unwind_008383ea_caller --> FUN_006e2d90
    Unwind_008484a0_caller["Unwind@008484a0"]
    Unwind_008484a0_caller --> FUN_006e2d90
    Unwind_008373bb_caller["Unwind@008373bb"]
    Unwind_008373bb_caller --> FUN_006e2d90
    Unwind_008374b0_caller["Unwind@008374b0"]
    Unwind_008374b0_caller --> FUN_006e2d90
    FUN_006f1120_caller["FUN_006f1120"]
    FUN_006f1120_caller --> FUN_006e2d90
    Unwind_0083ee70_caller["Unwind@0083ee70"]
    Unwind_0083ee70_caller --> FUN_006e2d90
    Unwind_008489c7_caller["Unwind@008489c7"]
    Unwind_008489c7_caller --> FUN_006e2d90
    Unwind_008485e0_caller["Unwind@008485e0"]
    Unwind_008485e0_caller --> FUN_006e2d90
    FUN_006f6300_caller["FUN_006f6300"]
    FUN_006f6300_caller --> FUN_006e2d90
    Unwind_008383c0_caller["Unwind@008383c0"]
    Unwind_008383c0_caller --> FUN_006e2d90
    FUN_006c4810_caller["FUN_006c4810"]
    FUN_006c4810_caller --> FUN_006e2d90
    Unwind_0083797d_caller["Unwind@0083797d"]
    Unwind_0083797d_caller --> FUN_006e2d90
    Unwind_008484ab_caller["Unwind@008484ab"]
    Unwind_008484ab_caller --> FUN_006e2d90
    Unwind_00837450_caller["Unwind@00837450"]
    Unwind_00837450_caller --> FUN_006e2d90
    Unwind_00837972_caller["Unwind@00837972"]
    Unwind_00837972_caller --> FUN_006e2d90
    Unwind_00837a06_caller["Unwind@00837a06"]
    Unwind_00837a06_caller --> FUN_006e2d90
    Unwind_00837408_caller["Unwind@00837408"]
    Unwind_00837408_caller --> FUN_006e2d90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@008383ea` | `—` | `0x8383ea` |
| `Unwind@008484a0` | `—` | `0x8484a0` |
| `Unwind@008373bb` | `—` | `0x8373bb` |
| `Unwind@008374b0` | `—` | `0x8374b0` |
| `FUN_006f1120` | `—` | `0x6f1120` |
| `Unwind@0083ee70` | `—` | `0x83ee70` |
| `Unwind@008489c7` | `—` | `0x8489c7` |
| `Unwind@008485e0` | `—` | `0x8485e0` |
| `FUN_006f6300` | `—` | `0x6f6300` |
| `Unwind@008383c0` | `—` | `0x8383c0` |
| `FUN_006c4810` | `—` | `0x6c4810` |
| `Unwind@0083797d` | `—` | `0x83797d` |
| `Unwind@008484ab` | `—` | `0x8484ab` |
| `Unwind@00837450` | `—` | `0x837450` |
| `Unwind@00837972` | `—` | `0x837972` |
| `Unwind@00837a06` | `—` | `0x837a06` |
| `Unwind@00837408` | `—` | `0x837408` |
| `Unwind@0083759b` | `—` | `0x83759b` |
| `Unwind@00848a09` | `—` | `0x848a09` |
| `Unwind@008375c7` | `—` | `0x8375c7` |
| `Unwind@008379f0` | `—` | `0x8379f0` |
| `Unwind@008383dc` | `—` | `0x8383dc` |
| `Unwind@00838dd0` | `—` | `0x838dd0` |
| `Unwind@008373dc` | `—` | `0x8373dc` |
| `Unwind@008375dd` | `—` | `0x8375dd` |
| `Unwind@008373e7` | `—` | `0x8373e7` |
| `FUN_006ce440` | `—` | `0x6ce440` |
| `Unwind@00838406` | `—` | `0x838406` |
| `FUN_006cadb0` | `—` | `0x6cadb0` |
| `Unwind@008373fd` | `—` | `0x8373fd` |
| `Unwind@008489bc` | `—` | `0x8489bc` |
| `Unwind@008383f8` | `—` | `0x8383f8` |
| `Unwind@008373d1` | `—` | `0x8373d1` |
| `Unwind@008489a6` | `—` | `0x8489a6` |
| `Unwind@008489dd` | `—` | `0x8489dd` |
| `Unwind@00837946` | `—` | `0x837946` |
| `Unwind@008383ce` | `—` | `0x8383ce` |
| `Unwind@008489f3` | `—` | `0x8489f3` |
| `FUN_006b1330` | `—` | `0x6b1330` |
| `Unwind@008375d2` | `—` | `0x8375d2` |
| `Unwind@008375bc` | `—` | `0x8375bc` |
| `Unwind@008375e8` | `—` | `0x8375e8` |
| `Unwind@00837930` | `—` | `0x837930` |
| `Unwind@0083795c` | `—` | `0x83795c` |
| `Unwind@008489b1` | `—` | `0x8489b1` |
| `Unwind@00837951` | `—` | `0x837951` |
| `Unwind@00837413` | `—` | `0x837413` |
| `Unwind@00848990` | `—` | `0x848990` |
| `Unwind@0083793b` | `—` | `0x83793b` |
| `Unwind@008489e8` | `—` | `0x8489e8` |
| `Unwind@00837c39` | `—` | `0x837c39` |
| `Unwind@008373b0` | `—` | `0x8373b0` |
| `Unwind@008489fe` | `—` | `0x8489fe` |
| `Unwind@008373c6` | `—` | `0x8373c6` |
| `Unwind@00837590` | `—` | `0x837590` |
| `Unwind@008485fb` | `—` | `0x8485fb` |
| `Unwind@00837988` | `—` | `0x837988` |
| `Unwind@00838422` | `—` | `0x838422` |
| `Unwind@00848b30` | `—` | `0x848b30` |
| `FUN_006b8950` | `—` | `0x6b8950` |
| `Unwind@00838414` | `—` | `0x838414` |
| `FUN_006c7f90` | `—` | `0x6c7f90` |
| `Unwind@008379fb` | `—` | `0x8379fb` |
| `Unwind@00837967` | `—` | `0x837967` |
| `FUN_006cf180` | `—` | `0x6cf180` |
| `FUN_006c0570` | `—` | `0x6c0570` |
| `Unwind@008375a6` | `—` | `0x8375a6` |
| `Unwind@008375b1` | `—` | `0x8375b1` |
| `Unwind@0084899b` | `—` | `0x84899b` |
| `Unwind@008489d2` | `—` | `0x8489d2` |
| `Unwind@008373f2` | `—` | `0x8373f2` |
| `Unwind@00837600` | `—` | `0x837600` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 1 |

## Reference Graph

**Incoming:** 72 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8373b4` | Unwind@008373b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8373bf` | Unwind@008373bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8373ca` | Unwind@008373c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8373d5` | Unwind@008373d1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8373e0` | Unwind@008373dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8373eb` | Unwind@008373e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8373f6` | Unwind@008373f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837401` | Unwind@008373fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83740c` | Unwind@00837408 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837417` | Unwind@00837413 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837454` | Unwind@00837450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8374b4` | Unwind@008374b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837594` | Unwind@00837590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83759f` | Unwind@0083759b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8375aa` | Unwind@008375a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8375b5` | Unwind@008375b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8375c0` | Unwind@008375bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8375cb` | Unwind@008375c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8375d6` | Unwind@008375d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8375e1` | Unwind@008375dd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8375ec` | Unwind@008375e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837604` | Unwind@00837600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837934` | Unwind@00837930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83793f` | Unwind@0083793b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83794a` | Unwind@00837946 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837955` | Unwind@00837951 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837960` | Unwind@0083795c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83796b` | Unwind@00837967 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837976` | Unwind@00837972 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837981` | Unwind@0083797d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83798c` | Unwind@00837988 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8379f4` | Unwind@008379f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8379ff` | Unwind@008379fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837a0a` | Unwind@00837a06 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837c40` | Unwind@00837c39 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8383c7` | Unwind@008383c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8383d5` | Unwind@008383ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8383e3` | Unwind@008383dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8383f1` | Unwind@008383ea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8383ff` | Unwind@008383f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83840d` | Unwind@00838406 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83841b` | Unwind@00838414 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838429` | Unwind@00838422 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838dd4` | Unwind@00838dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ee74` | Unwind@0083ee70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8484a4` | Unwind@008484a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8484af` | Unwind@008484ab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8485e4` | Unwind@008485e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8485ff` | Unwind@008485fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848a0d` | Unwind@00848a09 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848a02` | Unwind@008489fe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8489f7` | Unwind@008489f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848994` | Unwind@00848990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84899f` | Unwind@0084899b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8489aa` | Unwind@008489a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8489b5` | Unwind@008489b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8489c0` | Unwind@008489bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8489cb` | Unwind@008489c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8489d6` | Unwind@008489d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8489e1` | Unwind@008489dd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8489ec` | Unwind@008489e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848b34` | Unwind@00848b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1340` | FUN_006b1330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8960` | FUN_006b8950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0580` | FUN_006c0570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4820` | FUN_006c4810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7fa0` | FUN_006c7f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cadc0` | FUN_006cadb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce450` | FUN_006ce440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf190` | FUN_006cf180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1130` | FUN_006f1120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6310` | FUN_006f6300 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
