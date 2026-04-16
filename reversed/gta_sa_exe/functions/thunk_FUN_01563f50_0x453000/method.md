# Function: `thunk_FUN_01563f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x453000` |
| **Signature** | `undefined thunk_FUN_01563f50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563f50` @ `0x1563f50` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x453000\n0x453000"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x453000 | 0x453000 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1563f50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563f50["thunk_FUN_01563f50"]
    FUN_01563f50_callee["FUN_01563f50"]
    thunk_FUN_01563f50 -->|"call"| FUN_01563f50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01563f50` | `—` | `0x1563f50` | `0x453000` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x453b0e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453b2d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453b4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453b66` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453b85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453ba3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453bbc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453bd4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563f50` | FUN_01563f50 | thunk_FUN_01563f50 | — | UNCONDITIONAL_CALL | No | Yes |
