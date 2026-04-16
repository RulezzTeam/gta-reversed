# Function: `FUN_00421446`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421446` |
| **Signature** | `undefined FUN_00421446(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x421446\n0x42146e"]
    BB1["Block 1\n0x421684\n0x42169f"]
    BB2["Block 2\n0x4216a1\n0x4216bd"]
    BB3["Block 3\n0x421532\n0x42154d"]
    BB4["Block 4\n0x42154f\n0x421572"]
    BB5["Block 5\n0x4214f1\n0x42150c"]
    BB6["Block 6\n0x42150e\n0x421531"]
    BB7["Block 7\n0x421573\n0x42158b"]
    BB8["Block 8\n0x4216be\n0x4216d9"]
    BB9["Block 9\n0x4216db\n0x4216f9"]
    BB10["Block 10\n0x4214b3\n0x4214ce"]
    BB11["Block 11\n0x4214d4\n0x4214f0"]
    BB12["Block 12\n0x421475\n0x421490"]
    BB13["Block 13\n0x421496\n0x4214b2"]
    BB14["Block 14\n0x421646\n0x421661"]
    BB15["Block 15\n0x421667\n0x421683"]
    BB16["Block 16\n0x421608\n0x421623"]
    BB17["Block 17\n0x421629\n0x421645"]
    BB18["Block 18\n0x4215ca\n0x4215e5"]
    BB19["Block 19\n0x4215eb\n0x421607"]
    BB20["Block 20\n0x42158c\n0x4215a7"]
    BB21["Block 21\n0x4215ad\n0x4215c9"]
    BB22["Block 22\n0x4216fa\n0x42170b"]
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421446 | 0x42146e | 0 | 10 |
| 1 | 0x421684 | 0x42169f | 1 | 2 |
| 2 | 0x4216a1 | 0x4216bd | 1 | 0 |
| 3 | 0x421532 | 0x42154d | 1 | 2 |
| 4 | 0x42154f | 0x421572 | 1 | 0 |
| 5 | 0x4214f1 | 0x42150c | 1 | 2 |
| 6 | 0x42150e | 0x421531 | 1 | 0 |
| 7 | 0x421573 | 0x42158b | 2 | 0 |
| 8 | 0x4216be | 0x4216d9 | 1 | 2 |
| 9 | 0x4216db | 0x4216f9 | 1 | 0 |
| 10 | 0x4214b3 | 0x4214ce | 1 | 2 |
| 11 | 0x4214d4 | 0x4214f0 | 1 | 0 |
| 12 | 0x421475 | 0x421490 | 1 | 2 |
| 13 | 0x421496 | 0x4214b2 | 1 | 0 |
| 14 | 0x421646 | 0x421661 | 1 | 2 |
| 15 | 0x421667 | 0x421683 | 1 | 0 |
| 16 | 0x421608 | 0x421623 | 1 | 2 |
| 17 | 0x421629 | 0x421645 | 1 | 0 |
| 18 | 0x4215ca | 0x4215e5 | 1 | 2 |
| 19 | 0x4215eb | 0x421607 | 1 | 0 |
| 20 | 0x42158c | 0x4215a7 | 1 | 2 |
| 21 | 0x4215ad | 0x4215c9 | 1 | 0 |
| 22 | 0x4216fa | 0x42170b | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 20 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 8 |
| `puStack_8` | local | 21 |
| `pvStack_c` | local | 16 |
| `uStack_4` | local | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6f2940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6f6030, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6bf430, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6bf820, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c8d60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6ce370, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c4190, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c8e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6d03a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00421446["FUN_00421446"]
    FUN_00401438_caller["FUN_00401438"]
    FUN_00401438_caller --> FUN_00421446
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00421446 -->|"call"| FUN_006e2d50_callee
    FUN_006f2940_callee["FUN_006f2940"]
    FUN_00421446 -->|"call"| FUN_006f2940_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00421446 -->|"call"| FUN_006e2d50_callee
    FUN_006f6030_callee["FUN_006f6030"]
    FUN_00421446 -->|"call"| FUN_006f6030_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00421446 -->|"call"| FUN_006e2d50_callee
    FUN_006bf430_callee["FUN_006bf430"]
    FUN_00421446 -->|"call"| FUN_006bf430_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00421446 -->|"call"| FUN_006e2d50_callee
    FUN_006bf820_callee["FUN_006bf820"]
    FUN_00421446 -->|"call"| FUN_006bf820_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00421446 -->|"call"| FUN_006e2d50_callee
    FUN_006c8d60_callee["FUN_006c8d60"]
    FUN_00421446 -->|"call"| FUN_006c8d60_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00421446 -->|"call"| FUN_006e2d50_callee
    FUN_006ce370_callee["FUN_006ce370"]
    FUN_00421446 -->|"call"| FUN_006ce370_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00421446 -->|"call"| FUN_006e2d50_callee
    FUN_006c4190_callee["FUN_006c4190"]
    FUN_00421446 -->|"call"| FUN_006c4190_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00421446 -->|"call"| FUN_006e2d50_callee
    FUN_006c8e20_callee["FUN_006c8e20"]
    FUN_00421446 -->|"call"| FUN_006c8e20_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00421446 -->|"call"| FUN_006e2d50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401438` | `—` | `0x401438` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x42147a` | No | No |  |
| `FUN_006f2940` | `—` | `0x6f2940` | `0x42149e` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x4214b8` | No | No |  |
| `FUN_006f6030` | `—` | `0x6f6030` | `0x4214dc` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x4214f6` | No | No |  |
| `FUN_006bf430` | `—` | `0x6bf430` | `0x421516` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x421537` | No | No |  |
| `FUN_006bf820` | `—` | `0x6bf820` | `0x421557` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x421591` | No | No |  |
| `FUN_006c8d60` | `—` | `0x6c8d60` | `0x4215b5` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x4215cf` | No | No |  |
| `FUN_006ce370` | `—` | `0x6ce370` | `0x4215f3` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x42160d` | No | No |  |
| `FUN_006c4190` | `—` | `0x6c4190` | `0x421631` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x42164b` | No | No |  |
| `FUN_006c8e20` | `—` | `0x6c8e20` | `0x42166f` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x421689` | No | No |  |
| `FUN_006d03a0` | `—` | `0x6d03a0` | `0x4216a9` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x4216c3` | No | No |  |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x4216e5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40143e` | FUN_00401438 | — | UNCONDITIONAL_CALL | Yes | Yes |
