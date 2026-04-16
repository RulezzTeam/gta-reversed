# Function: `FUN_00405fa5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405fa5` |
| **Signature** | `undefined FUN_00405fa5(void)` |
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
    BB0["Block 0\n0x405fa5\n0x405fac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405fa5 | 0x405fac | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x558cae, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405fa5["FUN_00405fa5"]
    FUN_00557530_caller["FUN_00557530"]
    FUN_00557530_caller --> FUN_00405fa5
    FUN_00558cae_callee["FUN_00558cae"]
    FUN_00405fa5 -->|"call"| FUN_00558cae_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00557530` | `—` | `0x557530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00558cae` | `—` | `0x558cae` | `0x405fac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x558ca9` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
