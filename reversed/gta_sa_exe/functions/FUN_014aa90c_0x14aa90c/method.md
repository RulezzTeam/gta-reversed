# Function: `FUN_014aa90c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa90c` |
| **Signature** | `undefined FUN_014aa90c(void)` |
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
    BB0["Block 0\n0x14aa90c\n0x14aa91e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa90c | 0x14aa91e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14ab57c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa90c["FUN_014aa90c"]
    FUN_014aa75c_caller["FUN_014aa75c"]
    FUN_014aa75c_caller --> FUN_014aa90c
    FUN_014aa92c_caller["FUN_014aa92c"]
    FUN_014aa92c_caller --> FUN_014aa90c
    max_size_callee["max_size"]
    FUN_014aa90c -->|"call"| max_size_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa75c` | `—` | `0x14aa75c` |
| `FUN_014aa92c` | `—` | `0x14aa92c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `max_size` | `—` | `0x14ab57c` | `0x14aa916` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa78e` | FUN_014aa75c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa97c` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa9b1` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
