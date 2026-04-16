# Function: `FUN_0148bf1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148bf1c` |
| **Signature** | `undefined FUN_0148bf1c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148bf1c\n0x148bf2e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148bf1c | 0x148bf2e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148bf3c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148bf1c["FUN_0148bf1c"]
    FUN_0148bc7c_caller["FUN_0148bc7c"]
    FUN_0148bc7c_caller --> FUN_0148bf1c
    FUN_0148bcdc_caller["FUN_0148bcdc"]
    FUN_0148bcdc_caller --> FUN_0148bf1c
    FUN_0148bf3c_callee["FUN_0148bf3c"]
    FUN_0148bf1c -->|"call"| FUN_0148bf3c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148bc7c` | `—` | `0x148bc7c` |
| `FUN_0148bcdc` | `—` | `0x148bcdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148bf3c` | `—` | `0x148bf3c` | `0x148bf26` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148bc86` | FUN_0148bc7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148bd12` | FUN_0148bcdc | — | UNCONDITIONAL_CALL | Yes | Yes |
