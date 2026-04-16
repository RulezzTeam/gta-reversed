# Function: `FUN_005e4390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4390` |
| **Signature** | `undefined FUN_005e4390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5e4390\n0x5e43cd"]
    BB1["Block 1\n0x5e43cf\n0x5e43d5"]
    BB2["Block 2\n0x5e43d7\n0x5e43e0"]
    BB3["Block 3\n0x5e43e2\n0x5e43e4"]
    BB4["Block 4\n0x5e43e6\n0x5e43e8"]
    BB5["Block 5\n0x5e4400\n0x5e441b"]
    BB6["Block 6\n0x5e442f\n0x5e442f"]
    BB7["Block 7\n0x5e441d\n0x5e442d"]
    BB8["Block 8\n0x5e4431\n0x5e443d"]
    BB9["Block 9\n0x5e4444\n0x5e4444"]
    BB10["Block 10\n0x5e443f\n0x5e4442"]
    BB11["Block 11\n0x5e4447\n0x5e4454"]
    BB12["Block 12\n0x5e4467\n0x5e446d"]
    BB13["Block 13\n0x5e4456\n0x5e4465"]
    BB14["Block 14\n0x5e4470\n0x5e44a6"]
    BB15["Block 15\n0x5e44c4\n0x5e44c4"]
    BB16["Block 16\n0x5e44a8\n0x5e44c2"]
    BB17["Block 17\n0x5e44c6\n0x5e44ee"]
    BB18["Block 18\n0x5e43ea\n0x5e43fd"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4390 | 0x5e43cd | 0 | 2 |
| 1 | 0x5e43cf | 0x5e43d5 | 1 | 2 |
| 2 | 0x5e43d7 | 0x5e43e0 | 1 | 1 |
| 3 | 0x5e43e2 | 0x5e43e4 | 3 | 2 |
| 4 | 0x5e43e6 | 0x5e43e8 | 1 | 2 |
| 5 | 0x5e4400 | 0x5e441b | 2 | 2 |
| 6 | 0x5e442f | 0x5e442f | 1 | 1 |
| 7 | 0x5e441d | 0x5e442d | 1 | 1 |
| 8 | 0x5e4431 | 0x5e443d | 2 | 2 |
| 9 | 0x5e4444 | 0x5e4444 | 1 | 1 |
| 10 | 0x5e443f | 0x5e4442 | 1 | 1 |
| 11 | 0x5e4447 | 0x5e4454 | 2 | 2 |
| 12 | 0x5e4467 | 0x5e446d | 1 | 1 |
| 13 | 0x5e4456 | 0x5e4465 | 1 | 1 |
| 14 | 0x5e4470 | 0x5e44a6 | 2 | 2 |
| 15 | 0x5e44c4 | 0x5e44c4 | 1 | 1 |
| 16 | 0x5e44a8 | 0x5e44c2 | 1 | 1 |
| 17 | 0x5e44c6 | 0x5e44ee | 2 | 0 |
| 18 | 0x5e43ea | 0x5e43fd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `iVar3` | local | 5 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 13 |
| `puVar5` | local | 3 |
| `pvStack_c` | local | 13 |
| `uStack_10` | local | 5 |
| `uStack_14` | local | 5 |
| `uStack_18` | local | 5 |
| `uStack_4` | local | 15 |
| `uVar1` | local | 1 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x5e02e0, 8) |
| call_arg | callee: (ram, 0x5e0360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x5a1d70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6913a0, 8) |
| call_arg | callee: (ram, 0x681b60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e4390["FUN_005e4390"]
    FUN_005fb9c0_caller["FUN_005fb9c0"]
    FUN_005fb9c0_caller --> FUN_005e4390
    FUN_004217c0_caller["FUN_004217c0"]
    FUN_004217c0_caller --> FUN_005e4390
    FUN_005f8020_caller["FUN_005f8020"]
    FUN_005f8020_caller --> FUN_005e4390
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e4390 -->|"call"| FUN_00681740_callee
    FUN_005e02e0_callee["FUN_005e02e0"]
    FUN_005e4390 -->|"call"| FUN_005e02e0_callee
    FUN_005e0360_callee["FUN_005e0360"]
    FUN_005e4390 -->|"call"| FUN_005e0360_callee
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_005e4390 -->|"call"| FUN_005a1ee0_callee
    FUN_005a1d70_callee["FUN_005a1d70"]
    FUN_005e4390 -->|"call"| FUN_005a1d70_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_005e4390 -->|"call"| FUN_00563220_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005e4390 -->|"call"| FUN_0061a5a0_callee
    FUN_006913a0_callee["FUN_006913a0"]
    FUN_005e4390 -->|"call"| FUN_006913a0_callee
    FUN_00681b60_callee["FUN_00681b60"]
    FUN_005e4390 -->|"call"| FUN_00681b60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fb9c0` | `—` | `0x5fb9c0` |
| `FUN_004217c0` | `—` | `0x4217c0` |
| `FUN_005f8020` | `—` | `0x5f8020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x5e43bb` | No | No |  |
| `FUN_005e02e0` | `—` | `0x5e02e0` | `0x5e43c6` | No | No |  |
| `FUN_005e0360` | `—` | `0x5e0360` | `0x5e43db` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x5e4405` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x5e4426` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x5e4471` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5e4490` | No | No |  |
| `FUN_006913a0` | `—` | `0x6913a0` | `0x5e44bd` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x5e44d6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fba4c` | FUN_005fb9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421804` | FUN_004217c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4218e4` | FUN_004217c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f80c5` | FUN_005f8020 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005e4390 | — | READ | Yes | Yes |
