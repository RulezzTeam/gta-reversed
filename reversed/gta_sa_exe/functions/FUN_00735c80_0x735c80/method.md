# Function: `FUN_00735c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735c80` |
| **Signature** | `undefined FUN_00735c80(void)` |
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
    BB0["Block 0\n0x735c80\n0x735c89"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735c80 | 0x735c89 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00735c80["FUN_00735c80"]
    FUN_00553f40_caller["FUN_00553f40"]
    FUN_00553f40_caller --> FUN_00735c80
    FUN_00553dc0_caller["FUN_00553dc0"]
    FUN_00553dc0_caller --> FUN_00735c80
    FUN_00725040_caller["FUN_00725040"]
    FUN_00725040_caller --> FUN_00735c80
    FUN_00553f00_caller["FUN_00553f00"]
    FUN_00553f00_caller --> FUN_00735c80
    FUN_00554fa0_caller["FUN_00554fa0"]
    FUN_00554fa0_caller --> FUN_00735c80
    FUN_00553f20_caller["FUN_00553f20"]
    FUN_00553f20_caller --> FUN_00735c80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553f40` | `—` | `0x553f40` |
| `FUN_00553dc0` | `—` | `0x553dc0` |
| `FUN_00725040` | `—` | `0x725040` |
| `FUN_00553f00` | `—` | `0x553f00` |
| `FUN_00554fa0` | `—` | `0x554fa0` |
| `FUN_00553f20` | `—` | `0x553f20` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553dcc` | FUN_00553dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553f03` | FUN_00553f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553f23` | FUN_00553f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553f43` | FUN_00553f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554fcc` | FUN_00554fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72504b` | FUN_00725040 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc886ec` | — | FUN_00735c80 | — | READ | Yes | Yes |
