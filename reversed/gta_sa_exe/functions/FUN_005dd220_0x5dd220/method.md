# Function: `FUN_005dd220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd220` |
| **Signature** | `undefined FUN_005dd220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd220\n0x5dd24e"]
    BB1["Block 1\n0x5dd254\n0x5dd27e"]
    BB2["Block 2\n0x5dd280\n0x5dd28f"]
    BB3["Block 3\n0x5dd291\n0x5dd29a"]
    BB4["Block 4\n0x5dd29c\n0x5dd350"]
    BB5["Block 5\n0x5dd356\n0x5dd362"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd220 | 0x5dd24e | 0 | 1 |
| 1 | 0x5dd254 | 0x5dd27e | 2 | 2 |
| 2 | 0x5dd280 | 0x5dd28f | 1 | 2 |
| 3 | 0x5dd291 | 0x5dd29a | 1 | 1 |
| 4 | 0x5dd29c | 0x5dd350 | 3 | 2 |
| 5 | 0x5dd356 | 0x5dd362 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_88` | local | 22 |
| `iStack_90` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 3 |
| `puVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x7ecef0, 8) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x74b420, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x734d80, 8) |
| call_arg | callee: (ram, 0x5dd100, 8) |
| call_arg | callee: (ram, 0x74c7d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74c800, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x5dd1e0, 8) |
| call_arg | callee: (ram, 0x74c790, 8) |
| call_arg | callee: (ram, 0x749e60, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| call_arg | callee: (ram, 0x734d80, 8) |
| call_arg | callee: (ram, 0x7f0410, 8) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005dd220["FUN_005dd220"]
    FUN_005dd910_caller["FUN_005dd910"]
    FUN_005dd910_caller --> FUN_005dd220
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005dd220 -->|"call"| FUN_00821bb5_callee
    FUN_007ecef0_callee["FUN_007ecef0"]
    FUN_005dd220 -->|"call"| FUN_007ecef0_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_005dd220 -->|"call"| FUN_007ed2d0_callee
    FUN_0074b420_callee["FUN_0074b420"]
    FUN_005dd220 -->|"call"| FUN_0074b420_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_005dd220 -->|"call"| FUN_007ece20_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_005dd220 -->|"call"| FUN_00734820_callee
    FUN_00734d80_callee["FUN_00734d80"]
    FUN_005dd220 -->|"call"| FUN_00734d80_callee
    FUN_005dd100_callee["FUN_005dd100"]
    FUN_005dd220 -->|"call"| FUN_005dd100_callee
    FUN_0074c7d0_callee["FUN_0074c7d0"]
    FUN_005dd220 -->|"call"| FUN_0074c7d0_callee
    FUN_0074c800_callee["FUN_0074c800"]
    FUN_005dd220 -->|"call"| FUN_0074c800_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005dd220 -->|"call"| FUN_007170c0_callee
    FUN_005dd1e0_callee["FUN_005dd1e0"]
    FUN_005dd220 -->|"call"| FUN_005dd1e0_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_005dd220 -->|"call"| FUN_0074c790_callee
    FUN_00749e60_callee["FUN_00749e60"]
    FUN_005dd220 -->|"call"| FUN_00749e60_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_005dd220 -->|"call"| FUN_0074a310_callee
    FUN_00734d80_callee["FUN_00734d80"]
    FUN_005dd220 -->|"call"| FUN_00734d80_callee
    FUN_007f0410_callee["FUN_007f0410"]
    FUN_005dd220 -->|"call"| FUN_007f0410_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dd910` | `—` | `0x5dd910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5dd262` | No | No |  |
| `FUN_007ecef0` | `—` | `0x7ecef0` | `0x5dd272` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x5dd285` | No | No |  |
| `FUN_0074b420` | `—` | `0x74b420` | `0x5dd292` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x5dd29f` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x5dd2a5` | No | No |  |
| `FUN_00734d80` | `—` | `0x734d80` | `0x5dd2af` | No | No |  |
| `FUN_005dd100` | `—` | `0x5dd100` | `0x5dd2b5` | No | No |  |
| `FUN_0074c7d0` | `—` | `0x74c7d0` | `0x5dd2c3` | No | No |  |
| `FUN_0074c800` | `—` | `0x74c800` | `0x5dd2d5` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5dd2f5` | No | No |  |
| `FUN_005dd1e0` | `—` | `0x5dd1e0` | `0x5dd2fd` | No | No |  |
| `FUN_0074c790` | `—` | `0x74c790` | `0x5dd318` | No | No |  |
| `FUN_00749e60` | `—` | `0x749e60` | `0x5dd31e` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x5dd326` | No | No |  |
| `FUN_00734d80` | `—` | `0x734d80` | `0x5dd32e` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x5dd333` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x5dd33a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ddaa3` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddadf` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
