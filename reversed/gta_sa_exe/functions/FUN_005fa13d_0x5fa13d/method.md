# Function: `FUN_005fa13d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa13d` |
| **Signature** | `undefined FUN_005fa13d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa13d\n0x5fa156"]
    BB1["Block 1\n0x5fa15c\n0x5fa167"]
    BB2["Block 2\n0x5fa16d\n0x5fa172"]
    BB3["Block 3\n0x5fa179\n0x5fa179"]
    BB4["Block 4\n0x5fa174\n0x5fa177"]
    BB5["Block 5\n0x5fa17c\n0x5fa181"]
    BB6["Block 6\n0x5fa188\n0x5fa188"]
    BB7["Block 7\n0x5fa183\n0x5fa186"]
    BB8["Block 8\n0x5fa18b\n0x5fa1bc"]
    BB9["Block 9\n0x5fa1c2\n0x5fa1d1"]
    BB10["Block 10\n0x5fa1d6\n0x5fa1da"]
    BB11["Block 11\n0x5fa1e0\n0x5fa25b"]
    BB12["Block 12\n0x5fa260\n0x5fa274"]
    BB13["Block 13\n0x5fa27a\n0x5fa28d"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa13d | 0x5fa156 | 0 | 2 |
| 1 | 0x5fa15c | 0x5fa167 | 1 | 2 |
| 2 | 0x5fa16d | 0x5fa172 | 1 | 2 |
| 3 | 0x5fa179 | 0x5fa179 | 1 | 1 |
| 4 | 0x5fa174 | 0x5fa177 | 1 | 1 |
| 5 | 0x5fa17c | 0x5fa181 | 2 | 2 |
| 6 | 0x5fa188 | 0x5fa188 | 1 | 1 |
| 7 | 0x5fa183 | 0x5fa186 | 1 | 1 |
| 8 | 0x5fa18b | 0x5fa1bc | 2 | 2 |
| 9 | 0x5fa1c2 | 0x5fa1d1 | 1 | 1 |
| 10 | 0x5fa1d6 | 0x5fa1da | 2 | 2 |
| 11 | 0x5fa1e0 | 0x5fa25b | 1 | 1 |
| 12 | 0x5fa260 | 0x5fa274 | 2 | 2 |
| 13 | 0x5fa27a | 0x5fa28d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_54` | local | 3 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `pfVar4` | local | 3 |
| `pfVar5` | local | 3 |
| `piVar6` | local | 3 |
| `pvStack_4` | local | 10 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x65c4d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fa13d["FUN_005fa13d"]
    FUN_00402061_caller["FUN_00402061"]
    FUN_00402061_caller --> FUN_005fa13d
    _rand_callee["_rand"]
    FUN_005fa13d -->|"call"| _rand_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_005fa13d -->|"call"| FUN_0065c430_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005fa13d -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005fa13d -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005fa13d -->|"call"| FUN_0061a3a0_callee
    FUN_0065c4d0_callee["FUN_0065c4d0"]
    FUN_005fa13d -->|"call"| FUN_0065c4d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402061` | `—` | `0x402061` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x5fa1e0` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x5fa206` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5fa217` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5fa238` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5fa24a` | No | No |  |
| `FUN_0065c4d0` | `—` | `0x65c4d0` | `0x5fa25b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402074` | FUN_00402061 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005fa13d | — | READ | Yes | Yes |
