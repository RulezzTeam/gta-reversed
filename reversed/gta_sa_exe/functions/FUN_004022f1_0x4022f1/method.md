# Function: `FUN_004022f1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4022f1` |
| **Signature** | `undefined FUN_004022f1(void)` |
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
    BB0["Block 0\n0x4022f1\n0x4022f7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4022f1 | 0x4022f7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x573e76, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004022f1["FUN_004022f1"]
    thunk_FUN_004022f1_caller["thunk_FUN_004022f1"]
    thunk_FUN_004022f1_caller --> FUN_004022f1
    FUN_00573e76_callee["FUN_00573e76"]
    FUN_004022f1 -->|"call"| FUN_00573e76_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_004022f1` | `—` | `0x573e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00573e76` | `—` | `0x573e76` | `0x4022f7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573e71` | thunk_FUN_004022f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
