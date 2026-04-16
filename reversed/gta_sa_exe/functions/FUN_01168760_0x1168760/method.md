# Function: `FUN_01168760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1168760` |
| **Signature** | `undefined FUN_01168760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x1168760\n0x1168788"]
    BB1["Block 1\n0x116878a\n0x1168793"]
    BB2["Block 2\n0x1168796\n0x11687db"]
    BB3["Block 3\n0x1168801\n0x1168816"]
    BB4["Block 4\n0x1168821\n0x116882c"]
    BB5["Block 5\n0x116882e\n0x1168866"]
    BB6["Block 6\n0x1168868\n0x116887b"]
    BB7["Block 7\n0x11688ac\n0x11688b0"]
    BB8["Block 8\n0x11688b2\n0x11688b2"]
    BB9["Block 9\n0x11688b9\n0x11688bd"]
    BB10["Block 10\n0x11688c3\n0x11688da"]
    BB11["Block 11\n0x11688dc\n0x11688ee"]
    BB12["Block 12\n0x11688f0\n0x1168923"]
    BB13["Block 13\n0x1168934\n0x1168942"]
    BB14["Block 14\n0x1168944\n0x1168971"]
    BB15["Block 15\n0x116898b\n0x11689dc"]
    BB16["Block 16\n0x1168925\n0x11689ac"]
    BB17["Block 17\n0x11689b1\n0x11689c9"]
    BB18["Block 18\n0x116887d\n0x1168892"]
    BB19["Block 19\n0x1168894\n0x11688a4"]
    BB20["Block 20\n0x1168818\n0x11688a7"]
    BB21["Block 21\n0x11687dd\n0x11687fc"]
    BB22["Block 22\n0x11689cf\n0x11689dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB13
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB4
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1168760 | 0x1168788 | 0 | 2 |
| 1 | 0x116878a | 0x1168793 | 1 | 1 |
| 2 | 0x1168796 | 0x11687db | 2 | 2 |
| 3 | 0x1168801 | 0x1168816 | 1 | 1 |
| 4 | 0x1168821 | 0x116882c | 2 | 2 |
| 5 | 0x116882e | 0x1168866 | 1 | 2 |
| 6 | 0x1168868 | 0x116887b | 1 | 1 |
| 7 | 0x11688ac | 0x11688b0 | 2 | 2 |
| 8 | 0x11688b2 | 0x11688b2 | 1 | 1 |
| 9 | 0x11688b9 | 0x11688bd | 2 | 2 |
| 10 | 0x11688c3 | 0x11688da | 1 | 2 |
| 11 | 0x11688dc | 0x11688ee | 1 | 1 |
| 12 | 0x11688f0 | 0x1168923 | 2 | 1 |
| 13 | 0x1168934 | 0x1168942 | 2 | 2 |
| 14 | 0x1168944 | 0x1168971 | 1 | 2 |
| 15 | 0x116898b | 0x11689dc | 1 | 0 |
| 16 | 0x1168925 | 0x11689ac | 1 | 1 |
| 17 | 0x11689b1 | 0x11689c9 | 2 | 1 |
| 18 | 0x116887d | 0x1168892 | 1 | 2 |
| 19 | 0x1168894 | 0x11688a4 | 1 | 1 |
| 20 | 0x1168818 | 0x11688a7 | 2 | 1 |
| 21 | 0x11687dd | 0x11687fc | 1 | 1 |
| 22 | 0x11689cf | 0x11689dc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 20 |
| `iStack_1cc` | local | 20 |
| `iStack_34` | local | 23 |
| `iStack_38` | local | 24 |
| `iStack_3c` | local | 19 |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 24 |
| `pvStack_10` | local | 25 |
| `uStack_18` | local | 21 |
| `uStack_1d0` | local | 24 |
| `uStack_1d4` | local | 20 |
| `uStack_30` | local | 21 |
| `uStack_40` | local | 24 |
| `uStack_44` | local | 24 |
| `uStack_8` | local | 27 |
| `uVar2` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155782e, 4) |
| call_arg | callee: (ram, 0x12a3cd0, 8) |
| call_arg | callee: (ram, 0x1021620, 8) |
| call_arg | callee: (ram, 0x12a3ad0, 8) |
| call_arg | callee: (ram, 0x11689e0, 8) |
| call_arg | callee: (ram, 0x12a3d80, 8) |
| call_arg | callee: (ram, 0x12a3ec0, 8) |
| call_arg | callee: (ram, 0x115d302, 8) |
| call_arg | callee: (ram, 0x1168720, 8) |
| call_arg | callee: (ram, 0x1168740, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x1134cb0, 8) |
| call_arg | callee: (ram, 0x11686c0, 8) |
| call_arg | callee: (ram, 0x12a3da0, 8) |
| call_arg | callee: (ram, 0x12a3de0, 8) |
| call_arg | callee: (ram, 0x11686c0, 8) |
| call_arg | callee: (ram, 0x11689e0, 8) |
| call_arg | callee: (ram, 0x11689e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01168760["FUN_01168760"]
    FUN_01168d10_caller["FUN_01168d10"]
    FUN_01168d10_caller --> FUN_01168760
    None_callee[""]
    FUN_01168760 --->|"indirect"| None_callee
    FUN_012a3cd0_callee["FUN_012a3cd0"]
    FUN_01168760 -->|"call"| FUN_012a3cd0_callee
    FUN_01021620_callee["FUN_01021620"]
    FUN_01168760 -->|"call"| FUN_01021620_callee
    FUN_012a3ad0_callee["FUN_012a3ad0"]
    FUN_01168760 -->|"call"| FUN_012a3ad0_callee
    FUN_011689e0_callee["FUN_011689e0"]
    FUN_01168760 -->|"call"| FUN_011689e0_callee
    FUN_012a3d80_callee["FUN_012a3d80"]
    FUN_01168760 -->|"call"| FUN_012a3d80_callee
    FUN_012a3ec0_callee["FUN_012a3ec0"]
    FUN_01168760 -->|"call"| FUN_012a3ec0_callee
    _atol_callee["_atol"]
    FUN_01168760 -->|"call"| _atol_callee
    FUN_01168720_callee["FUN_01168720"]
    FUN_01168760 -->|"call"| FUN_01168720_callee
    FUN_01168740_callee["FUN_01168740"]
    FUN_01168760 -->|"call"| FUN_01168740_callee
    FUN_01134cb0_callee["FUN_01134cb0"]
    FUN_01168760 -->|"call"| FUN_01134cb0_callee
    FUN_011686c0_callee["FUN_011686c0"]
    FUN_01168760 -->|"call"| FUN_011686c0_callee
    FUN_012a3da0_callee["FUN_012a3da0"]
    FUN_01168760 -->|"call"| FUN_012a3da0_callee
    FUN_012a3de0_callee["FUN_012a3de0"]
    FUN_01168760 -->|"call"| FUN_012a3de0_callee
    FUN_011686c0_callee["FUN_011686c0"]
    FUN_01168760 -->|"call"| FUN_011686c0_callee
    FUN_011689e0_callee["FUN_011689e0"]
    FUN_01168760 -->|"call"| FUN_011689e0_callee
    FUN_011689e0_callee["FUN_011689e0"]
    FUN_01168760 -->|"call"| FUN_011689e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168d10` | `—` | `0x1168d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155782e, 4)` | `—` | `(ram, 0x155782e, 4)` | `0x116878a` | Yes | No |  |
| `FUN_012a3cd0` | `—` | `0x12a3cd0` | `0x1168799` | No | No |  |
| `FUN_01021620` | `—` | `0x1021620` | `0x11687bd` | No | No |  |
| `FUN_012a3ad0` | `—` | `0x12a3ad0` | `0x11687cf` | No | No |  |
| `FUN_011689e0` | `—` | `0x11689e0` | `0x11687f1` | No | No |  |
| `FUN_012a3d80` | `—` | `0x12a3d80` | `0x1168824` | No | No |  |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` | `0x1168849` | No | No |  |
| `_atol` | `—` | `0x115d302` | `0x1168855` | No | Yes | _atol |
| `FUN_01168720` | `—` | `0x1168720` | `0x11688d1` | No | No |  |
| `FUN_01168740` | `—` | `0x1168740` | `0x11688e6` | No | No |  |
| `FUN_01134cb0` | `—` | `0x1134cb0` | `0x1168905` | No | No |  |
| `FUN_011686c0` | `—` | `0x11686c0` | `0x1168914` | No | No |  |
| `FUN_012a3da0` | `—` | `0x12a3da0` | `0x1168937` | No | No |  |
| `FUN_012a3de0` | `—` | `0x12a3de0` | `0x116896a` | No | No |  |
| `FUN_011686c0` | `—` | `0x11686c0` | `0x1168984` | No | No |  |
| `FUN_011689e0` | `—` | `0x11689e0` | `0x116899f` | No | No |  |
| `FUN_011689e0` | `—` | `0x11689e0` | `0x11689c4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1168d26` | FUN_01168d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168d3a` | FUN_01168d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
