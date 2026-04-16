# Function: `FUN_00655290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x655290` |
| **Signature** | `undefined FUN_00655290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x655290\n0x6552b1"]
    BB1["Block 1\n0x6552f1\n0x655309"]
    BB2["Block 2\n0x65530b\n0x65532e"]
    BB3["Block 3\n0x6552b3\n0x6552b9"]
    BB4["Block 4\n0x6552d6\n0x6552ee"]
    BB5["Block 5\n0x6552c5\n0x6552d3"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x655290 | 0x6552b1 | 0 | 2 |
| 1 | 0x6552f1 | 0x655309 | 1 | 2 |
| 2 | 0x65530b | 0x65532e | 1 | 0 |
| 3 | 0x6552b3 | 0x6552b9 | 1 | 2 |
| 4 | 0x6552d6 | 0x6552ee | 1 | 0 |
| 5 | 0x6552c5 | 0x6552d3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x655140, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00655290["FUN_00655290"]
    FUN_006575f0_caller["FUN_006575f0"]
    FUN_006575f0_caller --> FUN_00655290
    FUN_00655140_callee["FUN_00655140"]
    FUN_00655290 -->|"call"| FUN_00655140_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00655290 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00655290 -->|"call"| FUN_0062f310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006575f0` | `—` | `0x6575f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00655140` | `—` | `0x655140` | `0x6552db` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6552f3` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x65531b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657731` | FUN_006575f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00655290 | — | READ | Yes | Yes |
