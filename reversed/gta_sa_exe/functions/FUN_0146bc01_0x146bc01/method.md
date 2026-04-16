# Function: `FUN_0146bc01`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146bc01` |
| **Signature** | `undefined FUN_0146bc01(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x146bc01\n0x146bc08"]
    BB1["Block 1\n0x146bc0a\n0x146bc0a"]
    BB2["Block 2\n0x146bc10\n0x146bc10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146bc01 | 0x146bc08 | 0 | 2 |
| 1 | 0x146bc0a | 0x146bc0a | 1 | 1 |
| 2 | 0x146bc10 | 0x146bc10 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0146bc01["FUN_0146bc01"]
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> FUN_0146bc01
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___FrameUnwindToState` | `—` | `0x146bb54` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146bbe3` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x427738` | — | FUN_0146bc01 | — | READ | Yes | Yes |
