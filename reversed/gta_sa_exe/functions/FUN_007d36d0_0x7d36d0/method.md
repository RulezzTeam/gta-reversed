# Function: `FUN_007d36d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d36d0` |
| **Signature** | `undefined FUN_007d36d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x7d36d0\n0x7d36ee"]
    BB1["Block 1\n0x7d36f0\n0x7d36f6"]
    BB2["Block 2\n0x7d36f7\n0x7d3707"]
    BB3["Block 3\n0x7d3709\n0x7d3731"]
    BB4["Block 4\n0x7d3732\n0x7d3765"]
    BB5["Block 5\n0x7d376a\n0x7d376f"]
    BB6["Block 6\n0x7d3771\n0x7d3771"]
    BB7["Block 7\n0x7d3774\n0x7d3779"]
    BB8["Block 8\n0x7d377b\n0x7d377e"]
    BB9["Block 9\n0x7d3780\n0x7d3782"]
    BB10["Block 10\n0x7d3784\n0x7d378e"]
    BB11["Block 11\n0x7d3790\n0x7d379f"]
    BB12["Block 12\n0x7d37ab\n0x7d37b6"]
    BB13["Block 13\n0x7d37b9\n0x7d37bc"]
    BB14["Block 14\n0x7d37be\n0x7d37c2"]
    BB15["Block 15\n0x7d37c4\n0x7d37c9"]
    BB16["Block 16\n0x7d37cb\n0x7d37cd"]
    BB17["Block 17\n0x7d37cf\n0x7d37d4"]
    BB18["Block 18\n0x7d37d6\n0x7d37e1"]
    BB19["Block 19\n0x7d37e4\n0x7d3834"]
    BB20["Block 20\n0x7d383b\n0x7d3840"]
    BB21["Block 21\n0x7d3849\n0x7d3849"]
    BB22["Block 22\n0x7d3842\n0x7d3847"]
    BB23["Block 23\n0x7d384e\n0x7d3854"]
    BB24["Block 24\n0x7d3857\n0x7d3884"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"switch case"| BB22
    BB19 -->|"switch case"| BB21
    BB19 -->|"switch case"| BB20
    BB19 -->|"switch case"| BB24
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d36d0 | 0x7d36ee | 0 | 2 |
| 1 | 0x7d36f0 | 0x7d36f6 | 1 | 0 |
| 2 | 0x7d36f7 | 0x7d3707 | 1 | 2 |
| 3 | 0x7d3709 | 0x7d3731 | 1 | 0 |
| 4 | 0x7d3732 | 0x7d3765 | 1 | 1 |
| 5 | 0x7d376a | 0x7d376f | 2 | 2 |
| 6 | 0x7d3771 | 0x7d3771 | 1 | 1 |
| 7 | 0x7d3774 | 0x7d3779 | 2 | 2 |
| 8 | 0x7d377b | 0x7d377e | 1 | 2 |
| 9 | 0x7d3780 | 0x7d3782 | 1 | 2 |
| 10 | 0x7d3784 | 0x7d378e | 1 | 2 |
| 11 | 0x7d3790 | 0x7d379f | 1 | 2 |
| 12 | 0x7d37ab | 0x7d37b6 | 3 | 1 |
| 13 | 0x7d37b9 | 0x7d37bc | 2 | 2 |
| 14 | 0x7d37be | 0x7d37c2 | 1 | 2 |
| 15 | 0x7d37c4 | 0x7d37c9 | 1 | 2 |
| 16 | 0x7d37cb | 0x7d37cd | 1 | 2 |
| 17 | 0x7d37cf | 0x7d37d4 | 2 | 2 |
| 18 | 0x7d37d6 | 0x7d37e1 | 1 | 1 |
| 19 | 0x7d37e4 | 0x7d3834 | 6 | 4 |
| 20 | 0x7d383b | 0x7d3840 | 1 | 1 |
| 21 | 0x7d3849 | 0x7d3849 | 1 | 1 |
| 22 | 0x7d3842 | 0x7d3847 | 1 | 1 |
| 23 | 0x7d384e | 0x7d3854 | 3 | 1 |
| 24 | 0x7d3857 | 0x7d3884 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pcVar4` | local | 7 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dead0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x825f7c, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7deb60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ded30, 8) |
| call_arg | callee: (ram, 0x7d3670, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7e13f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7da870, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007d36d0["FUN_007d36d0"]
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007d36d0
    FUN_007dead0_callee["FUN_007dead0"]
    FUN_007d36d0 -->|"call"| FUN_007dead0_callee
    __setjmp3_callee["__setjmp3"]
    FUN_007d36d0 -->|"call"| __setjmp3_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d36d0 -->|"call"| FUN_007dec70_callee
    FUN_007deb60_callee["FUN_007deb60"]
    FUN_007d36d0 -->|"call"| FUN_007deb60_callee
    FUN_007ded30_callee["FUN_007ded30"]
    FUN_007d36d0 -->|"call"| FUN_007ded30_callee
    FUN_007d3670_callee["FUN_007d3670"]
    FUN_007d36d0 -->|"call"| FUN_007d3670_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d36d0 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d36d0 -->|"call"| FUN_007d34f0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d36d0 -->|"call"| FUN_007debd0_callee
    FUN_007e13f0_callee["FUN_007e13f0"]
    FUN_007d36d0 -->|"call"| FUN_007e13f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d36d0 -->|"call"| FUN_007d34f0_callee
    FUN_007da870_callee["FUN_007da870"]
    FUN_007d36d0 -->|"call"| FUN_007da870_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007dead0` | `—` | `0x7dead0` | `0x7d36e1` | No | No |  |
| `__setjmp3` | `—` | `0x825f7c` | `0x7d36fa` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d3711` | No | No |  |
| `FUN_007deb60` | `—` | `0x7deb60` | `0x7d3721` | No | No |  |
| `FUN_007ded30` | `—` | `0x7ded30` | `0x7d373f` | No | No |  |
| `FUN_007d3670` | `—` | `0x7d3670` | `0x7d3751` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d37b1` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d37dc` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d37f4` | No | No |  |
| `FUN_007e13f0` | `—` | `0x7e13f0` | `0x7d3824` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d384f` | No | No |  |
| `FUN_007da870` | `—` | `0x7da870` | `0x7d3874` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfa05` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
