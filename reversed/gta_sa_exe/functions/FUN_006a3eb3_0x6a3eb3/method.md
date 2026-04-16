# Function: `FUN_006a3eb3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3eb3` |
| **Signature** | `undefined FUN_006a3eb3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3eb3\n0x6a3eba"]
    BB1["Block 1\n0x6a3ebc\n0x6a3ec7"]
    BB2["Block 2\n0x6a3ec9\n0x6a3ecf"]
    BB3["Block 3\n0x6a3f22\n0x6a3f22"]
    BB4["Block 4\n0x6a3f41\n0x6a3f4b"]
    BB5["Block 5\n0x6a3f4d\n0x6a3f55"]
    BB6["Block 6\n0x6a3fc0\n0x6a3fd1"]
    BB7["Block 7\n0x6a4075\n0x6a408e"]
    BB8["Block 8\n0x6a4090\n0x6a4092"]
    BB9["Block 9\n0x6a4098\n0x6a40bd"]
    BB10["Block 10\n0x6a40bf\n0x6a40bf"]
    BB11["Block 11\n0x6a40c9\n0x6a40e8"]
    BB12["Block 12\n0x6a3fd7\n0x6a3ffa"]
    BB13["Block 13\n0x6a3ffc\n0x6a400e"]
    BB14["Block 14\n0x6a4010\n0x6a4023"]
    BB15["Block 15\n0x6a402d\n0x6a403e"]
    BB16["Block 16\n0x6a4064\n0x6a4072"]
    BB17["Block 17\n0x6a4040\n0x6a4061"]
    BB18["Block 18\n0x6a3f57\n0x6a3f5e"]
    BB19["Block 19\n0x6a3f60\n0x6a3f62"]
    BB20["Block 20\n0x6a3f64\n0x6a3f6e"]
    BB21["Block 21\n0x6a3f74\n0x6a3f7d"]
    BB22["Block 22\n0x6a3f83\n0x6a3f8c"]
    BB23["Block 23\n0x6a3f92\n0x6a3f9b"]
    BB24["Block 24\n0x6a3fa1\n0x6a3fb3"]
    BB25["Block 25\n0x6a3fb9\n0x6a3fbb"]
    BB26["Block 26\n0x6a3f24\n0x6a3f3f"]
    BB27["Block 27\n0x6a3ed1\n0x6a3edb"]
    BB28["Block 28\n0x6a3ee5\n0x6a3ee5"]
    BB29["Block 29\n0x6a3eeb\n0x6a3ef3"]
    BB30["Block 30\n0x6a3ef5\n0x6a3efa"]
    BB31["Block 31\n0x6a3f04\n0x6a3f0c"]
    BB32["Block 32\n0x6a3f0e\n0x6a3f13"]
    BB33["Block 33\n0x6a3f1d\n0x6a3f1f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB26
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB29
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB29
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB29
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3eb3 | 0x6a3eba | 0 | 2 |
| 1 | 0x6a3ebc | 0x6a3ec7 | 1 | 1 |
| 2 | 0x6a3ec9 | 0x6a3ecf | 2 | 2 |
| 3 | 0x6a3f22 | 0x6a3f22 | 1 | 2 |
| 4 | 0x6a3f41 | 0x6a3f4b | 1 | 2 |
| 5 | 0x6a3f4d | 0x6a3f55 | 1 | 2 |
| 6 | 0x6a3fc0 | 0x6a3fd1 | 2 | 2 |
| 7 | 0x6a4075 | 0x6a408e | 1 | 2 |
| 8 | 0x6a4090 | 0x6a4092 | 1 | 1 |
| 9 | 0x6a4098 | 0x6a40bd | 2 | 2 |
| 10 | 0x6a40bf | 0x6a40bf | 1 | 1 |
| 11 | 0x6a40c9 | 0x6a40e8 | 2 | 0 |
| 12 | 0x6a3fd7 | 0x6a3ffa | 1 | 2 |
| 13 | 0x6a3ffc | 0x6a400e | 1 | 2 |
| 14 | 0x6a4010 | 0x6a4023 | 1 | 1 |
| 15 | 0x6a402d | 0x6a403e | 3 | 2 |
| 16 | 0x6a4064 | 0x6a4072 | 1 | 0 |
| 17 | 0x6a4040 | 0x6a4061 | 1 | 0 |
| 18 | 0x6a3f57 | 0x6a3f5e | 1 | 2 |
| 19 | 0x6a3f60 | 0x6a3f62 | 1 | 2 |
| 20 | 0x6a3f64 | 0x6a3f6e | 1 | 2 |
| 21 | 0x6a3f74 | 0x6a3f7d | 1 | 2 |
| 22 | 0x6a3f83 | 0x6a3f8c | 1 | 2 |
| 23 | 0x6a3f92 | 0x6a3f9b | 1 | 2 |
| 24 | 0x6a3fa1 | 0x6a3fb3 | 2 | 2 |
| 25 | 0x6a3fb9 | 0x6a3fbb | 1 | 1 |
| 26 | 0x6a3f24 | 0x6a3f3f | 1 | 1 |
| 27 | 0x6a3ed1 | 0x6a3edb | 1 | 1 |
| 28 | 0x6a3ee5 | 0x6a3ee5 | 2 | 1 |
| 29 | 0x6a3eeb | 0x6a3ef3 | 8 | 2 |
| 30 | 0x6a3ef5 | 0x6a3efa | 1 | 1 |
| 31 | 0x6a3f04 | 0x6a3f0c | 2 | 2 |
| 32 | 0x6a3f0e | 0x6a3f13 | 1 | 1 |
| 33 | 0x6a3f1d | 0x6a3f1f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `fVar1` | local | 5 |
| `param_3` | param | 3 |
| `sVar3` | local | 1 |
| `unaff_EDI` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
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
| call_arg | callee: (ram, 0x53ff90, 8) |
| call_arg | callee: (ram, 0x53fdd0, 8) |
| call_arg | callee: (ram, 0x53fe10, 8) |
| call_arg | callee: (ram, 0x53fe70, 8) |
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

## Call Graph

```mermaid
flowchart LR
    FUN_006a3eb3["FUN_006a3eb3"]
    FUN_00401ccb_caller["FUN_00401ccb"]
    FUN_00401ccb_caller --> FUN_006a3eb3
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006a3eb3 -->|"call"| FUN_005df8f0_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_006a3eb3 -->|"call"| FUN_00609560_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006a3eb3 -->|"call"| FUN_004aa3f0_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006a3eb3 -->|"call"| FUN_004aa3f0_callee
    FUN_0053ff90_callee["FUN_0053ff90"]
    FUN_006a3eb3 -->|"call"| FUN_0053ff90_callee
    FUN_0053fdd0_callee["FUN_0053fdd0"]
    FUN_006a3eb3 -->|"call"| FUN_0053fdd0_callee
    FUN_0053fe10_callee["FUN_0053fe10"]
    FUN_006a3eb3 -->|"call"| FUN_0053fe10_callee
    FUN_0053fe70_callee["FUN_0053fe70"]
    FUN_006a3eb3 -->|"call"| FUN_0053fe70_callee
    FUN_006d3630_callee["FUN_006d3630"]
    FUN_006a3eb3 -->|"call"| FUN_006d3630_callee
    FUN_006a3bd0_callee["FUN_006a3bd0"]
    FUN_006a3eb3 -->|"call"| FUN_006a3bd0_callee
    FUN_006a3bd0_callee["FUN_006a3bd0"]
    FUN_006a3eb3 -->|"call"| FUN_006a3bd0_callee
    FUN_006a3bd0_callee["FUN_006a3bd0"]
    FUN_006a3eb3 -->|"call"| FUN_006a3bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401ccb` | `—` | `0x401ccb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6a3eb3` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6a3ec2` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6a3ef5` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6a3f0e` | No | No |  |
| `FUN_0053ff90` | `—` | `0x53ff90` | `0x6a3f66` | No | No |  |
| `FUN_0053fdd0` | `—` | `0x53fdd0` | `0x6a3f76` | No | No |  |
| `FUN_0053fe10` | `—` | `0x53fe10` | `0x6a3f85` | No | No |  |
| `FUN_0053fe70` | `—` | `0x53fe70` | `0x6a3f94` | No | No |  |
| `FUN_006d3630` | `—` | `0x6d3630` | `0x6a401e` | No | No |  |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` | `0x6a405a` | No | No |  |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` | `0x6a406b` | No | No |  |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` | `0x6a40e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401cd1` | FUN_00401ccb | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5df8f0` | FUN_005df8f0 | FUN_006a3eb3 | — | UNCONDITIONAL_CALL | No | Yes |
