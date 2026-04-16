# Function: `FUN_00744ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744ae0` |
| **Signature** | `undefined FUN_00744ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x744ae0\n0x744b6d"]
    BB1["Block 1\n0x744b72\n0x744b7b"]
    BB2["Block 2\n0x744b7d\n0x744bb4"]
    BB3["Block 3\n0x744bb6\n0x744bb6"]
    BB4["Block 4\n0x744bbc\n0x744bd5"]
    BB5["Block 5\n0x744bdc\n0x744be5"]
    BB6["Block 6\n0x744be7\n0x744c21"]
    BB7["Block 7\n0x744c23\n0x744c23"]
    BB8["Block 8\n0x744c29\n0x744c42"]
    BB9["Block 9\n0x744c49\n0x744c53"]
    BB10["Block 10\n0x744c59\n0x744c5b"]
    BB11["Block 11\n0x744c60\n0x744c69"]
    BB12["Block 12\n0x744c6b\n0x744ca2"]
    BB13["Block 13\n0x744ca4\n0x744ca4"]
    BB14["Block 14\n0x744caa\n0x744cc3"]
    BB15["Block 15\n0x744cca\n0x744cd3"]
    BB16["Block 16\n0x744cd5\n0x744d0f"]
    BB17["Block 17\n0x744d11\n0x744d11"]
    BB18["Block 18\n0x744d17\n0x744d30"]
    BB19["Block 19\n0x744d37\n0x744d41"]
    BB20["Block 20\n0x744d47\n0x744d4f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744ae0 | 0x744b6d | 0 | 1 |
| 1 | 0x744b72 | 0x744b7b | 2 | 2 |
| 2 | 0x744b7d | 0x744bb4 | 1 | 2 |
| 3 | 0x744bb6 | 0x744bb6 | 1 | 1 |
| 4 | 0x744bbc | 0x744bd5 | 2 | 1 |
| 5 | 0x744bdc | 0x744be5 | 2 | 2 |
| 6 | 0x744be7 | 0x744c21 | 1 | 2 |
| 7 | 0x744c23 | 0x744c23 | 1 | 1 |
| 8 | 0x744c29 | 0x744c42 | 2 | 1 |
| 9 | 0x744c49 | 0x744c53 | 2 | 2 |
| 10 | 0x744c59 | 0x744c5b | 1 | 1 |
| 11 | 0x744c60 | 0x744c69 | 2 | 2 |
| 12 | 0x744c6b | 0x744ca2 | 1 | 2 |
| 13 | 0x744ca4 | 0x744ca4 | 1 | 1 |
| 14 | 0x744caa | 0x744cc3 | 2 | 1 |
| 15 | 0x744cca | 0x744cd3 | 2 | 2 |
| 16 | 0x744cd5 | 0x744d0f | 1 | 2 |
| 17 | 0x744d11 | 0x744d11 | 1 | 1 |
| 18 | 0x744d17 | 0x744d30 | 2 | 1 |
| 19 | 0x744d37 | 0x744d41 | 2 | 2 |
| 20 | 0x744d47 | 0x744d4f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 12 |
| `iVar3` | local | 6 |
| `puVar2` | local | 2 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00744ae0["FUN_00744ae0"]
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_00744ae0
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00744ae0 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00744ae0 -->|"call"| FUN_00719430_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_00744ae0 -->|"call"| FUN_00719490_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_00744ae0 -->|"call"| FUN_00719380_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_00744ae0 -->|"call"| FUN_00719590_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00744ae0 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_00744ae0 -->|"call"| FUN_00719510_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_00744ae0 -->|"call"| FUN_007195b0_callee
    FUN_007194d0_callee["FUN_007194d0"]
    FUN_00744ae0 -->|"call"| FUN_007194d0_callee
    FUN_007194f0_callee["FUN_007194f0"]
    FUN_00744ae0 -->|"call"| FUN_007194f0_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00744ae0 -->|"call"| FUN_00719610_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00744ae0 -->|"call"| FUN_00821bb5_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_00744ae0 -->|"call"| FUN_00718600_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_00744ae0 -->|"call"| FUN_0071a700_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00744ae0 -->|"call"| FUN_00821bb5_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_00744ae0 -->|"call"| FUN_00718600_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_00744ae0 -->|"call"| FUN_0071a700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e770` | `—` | `0x53e770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x744b00` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x744b08` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x744b0f` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x744b1e` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x744b25` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x744b3c` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x744b44` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x744b4b` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x744b55` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x744b5c` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x744b63` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x744b88` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x744b9a` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x744bc5` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x744bf5` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x744c07` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x744c32` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x744c76` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x744c88` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x744cb3` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x744ce3` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x744cf5` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x744d20` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e832` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
