# Function: `thunk_FUN_00401fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58fd50` |
| **Signature** | `undefined thunk_FUN_00401fa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401fa0` @ `0x401fa0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401fa0\n0x58fd50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401fa0 | 0x58fd50 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x58fd55, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401fa0["thunk_FUN_00401fa0"]
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> thunk_FUN_00401fa0
    FUN_00584770_caller["FUN_00584770"]
    FUN_00584770_caller --> thunk_FUN_00401fa0
    FUN_0058fd55_callee["FUN_0058fd55"]
    thunk_FUN_00401fa0 -->|"call"| FUN_0058fd55_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00586d60` | `—` | `0x586d60` |
| `FUN_00584770` | `—` | `0x584770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0058fd55` | `—` | `0x58fd55` | `0x401fa5` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586dc1` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403cce` | FUN_00403cc5 | — | READ | No | Yes |
| `0x584793` | FUN_00584770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58479b` | FUN_00584770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5847b0` | FUN_00584770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5847b8` | FUN_00584770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5847cd` | FUN_00584770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584818` | FUN_00584770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5847e2` | FUN_00584770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5847ea` | FUN_00584770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5847ff` | FUN_00584770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584825` | FUN_00584770 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x401fa0` | FUN_00401fa0 | thunk_FUN_00401fa0 | — | UNCONDITIONAL_JUMP | No | Yes |
