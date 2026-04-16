# Function: `thunk_FUN_015612e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41bfa0` |
| **Signature** | `undefined thunk_FUN_015612e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015612e0` @ `0x15612e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x41bfa0\n0x15612ec"]
    BB1["Block 1\n0x15612f2\n0x1561302"]
    BB2["Block 2\n0x1561365\n0x1561392"]
    BB3["Block 3\n0x1561394\n0x1561394"]
    BB4["Block 4\n0x1561304\n0x156130b"]
    BB5["Block 5\n0x156139b\n0x156139c"]
    BB6["Block 6\n0x1561311\n0x156132f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41bfa0 | 0x15612ec | 0 | 2 |
| 1 | 0x15612f2 | 0x1561302 | 1 | 2 |
| 2 | 0x1561365 | 0x1561392 | 1 | 2 |
| 3 | 0x1561394 | 0x1561394 | 1 | 1 |
| 4 | 0x1561304 | 0x156130b | 1 | 2 |
| 5 | 0x156139b | 0x156139c | 4 | 0 |
| 6 | 0x1561311 | 0x156132f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x42f5a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x72dd50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015612e0["thunk_FUN_015612e0"]
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> thunk_FUN_015612e0
    FUN_0056e230_callee["FUN_0056e230"]
    thunk_FUN_015612e0 -->|"call"| FUN_0056e230_callee
    None_callee[""]
    thunk_FUN_015612e0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_015612e0 -->|"call"| None_callee
    FUN_0042f5a0_callee["FUN_0042f5a0"]
    thunk_FUN_015612e0 -->|"call"| FUN_0042f5a0_callee
    FUN_0072dd50_callee["FUN_0072dd50"]
    thunk_FUN_015612e0 -->|"call"| FUN_0072dd50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041da36` | `—` | `0x41da36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x15612f4` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1561324` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1561324` | No | No |  |
| `FUN_0042f5a0` | `—` | `0x42f5a0` | `0x1561366` | No | No |  |
| `FUN_0072dd50` | `—` | `0x72dd50` | `0x156138b` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41e070` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e2b2` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e667` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41eba2` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41edf8` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ee69` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f120` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f4ca` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41dc85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41df47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15612e0` | FUN_015612e0 | thunk_FUN_015612e0 | — | UNCONDITIONAL_JUMP | No | Yes |
