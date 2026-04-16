# Function: `FUN_005e0360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0360` |
| **Signature** | `undefined FUN_005e0360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0360\n0x5e0378"]
    BB1["Block 1\n0x5e037a\n0x5e038f"]
    BB2["Block 2\n0x5e0391\n0x5e03a6"]
    BB3["Block 3\n0x5e03a8\n0x5e03b8"]
    BB4["Block 4\n0x5e03ba\n0x5e03c0"]
    BB5["Block 5\n0x5e03c2\n0x5e03c9"]
    BB6["Block 6\n0x5e03cb\n0x5e03d2"]
    BB7["Block 7\n0x5e03d4\n0x5e03ea"]
    BB8["Block 8\n0x5e03ed\n0x5e03ee"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0360 | 0x5e0378 | 0 | 2 |
| 1 | 0x5e037a | 0x5e038f | 1 | 2 |
| 2 | 0x5e0391 | 0x5e03a6 | 1 | 2 |
| 3 | 0x5e03a8 | 0x5e03b8 | 3 | 2 |
| 4 | 0x5e03ba | 0x5e03c0 | 1 | 2 |
| 5 | 0x5e03c2 | 0x5e03c9 | 1 | 2 |
| 6 | 0x5e03cb | 0x5e03d2 | 1 | 2 |
| 7 | 0x5e03d4 | 0x5e03ea | 2 | 1 |
| 8 | 0x5e03ed | 0x5e03ee | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `piVar1` | local | 1 |
| `unaff_DI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x6930f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e0360["FUN_005e0360"]
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_005e0360
    FUN_006840d0_caller["FUN_006840d0"]
    FUN_006840d0_caller --> FUN_005e0360
    FUN_005e89b0_caller["FUN_005e89b0"]
    FUN_005e89b0_caller --> FUN_005e0360
    FUN_005e4390_caller["FUN_005e4390"]
    FUN_005e4390_caller --> FUN_005e0360
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e0360 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e0360 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e0360 -->|"call"| FUN_00681740_callee
    FUN_006930f0_callee["FUN_006930f0"]
    FUN_005e0360 -->|"call"| FUN_006930f0_callee
    None_callee[""]
    FUN_005e0360 --->|"indirect"| None_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_005e0360 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_005e0360 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_006840d0` | `—` | `0x6840d0` |
| `FUN_005e89b0` | `—` | `0x5e89b0` |
| `FUN_005e4390` | `—` | `0x5e4390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x5e0371` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5e0388` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5e039f` | No | No |  |
| `FUN_006930f0` | `—` | `0x6930f0` | `0x5e03b1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5e03d8` | Yes | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x5e03dc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5e03ea` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e43db` | FUN_005e4390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e89e4` | FUN_005e89b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b775` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68415d` | FUN_006840d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664c8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
