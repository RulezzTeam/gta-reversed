# Function: `FUN_006682d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6682d0` |
| **Signature** | `undefined FUN_006682d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x6682d0\n0x6682f4"]
    BB1["Block 1\n0x6684bf\n0x6684c4"]
    BB2["Block 2\n0x6684c6\n0x6684d9"]
    BB3["Block 3\n0x6684dc\n0x6684f4"]
    BB4["Block 4\n0x668519\n0x668519"]
    BB5["Block 5\n0x6684f6\n0x668517"]
    BB6["Block 6\n0x66851b\n0x668521"]
    BB7["Block 7\n0x668523\n0x668523"]
    BB8["Block 8\n0x668527\n0x66852d"]
    BB9["Block 9\n0x668536\n0x668539"]
    BB10["Block 10\n0x66853b\n0x66853b"]
    BB11["Block 11\n0x66852f\n0x668534"]
    BB12["Block 12\n0x668540\n0x66854c"]
    BB13["Block 13\n0x668551\n0x668562"]
    BB14["Block 14\n0x6682fa\n0x6682fa"]
    BB15["Block 15\n0x668482\n0x66849a"]
    BB16["Block 16\n0x6684a0\n0x6684ba"]
    BB17["Block 17\n0x668300\n0x668305"]
    BB18["Block 18\n0x66845d\n0x668475"]
    BB19["Block 19\n0x668477\n0x668480"]
    BB20["Block 20\n0x66830b\n0x66830c"]
    BB21["Block 21\n0x6684c6\n0x6684d9"]
    BB22["Block 22\n0x668312\n0x668316"]
    BB23["Block 23\n0x66831c\n0x668321"]
    BB24["Block 24\n0x668327\n0x668331"]
    BB25["Block 25\n0x668337\n0x668344"]
    BB26["Block 26\n0x668346\n0x668346"]
    BB27["Block 27\n0x668349\n0x66837d"]
    BB28["Block 28\n0x668389\n0x668398"]
    BB29["Block 29\n0x66839a\n0x6683cb"]
    BB30["Block 30\n0x6683cd\n0x6683cd"]
    BB31["Block 31\n0x66837f\n0x668387"]
    BB32["Block 32\n0x6683d5\n0x6683ee"]
    BB33["Block 33\n0x6683f0\n0x668416"]
    BB34["Block 34\n0x66842f\n0x668447"]
    BB35["Block 35\n0x668449\n0x66845b"]
    BB36["Block 36\n0x668419\n0x668419"]
    BB37["Block 37\n0x66841b\n0x66842c"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB21
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB36
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB37
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB36
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB37
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB34
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB34
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB34
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6682d0 | 0x6682f4 | 0 | 2 |
| 1 | 0x6684bf | 0x6684c4 | 1 | 2 |
| 2 | 0x6684c6 | 0x6684d9 | 1 | 0 |
| 3 | 0x6684dc | 0x6684f4 | 1 | 2 |
| 4 | 0x668519 | 0x668519 | 1 | 1 |
| 5 | 0x6684f6 | 0x668517 | 1 | 1 |
| 6 | 0x66851b | 0x668521 | 2 | 2 |
| 7 | 0x668523 | 0x668523 | 1 | 1 |
| 8 | 0x668527 | 0x66852d | 2 | 2 |
| 9 | 0x668536 | 0x668539 | 1 | 2 |
| 10 | 0x66853b | 0x66853b | 1 | 1 |
| 11 | 0x66852f | 0x668534 | 1 | 1 |
| 12 | 0x668540 | 0x66854c | 2 | 1 |
| 13 | 0x668551 | 0x668562 | 2 | 0 |
| 14 | 0x6682fa | 0x6682fa | 1 | 2 |
| 15 | 0x668482 | 0x66849a | 1 | 2 |
| 16 | 0x6684a0 | 0x6684ba | 1 | 1 |
| 17 | 0x668300 | 0x668305 | 1 | 2 |
| 18 | 0x66845d | 0x668475 | 1 | 2 |
| 19 | 0x668477 | 0x668480 | 1 | 1 |
| 20 | 0x66830b | 0x66830c | 1 | 2 |
| 21 | 0x6684c6 | 0x6684d9 | 1 | 0 |
| 22 | 0x668312 | 0x668316 | 1 | 2 |
| 23 | 0x66831c | 0x668321 | 1 | 2 |
| 24 | 0x668327 | 0x668331 | 1 | 2 |
| 25 | 0x668337 | 0x668344 | 1 | 2 |
| 26 | 0x668346 | 0x668346 | 1 | 1 |
| 27 | 0x668349 | 0x66837d | 2 | 2 |
| 28 | 0x668389 | 0x668398 | 1 | 2 |
| 29 | 0x66839a | 0x6683cb | 1 | 2 |
| 30 | 0x6683cd | 0x6683cd | 2 | 1 |
| 31 | 0x66837f | 0x668387 | 1 | 1 |
| 32 | 0x6683d5 | 0x6683ee | 3 | 2 |
| 33 | 0x6683f0 | 0x668416 | 1 | 0 |
| 34 | 0x66842f | 0x668447 | 3 | 2 |
| 35 | 0x668449 | 0x66845b | 1 | 1 |
| 36 | 0x668419 | 0x668419 | 4 | 1 |
| 37 | 0x66841b | 0x66842c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 14 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `puStack_8` | local | 17 |
| `pvStack_c` | local | 20 |
| `uStack_4` | local | 22 |
| `uVar3` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x668250, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006682d0["FUN_006682d0"]
    FUN_0066dba0_caller["FUN_0066dba0"]
    FUN_0066dba0_caller --> FUN_006682d0
    None_callee[""]
    FUN_006682d0 --->|"indirect"| None_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_006682d0 -->|"call"| FUN_0040fe60_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_006682d0 -->|"call"| FUN_0040fdb0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006682d0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_006682d0 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006682d0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_006682d0 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006682d0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_006682d0 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006682d0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_006682d0 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006682d0 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_006682d0 -->|"call"| FUN_00667cd0_callee
    FUN_00668250_callee["FUN_00668250"]
    FUN_006682d0 -->|"call"| FUN_00668250_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066dba0` | `—` | `0x66dba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x668329` | Yes | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x668357` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x668360` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6683d7` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x668400` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x668431` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x668456` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66845f` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x66847b` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x668484` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x6684b5` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6684de` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x668512` | No | No |  |
| `FUN_00668250` | `—` | `0x668250` | `0x66854c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66dbe5` | FUN_0066dba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dc06` | FUN_0066dba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dc15` | FUN_0066dba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dc2b` | FUN_0066dba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dc59` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dc66` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dcc0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dccd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006682d0 | — | READ | Yes | Yes |
