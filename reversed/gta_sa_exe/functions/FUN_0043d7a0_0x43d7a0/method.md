# Function: `FUN_0043d7a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d7a0` |
| **Signature** | `undefined FUN_0043d7a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43d7a0\n0x43d7a3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d7a0 | 0x43d7a3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403a8a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043d7a0["FUN_0043d7a0"]
    FUN_0043dc10_caller["FUN_0043dc10"]
    FUN_0043dc10_caller --> FUN_0043d7a0
    FUN_0043dac0_caller["FUN_0043dac0"]
    FUN_0043dac0_caller --> FUN_0043d7a0
    FUN_00403a8a_callee["FUN_00403a8a"]
    FUN_0043d7a0 -->|"call"| FUN_00403a8a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043dc10` | `—` | `0x43dc10` |
| `FUN_0043dac0` | `—` | `0x43dac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403a8a` | `—` | `0x403a8a` | `0x43d7a3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43dbf5` | FUN_0043dac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dbc7` | FUN_0043dac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dc4f` | FUN_0043dc10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dcbc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
