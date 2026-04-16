# Function: `FUN_0062f370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62f370` |
| **Signature** | `undefined FUN_0062f370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x62f370\n0x62f380"]
    BB1["Block 1\n0x62f386\n0x62f38b"]
    BB2["Block 2\n0x62f43a\n0x62f444"]
    BB3["Block 3\n0x62f446\n0x62f455"]
    BB4["Block 4\n0x62f487\n0x62f48b"]
    BB5["Block 5\n0x62f457\n0x62f485"]
    BB6["Block 6\n0x62f490\n0x62f495"]
    BB7["Block 7\n0x62f497\n0x62f4a7"]
    BB8["Block 8\n0x62f4a9\n0x62f4b7"]
    BB9["Block 9\n0x62f4c3\n0x62f4c8"]
    BB10["Block 10\n0x62f4ca\n0x62f4cf"]
    BB11["Block 11\n0x62f4d1\n0x62f4d6"]
    BB12["Block 12\n0x62f4d8\n0x62f4e1"]
    BB13["Block 13\n0x62f4e5\n0x62f4fb"]
    BB14["Block 14\n0x62f50a\n0x62f511"]
    BB15["Block 15\n0x62f4fd\n0x62f507"]
    BB16["Block 16\n0x62f4b9\n0x62f4c0"]
    BB17["Block 17\n0x62f392\n0x62f392"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62f370 | 0x62f380 | 0 | 2 |
| 1 | 0x62f386 | 0x62f38b | 1 | 2 |
| 2 | 0x62f43a | 0x62f444 | 2 | 2 |
| 3 | 0x62f446 | 0x62f455 | 1 | 2 |
| 4 | 0x62f487 | 0x62f48b | 2 | 1 |
| 5 | 0x62f457 | 0x62f485 | 1 | 1 |
| 6 | 0x62f490 | 0x62f495 | 2 | 2 |
| 7 | 0x62f497 | 0x62f4a7 | 1 | 2 |
| 8 | 0x62f4a9 | 0x62f4b7 | 1 | 2 |
| 9 | 0x62f4c3 | 0x62f4c8 | 3 | 2 |
| 10 | 0x62f4ca | 0x62f4cf | 1 | 2 |
| 11 | 0x62f4d1 | 0x62f4d6 | 1 | 2 |
| 12 | 0x62f4d8 | 0x62f4e1 | 1 | 1 |
| 13 | 0x62f4e5 | 0x62f4fb | 2 | 2 |
| 14 | 0x62f50a | 0x62f511 | 3 | 0 |
| 15 | 0x62f4fd | 0x62f507 | 1 | 0 |
| 16 | 0x62f4b9 | 0x62f4c0 | 1 | 0 |
| 17 | 0x62f392 | 0x62f392 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403793, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6923f0, 8) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0062f370["FUN_0062f370"]
    FUN_00628a76_caller["FUN_00628a76"]
    FUN_00628a76_caller --> FUN_0062f370
    FUN_00625e76_caller["FUN_00625e76"]
    FUN_00625e76_caller --> FUN_0062f370
    FUN_0062f520_caller["FUN_0062f520"]
    FUN_0062f520_caller --> FUN_0062f370
    FUN_00626fc0_caller["FUN_00626fc0"]
    FUN_00626fc0_caller --> FUN_0062f370
    FUN_00626ac0_caller["FUN_00626ac0"]
    FUN_00626ac0_caller --> FUN_0062f370
    FUN_00635640_caller["FUN_00635640"]
    FUN_00635640_caller --> FUN_0062f370
    FUN_0066c4e0_caller["FUN_0066c4e0"]
    FUN_0066c4e0_caller --> FUN_0062f370
    FUN_00403793_callee["FUN_00403793"]
    FUN_0062f370 -->|"call"| FUN_00403793_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0062f370 -->|"call"| FUN_006010a0_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0062f370 -->|"call"| FUN_006010a0_callee
    FUN_006923f0_callee["FUN_006923f0"]
    FUN_0062f370 -->|"call"| FUN_006923f0_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_0062f370 -->|"call"| FUN_005dec00_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0062f370 -->|"call"| FUN_004d68b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00628a76` | `—` | `0x628a76` |
| `FUN_00625e76` | `—` | `0x625e76` |
| `FUN_0062f520` | `—` | `0x62f520` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `FUN_00626ac0` | `—` | `0x626ac0` |
| `FUN_00635640` | `—` | `0x635640` |
| `FUN_0066c4e0` | `—` | `0x66c4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403793` | `—` | `0x403793` | `0x62f392` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x62f44e` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x62f479` | No | No |  |
| `FUN_006923f0` | `—` | `0x6923f0` | `0x62f480` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x62f48b` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x62f49d` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x635669` | FUN_00635640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635689` | FUN_00635640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625eeb` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628b29` | FUN_00628a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c573` | FUN_0066c4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86dd48` | — | — | DATA | No | Yes |
| `0x46f06a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4960fa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626c5a` | FUN_00626ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6270cc` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f526` | FUN_0062f520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634cf1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a7a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6495b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b561` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d0cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65842a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6650fa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667ded` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672efa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
