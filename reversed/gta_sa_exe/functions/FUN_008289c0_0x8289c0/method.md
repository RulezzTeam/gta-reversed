# Function: `FUN_008289c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8289c0` |
| **Signature** | `undefined FUN_008289c0(void)` |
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
    BB0["Block 0\n0x8289c0\n0x8289f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8289c0 | 0x8289f4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008289c0["FUN_008289c0"]
    FUN_008289f5_caller["FUN_008289f5"]
    FUN_008289f5_caller --> FUN_008289c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008289f5` | `—` | `0x8289f5` |

### Callees (Function.getCalledFunctions)

| Callee | Owner / Namespace | Address | Thunk? | External? |
| --- | --- | --- | --- | --- |
| `__SEH_prolog` | `—` | `0x8286e0` | No | No |
| `__SEH_epilog` | `—` | `0x82871b` | No | No |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828a2f` | FUN_008289f5 | — | UNCONDITIONAL_CALL | Yes | Yes |
