# Function: `FUN_0065a240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65a240` |
| **Signature** | `undefined FUN_0065a240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x65a240\n0x65a265"]
    BB1["Block 1\n0x65a359\n0x65a35f"]
    BB2["Block 2\n0x65a37e\n0x65a396"]
    BB3["Block 3\n0x65a398\n0x65a3ba"]
    BB4["Block 4\n0x65a26b\n0x65a26b"]
    BB5["Block 5\n0x65a30a\n0x65a322"]
    BB6["Block 6\n0x65a324\n0x65a356"]
    BB7["Block 7\n0x65a271\n0x65a274"]
    BB8["Block 8\n0x65a2c2\n0x65a2dc"]
    BB9["Block 9\n0x65a2e2\n0x65a307"]
    BB10["Block 10\n0x65a276\n0x65a27c"]
    BB11["Block 11\n0x65a282\n0x65a29a"]
    BB12["Block 12\n0x65a2a0\n0x65a2bf"]
    BB13["Block 13\n0x65a36b\n0x65a37b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65a240 | 0x65a265 | 0 | 2 |
| 1 | 0x65a359 | 0x65a35f | 1 | 2 |
| 2 | 0x65a37e | 0x65a396 | 1 | 2 |
| 3 | 0x65a398 | 0x65a3ba | 1 | 0 |
| 4 | 0x65a26b | 0x65a26b | 1 | 2 |
| 5 | 0x65a30a | 0x65a322 | 1 | 2 |
| 6 | 0x65a324 | 0x65a356 | 1 | 0 |
| 7 | 0x65a271 | 0x65a274 | 1 | 2 |
| 8 | 0x65a2c2 | 0x65a2dc | 1 | 2 |
| 9 | 0x65a2e2 | 0x65a307 | 1 | 0 |
| 10 | 0x65a276 | 0x65a27c | 1 | 2 |
| 11 | 0x65a282 | 0x65a29a | 1 | 2 |
| 12 | 0x65a2a0 | 0x65a2bf | 1 | 0 |
| 13 | 0x65a36b | 0x65a37b | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 9 |
| `puVar3` | local | 4 |
| `pvStack_c` | local | 10 |
| `uStack_4` | local | 13 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63ce00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63cb10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065a240["FUN_0065a240"]
    FUN_0065b1e0_caller["FUN_0065b1e0"]
    FUN_0065b1e0_caller --> FUN_0065a240
    FUN_0065b090_caller["FUN_0065b090"]
    FUN_0065b090_caller --> FUN_0065a240
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065a240 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_0065a240 -->|"call"| FUN_0063c340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065a240 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0065a240 -->|"call"| FUN_0061a3b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065a240 -->|"call"| FUN_0061a5a0_callee
    FUN_0063ce00_callee["FUN_0063ce00"]
    FUN_0065a240 -->|"call"| FUN_0063ce00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065a240 -->|"call"| FUN_0061a5a0_callee
    FUN_0063cb10_callee["FUN_0063cb10"]
    FUN_0065a240 -->|"call"| FUN_0063cb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065b1e0` | `—` | `0x65b1e0` |
| `FUN_0065b090` | `—` | `0x65b090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65a284` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x65a2aa` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65a2c4` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x65a2e7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65a30c` | No | No |  |
| `FUN_0063ce00` | `—` | `0x63ce00` | `0x65a341` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65a380` | No | No |  |
| `FUN_0063cb10` | `—` | `0x63cb10` | `0x65a3a5` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65b0bf` | FUN_0065b090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b0ea` | FUN_0065b090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b108` | FUN_0065b090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b125` | FUN_0065b090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b25b` | FUN_0065b1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b194` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b1a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b1b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b1c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0065a240 | — | READ | Yes | Yes |
