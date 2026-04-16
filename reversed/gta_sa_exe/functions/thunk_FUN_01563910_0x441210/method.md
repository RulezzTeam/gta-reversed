# Function: `thunk_FUN_01563910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441210` |
| **Signature** | `undefined thunk_FUN_01563910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563910` @ `0x1563910` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x441210\n0x156393c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441210 | 0x156393c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563910["thunk_FUN_01563910"]
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> thunk_FUN_01563910
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> thunk_FUN_01563910
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_005bf840` | `—` | `0x5bf840` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bcfd` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf8d1` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563910` | FUN_01563910 | thunk_FUN_01563910 | — | UNCONDITIONAL_JUMP | No | Yes |
