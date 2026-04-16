# Function: `FUN_0145cbac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145cbac` |
| **Signature** | `undefined FUN_0145cbac(void)` |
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
    BB0["Block 0\n0x145cbac\n0x145cbbe"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145cbac | 0x145cbbe | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d0dc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145cbac["FUN_0145cbac"]
    FUN_0145cbcc_caller["FUN_0145cbcc"]
    FUN_0145cbcc_caller --> FUN_0145cbac
    FUN_0145cadc_caller["FUN_0145cadc"]
    FUN_0145cadc_caller --> FUN_0145cbac
    max_size_callee["max_size"]
    FUN_0145cbac -->|"call"| max_size_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145cbcc` | `—` | `0x145cbcc` |
| `FUN_0145cadc` | `—` | `0x145cadc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `max_size` | `—` | `0x145d0dc` | `0x145cbb6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145cb0e` | FUN_0145cadc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145cc36` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145cc7a` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
