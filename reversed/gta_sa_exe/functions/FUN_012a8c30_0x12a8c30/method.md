# Function: `FUN_012a8c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a8c30` |
| **Signature** | `undefined FUN_012a8c30(void)` |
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
    BB0["Block 0\n0x12a8c30\n0x12a8c42"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a8c30 | 0x12a8c42 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a45b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a8c30["FUN_012a8c30"]
    FUN_012a7ed0_caller["FUN_012a7ed0"]
    FUN_012a7ed0_caller --> FUN_012a8c30
    FUN_01169830_caller["FUN_01169830"]
    FUN_01169830_caller --> FUN_012a8c30
    FUN_0108a960_caller["FUN_0108a960"]
    FUN_0108a960_caller --> FUN_012a8c30
    FUN_012a8c80_caller["FUN_012a8c80"]
    FUN_012a8c80_caller --> FUN_012a8c30
    FUN_012a41c0_caller["FUN_012a41c0"]
    FUN_012a41c0_caller --> FUN_012a8c30
    FUN_01021970_caller["FUN_01021970"]
    FUN_01021970_caller --> FUN_012a8c30
    FUN_012a4110_caller["FUN_012a4110"]
    FUN_012a4110_caller --> FUN_012a8c30
    FUN_0108a8e0_caller["FUN_0108a8e0"]
    FUN_0108a8e0_caller --> FUN_012a8c30
    max_size_callee["max_size"]
    FUN_012a8c30 -->|"call"| max_size_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7ed0` | `—` | `0x12a7ed0` |
| `FUN_01169830` | `—` | `0x1169830` |
| `FUN_0108a960` | `—` | `0x108a960` |
| `FUN_012a8c80` | `—` | `0x12a8c80` |
| `FUN_012a41c0` | `—` | `0x12a41c0` |
| `FUN_01021970` | `—` | `0x1021970` |
| `FUN_012a4110` | `—` | `0x12a4110` |
| `FUN_0108a8e0` | `—` | `0x108a8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `max_size` | `—` | `0x12a45b0` | `0x12a8c3a` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169880` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11698b5` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4142` | FUN_012a4110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4210` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4245` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10219a2` | FUN_01021970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a912` | FUN_0108a8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a9b0` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a9e5` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7f02` | FUN_012a7ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8cd0` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8d05` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
