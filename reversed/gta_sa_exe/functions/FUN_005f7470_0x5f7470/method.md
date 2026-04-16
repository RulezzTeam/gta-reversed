# Function: `FUN_005f7470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7470` |
| **Signature** | `undefined FUN_005f7470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7470\n0x5f7482"]
    BB1["Block 1\n0x5f7484\n0x5f7488"]
    BB2["Block 2\n0x5f748b\n0x5f7497"]
    BB3["Block 3\n0x5f7484\n0x5f7488"]
    BB4["Block 4\n0x5f7499\n0x5f74a6"]
    BB5["Block 5\n0x5f7484\n0x5f7488"]
    BB6["Block 6\n0x5f74a8\n0x5f74b2"]
    BB7["Block 7\n0x5f74b4\n0x5f74bd"]
    BB8["Block 8\n0x5f74bf\n0x5f74cc"]
    BB9["Block 9\n0x5f7484\n0x5f7488"]
    BB10["Block 10\n0x5f74ce\n0x5f74db"]
    BB11["Block 11\n0x5f74dd\n0x5f74f0"]
    BB12["Block 12\n0x5f7534\n0x5f7539"]
    BB13["Block 13\n0x5f74f2\n0x5f74f9"]
    BB14["Block 14\n0x5f74fb\n0x5f7508"]
    BB15["Block 15\n0x5f750b\n0x5f7513"]
    BB16["Block 16\n0x5f7515\n0x5f751a"]
    BB17["Block 17\n0x5f751c\n0x5f7520"]
    BB18["Block 18\n0x5f7522\n0x5f7531"]
    BB19["Block 19\n0x5f7534\n0x5f7539"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7470 | 0x5f7482 | 0 | 2 |
| 1 | 0x5f7484 | 0x5f7488 | 1 | 0 |
| 2 | 0x5f748b | 0x5f7497 | 1 | 2 |
| 3 | 0x5f7484 | 0x5f7488 | 1 | 0 |
| 4 | 0x5f7499 | 0x5f74a6 | 1 | 2 |
| 5 | 0x5f7484 | 0x5f7488 | 1 | 0 |
| 6 | 0x5f74a8 | 0x5f74b2 | 1 | 2 |
| 7 | 0x5f74b4 | 0x5f74bd | 1 | 2 |
| 8 | 0x5f74bf | 0x5f74cc | 1 | 2 |
| 9 | 0x5f7484 | 0x5f7488 | 1 | 0 |
| 10 | 0x5f74ce | 0x5f74db | 3 | 2 |
| 11 | 0x5f74dd | 0x5f74f0 | 1 | 2 |
| 12 | 0x5f7534 | 0x5f7539 | 1 | 0 |
| 13 | 0x5f74f2 | 0x5f74f9 | 2 | 2 |
| 14 | 0x5f74fb | 0x5f7508 | 1 | 0 |
| 15 | 0x5f750b | 0x5f7513 | 1 | 2 |
| 16 | 0x5f7515 | 0x5f751a | 1 | 2 |
| 17 | 0x5f751c | 0x5f7520 | 1 | 1 |
| 18 | 0x5f7522 | 0x5f7531 | 2 | 0 |
| 19 | 0x5f7534 | 0x5f7539 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 6 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4b57a0, 8) |
| call_arg | callee: (ram, 0x4ac490, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4ae100, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7470["FUN_005f7470"]
    FUN_00643a60_caller["FUN_00643a60"]
    FUN_00643a60_caller --> FUN_005f7470
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_005f7470
    FUN_005f7cc0_caller["FUN_005f7cc0"]
    FUN_005f7cc0_caller --> FUN_005f7470
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_005f7470
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_005f7470
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_005f7470
    FUN_0060a110_caller["FUN_0060a110"]
    FUN_0060a110_caller --> FUN_005f7470
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_005f7470
    FUN_0060a1d0_caller["FUN_0060a1d0"]
    FUN_0060a1d0_caller --> FUN_005f7470
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_005f7470
    FUN_0060e537_caller["FUN_0060e537"]
    FUN_0060e537_caller --> FUN_005f7470
    FUN_00606ba0_caller["FUN_00606ba0"]
    FUN_00606ba0_caller --> FUN_005f7470
    FUN_004ab8a0_caller["FUN_004ab8a0"]
    FUN_004ab8a0_caller --> FUN_005f7470
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_005f7470
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_005f7470
    FUN_0063a890_caller["FUN_0063a890"]
    FUN_0063a890_caller --> FUN_005f7470
    FUN_005fc4c0_caller["FUN_005fc4c0"]
    FUN_005fc4c0_caller --> FUN_005f7470
    None_callee[""]
    FUN_005f7470 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f7470 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f7470 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f7470 --->|"indirect"| None_callee
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_005f7470 -->|"call"| FUN_005f6a10_callee
    None_callee[""]
    FUN_005f7470 --->|"indirect"| None_callee
    FUN_004b57a0_callee["FUN_004b57a0"]
    FUN_005f7470 -->|"call"| FUN_004b57a0_callee
    FUN_004ac490_callee["FUN_004ac490"]
    FUN_005f7470 -->|"call"| FUN_004ac490_callee
    None_callee[""]
    FUN_005f7470 --->|"indirect"| None_callee
    FUN_004ae100_callee["FUN_004ae100"]
    FUN_005f7470 -->|"call"| FUN_004ae100_callee
    None_callee[""]
    FUN_005f7470 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f7470 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00643a60` | `—` | `0x643a60` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_005f7cc0` | `—` | `0x5f7cc0` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_0060a110` | `—` | `0x60a110` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_0060a1d0` | `—` | `0x60a1d0` |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_00606ba0` | `—` | `0x606ba0` |
| `FUN_004ab8a0` | `—` | `0x4ab8a0` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_0063a890` | `—` | `0x63a890` |
| `FUN_005fc4c0` | `—` | `0x5fc4c0` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_004b29e0` | `—` | `0x4b29e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f747c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f7492` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f74a1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f74ad` | Yes | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x5f74c5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f74d6` | Yes | No |  |
| `FUN_004b57a0` | `—` | `0x4b57a0` | `0x5f74e2` | No | No |  |
| `FUN_004ac490` | `—` | `0x4ac490` | `0x5f74e9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f74fd` | Yes | No |  |
| `FUN_004ae100` | `—` | `0x4ae100` | `0x5f750c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f7520` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f7526` | Yes | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc7cb` | FUN_005fc4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cfaa` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba6d6` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a1a4` | FUN_0060a110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bb39` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440661` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440b3e` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7d38` | FUN_005f7cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a98d` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aaf7` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e78c` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fc13` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fdf0` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ff0e` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643b69` | FUN_00643a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e3c7` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686bcd` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b9e4` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e9e9` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606d3e` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a325` | FUN_0060a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cae9` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6420d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4925a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab8ce` | FUN_004ab8a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2a72` | FUN_004b29e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd577` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
