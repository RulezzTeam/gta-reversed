# Function: `FUN_0058cc80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58cc80` |
| **Signature** | `undefined FUN_0058cc80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x58cc80\n0x58cc8c"]
    BB1["Block 1\n0x58cc92\n0x58cc99"]
    BB2["Block 2\n0x58cc9f\n0x58cca6"]
    BB3["Block 3\n0x58ccac\n0x58cd9e"]
    BB4["Block 4\n0x58cda1\n0x58cda4"]
    BB5["Block 5\n0x58cdaa\n0x58cdb1"]
    BB6["Block 6\n0x58cdb7\n0x58cea3"]
    BB7["Block 7\n0x58cea6\n0x58cead"]
    BB8["Block 8\n0x58ceb3\n0x58cfa5"]
    BB9["Block 9\n0x58cfa8\n0x58cfb9"]
    BB10["Block 10\n0x58cfbb\n0x58cfdc"]
    BB11["Block 11\n0x58cfde\n0x58cfde"]
    BB12["Block 12\n0x58cfe4\n0x58cfea"]
    BB13["Block 13\n0x58cff0\n0x58cff7"]
    BB14["Block 14\n0x58cffd\n0x58d00e"]
    BB15["Block 15\n0x58d014\n0x58d024"]
    BB16["Block 16\n0x58d0dd\n0x58d0f4"]
    BB17["Block 17\n0x58d0f6\n0x58d0f8"]
    BB18["Block 18\n0x58d0fe\n0x58d115"]
    BB19["Block 19\n0x58d117\n0x58d120"]
    BB20["Block 20\n0x58d0a3\n0x58d0d0"]
    BB21["Block 21\n0x58d0d2\n0x58d0db"]
    BB22["Block 22\n0x58d043\n0x58d054"]
    BB23["Block 23\n0x58d08c\n0x58d09e"]
    BB24["Block 24\n0x58d056\n0x58d06d"]
    BB25["Block 25\n0x58d06f\n0x58d071"]
    BB26["Block 26\n0x58d077\n0x58d087"]
    BB27["Block 27\n0x58d02b\n0x58d03e"]
    BB28["Block 28\n0x58d12a\n0x58d12a"]
    BB29["Block 29\n0x58d222\n0x58d222"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"switch case"| BB27
    BB15 -->|"switch case"| BB22
    BB15 -->|"switch case"| BB20
    BB15 -->|"switch case"| BB16
    BB15 -->|"switch case"| BB28
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB28
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB28
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58cc80 | 0x58cc8c | 0 | 2 |
| 1 | 0x58cc92 | 0x58cc99 | 1 | 2 |
| 2 | 0x58cc9f | 0x58cca6 | 1 | 2 |
| 3 | 0x58ccac | 0x58cd9e | 1 | 1 |
| 4 | 0x58cda1 | 0x58cda4 | 4 | 2 |
| 5 | 0x58cdaa | 0x58cdb1 | 1 | 2 |
| 6 | 0x58cdb7 | 0x58cea3 | 1 | 1 |
| 7 | 0x58cea6 | 0x58cead | 2 | 2 |
| 8 | 0x58ceb3 | 0x58cfa5 | 1 | 1 |
| 9 | 0x58cfa8 | 0x58cfb9 | 2 | 2 |
| 10 | 0x58cfbb | 0x58cfdc | 1 | 2 |
| 11 | 0x58cfde | 0x58cfde | 1 | 1 |
| 12 | 0x58cfe4 | 0x58cfea | 2 | 1 |
| 13 | 0x58cff0 | 0x58cff7 | 2 | 2 |
| 14 | 0x58cffd | 0x58d00e | 1 | 2 |
| 15 | 0x58d014 | 0x58d024 | 1 | 5 |
| 16 | 0x58d0dd | 0x58d0f4 | 1 | 2 |
| 17 | 0x58d0f6 | 0x58d0f8 | 1 | 1 |
| 18 | 0x58d0fe | 0x58d115 | 2 | 2 |
| 19 | 0x58d117 | 0x58d120 | 1 | 1 |
| 20 | 0x58d0a3 | 0x58d0d0 | 1 | 2 |
| 21 | 0x58d0d2 | 0x58d0db | 1 | 1 |
| 22 | 0x58d043 | 0x58d054 | 1 | 2 |
| 23 | 0x58d08c | 0x58d09e | 1 | 1 |
| 24 | 0x58d056 | 0x58d06d | 1 | 2 |
| 25 | 0x58d06f | 0x58d071 | 1 | 1 |
| 26 | 0x58d077 | 0x58d087 | 2 | 1 |
| 27 | 0x58d02b | 0x58d03e | 1 | 1 |
| 28 | 0x58d12a | 0x58d12a | 8 | 0 |
| 29 | 0x58d222 | 0x58d222 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar1` | local | 9 |
| `param_1` | param | 52 |
| `puVar4` | local | 6 |
| `sVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719600, 8) |
| call_arg | callee: (ram, 0x7193a0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x71a820, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719600, 8) |
| call_arg | callee: (ram, 0x7193a0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719600, 8) |
| call_arg | callee: (ram, 0x7193a0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0058cc80["FUN_0058cc80"]
    FUN_0058d490_caller["FUN_0058d490"]
    FUN_0058d490_caller --> FUN_0058cc80
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0058cc80
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058cc80 -->|"call"| FUN_007195c0_callee
    FUN_00719600_callee["FUN_00719600"]
    FUN_0058cc80 -->|"call"| FUN_00719600_callee
    FUN_007193a0_callee["FUN_007193a0"]
    FUN_0058cc80 -->|"call"| FUN_007193a0_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058cc80 -->|"call"| FUN_00719610_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0058cc80 -->|"call"| FUN_007195b0_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_0058cc80 -->|"call"| FUN_007194e0_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0058cc80 -->|"call"| FUN_00719490_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0058cc80 -->|"call"| FUN_00719590_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058cc80 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_0058cc80 -->|"call"| FUN_00719510_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_0058cc80 -->|"call"| FUN_0058fea0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0058cc80 -->|"call"| FUN_00719430_callee
    FUN_0071a820_callee["FUN_0071a820"]
    FUN_0058cc80 -->|"call"| FUN_0071a820_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058cc80 -->|"call"| FUN_007195c0_callee
    FUN_00719600_callee["FUN_00719600"]
    FUN_0058cc80 -->|"call"| FUN_00719600_callee
    FUN_007193a0_callee["FUN_007193a0"]
    FUN_0058cc80 -->|"call"| FUN_007193a0_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058cc80 -->|"call"| FUN_00719610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058d490` | `—` | `0x58d490` |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58ccb0` | No | No |  |
| `FUN_00719600` | `—` | `0x719600` | `0x58ccb7` | No | No |  |
| `FUN_007193a0` | `—` | `0x7193a0` | `0x58ccea` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58ccf1` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58ccf8` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x58cd15` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58cd1c` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58cd23` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58cd3a` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58cd42` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x58cd56` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58cd5e` | No | No |  |
| `FUN_0071a820` | `—` | `0x71a820` | `0x58cd99` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58cdbb` | No | No |  |
| `FUN_00719600` | `—` | `0x719600` | `0x58cdc2` | No | No |  |
| `FUN_007193a0` | `—` | `0x7193a0` | `0x58cdef` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58cdf6` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58cdfd` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x58ce1a` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58ce21` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58ce28` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58ce3f` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58ce47` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x58ce5b` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58ce63` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58ce9e` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58ceb7` | No | No |  |
| `FUN_00719600` | `—` | `0x719600` | `0x58cebe` | No | No |  |
| `FUN_007193a0` | `—` | `0x7193a0` | `0x58cef1` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58cef8` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58ceff` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x58cf1c` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58cf23` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58cf2a` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58cf41` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58cf49` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x58cf5d` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58cf65` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58cfa0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58cfcd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58d0b5` | No | No |  |
| `thunk_FUN_0058d12f` | `—` | `0x409704` | `0x58d12a` | No | Yes | FUN_0058d12f |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58d56f` | FUN_0058d490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fd01` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa44489` | — | FUN_0058cc80 | — | READ | Yes | Yes |
