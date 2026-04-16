# Function: `FUN_00650286`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650286` |
| **Signature** | `undefined FUN_00650286(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x650286\n0x6502a4"]
    BB1["Block 1\n0x6502aa\n0x6502e6"]
    BB2["Block 2\n0x65030d\n0x65030d"]
    BB3["Block 3\n0x6502e8\n0x65030b"]
    BB4["Block 4\n0x65030f\n0x65034e"]
    BB5["Block 5\n0x65034f\n0x65038f"]
    BB6["Block 6\n0x650391\n0x6503a6"]
    BB7["Block 7\n0x6503b2\n0x6503b2"]
    BB8["Block 8\n0x6503a8\n0x6503b0"]
    BB9["Block 9\n0x6503b4\n0x6503cb"]
    BB10["Block 10\n0x6503d0\n0x6503d8"]
    BB11["Block 11\n0x6503da\n0x6503e1"]
    BB12["Block 12\n0x6503e3\n0x6503fb"]
    BB13["Block 13\n0x650400\n0x650408"]
    BB14["Block 14\n0x65040a\n0x650411"]
    BB15["Block 15\n0x650413\n0x650431"]
    BB16["Block 16\n0x650436\n0x650438"]
    BB17["Block 17\n0x65043a\n0x65043b"]
    BB18["Block 18\n0x650441\n0x650446"]
    BB19["Block 19\n0x650448\n0x65044f"]
    BB20["Block 20\n0x650451\n0x650469"]
    BB21["Block 21\n0x65046e\n0x650475"]
    BB22["Block 22\n0x650477\n0x65048f"]
    BB23["Block 23\n0x650494\n0x650498"]
    BB24["Block 24\n0x65049b\n0x6504bf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650286 | 0x6502a4 | 0 | 2 |
| 1 | 0x6502aa | 0x6502e6 | 1 | 2 |
| 2 | 0x65030d | 0x65030d | 1 | 1 |
| 3 | 0x6502e8 | 0x65030b | 1 | 1 |
| 4 | 0x65030f | 0x65034e | 2 | 0 |
| 5 | 0x65034f | 0x65038f | 1 | 2 |
| 6 | 0x650391 | 0x6503a6 | 1 | 2 |
| 7 | 0x6503b2 | 0x6503b2 | 1 | 1 |
| 8 | 0x6503a8 | 0x6503b0 | 1 | 1 |
| 9 | 0x6503b4 | 0x6503cb | 2 | 1 |
| 10 | 0x6503d0 | 0x6503d8 | 2 | 2 |
| 11 | 0x6503da | 0x6503e1 | 1 | 2 |
| 12 | 0x6503e3 | 0x6503fb | 1 | 1 |
| 13 | 0x650400 | 0x650408 | 3 | 2 |
| 14 | 0x65040a | 0x650411 | 1 | 2 |
| 15 | 0x650413 | 0x650431 | 1 | 1 |
| 16 | 0x650436 | 0x650438 | 3 | 2 |
| 17 | 0x65043a | 0x65043b | 1 | 1 |
| 18 | 0x650441 | 0x650446 | 2 | 2 |
| 19 | 0x650448 | 0x65044f | 1 | 2 |
| 20 | 0x650451 | 0x650469 | 1 | 1 |
| 21 | 0x65046e | 0x650475 | 2 | 2 |
| 22 | 0x650477 | 0x65048f | 1 | 1 |
| 23 | 0x650494 | 0x650498 | 3 | 2 |
| 24 | 0x65049b | 0x6504bf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 32 |
| `iVar2` | local | 7 |
| `iVar3` | local | 5 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar5` | local | 3 |
| `puStack_8` | local | 31 |
| `puVar1` | local | 1 |
| `pvStack_1c` | local | 2 |
| `pvStack_c` | local | 8 |
| `uVar4` | local | 4 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6470e0, 8) |
| call_arg | callee: (ram, 0x64b950, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63cb10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x647170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x64f1e0, 8) |
| call_arg | callee: (ram, 0x646fe0, 8) |
| call_arg | callee: (ram, 0x64b5d0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c9d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (ram, 0x608da0, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (ram, 0x608da0, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (ram, 0x608da0, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (ram, 0x608da0, 8) |
| call_arg | callee: (ram, 0x647080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00650286["FUN_00650286"]
    FUN_004067f2_caller["FUN_004067f2"]
    FUN_004067f2_caller --> FUN_00650286
    FUN_006470e0_callee["FUN_006470e0"]
    FUN_00650286 -->|"call"| FUN_006470e0_callee
    FUN_0064b950_callee["FUN_0064b950"]
    FUN_00650286 -->|"call"| FUN_0064b950_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00650286 -->|"call"| FUN_0061a5a0_callee
    FUN_0063cb10_callee["FUN_0063cb10"]
    FUN_00650286 -->|"call"| FUN_0063cb10_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_00650286 -->|"call"| FUN_00681af0_callee
    FUN_00647170_callee["FUN_00647170"]
    FUN_00650286 -->|"call"| FUN_00647170_callee
    FUN_0064f1e0_callee["FUN_0064f1e0"]
    FUN_00650286 -->|"call"| FUN_0064f1e0_callee
    FUN_00646fe0_callee["FUN_00646fe0"]
    FUN_00650286 -->|"call"| FUN_00646fe0_callee
    FUN_0064b5d0_callee["FUN_0064b5d0"]
    FUN_00650286 -->|"call"| FUN_0064b5d0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00650286 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c9d0_callee["FUN_0063c9d0"]
    FUN_00650286 -->|"call"| FUN_0063c9d0_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_00650286 -->|"call"| FUN_00681af0_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_00650286 -->|"call"| FUN_00608830_callee
    FUN_00608da0_callee["FUN_00608da0"]
    FUN_00650286 -->|"call"| FUN_00608da0_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_00650286 -->|"call"| FUN_00608830_callee
    FUN_00608da0_callee["FUN_00608da0"]
    FUN_00650286 -->|"call"| FUN_00608da0_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_00650286 -->|"call"| FUN_00608830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004067f2` | `—` | `0x4067f2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006470e0` | `—` | `0x6470e0` | `0x6502b1` | No | No |  |
| `FUN_0064b950` | `—` | `0x64b950` | `0x6502cc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6502d3` | No | No |  |
| `FUN_0063cb10` | `—` | `0x63cb10` | `0x650306` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x650326` | No | No |  |
| `FUN_00647170` | `—` | `0x647170` | `0x650337` | No | No |  |
| `FUN_0064f1e0` | `—` | `0x64f1e0` | `0x650356` | No | No |  |
| `FUN_00646fe0` | `—` | `0x646fe0` | `0x650368` | No | No |  |
| `FUN_0064b5d0` | `—` | `0x64b5d0` | `0x650383` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x650393` | No | No |  |
| `FUN_0063c9d0` | `—` | `0x63c9d0` | `0x6503ab` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x6503cb` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x6503ea` | No | No |  |
| `FUN_00608da0` | `—` | `0x608da0` | `0x6503fb` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x65041a` | No | No |  |
| `FUN_00608da0` | `—` | `0x608da0` | `0x650431` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x650458` | No | No |  |
| `FUN_00608da0` | `—` | `0x608da0` | `0x650469` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x65047e` | No | No |  |
| `FUN_00608da0` | `—` | `0x608da0` | `0x65048f` | No | No |  |
| `FUN_00647080` | `—` | `0x647080` | `0x6504a7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4067f8` | FUN_004067f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
