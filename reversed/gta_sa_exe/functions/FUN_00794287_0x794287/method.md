# Function: `FUN_00794287`

| Property | Value |
| -------- | ----- |
| **Address** | `0x794287` |
| **Signature** | `undefined FUN_00794287(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x794287\n0x794298"]
    BB1["Block 1\n0x79429a\n0x79429f"]
    BB2["Block 2\n0x7942a1\n0x7942aa"]
    BB3["Block 3\n0x7942ac\n0x7942ac"]
    BB4["Block 4\n0x7942ae\n0x7942b3"]
    BB5["Block 5\n0x7942ca\n0x7942cf"]
    BB6["Block 6\n0x7942d1\n0x7942e7"]
    BB7["Block 7\n0x7942e9\n0x7942f7"]
    BB8["Block 8\n0x7942f9\n0x794307"]
    BB9["Block 9\n0x79430d\n0x79431b"]
    BB10["Block 10\n0x79431f\n0x79432f"]
    BB11["Block 11\n0x7942c3\n0x7942c7"]
    BB12["Block 12\n0x794331\n0x794337"]
    BB13["Block 13\n0x794339\n0x794342"]
    BB14["Block 14\n0x7942c3\n0x79436a"]
    BB15["Block 15\n0x794344\n0x794347"]
    BB16["Block 16\n0x794349\n0x79434e"]
    BB17["Block 17\n0x794350\n0x79435d"]
    BB18["Block 18\n0x7942c3\n0x79436a"]
    BB19["Block 19\n0x79436f\n0x794373"]
    BB20["Block 20\n0x7942c3\n0x794384"]
    BB21["Block 21\n0x7942b5\n0x7942b8"]
    BB22["Block 22\n0x7942c3\n0x794384"]
    BB23["Block 23\n0x7942be\n0x7942c7"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB21
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB22
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB22
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB22
    BB19 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x794287 | 0x794298 | 0 | 2 |
| 1 | 0x79429a | 0x79429f | 1 | 2 |
| 2 | 0x7942a1 | 0x7942aa | 1 | 2 |
| 3 | 0x7942ac | 0x7942ac | 1 | 1 |
| 4 | 0x7942ae | 0x7942b3 | 2 | 2 |
| 5 | 0x7942ca | 0x7942cf | 1 | 2 |
| 6 | 0x7942d1 | 0x7942e7 | 1 | 2 |
| 7 | 0x7942e9 | 0x7942f7 | 1 | 2 |
| 8 | 0x7942f9 | 0x794307 | 2 | 2 |
| 9 | 0x79430d | 0x79431b | 1 | 2 |
| 10 | 0x79431f | 0x79432f | 3 | 2 |
| 11 | 0x7942c3 | 0x7942c7 | 1 | 0 |
| 12 | 0x794331 | 0x794337 | 1 | 2 |
| 13 | 0x794339 | 0x794342 | 1 | 2 |
| 14 | 0x7942c3 | 0x79436a | 1 | 0 |
| 15 | 0x794344 | 0x794347 | 1 | 1 |
| 16 | 0x794349 | 0x79434e | 2 | 2 |
| 17 | 0x794350 | 0x79435d | 1 | 2 |
| 18 | 0x7942c3 | 0x79436a | 1 | 0 |
| 19 | 0x79436f | 0x794373 | 1 | 1 |
| 20 | 0x7942c3 | 0x794384 | 2 | 0 |
| 21 | 0x7942b5 | 0x7942b8 | 1 | 2 |
| 22 | 0x7942c3 | 0x794384 | 1 | 0 |
| 23 | 0x7942be | 0x7942c7 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 14 |
| `param_3` | param | 15 |
| `param_4` | param | 15 |
| `param_5` | param | 14 |
| `piVar1` | local | 3 |
| `piVar5` | local | 6 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | int * |
| parameter | param_5 | int * |
| parameter | param_4 | undefined4 * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x793eb2, 8) |
| call_arg | callee: (ram, 0x793eb2, 8) |
| call_arg | callee: (ram, 0x793eb2, 8) |
| call_arg | callee: (ram, 0x792cd0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100000ee, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7925f1, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00794287["FUN_00794287"]
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_00794287
    FUN_00797168_caller["FUN_00797168"]
    FUN_00797168_caller --> FUN_00794287
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_00794287 -->|"call"| FUN_0079280e_callee
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_00794287 -->|"call"| FUN_0079280e_callee
    FUN_00793eb2_callee["FUN_00793eb2"]
    FUN_00794287 -->|"call"| FUN_00793eb2_callee
    FUN_00793eb2_callee["FUN_00793eb2"]
    FUN_00794287 -->|"call"| FUN_00793eb2_callee
    FUN_00793eb2_callee["FUN_00793eb2"]
    FUN_00794287 -->|"call"| FUN_00793eb2_callee
    FUN_00792cd0_callee["FUN_00792cd0"]
    FUN_00794287 -->|"call"| FUN_00792cd0_callee
    None_callee[""]
    FUN_00794287 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00794287 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00794287 --->|"indirect"| None_callee
    FUN_007925f1_callee["FUN_007925f1"]
    FUN_00794287 -->|"call"| FUN_007925f1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_00797168` | `—` | `0x797168` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079280e` | `—` | `0x79280e` | `0x7942d5` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x7942e0` | No | No |  |
| `FUN_00793eb2` | `—` | `0x793eb2` | `0x7942f0` | No | No |  |
| `FUN_00793eb2` | `—` | `0x793eb2` | `0x794300` | No | No |  |
| `FUN_00793eb2` | `—` | `0x793eb2` | `0x794314` | No | No |  |
| `FUN_00792cd0` | `—` | `0x792cd0` | `0x794328` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79433d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x794354` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x794363` | Yes | No |  |
| `FUN_007925f1` | `—` | `0x7925f1` | `0x794373` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x797264` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799747` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79976a` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
