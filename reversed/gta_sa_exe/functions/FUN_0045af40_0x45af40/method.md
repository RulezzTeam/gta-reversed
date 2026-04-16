# Function: `FUN_0045af40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45af40` |
| **Signature** | `undefined FUN_0045af40(void)` |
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
    BB0["Block 0\n0x45af40\n0x45af43"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45af40 | 0x45af43 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401ba5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045af40["FUN_0045af40"]
    FUN_0045ca76_caller["FUN_0045ca76"]
    FUN_0045ca76_caller --> FUN_0045af40
    FUN_00401ba5_callee["FUN_00401ba5"]
    FUN_0045af40 -->|"call"| FUN_00401ba5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045ca76` | `—` | `0x45ca76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401ba5` | `—` | `0x401ba5` | `0x45af43` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45cb21` | FUN_0045ca76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cb32` | FUN_0045ca76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bb07` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bb18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
