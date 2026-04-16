# Function: `FUN_004059b5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4059b5` |
| **Signature** | `undefined FUN_004059b5(void)` |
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
    BB0["Block 0\n0x4059b5\n0x4059c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4059b5 | 0x4059c8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cc978, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004059b5["FUN_004059b5"]
    FUN_004cc970_caller["FUN_004cc970"]
    FUN_004cc970_caller --> FUN_004059b5
    FUN_004cc978_callee["FUN_004cc978"]
    FUN_004059b5 -->|"call"| FUN_004cc978_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cc970` | `—` | `0x4cc970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cc978` | `—` | `0x4cc978` | `0x4059c8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc973` | FUN_004cc970 | — | UNCONDITIONAL_CALL | Yes | Yes |
