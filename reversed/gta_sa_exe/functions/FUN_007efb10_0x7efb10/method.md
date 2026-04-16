# Function: `FUN_007efb10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7efb10` |
| **Signature** | `undefined FUN_007efb10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7efb10\n0x7efb1c"]
    BB1["Block 1\n0x7efb22\n0x7efb32"]
    BB2["Block 2\n0x7efbb7\n0x7efbde"]
    BB3["Block 3\n0x7efba2\n0x7efbb6"]
    BB4["Block 4\n0x7efb4e\n0x7efb62"]
    BB5["Block 5\n0x7efb63\n0x7efb77"]
    BB6["Block 6\n0x7efb39\n0x7efb4d"]
    BB7["Block 7\n0x7efb8d\n0x7efba1"]
    BB8["Block 8\n0x7efb78\n0x7efb8c"]
    BB9["Block 9\n0x7efbdf\n0x7efbef"]
    BB10["Block 10\n0x7efd6c\n0x7efd93"]
    BB11["Block 11\n0x7efd28\n0x7efd3a"]
    BB12["Block 12\n0x7efd3c\n0x7efd53"]
    BB13["Block 13\n0x7efd54\n0x7efd6b"]
    BB14["Block 14\n0x7efc29\n0x7efc3b"]
    BB15["Block 15\n0x7efc3d\n0x7efc54"]
    BB16["Block 16\n0x7efc55\n0x7efc6c"]
    BB17["Block 17\n0x7efc6d\n0x7efc7f"]
    BB18["Block 18\n0x7efc81\n0x7efc98"]
    BB19["Block 19\n0x7efc99\n0x7efcb0"]
    BB20["Block 20\n0x7efbf6\n0x7efc08"]
    BB21["Block 21\n0x7efc10\n0x7efc10"]
    BB22["Block 22\n0x7efc0a\n0x7efc0e"]
    BB23["Block 23\n0x7efc14\n0x7efc28"]
    BB24["Block 24\n0x7efce4\n0x7efcf6"]
    BB25["Block 25\n0x7efcf8\n0x7efd0f"]
    BB26["Block 26\n0x7efd10\n0x7efd27"]
    BB27["Block 27\n0x7efcb1\n0x7efcc3"]
    BB28["Block 28\n0x7efccb\n0x7efccb"]
    BB29["Block 29\n0x7efcc5\n0x7efcc9"]
    BB30["Block 30\n0x7efccf\n0x7efce3"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB9 -->|"switch case"| BB27
    BB9 -->|"switch case"| BB24
    BB9 -->|"switch case"| BB20
    BB9 -->|"switch case"| BB17
    BB9 -->|"switch case"| BB14
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7efb10 | 0x7efb1c | 0 | 2 |
| 1 | 0x7efb22 | 0x7efb32 | 1 | 7 |
| 2 | 0x7efbb7 | 0x7efbde | 1 | 0 |
| 3 | 0x7efba2 | 0x7efbb6 | 1 | 0 |
| 4 | 0x7efb4e | 0x7efb62 | 1 | 0 |
| 5 | 0x7efb63 | 0x7efb77 | 1 | 0 |
| 6 | 0x7efb39 | 0x7efb4d | 1 | 0 |
| 7 | 0x7efb8d | 0x7efba1 | 1 | 0 |
| 8 | 0x7efb78 | 0x7efb8c | 1 | 0 |
| 9 | 0x7efbdf | 0x7efbef | 1 | 7 |
| 10 | 0x7efd6c | 0x7efd93 | 1 | 0 |
| 11 | 0x7efd28 | 0x7efd3a | 1 | 2 |
| 12 | 0x7efd3c | 0x7efd53 | 1 | 0 |
| 13 | 0x7efd54 | 0x7efd6b | 1 | 0 |
| 14 | 0x7efc29 | 0x7efc3b | 1 | 2 |
| 15 | 0x7efc3d | 0x7efc54 | 1 | 0 |
| 16 | 0x7efc55 | 0x7efc6c | 1 | 0 |
| 17 | 0x7efc6d | 0x7efc7f | 1 | 2 |
| 18 | 0x7efc81 | 0x7efc98 | 1 | 0 |
| 19 | 0x7efc99 | 0x7efcb0 | 1 | 0 |
| 20 | 0x7efbf6 | 0x7efc08 | 1 | 2 |
| 21 | 0x7efc10 | 0x7efc10 | 1 | 1 |
| 22 | 0x7efc0a | 0x7efc0e | 1 | 1 |
| 23 | 0x7efc14 | 0x7efc28 | 2 | 0 |
| 24 | 0x7efce4 | 0x7efcf6 | 1 | 2 |
| 25 | 0x7efcf8 | 0x7efd0f | 1 | 0 |
| 26 | 0x7efd10 | 0x7efd27 | 1 | 0 |
| 27 | 0x7efcb1 | 0x7efcc3 | 1 | 2 |
| 28 | 0x7efccb | 0x7efccb | 1 | 1 |
| 29 | 0x7efcc5 | 0x7efcc9 | 1 | 1 |
| 30 | 0x7efccf | 0x7efce3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007efb10["FUN_007efb10"]
    FUN_0080a140_caller["FUN_0080a140"]
    FUN_0080a140_caller --> FUN_007efb10
    FUN_0080a1a0_caller["FUN_0080a1a0"]
    FUN_0080a1a0_caller --> FUN_007efb10
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007efb10 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007efb10 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007efb10 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007efb10 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080a140` | `—` | `0x80a140` |
| `FUN_0080a1a0` | `—` | `0x80a1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7efbc2` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7efbd0` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7efd77` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7efd85` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a14c` | FUN_0080a140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a154` | FUN_0080a140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a15c` | FUN_0080a140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a164` | FUN_0080a140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a16c` | FUN_0080a140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a1fb` | FUN_0080a1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a203` | FUN_0080a1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a20b` | FUN_0080a1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a213` | FUN_0080a1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a21b` | FUN_0080a1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
