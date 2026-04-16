# Function: `FUN_004014ed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4014ed` |
| **Signature** | `undefined FUN_004014ed(void)` |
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
    BB0["Block 0\n0x4014ed\n0x401501"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4014ed | 0x401501 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c5951, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004014ed["FUN_004014ed"]
    FUN_004c5940_caller["FUN_004c5940"]
    FUN_004c5940_caller --> FUN_004014ed
    FUN_004c5951_callee["FUN_004c5951"]
    FUN_004014ed -->|"call"| FUN_004c5951_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c5940` | `—` | `0x4c5940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c5951` | `—` | `0x4c5951` | `0x401501` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c594c` | FUN_004c5940 | — | UNCONDITIONAL_CALL | Yes | Yes |
