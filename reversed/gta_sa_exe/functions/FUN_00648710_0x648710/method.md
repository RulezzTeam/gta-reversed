# Function: `FUN_00648710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x648710` |
| **Signature** | `undefined FUN_00648710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x648710\n0x648734"]
    BB1["Block 1\n0x648889\n0x64888f"]
    BB2["Block 2\n0x6488ad\n0x6488c5"]
    BB3["Block 3\n0x6488c7\n0x6488e7"]
    BB4["Block 4\n0x64873a\n0x64873a"]
    BB5["Block 5\n0x648845\n0x64885d"]
    BB6["Block 6\n0x64885f\n0x648886"]
    BB7["Block 7\n0x64889b\n0x6488aa"]
    BB8["Block 8\n0x648740\n0x648746"]
    BB9["Block 9\n0x648812\n0x64882a"]
    BB10["Block 10\n0x64882c\n0x648842"]
    BB11["Block 11\n0x64889b\n0x6488aa"]
    BB12["Block 12\n0x64874c\n0x648752"]
    BB13["Block 13\n0x64889b\n0x6488aa"]
    BB14["Block 14\n0x648758\n0x64876e"]
    BB15["Block 15\n0x648788\n0x64878b"]
    BB16["Block 16\n0x64878d\n0x6487a5"]
    BB17["Block 17\n0x64889b\n0x6488aa"]
    BB18["Block 18\n0x6487ab\n0x6487b3"]
    BB19["Block 19\n0x6487b5\n0x6487b9"]
    BB20["Block 20\n0x64889b\n0x6488aa"]
    BB21["Block 21\n0x6487bf\n0x6487c2"]
    BB22["Block 22\n0x64889b\n0x6488aa"]
    BB23["Block 23\n0x6487c8\n0x6487d6"]
    BB24["Block 24\n0x648770\n0x648786"]
    BB25["Block 25\n0x6487de\n0x6487e0"]
    BB26["Block 26\n0x6487e6\n0x6487ec"]
    BB27["Block 27\n0x6487ee\n0x64880f"]
    BB28["Block 28\n0x64889b\n0x6488aa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB28
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB28
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB28
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB24
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB28
    BB18 -->|"fallthrough"| BB27
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB28
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x648710 | 0x648734 | 0 | 2 |
| 1 | 0x648889 | 0x64888f | 1 | 2 |
| 2 | 0x6488ad | 0x6488c5 | 1 | 2 |
| 3 | 0x6488c7 | 0x6488e7 | 1 | 0 |
| 4 | 0x64873a | 0x64873a | 1 | 2 |
| 5 | 0x648845 | 0x64885d | 1 | 2 |
| 6 | 0x64885f | 0x648886 | 1 | 0 |
| 7 | 0x64889b | 0x6488aa | 1 | 0 |
| 8 | 0x648740 | 0x648746 | 1 | 2 |
| 9 | 0x648812 | 0x64882a | 1 | 2 |
| 10 | 0x64882c | 0x648842 | 1 | 0 |
| 11 | 0x64889b | 0x6488aa | 1 | 0 |
| 12 | 0x64874c | 0x648752 | 1 | 2 |
| 13 | 0x64889b | 0x6488aa | 1 | 0 |
| 14 | 0x648758 | 0x64876e | 1 | 2 |
| 15 | 0x648788 | 0x64878b | 1 | 2 |
| 16 | 0x64878d | 0x6487a5 | 1 | 2 |
| 17 | 0x64889b | 0x6488aa | 1 | 0 |
| 18 | 0x6487ab | 0x6487b3 | 1 | 1 |
| 19 | 0x6487b5 | 0x6487b9 | 1 | 2 |
| 20 | 0x64889b | 0x6488aa | 1 | 0 |
| 21 | 0x6487bf | 0x6487c2 | 1 | 2 |
| 22 | 0x64889b | 0x6488aa | 1 | 0 |
| 23 | 0x6487c8 | 0x6487d6 | 1 | 1 |
| 24 | 0x648770 | 0x648786 | 1 | 1 |
| 25 | 0x6487de | 0x6487e0 | 2 | 2 |
| 26 | 0x6487e6 | 0x6487ec | 1 | 1 |
| 27 | 0x6487ee | 0x64880f | 2 | 0 |
| 28 | 0x64889b | 0x6488aa | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 13 |
| `pvStack_c` | local | 14 |
| `pvVar4` | local | 2 |
| `uStack_4` | local | 19 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x678130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6478b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x648490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00648710["FUN_00648710"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00648710 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00648710 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00648710 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00648710 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00648710 -->|"call"| FUN_0061a5a0_callee
    FUN_00678130_callee["FUN_00678130"]
    FUN_00648710 -->|"call"| FUN_00678130_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00648710 -->|"call"| FUN_0061a5a0_callee
    FUN_006478b0_callee["FUN_006478b0"]
    FUN_00648710 -->|"call"| FUN_006478b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00648710 -->|"call"| FUN_0061a5a0_callee
    FUN_00648490_callee["FUN_00648490"]
    FUN_00648710 -->|"call"| FUN_00648490_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x648772` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64878f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6487ca` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x6487fb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x648814` | No | No |  |
| `FUN_00678130` | `—` | `0x678130` | `0x64882e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x648847` | No | No |  |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x648872` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6488af` | No | No |  |
| `FUN_00648490` | `—` | `0x648490` | `0x6488d3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x648aa5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648b39` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00648710 | — | READ | Yes | Yes |
