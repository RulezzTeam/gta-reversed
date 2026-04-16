# Function: `FUN_0067ba80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67ba80` |
| **Signature** | `undefined FUN_0067ba80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x67ba80\n0x67baa8"]
    BB1["Block 1\n0x67bbd7\n0x67bbdd"]
    BB2["Block 2\n0x67bbfc\n0x67bc37"]
    BB3["Block 3\n0x67bc3e\n0x67bc3e"]
    BB4["Block 4\n0x67bc39\n0x67bc3c"]
    BB5["Block 5\n0x67bc41\n0x67bc81"]
    BB6["Block 6\n0x67bc9f\n0x67bcbb"]
    BB7["Block 7\n0x67bc83\n0x67bc9d"]
    BB8["Block 8\n0x67bcbd\n0x67bcdb"]
    BB9["Block 9\n0x67bce1\n0x67bd08"]
    BB10["Block 10\n0x67baae\n0x67baae"]
    BB11["Block 11\n0x67bb70\n0x67bba9"]
    BB12["Block 12\n0x67bbab\n0x67bbd4"]
    BB13["Block 13\n0x67bab4\n0x67baba"]
    BB14["Block 14\n0x67bb1d\n0x67bb44"]
    BB15["Block 15\n0x67bb4a\n0x67bb6d"]
    BB16["Block 16\n0x67babc\n0x67babf"]
    BB17["Block 17\n0x67bac5\n0x67baf5"]
    BB18["Block 18\n0x67bafb\n0x67bb1a"]
    BB19["Block 19\n0x67bbe9\n0x67bbf9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67ba80 | 0x67baa8 | 0 | 2 |
| 1 | 0x67bbd7 | 0x67bbdd | 1 | 2 |
| 2 | 0x67bbfc | 0x67bc37 | 1 | 2 |
| 3 | 0x67bc3e | 0x67bc3e | 1 | 1 |
| 4 | 0x67bc39 | 0x67bc3c | 1 | 1 |
| 5 | 0x67bc41 | 0x67bc81 | 2 | 2 |
| 6 | 0x67bc9f | 0x67bcbb | 1 | 1 |
| 7 | 0x67bc83 | 0x67bc9d | 1 | 1 |
| 8 | 0x67bcbd | 0x67bcdb | 2 | 2 |
| 9 | 0x67bce1 | 0x67bd08 | 1 | 0 |
| 10 | 0x67baae | 0x67baae | 1 | 2 |
| 11 | 0x67bb70 | 0x67bba9 | 1 | 2 |
| 12 | 0x67bbab | 0x67bbd4 | 1 | 0 |
| 13 | 0x67bab4 | 0x67baba | 1 | 2 |
| 14 | 0x67bb1d | 0x67bb44 | 1 | 2 |
| 15 | 0x67bb4a | 0x67bb6d | 1 | 0 |
| 16 | 0x67babc | 0x67babf | 1 | 2 |
| 17 | 0x67bac5 | 0x67baf5 | 1 | 2 |
| 18 | 0x67bafb | 0x67bb1a | 1 | 0 |
| 19 | 0x67bbe9 | 0x67bbf9 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 7 |
| `fStack_14` | local | 7 |
| `fStack_18` | local | 7 |
| `iVar1` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar3` | local | 4 |
| `puStack_8` | local | 10 |
| `puVar2` | local | 4 |
| `pvStack_c` | local | 11 |
| `uStack_4` | local | 14 |
| `uVar4` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6786c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x1000026e, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65b390, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067ba80["FUN_0067ba80"]
    FUN_0067bd10_caller["FUN_0067bd10"]
    FUN_0067bd10_caller --> FUN_0067ba80
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0067ba80 -->|"call"| FUN_0061a5a0_callee
    FUN_006786c0_callee["FUN_006786c0"]
    FUN_0067ba80 -->|"call"| FUN_006786c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0067ba80 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0067ba80 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0067ba80 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0067ba80 -->|"call"| FUN_0061a3b0_callee
    _rand_callee["_rand"]
    FUN_0067ba80 -->|"call"| _rand_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0067ba80 -->|"call"| FUN_0061a5a0_callee
    FUN_0065b390_callee["FUN_0065b390"]
    FUN_0067ba80 -->|"call"| FUN_0065b390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067bd10` | `—` | `0x67bd10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67badf` | No | No |  |
| `FUN_006786c0` | `—` | `0x6786c0` | `0x67bb05` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67bb32` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x67bb58` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67bb91` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x67bbad` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x67bc5d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67bcc5` | No | No |  |
| `FUN_0065b390` | `—` | `0x65b390` | `0x67bcf3` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67bd5e` | FUN_0067bd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bd86` | FUN_0067bd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bda3` | FUN_0067bd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bdd5` | FUN_0067bd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67be04` | FUN_0067bd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67be3a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67be47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bfac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c099` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0067ba80 | — | READ | Yes | Yes |
