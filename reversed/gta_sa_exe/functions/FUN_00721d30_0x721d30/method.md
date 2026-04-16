# Function: `FUN_00721d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721d30` |
| **Signature** | `undefined FUN_00721d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x721d30\n0x721d37"]
    BB1["Block 1\n0x721d39\n0x721d40"]
    BB2["Block 2\n0x721d4a\n0x721d4a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721d30 | 0x721d37 | 0 | 2 |
| 1 | 0x721d39 | 0x721d40 | 1 | 1 |
| 2 | 0x721d4a | 0x721d4a | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00721d30["FUN_00721d30"]
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_00721d30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d320` | `—` | `0x156d320` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d333` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc7c714` | — | FUN_00721d30 | — | READ | Yes | Yes |
