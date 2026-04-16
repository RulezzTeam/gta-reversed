# Function: `thunk_FUN_00691630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6935e0` |
| **Signature** | `undefined thunk_FUN_00691630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00691630` @ `0x691630` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x691630\n0x6935e0"]
    BB1["Block 1\n0x691662\n0x69166b"]
    BB2["Block 2\n0x69166d\n0x691685"]
    BB3["Block 3\n0x69168c\n0x691691"]
    BB4["Block 4\n0x691693\n0x69169a"]
    BB5["Block 5\n0x69169f\n0x6916a4"]
    BB6["Block 6\n0x6916a6\n0x6916b4"]
    BB7["Block 7\n0x6916b7\n0x6916d5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x691630 | 0x6935e0 | 0 | 2 |
| 1 | 0x691662 | 0x69166b | 1 | 2 |
| 2 | 0x69166d | 0x691685 | 1 | 1 |
| 3 | 0x69168c | 0x691691 | 3 | 2 |
| 4 | 0x691693 | 0x69169a | 1 | 1 |
| 5 | 0x69169f | 0x6916a4 | 2 | 2 |
| 6 | 0x6916a6 | 0x6916b4 | 1 | 1 |
| 7 | 0x6916b7 | 0x6916d5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 8 |
| `puVar2` | local | 1 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00691630["thunk_FUN_00691630"]
    FUN_006935c0_caller["FUN_006935c0"]
    FUN_006935c0_caller --> thunk_FUN_00691630
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_00691630 -->|"call"| FUN_00571a00_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    thunk_FUN_00691630 -->|"call"| FUN_004cebe0_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    thunk_FUN_00691630 -->|"call"| FUN_004d3fd0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    thunk_FUN_00691630 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006935c0` | `—` | `0x6935c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x691677` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x69169a` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x6916af` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x6916c1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6935c3` | FUN_006935c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x691630` | FUN_00691630 | thunk_FUN_00691630 | — | UNCONDITIONAL_JUMP | No | Yes |
