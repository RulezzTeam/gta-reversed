# Function: `FUN_0116278c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116278c` |
| **Signature** | `undefined FUN_0116278c(void)` |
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
    BB0["Block 0\n0x116278c\n0x11627c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116278c | 0x11627c0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0116278c["FUN_0116278c"]
    ___sse2_available_init_caller["___sse2_available_init"]
    ___sse2_available_init_caller --> FUN_0116278c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___sse2_available_init` | `—` | `0x11627c1` |

### Callees (Function.getCalledFunctions)

| Callee | Owner / Namespace | Address | Thunk? | External? |
| --- | --- | --- | --- | --- |
| `__SEH_prolog` | `—` | `0x1160648` | No | No |
| `__SEH_epilog` | `—` | `0x1160683` | No | No |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1162822` | ___sse2_available_init | — | UNCONDITIONAL_CALL | Yes | Yes |
