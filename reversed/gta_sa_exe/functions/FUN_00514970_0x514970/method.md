# Function: `FUN_00514970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x514970` |
| **Signature** | `undefined FUN_00514970(void)` |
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
    BB0["Block 0\n0x514970\n0x514978"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x514970 | 0x514978 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x408345, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00514970["FUN_00514970"]
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_00514970
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_00514970
    FUN_0061ed10_caller["FUN_0061ed10"]
    FUN_0061ed10_caller --> FUN_00514970
    FUN_0073e800_caller["FUN_0073e800"]
    FUN_0073e800_caller --> FUN_00514970
    FUN_00627cc0_caller["FUN_00627cc0"]
    FUN_00627cc0_caller --> FUN_00514970
    FUN_00628350_caller["FUN_00628350"]
    FUN_00628350_caller --> FUN_00514970
    FUN_00408345_callee["FUN_00408345"]
    FUN_00514970 -->|"call"| FUN_00408345_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0061ed10` | `—` | `0x61ed10` |
| `FUN_0073e800` | `—` | `0x73e800` |
| `FUN_00627cc0` | `—` | `0x627cc0` |
| `FUN_00628350` | `—` | `0x628350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00408345` | `—` | `0x408345` | `0x514978` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x627e34` | FUN_00627cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7403be` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e8cc` | FUN_0073e800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b703` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ad98` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f06d` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628469` | FUN_00628350 | — | UNCONDITIONAL_CALL | Yes | Yes |
