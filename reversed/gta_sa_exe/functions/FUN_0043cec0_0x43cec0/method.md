# Function: `FUN_0043cec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43cec0` |
| **Signature** | `undefined FUN_0043cec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x43cec0\n0x43ceca"]
    BB1["Block 1\n0x43d1ca\n0x43d1cd"]
    BB2["Block 2\n0x43ced0\n0x43cee1"]
    BB3["Block 3\n0x43d190\n0x43d197"]
    BB4["Block 4\n0x43d199\n0x43d1a9"]
    BB5["Block 5\n0x43d1ab\n0x43d1c7"]
    BB6["Block 6\n0x43d1ca\n0x43d1cd"]
    BB7["Block 7\n0x43cee8\n0x43cefa"]
    BB8["Block 8\n0x43cf0c\n0x43cf0e"]
    BB9["Block 9\n0x43cefc\n0x43cf03"]
    BB10["Block 10\n0x43cf05\n0x43cf0a"]
    BB11["Block 11\n0x43cf13\n0x43cf13"]
    BB12["Block 12\n0x43cf15\n0x43cf1c"]
    BB13["Block 13\n0x43cf1e\n0x43cf2b"]
    BB14["Block 14\n0x43cf2e\n0x43d06f"]
    BB15["Block 15\n0x43d071\n0x43d091"]
    BB16["Block 16\n0x43d095\n0x43d09c"]
    BB17["Block 17\n0x43d0a2\n0x43d0f4"]
    BB18["Block 18\n0x43d0f6\n0x43d0fd"]
    BB19["Block 19\n0x43d0ff\n0x43d12a"]
    BB20["Block 20\n0x43d12d\n0x43d18f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB6
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB6
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43cec0 | 0x43ceca | 0 | 2 |
| 1 | 0x43d1ca | 0x43d1cd | 1 | 0 |
| 2 | 0x43ced0 | 0x43cee1 | 1 | 3 |
| 3 | 0x43d190 | 0x43d197 | 1 | 2 |
| 4 | 0x43d199 | 0x43d1a9 | 1 | 2 |
| 5 | 0x43d1ab | 0x43d1c7 | 1 | 1 |
| 6 | 0x43d1ca | 0x43d1cd | 4 | 0 |
| 7 | 0x43cee8 | 0x43cefa | 1 | 2 |
| 8 | 0x43cf0c | 0x43cf0e | 1 | 1 |
| 9 | 0x43cefc | 0x43cf03 | 1 | 2 |
| 10 | 0x43cf05 | 0x43cf0a | 1 | 1 |
| 11 | 0x43cf13 | 0x43cf13 | 2 | 2 |
| 12 | 0x43cf15 | 0x43cf1c | 1 | 2 |
| 13 | 0x43cf1e | 0x43cf2b | 1 | 1 |
| 14 | 0x43cf2e | 0x43d06f | 4 | 2 |
| 15 | 0x43d071 | 0x43d091 | 1 | 1 |
| 16 | 0x43d095 | 0x43d09c | 2 | 2 |
| 17 | 0x43d0a2 | 0x43d0f4 | 1 | 2 |
| 18 | 0x43d0f6 | 0x43d0fd | 1 | 2 |
| 19 | 0x43d0ff | 0x43d12a | 2 | 1 |
| 20 | 0x43d12d | 0x43d18f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `fVar1` | local | 1 |
| `fVar6` | local | 4 |
| `fVar7` | local | 9 |
| `fVar8` | local | 9 |
| `puVar2` | local | 2 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69f2b0, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x588b60, 8) |
| call_arg | callee: (ram, 0x588b60, 8) |
| call_arg | callee: (ram, 0x588b60, 8) |
| call_arg | callee: (ram, 0x588b60, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f2b0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043cec0["FUN_0043cec0"]
    FUN_0053e230_caller["FUN_0053e230"]
    FUN_0053e230_caller --> FUN_0043cec0
    FUN_0069f2b0_callee["FUN_0069f2b0"]
    FUN_0043cec0 -->|"call"| FUN_0069f2b0_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0043cec0 -->|"call"| FUN_007195b0_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0043cec0 -->|"call"| FUN_007195c0_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_0043cec0 -->|"call"| FUN_00719380_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0043cec0 -->|"call"| FUN_00719610_callee
    FUN_007194f0_callee["FUN_007194f0"]
    FUN_0043cec0 -->|"call"| FUN_007194f0_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0043cec0 -->|"call"| FUN_00719490_callee
    FUN_007194d0_callee["FUN_007194d0"]
    FUN_0043cec0 -->|"call"| FUN_007194d0_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0043cec0 -->|"call"| FUN_00719590_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0043cec0 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_0043cec0 -->|"call"| FUN_00719510_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_0043cec0 -->|"call"| FUN_0058fea0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0043cec0 -->|"call"| FUN_00719430_callee
    FUN_00588b60_callee["FUN_00588b60"]
    FUN_0043cec0 -->|"call"| FUN_00588b60_callee
    FUN_00588b60_callee["FUN_00588b60"]
    FUN_0043cec0 -->|"call"| FUN_00588b60_callee
    FUN_00588b60_callee["FUN_00588b60"]
    FUN_0043cec0 -->|"call"| FUN_00588b60_callee
    FUN_00588b60_callee["FUN_00588b60"]
    FUN_0043cec0 -->|"call"| FUN_00588b60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e230` | `—` | `0x53e230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069f2b0` | `—` | `0x69f2b0` | `0x43cf26` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x43cf30` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x43cf39` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x43cf66` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x43cf6d` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x43cf74` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x43cf7b` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x43cf98` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x43cf9f` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x43cfb6` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x43cfbe` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x43cfd2` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x43cfda` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x43d005` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x43d013` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x43d04e` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x43d05c` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x43d0d6` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x43d0e5` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x43d125` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x43d147` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x43d156` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x43d184` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x43d1bc` | No | No |  |
| `FUN_0069f2b0` | `—` | `0x69f2b0` | `0x43d1c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e51d` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_0043cec0 | — | READ | Yes | Yes |
