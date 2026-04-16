# Function: `FUN_004d94d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d94d0` |
| **Signature** | `undefined FUN_004d94d0(void)` |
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
    BB0["Block 0\n0x4d94d0\n0x4d94df"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d94d0 | 0x4d94df | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f1f30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d94d0["FUN_004d94d0"]
    FUN_004dbf10_caller["FUN_004dbf10"]
    FUN_004dbf10_caller --> FUN_004d94d0
    FUN_004d6da0_caller["FUN_004d6da0"]
    FUN_004d6da0_caller --> FUN_004d94d0
    FUN_004f1f30_callee["FUN_004f1f30"]
    FUN_004d94d0 -->|"call"| FUN_004f1f30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dbf10` | `—` | `0x4dbf10` |
| `FUN_004d6da0` | `—` | `0x4d6da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f1f30` | `—` | `0x4f1f30` | `0x4d94da` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d6da8` | FUN_004d6da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbf18` | FUN_004dbf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
