# Function: `FUN_006a3ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3ea0` |
| **Signature** | `undefined FUN_006a3ea0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3ea0\n0x6a3eab"]
    BB1["Block 1\n0x6a3eae\n0x6a3eae"]
    BB2["Block 2\n0x6a3ec9\n0x6a3ecf"]
    BB3["Block 3\n0x6a3f22\n0x6a3f22"]
    BB4["Block 4\n0x6a3f24\n0x6a3f3f"]
    BB5["Block 5\n0x6a3f41\n0x6a3f4b"]
    BB6["Block 6\n0x6a3f4d\n0x6a3f55"]
    BB7["Block 7\n0x6a3fc0\n0x6a3fd1"]
    BB8["Block 8\n0x6a4075\n0x6a408e"]
    BB9["Block 9\n0x6a4090\n0x6a4092"]
    BB10["Block 10\n0x6a4098\n0x6a40bd"]
    BB11["Block 11\n0x6a40bf\n0x6a40bf"]
    BB12["Block 12\n0x6a40c9\n0x6a40e8"]
    BB13["Block 13\n0x6a3fd7\n0x6a3ffa"]
    BB14["Block 14\n0x6a3ffc\n0x6a400e"]
    BB15["Block 15\n0x6a4010\n0x6a4023"]
    BB16["Block 16\n0x6a402d\n0x6a403e"]
    BB17["Block 17\n0x6a4064\n0x6a4072"]
    BB18["Block 18\n0x6a4040\n0x6a4061"]
    BB19["Block 19\n0x6a3f57\n0x6a3f5e"]
    BB20["Block 20\n0x6a3fa1\n0x6a3fb3"]
    BB21["Block 21\n0x6a3fb9\n0x6a3fbb"]
    BB22["Block 22\n0x6a3ed1\n0x6a3edb"]
    BB23["Block 23\n0x6a3ee5\n0x6a3ee5"]
    BB24["Block 24\n0x6a3eeb\n0x6a3ef3"]
    BB25["Block 25\n0x6a3ef5\n0x6a3efa"]
    BB26["Block 26\n0x6a3f04\n0x6a3f0c"]
    BB27["Block 27\n0x6a3f0e\n0x6a3f13"]
    BB28["Block 28\n0x6a3f1d\n0x6a3f1f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB24
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3ea0 | 0x6a3eab | 0 | 2 |
| 1 | 0x6a3eae | 0x6a3eae | 1 | 0 |
| 2 | 0x6a3ec9 | 0x6a3ecf | 1 | 2 |
| 3 | 0x6a3f22 | 0x6a3f22 | 1 | 2 |
| 4 | 0x6a3f24 | 0x6a3f3f | 1 | 1 |
| 5 | 0x6a3f41 | 0x6a3f4b | 1 | 2 |
| 6 | 0x6a3f4d | 0x6a3f55 | 1 | 2 |
| 7 | 0x6a3fc0 | 0x6a3fd1 | 2 | 2 |
| 8 | 0x6a4075 | 0x6a408e | 1 | 2 |
| 9 | 0x6a4090 | 0x6a4092 | 1 | 1 |
| 10 | 0x6a4098 | 0x6a40bd | 2 | 2 |
| 11 | 0x6a40bf | 0x6a40bf | 1 | 1 |
| 12 | 0x6a40c9 | 0x6a40e8 | 2 | 0 |
| 13 | 0x6a3fd7 | 0x6a3ffa | 1 | 2 |
| 14 | 0x6a3ffc | 0x6a400e | 1 | 2 |
| 15 | 0x6a4010 | 0x6a4023 | 1 | 1 |
| 16 | 0x6a402d | 0x6a403e | 3 | 2 |
| 17 | 0x6a4064 | 0x6a4072 | 1 | 0 |
| 18 | 0x6a4040 | 0x6a4061 | 1 | 0 |
| 19 | 0x6a3f57 | 0x6a3f5e | 1 | 2 |
| 20 | 0x6a3fa1 | 0x6a3fb3 | 1 | 2 |
| 21 | 0x6a3fb9 | 0x6a3fbb | 1 | 1 |
| 22 | 0x6a3ed1 | 0x6a3edb | 1 | 1 |
| 23 | 0x6a3ee5 | 0x6a3ee5 | 2 | 1 |
| 24 | 0x6a3eeb | 0x6a3ef3 | 4 | 2 |
| 25 | 0x6a3ef5 | 0x6a3efa | 1 | 1 |
| 26 | 0x6a3f04 | 0x6a3f0c | 2 | 2 |
| 27 | 0x6a3f0e | 0x6a3f13 | 1 | 1 |
| 28 | 0x6a3f1d | 0x6a3f1f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401ccb, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d3630, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6a3bd0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6a3bd0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6a3bd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a3ea0["FUN_006a3ea0"]
    FUN_006d30e0_caller["FUN_006d30e0"]
    FUN_006d30e0_caller --> FUN_006a3ea0
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006a3ea0
    FUN_006d3210_caller["FUN_006d3210"]
    FUN_006d3210_caller --> FUN_006a3ea0
    FUN_00401ccb_callee["FUN_00401ccb"]
    FUN_006a3ea0 -->|"call"| FUN_00401ccb_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006a3ea0 -->|"call"| FUN_004aa3f0_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006a3ea0 -->|"call"| FUN_004aa3f0_callee
    FUN_006d3630_callee["FUN_006d3630"]
    FUN_006a3ea0 -->|"call"| FUN_006d3630_callee
    FUN_006a3bd0_callee["FUN_006a3bd0"]
    FUN_006a3ea0 -->|"call"| FUN_006a3bd0_callee
    FUN_006a3bd0_callee["FUN_006a3bd0"]
    FUN_006a3ea0 -->|"call"| FUN_006a3bd0_callee
    FUN_006a3bd0_callee["FUN_006a3bd0"]
    FUN_006a3ea0 -->|"call"| FUN_006a3bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d30e0` | `—` | `0x6d30e0` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006d3210` | `—` | `0x6d3210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401ccb` | `—` | `0x401ccb` | `0x6a3eae` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6a3ef5` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6a3f0e` | No | No |  |
| `FUN_006d3630` | `—` | `0x6d3630` | `0x6a401e` | No | No |  |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` | `0x6a405a` | No | No |  |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` | `0x6a406b` | No | No |  |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` | `0x6a40e1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d31e3` | FUN_006d30e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d32d6` | FUN_006d3210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2038` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b198` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
