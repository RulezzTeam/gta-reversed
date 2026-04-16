# Function: `FUN_00741fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741fd0` |
| **Signature** | `undefined FUN_00741fd0(void)` |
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
    BB0["Block 0\n0x741fd0\n0x741fd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741fd0 | 0x741fd8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402348, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00741fd0["FUN_00741fd0"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_00741fd0
    FUN_00402348_callee["FUN_00402348"]
    FUN_00741fd0 -->|"call"| FUN_00402348_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402348` | `—` | `0x402348` | `0x741fd8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cea88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4d08` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f18be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcc16` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
