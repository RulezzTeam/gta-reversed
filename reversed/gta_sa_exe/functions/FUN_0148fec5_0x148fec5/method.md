# Function: `FUN_0148fec5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148fec5` |
| **Signature** | `undefined FUN_0148fec5(void)` |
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
    BB0["Block 0\n0x148fec5\n0x148fecc"]
    BB1["Block 1\n0x148fece\n0x148fece"]
    BB2["Block 2\n0x148fed4\n0x148fed4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148fec5 | 0x148fecc | 0 | 2 |
| 1 | 0x148fece | 0x148fece | 1 | 1 |
| 2 | 0x148fed4 | 0x148fed4 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148fec5["FUN_0148fec5"]
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> FUN_0148fec5
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___FrameUnwindToState` | `—` | `0x148fe18` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148fea7` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10014a34` | — | FUN_0148fec5 | — | READ | Yes | Yes |
