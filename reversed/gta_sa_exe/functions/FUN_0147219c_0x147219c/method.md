# Function: `FUN_0147219c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147219c` |
| **Signature** | `undefined FUN_0147219c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x147219c\n0x14721ae"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147219c | 0x14721ae | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x147231c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0147219c["FUN_0147219c"]
    FUN_01471cfc_caller["FUN_01471cfc"]
    FUN_01471cfc_caller --> FUN_0147219c
    FUN_01471d5c_caller["FUN_01471d5c"]
    FUN_01471d5c_caller --> FUN_0147219c
    FUN_0147231c_callee["FUN_0147231c"]
    FUN_0147219c -->|"call"| FUN_0147231c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01471cfc` | `—` | `0x1471cfc` |
| `FUN_01471d5c` | `—` | `0x1471d5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0147231c` | `—` | `0x147231c` | `0x14721a6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1471d40` | FUN_01471cfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471db9` | FUN_01471d5c | — | UNCONDITIONAL_CALL | Yes | Yes |
