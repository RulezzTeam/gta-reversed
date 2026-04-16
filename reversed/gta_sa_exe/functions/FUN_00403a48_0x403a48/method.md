# Function: `FUN_00403a48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403a48` |
| **Signature** | `undefined FUN_00403a48(void)` |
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
    BB0["Block 0\n0x403a48\n0x403a57"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403a48 | 0x403a57 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5083cd, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403a48["FUN_00403a48"]
    FUN_005083c0_caller["FUN_005083c0"]
    FUN_005083c0_caller --> FUN_00403a48
    FUN_005083cd_callee["FUN_005083cd"]
    FUN_00403a48 -->|"call"| FUN_005083cd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005083c0` | `—` | `0x5083c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005083cd` | `—` | `0x5083cd` | `0x403a57` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5083c8` | FUN_005083c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
