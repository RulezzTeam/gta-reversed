# Function: `thunk_FUN_00403c48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41da30` |
| **Signature** | `undefined thunk_FUN_00403c48(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00403c48` @ `0x403c48` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41da31\n0x41da31"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41da31 | 0x41da31 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403c48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00403c48["thunk_FUN_00403c48"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> thunk_FUN_00403c48
    FUN_00403c48_callee["FUN_00403c48"]
    thunk_FUN_00403c48 -->|"call"| FUN_00403c48_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403c48` | `—` | `0x403c48` | `0x41da31` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b51cd` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b52a2` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1925` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1979` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcc64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcd7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
