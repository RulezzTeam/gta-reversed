# Function: `FUN_0065c537`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c537` |
| **Signature** | `undefined FUN_0065c537(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x65c537\n0x65c555"]
    BB1["Block 1\n0x65c612\n0x65c62c"]
    BB2["Block 2\n0x65c632\n0x65c675"]
    BB3["Block 3\n0x65c55b\n0x65c561"]
    BB4["Block 4\n0x65c57f\n0x65c59a"]
    BB5["Block 5\n0x65c5a1\n0x65c5a1"]
    BB6["Block 6\n0x65c59c\n0x65c59f"]
    BB7["Block 7\n0x65c5a4\n0x65c5d2"]
    BB8["Block 8\n0x65c5fd\n0x65c60f"]
    BB9["Block 9\n0x65c5d4\n0x65c5fa"]
    BB10["Block 10\n0x65c56d\n0x65c57c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c537 | 0x65c555 | 0 | 2 |
| 1 | 0x65c612 | 0x65c62c | 1 | 2 |
| 2 | 0x65c632 | 0x65c675 | 1 | 0 |
| 3 | 0x65c55b | 0x65c561 | 1 | 2 |
| 4 | 0x65c57f | 0x65c59a | 1 | 2 |
| 5 | 0x65c5a1 | 0x65c5a1 | 1 | 1 |
| 6 | 0x65c59c | 0x65c59f | 1 | 1 |
| 7 | 0x65c5a4 | 0x65c5d2 | 2 | 2 |
| 8 | 0x65c5fd | 0x65c60f | 1 | 0 |
| 9 | 0x65c5d4 | 0x65c5fa | 1 | 0 |
| 10 | 0x65c56d | 0x65c57c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 3 |
| `pvStack_4` | local | 8 |
| `pvVar5` | local | 2 |
| `uVar3` | local | 3 |
| `uVar4` | local | 2 |
| `uVar6` | local | 2 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65bd20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065c537["FUN_0065c537"]
    FUN_00401d31_caller["FUN_00401d31"]
    FUN_00401d31_caller --> FUN_0065c537
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065c537 -->|"call"| FUN_0061a5a0_callee
    FUN_0065bd20_callee["FUN_0065bd20"]
    FUN_0065c537 -->|"call"| FUN_0065bd20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065c537 -->|"call"| FUN_0061a5a0_callee
    _rand_callee["_rand"]
    FUN_0065c537 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0065c537 -->|"call"| FUN_00821b40_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0065c537 -->|"call"| FUN_0062f310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401d31` | `—` | `0x401d31` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65c5bc` | No | No |  |
| `FUN_0065bd20` | `—` | `0x65bd20` | `0x65c5e5` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65c614` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x65c632` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x65c659` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x65c661` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401d45` | FUN_00401d31 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0065c537 | — | READ | Yes | Yes |
