# Function: `FUN_004dab60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dab60` |
| **Signature** | `undefined FUN_004dab60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4dab60\n0x4dab6b"]
    BB1["Block 1\n0x4dab71\n0x4dab79"]
    BB2["Block 2\n0x4dab82\n0x4dab8e"]
    BB3["Block 3\n0x4dab94\n0x4dab99"]
    BB4["Block 4\n0x4daba0\n0x4daba0"]
    BB5["Block 5\n0x4dab9b\n0x4dab9e"]
    BB6["Block 6\n0x4daba3\n0x4dac04"]
    BB7["Block 7\n0x4dac0b\n0x4dac0b"]
    BB8["Block 8\n0x4dac06\n0x4dac09"]
    BB9["Block 9\n0x4dac0e\n0x4dac85"]
    BB10["Block 10\n0x4dac87\n0x4dac87"]
    BB11["Block 11\n0x4dac8d\n0x4dacab"]
    BB12["Block 12\n0x4dacae\n0x4dacbd"]
    BB13["Block 13\n0x4dad9a\n0x4dad9d"]
    BB14["Block 14\n0x4dacc3\n0x4dacc7"]
    BB15["Block 15\n0x4dacd1\n0x4dacd6"]
    BB16["Block 16\n0x4dace0\n0x4dace5"]
    BB17["Block 17\n0x4dad9a\n0x4dad9d"]
    BB18["Block 18\n0x4daceb\n0x4dacee"]
    BB19["Block 19\n0x4dacd8\n0x4dacde"]
    BB20["Block 20\n0x4dacc9\n0x4daccf"]
    BB21["Block 21\n0x4dab7b\n0x4dab7d"]
    BB22["Block 22\n0x4dacf1\n0x4dad09"]
    BB23["Block 23\n0x4dad43\n0x4dad48"]
    BB24["Block 24\n0x4dad10\n0x4dad1f"]
    BB25["Block 25\n0x4dad9a\n0x4dad9d"]
    BB26["Block 26\n0x4dad21\n0x4dad3c"]
    BB27["Block 27\n0x4dad4a\n0x4dad4a"]
    BB28["Block 28\n0x4dad3e\n0x4dad41"]
    BB29["Block 29\n0x4dad4d\n0x4dad95"]
    BB30["Block 30\n0x4dad9a\n0x4dad9d"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB30
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB30
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"switch case"| BB24
    BB22 -->|"switch case"| BB30
    BB22 -->|"switch case"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dab60 | 0x4dab6b | 0 | 2 |
| 1 | 0x4dab71 | 0x4dab79 | 1 | 2 |
| 2 | 0x4dab82 | 0x4dab8e | 1 | 2 |
| 3 | 0x4dab94 | 0x4dab99 | 1 | 2 |
| 4 | 0x4daba0 | 0x4daba0 | 1 | 1 |
| 5 | 0x4dab9b | 0x4dab9e | 1 | 1 |
| 6 | 0x4daba3 | 0x4dac04 | 2 | 2 |
| 7 | 0x4dac0b | 0x4dac0b | 1 | 1 |
| 8 | 0x4dac06 | 0x4dac09 | 1 | 1 |
| 9 | 0x4dac0e | 0x4dac85 | 2 | 2 |
| 10 | 0x4dac87 | 0x4dac87 | 1 | 1 |
| 11 | 0x4dac8d | 0x4dacab | 2 | 0 |
| 12 | 0x4dacae | 0x4dacbd | 1 | 2 |
| 13 | 0x4dad9a | 0x4dad9d | 1 | 0 |
| 14 | 0x4dacc3 | 0x4dacc7 | 1 | 2 |
| 15 | 0x4dacd1 | 0x4dacd6 | 1 | 2 |
| 16 | 0x4dace0 | 0x4dace5 | 1 | 2 |
| 17 | 0x4dad9a | 0x4dad9d | 1 | 0 |
| 18 | 0x4daceb | 0x4dacee | 1 | 1 |
| 19 | 0x4dacd8 | 0x4dacde | 1 | 1 |
| 20 | 0x4dacc9 | 0x4daccf | 1 | 1 |
| 21 | 0x4dab7b | 0x4dab7d | 1 | 1 |
| 22 | 0x4dacf1 | 0x4dad09 | 4 | 3 |
| 23 | 0x4dad43 | 0x4dad48 | 1 | 1 |
| 24 | 0x4dad10 | 0x4dad1f | 1 | 2 |
| 25 | 0x4dad9a | 0x4dad9d | 1 | 0 |
| 26 | 0x4dad21 | 0x4dad3c | 2 | 2 |
| 27 | 0x4dad4a | 0x4dad4a | 1 | 1 |
| 28 | 0x4dad3e | 0x4dad41 | 1 | 1 |
| 29 | 0x4dad4d | 0x4dad95 | 2 | 1 |
| 30 | 0x4dad9a | 0x4dad9d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `psVar2` | local | 1 |
| `puVar5` | local | 9 |
| `sVar1` | local | 1 |
| `uVar4` | local | 5 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dab60["FUN_004dab60"]
    FUN_00506ed0_caller["FUN_00506ed0"]
    FUN_00506ed0_caller --> FUN_004dab60
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dab60 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dab60 -->|"call"| FUN_004efb10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004dab60 -->|"call"| FUN_004d9c10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dab60 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dab60 -->|"call"| FUN_004efb10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004dab60 -->|"call"| FUN_004d9c10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dab60 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dab60 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506ed0` | `—` | `0x506ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dabef` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dabfa` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4dac12` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dac65` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4daca3` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4dad14` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dad8a` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dad95` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506ed6` | FUN_00506ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
