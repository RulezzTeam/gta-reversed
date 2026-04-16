# Function: `FUN_00681740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681740` |
| **Signature** | `undefined FUN_00681740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x681740\n0x681749"]
    BB1["Block 1\n0x681750\n0x681754"]
    BB2["Block 2\n0x68175e\n0x681763"]
    BB3["Block 3\n0x681765\n0x681767"]
    BB4["Block 4\n0x6817bf\n0x6817c4"]
    BB5["Block 5\n0x681769\n0x681774"]
    BB6["Block 6\n0x681776\n0x681776"]
    BB7["Block 7\n0x681778\n0x681783"]
    BB8["Block 8\n0x681785\n0x681787"]
    BB9["Block 9\n0x6817bf\n0x6817c4"]
    BB10["Block 10\n0x681756\n0x68175a"]
    BB11["Block 11\n0x681789\n0x68178d"]
    BB12["Block 12\n0x681792\n0x681796"]
    BB13["Block 13\n0x681796\n0x681796"]
    BB14["Block 14\n0x681798\n0x68179a"]
    BB15["Block 15\n0x68179c\n0x6817a7"]
    BB16["Block 16\n0x6817a9\n0x6817a9"]
    BB17["Block 17\n0x6817ab\n0x6817b6"]
    BB18["Block 18\n0x6817b8\n0x6817bc"]
    BB19["Block 19\n0x6817bf\n0x6817c4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB19
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB13
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681740 | 0x681749 | 0 | 1 |
| 1 | 0x681750 | 0x681754 | 2 | 2 |
| 2 | 0x68175e | 0x681763 | 1 | 2 |
| 3 | 0x681765 | 0x681767 | 2 | 2 |
| 4 | 0x6817bf | 0x6817c4 | 1 | 0 |
| 5 | 0x681769 | 0x681774 | 1 | 2 |
| 6 | 0x681776 | 0x681776 | 1 | 1 |
| 7 | 0x681778 | 0x681783 | 2 | 2 |
| 8 | 0x681785 | 0x681787 | 1 | 2 |
| 9 | 0x6817bf | 0x6817c4 | 1 | 0 |
| 10 | 0x681756 | 0x68175a | 1 | 2 |
| 11 | 0x681789 | 0x68178d | 3 | 1 |
| 12 | 0x681792 | 0x681796 | 2 | 1 |
| 13 | 0x681796 | 0x681796 | 2 | 2 |
| 14 | 0x681798 | 0x68179a | 1 | 2 |
| 15 | 0x68179c | 0x6817a7 | 1 | 2 |
| 16 | 0x6817a9 | 0x6817a9 | 1 | 1 |
| 17 | 0x6817ab | 0x6817b6 | 2 | 1 |
| 18 | 0x6817b8 | 0x6817bc | 2 | 2 |
| 19 | 0x6817bf | 0x6817c4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 6 |
| `piVar4` | local | 11 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00681740["FUN_00681740"]
    FUN_004aef00_caller["FUN_004aef00"]
    FUN_004aef00_caller --> FUN_00681740
    FUN_00518500_caller["FUN_00518500"]
    FUN_00518500_caller --> FUN_00681740
    FUN_00642760_caller["FUN_00642760"]
    FUN_00642760_caller --> FUN_00681740
    FUN_004be7d0_caller["FUN_004be7d0"]
    FUN_004be7d0_caller --> FUN_00681740
    FUN_005fa550_caller["FUN_005fa550"]
    FUN_005fa550_caller --> FUN_00681740
    FUN_0041ac40_caller["FUN_0041ac40"]
    FUN_0041ac40_caller --> FUN_00681740
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_00681740
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_00681740
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_00681740
    FUN_00601cc0_caller["FUN_00601cc0"]
    FUN_00601cc0_caller --> FUN_00681740
    FUN_005e0290_caller["FUN_005e0290"]
    FUN_005e0290_caller --> FUN_00681740
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_00681740
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_00681740
    FUN_004b1f90_caller["FUN_004b1f90"]
    FUN_004b1f90_caller --> FUN_00681740
    FUN_01564200_caller["FUN_01564200"]
    FUN_01564200_caller --> FUN_00681740
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_00681740
    FUN_006356c0_caller["FUN_006356c0"]
    FUN_006356c0_caller --> FUN_00681740
    None_callee[""]
    FUN_00681740 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681740 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681740 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681740 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004aef00` | `—` | `0x4aef00` |
| `FUN_00518500` | `—` | `0x518500` |
| `FUN_00642760` | `—` | `0x642760` |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_005fa550` | `—` | `0x5fa550` |
| `FUN_0041ac40` | `—` | `0x41ac40` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_00601cc0` | `—` | `0x601cc0` |
| `FUN_005e0290` | `—` | `0x5e0290` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_004b1f90` | `—` | `0x4b1f90` |
| `FUN_01564200` | `—` | `0x1564200` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_006356c0` | `—` | `0x6356c0` |
| `FUN_004c2610` | `—` | `0x4c2610` |
| `FUN_005e0400` | `—` | `0x5e0400` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_005e02e0` | `—` | `0x5e02e0` |
| `FUN_005e0360` | `—` | `0x5e0360` |
| `FUN_005e0460` | `—` | `0x5e0460` |
| `FUN_004b35a0` | `—` | `0x4b35a0` |
| `FUN_004ad070` | `—` | `0x4ad070` |
| `FUN_005e4110` | `—` | `0x5e4110` |
| `FUN_00638ae0` | `—` | `0x638ae0` |
| `FUN_00638bd0` | `—` | `0x638bd0` |
| `FUN_00638d36` | `—` | `0x638d36` |
| `FUN_0052a012` | `—` | `0x52a012` |
| `FUN_005e4390` | `—` | `0x5e4390` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_00442480` | `—` | `0x442480` |
| `FUN_00642e88` | `—` | `0x642e88` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_00609de0` | `—` | `0x609de0` |
| `FUN_006d82f0` | `—` | `0x6d82f0` |
| `FUN_005fa290` | `—` | `0x5fa290` |
| `FUN_00649700` | `—` | `0x649700` |
| `FUN_005e0480` | `—` | `0x5e0480` |
| `FUN_006840d0` | `—` | `0x6840d0` |
| `FUN_00563d00` | `—` | `0x563d00` |
| `FUN_006ad690` | `—` | `0x6ad690` |
| `FUN_005ebba0` | `—` | `0x5ebba0` |
| `FUN_0044a856` | `—` | `0x44a856` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68176d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68177c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6817a0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6817af` | Yes | No |  |

## Reference Graph

**Incoming:** 146 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41aead` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41aec4` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a23b` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e02f2` | FUN_005e02e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0309` | FUN_005e02e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0320` | FUN_005e02e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e033f` | FUN_005e02e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e43bb` | FUN_005e4390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0371` | FUN_005e0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0388` | FUN_005e0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e039f` | FUN_005e0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bde3e` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be8e1` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c020e` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0679` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3652` | FUN_004b35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0439` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2707` | FUN_004c2610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2766` | FUN_004c2610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c219e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518939` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5189eb` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6356fa` | FUN_006356c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa2cc` | FUN_005fa290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa58c` | FUN_005fa550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b6f2` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b717` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b73c` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b75d` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b9b6` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b9da` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b9fe` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ba1e` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad1ad` | FUN_004ad070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aef61` | FUN_004aef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aef7a` | FUN_004aef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aef93` | FUN_004aef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aefaf` | FUN_004aef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aefc9` | FUN_004aef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aefe3` | FUN_004aef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e02a1` | FUN_005e0290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e02b8` | FUN_005e0290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e02cf` | FUN_005e0290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0411` | FUN_005e0400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0428` | FUN_005e0400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e043f` | FUN_005e0400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0491` | FUN_005e0480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4131` | FUN_005e4110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601ccb` | FUN_00601cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601cdb` | FUN_00601cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601cf0` | FUN_00601cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638c55` | FUN_00638bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638c82` | FUN_00638bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638ccd` | FUN_00638bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638ce7` | FUN_00638bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638d01` | FUN_00638bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638b73` | FUN_00638ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642eb4` | FUN_00642e88 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642798` | FUN_00642760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6427e0` | FUN_00642760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644b3f` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649729` | FUN_00649700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649760` | FUN_00649700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e4af` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e046e` | FUN_005e0460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684100` | FUN_006840d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609e70` | FUN_00609de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609e87` | FUN_00609de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6716` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6734` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6749` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d837a` | FUN_006d82f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8391` | FUN_006d82f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebc4d` | FUN_005ebba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebc62` | FUN_005ebba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acbed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acc06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acc22` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acc3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4accb1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4accd0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae43b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae49c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae836` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae84f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae868` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae884` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae89e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae8b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae8e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0e2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0f42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1fa3` | FUN_004b1f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2296` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b22b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7722` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e773d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c8a0` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638da0` | FUN_00638d36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638e1e` | FUN_00638d36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640764` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6407be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661605` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66276e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6628ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662bb3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662bcc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663108` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6632a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6849c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6849d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6852e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6852fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d43b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d510` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d626` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d765` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6904a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6905f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad6df` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad709` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad726` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad743` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce509` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce52a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce54b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5617` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5634` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5651` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69036d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690401` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690448` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ade8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47adff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ae1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a1b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a1c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4737df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4737f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44254d` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156425e` | FUN_01564200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a890` | FUN_0044a856 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563e0b` | FUN_00563d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563e29` | FUN_00563d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6822c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411e03` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
