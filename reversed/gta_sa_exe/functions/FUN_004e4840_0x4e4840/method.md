# Function: `FUN_004e4840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4840` |
| **Signature** | `undefined FUN_004e4840(void)` |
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
    BB0["Block 0\n0x4e4840\n0x4e4847"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4840 | 0x4e4847 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405905, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4840["FUN_004e4840"]
    FUN_004e4f70_caller["FUN_004e4f70"]
    FUN_004e4f70_caller --> FUN_004e4840
    FUN_004e60d0_caller["FUN_004e60d0"]
    FUN_004e60d0_caller --> FUN_004e4840
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> FUN_004e4840
    FUN_00405905_callee["FUN_00405905"]
    FUN_004e4840 -->|"call"| FUN_00405905_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e4f70` | `—` | `0x4e4f70` |
| `FUN_004e60d0` | `—` | `0x4e60d0` |
| `FUN_004e6550` | `—` | `0x4e6550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405905` | `—` | `0x405905` | `0x4e4847` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e68b8` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e50d2` | FUN_004e4f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e62eb` | FUN_004e60d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
