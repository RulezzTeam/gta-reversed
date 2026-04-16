# Function: `FUN_0072a510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a510` |
| **Signature** | `undefined FUN_0072a510(void)` |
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
    BB0["Block 0\n0x72a510\n0x72a519"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72a510 | 0x72a519 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072a510["FUN_0072a510"]
    FUN_01560f40_caller["FUN_01560f40"]
    FUN_01560f40_caller --> FUN_0072a510
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_0072a510
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01560f40` | `—` | `0x1560f40` |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1560f4f` | FUN_01560f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d48d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468732` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc81318` | — | FUN_0072a510 | — | WRITE | Yes | Yes |
