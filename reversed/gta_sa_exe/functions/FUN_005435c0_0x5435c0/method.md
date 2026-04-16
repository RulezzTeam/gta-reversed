# Function: `FUN_005435c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5435c0` |
| **Signature** | `undefined FUN_005435c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5435c0\n0x5435d1"]
    BB1["Block 1\n0x543695\n0x543721"]
    BB2["Block 2\n0x543689\n0x543692"]
    BB3["Block 3\n0x543727\n0x5437f6"]
    BB4["Block 4\n0x5437f8\n0x543807"]
    BB5["Block 5\n0x543809\n0x543813"]
    BB6["Block 6\n0x543817\n0x54381b"]
    BB7["Block 7\n0x54381d\n0x543820"]
    BB8["Block 8\n0x543822\n0x543829"]
    BB9["Block 9\n0x54382f\n0x543831"]
    BB10["Block 10\n0x54382b\n0x54382d"]
    BB11["Block 11\n0x543833\n0x543864"]
    BB12["Block 12\n0x543869\n0x543881"]
    BB13["Block 13\n0x5435d7\n0x5435fa"]
    BB14["Block 14\n0x543689\n0x543692"]
    BB15["Block 15\n0x543600\n0x54365d"]
    BB16["Block 16\n0x54365e\n0x543684"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5435c0 | 0x5435d1 | 0 | 2 |
| 1 | 0x543695 | 0x543721 | 1 | 2 |
| 2 | 0x543689 | 0x543692 | 1 | 0 |
| 3 | 0x543727 | 0x5437f6 | 1 | 2 |
| 4 | 0x5437f8 | 0x543807 | 1 | 2 |
| 5 | 0x543809 | 0x543813 | 1 | 1 |
| 6 | 0x543817 | 0x54381b | 3 | 2 |
| 7 | 0x54381d | 0x543820 | 1 | 2 |
| 8 | 0x543822 | 0x543829 | 1 | 2 |
| 9 | 0x54382f | 0x543831 | 2 | 1 |
| 10 | 0x54382b | 0x54382d | 1 | 1 |
| 11 | 0x543833 | 0x543864 | 2 | 1 |
| 12 | 0x543869 | 0x543881 | 2 | 1 |
| 13 | 0x5435d7 | 0x5435fa | 1 | 2 |
| 14 | 0x543689 | 0x543692 | 1 | 0 |
| 15 | 0x543600 | 0x54365d | 1 | 1 |
| 16 | 0x54365e | 0x543684 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 1 |
| `extraout_EDX` | local | 1 |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_1c` | local | 15 |
| `fStack_20` | local | 11 |
| `fStack_24` | local | 11 |
| `fStack_28` | local | 10 |
| `fStack_2c` | local | 10 |
| `fStack_30` | local | 10 |
| `fStack_34` | local | 9 |
| `fStack_38` | local | 9 |
| `fStack_3c` | local | 9 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar8` | local | 4 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar4` | local | 3 |
| `pfVar7` | local | 3 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x506eb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x542b50, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005435c0["FUN_005435c0"]
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_005435c0
    FUN_00543890_caller["FUN_00543890"]
    FUN_00543890_caller --> FUN_005435c0
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_005435c0 -->|"call"| FUN_005429f0_callee
    FUN_00506eb0_callee["FUN_00506eb0"]
    FUN_005435c0 -->|"call"| FUN_00506eb0_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_005435c0 -->|"call"| FUN_00542ce0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_005435c0 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_005435c0 -->|"call"| FUN_0059c730_callee
    FUN_00542b50_callee["FUN_00542b50"]
    FUN_005435c0 -->|"call"| FUN_00542b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_00543890` | `—` | `0x543890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x543643` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x543676` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x5436d8` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x543737` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x54376f` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x543864` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5438ae` | FUN_00543890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54896d` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548b64` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548ca7` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5490bd` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
