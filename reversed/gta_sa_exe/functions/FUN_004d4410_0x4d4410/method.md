# Function: `FUN_004d4410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d4410` |
| **Signature** | `undefined FUN_004d4410(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4d4410\n0x4d4455"]
    BB1["Block 1\n0x4d4460\n0x4d4468"]
    BB2["Block 2\n0x4d446a\n0x4d446e"]
    BB3["Block 3\n0x4d4479\n0x4d4486"]
    BB4["Block 4\n0x4d448c\n0x4d449a"]
    BB5["Block 5\n0x4d44f0\n0x4d44f7"]
    BB6["Block 6\n0x4d449c\n0x4d44b1"]
    BB7["Block 7\n0x4d44b3\n0x4d44b5"]
    BB8["Block 8\n0x4d44b7\n0x4d44c1"]
    BB9["Block 9\n0x4d44c3\n0x4d44c5"]
    BB10["Block 10\n0x4d44cb\n0x4d44e1"]
    BB11["Block 11\n0x4d44e3\n0x4d44e5"]
    BB12["Block 12\n0x4d44eb\n0x4d44ee"]
    BB13["Block 13\n0x4d44fd\n0x4d4504"]
    BB14["Block 14\n0x4d450c\n0x4d4510"]
    BB15["Block 15\n0x4d4516\n0x4d451c"]
    BB16["Block 16\n0x4d4524\n0x4d4538"]
    BB17["Block 17\n0x4d454f\n0x4d454f"]
    BB18["Block 18\n0x4d453a\n0x4d454d"]
    BB19["Block 19\n0x4d4551\n0x4d4582"]
    BB20["Block 20\n0x4d4584\n0x4d4584"]
    BB21["Block 21\n0x4d4587\n0x4d459e"]
    BB22["Block 22\n0x4d45a0\n0x4d45a2"]
    BB23["Block 23\n0x4d45a4\n0x4d4608"]
    BB24["Block 24\n0x4d45ad\n0x4d45bb"]
    BB25["Block 25\n0x4d45bd\n0x4d45dd"]
    BB26["Block 26\n0x4d45df\n0x4d45e3"]
    BB27["Block 27\n0x4d45e8\n0x4d4608"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB1
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d4410 | 0x4d4455 | 0 | 2 |
| 1 | 0x4d4460 | 0x4d4468 | 2 | 2 |
| 2 | 0x4d446a | 0x4d446e | 1 | 2 |
| 3 | 0x4d4479 | 0x4d4486 | 2 | 2 |
| 4 | 0x4d448c | 0x4d449a | 1 | 2 |
| 5 | 0x4d44f0 | 0x4d44f7 | 1 | 1 |
| 6 | 0x4d449c | 0x4d44b1 | 1 | 2 |
| 7 | 0x4d44b3 | 0x4d44b5 | 1 | 2 |
| 8 | 0x4d44b7 | 0x4d44c1 | 1 | 2 |
| 9 | 0x4d44c3 | 0x4d44c5 | 1 | 2 |
| 10 | 0x4d44cb | 0x4d44e1 | 3 | 2 |
| 11 | 0x4d44e3 | 0x4d44e5 | 1 | 1 |
| 12 | 0x4d44eb | 0x4d44ee | 2 | 1 |
| 13 | 0x4d44fd | 0x4d4504 | 4 | 1 |
| 14 | 0x4d450c | 0x4d4510 | 3 | 2 |
| 15 | 0x4d4516 | 0x4d451c | 1 | 2 |
| 16 | 0x4d4524 | 0x4d4538 | 2 | 2 |
| 17 | 0x4d454f | 0x4d454f | 1 | 1 |
| 18 | 0x4d453a | 0x4d454d | 1 | 1 |
| 19 | 0x4d4551 | 0x4d4582 | 2 | 2 |
| 20 | 0x4d4584 | 0x4d4584 | 1 | 1 |
| 21 | 0x4d4587 | 0x4d459e | 2 | 2 |
| 22 | 0x4d45a0 | 0x4d45a2 | 1 | 2 |
| 23 | 0x4d45a4 | 0x4d4608 | 1 | 0 |
| 24 | 0x4d45ad | 0x4d45bb | 2 | 1 |
| 25 | 0x4d45bd | 0x4d45dd | 1 | 2 |
| 26 | 0x4d45df | 0x4d45e3 | 1 | 1 |
| 27 | 0x4d45e8 | 0x4d4608 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 5 |
| `fVar3` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piStack_18` | local | 7 |
| `piVar1` | local | 1 |
| `piVar6` | local | 3 |
| `piVar9` | local | 4 |
| `ppvVar5` | local | 3 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 10 |
| `pvVar7` | local | 1 |
| `uStack_4` | local | 11 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_4 | float |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4cefc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cea50, 8) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4ceb70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ceb70, 8) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d4410["FUN_004d4410"]
    FUN_00637520_caller["FUN_00637520"]
    FUN_00637520_caller --> FUN_004d4410
    FUN_0061adf0_caller["FUN_0061adf0"]
    FUN_0061adf0_caller --> FUN_004d4410
    FUN_0061bb10_caller["FUN_0061bb10"]
    FUN_0061bb10_caller --> FUN_004d4410
    FUN_00692ff0_caller["FUN_00692ff0"]
    FUN_00692ff0_caller --> FUN_004d4410
    FUN_004c5140_caller["FUN_004c5140"]
    FUN_004c5140_caller --> FUN_004d4410
    operator_new_callee["operator_new"]
    FUN_004d4410 -->|"call"| operator_new_callee
    FUN_004cefc0_callee["FUN_004cefc0"]
    FUN_004d4410 -->|"call"| FUN_004cefc0_callee
    FUN_004cea50_callee["FUN_004cea50"]
    FUN_004d4410 -->|"call"| FUN_004cea50_callee
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_004d4410 -->|"call"| FUN_004d41c0_callee
    FUN_004ceb70_callee["FUN_004ceb70"]
    FUN_004d4410 -->|"call"| FUN_004ceb70_callee
    FUN_004ceb70_callee["FUN_004ceb70"]
    FUN_004d4410 -->|"call"| FUN_004ceb70_callee
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_004d4410 -->|"call"| FUN_004d41c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00637520` | `—` | `0x637520` |
| `FUN_0061adf0` | `—` | `0x61adf0` |
| `FUN_0061bb10` | `—` | `0x61bb10` |
| `FUN_00692ff0` | `—` | `0x692ff0` |
| `FUN_004c5140` | `—` | `0x4c5140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x4d4526` | No | No |  |
| `FUN_004cefc0` | `—` | `0x4cefc0` | `0x4d4546` | No | No |  |
| `FUN_004cea50` | `—` | `0x4cea50` | `0x4d4568` | No | No |  |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x4d4572` | No | No |  |
| `FUN_004ceb70` | `—` | `0x4ceb70` | `0x4d4595` | No | No |  |
| `FUN_004ceb70` | `—` | `0x4ceb70` | `0x4d45e3` | No | No |  |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x4d45ec` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c51e9` | FUN_004c5140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ae0b` | FUN_0061adf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bb4b` | FUN_0061bb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63753c` | FUN_00637520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693016` | FUN_00692ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eaaf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
