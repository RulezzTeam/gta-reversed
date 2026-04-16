# Function: `FUN_01242750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1242750` |
| **Signature** | `undefined FUN_01242750(void)` |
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
    BB0["Block 0\n0x1242750\n0x1242762"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1242750 | 0x1242762 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243360, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01242750["FUN_01242750"]
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_01242750
    FUN_01243360_callee["FUN_01243360"]
    FUN_01242750 -->|"call"| FUN_01243360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242300` | `—` | `0x1242300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01243360` | `—` | `0x1243360` | `0x124275a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12424ef` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242700` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242732` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
