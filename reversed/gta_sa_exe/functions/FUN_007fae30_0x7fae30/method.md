# Function: `FUN_007fae30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fae30` |
| **Signature** | `undefined FUN_007fae30(void)` |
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
    BB0["Block 0\n0x7fae30\n0x7fae35"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fae30 | 0x7fae35 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fae30["FUN_007fae30"]
    FUN_0074ea40_caller["FUN_0074ea40"]
    FUN_0074ea40_caller --> FUN_007fae30
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_007fae30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074ea40` | `—` | `0x74ea40` |
| `FUN_005bd600` | `—` | `0x5bd600` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd792` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ea5c` | FUN_0074ea40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc980b0` | — | FUN_007fae30 | — | READ | Yes | Yes |
