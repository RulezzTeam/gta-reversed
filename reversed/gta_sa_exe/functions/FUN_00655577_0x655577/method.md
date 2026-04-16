# Function: `FUN_00655577`

| Property | Value |
| -------- | ----- |
| **Address** | `0x655577` |
| **Signature** | `undefined FUN_00655577(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x655577\n0x655595"]
    BB1["Block 1\n0x65563f\n0x655659"]
    BB2["Block 2\n0x65565f\n0x655695"]
    BB3["Block 3\n0x65559b\n0x6555a1"]
    BB4["Block 4\n0x6555bf\n0x6555da"]
    BB5["Block 5\n0x65562a\n0x65563c"]
    BB6["Block 6\n0x6555dc\n0x655627"]
    BB7["Block 7\n0x6555ad\n0x6555bc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x655577 | 0x655595 | 0 | 2 |
| 1 | 0x65563f | 0x655659 | 1 | 2 |
| 2 | 0x65565f | 0x655695 | 1 | 0 |
| 3 | 0x65559b | 0x6555a1 | 1 | 2 |
| 4 | 0x6555bf | 0x6555da | 1 | 2 |
| 5 | 0x65562a | 0x65563c | 1 | 0 |
| 6 | 0x6555dc | 0x655627 | 1 | 0 |
| 7 | 0x6555ad | 0x6555bc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 2 |
| `pvStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a900, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00655577["FUN_00655577"]
    FUN_00403cc5_caller["FUN_00403cc5"]
    FUN_00403cc5_caller --> FUN_00655577
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00655577 -->|"call"| FUN_0061a5a0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00655577 -->|"call"| FUN_0053cbe0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_00655577 -->|"call"| FUN_00667e20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00655577 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a900_callee["FUN_0061a900"]
    FUN_00655577 -->|"call"| FUN_0061a900_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403cc5` | `—` | `0x403cc5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6555c2` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x6555f4` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x655612` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x655641` | No | No |  |
| `FUN_0061a900` | `—` | `0x61a900` | `0x655679` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403cd8` | FUN_00403cc5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00655577 | — | READ | Yes | Yes |
