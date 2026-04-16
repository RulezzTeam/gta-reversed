# Function: `__rt_probe_read4@4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832590` |
| **Signature** | `undefined __rt_probe_read4@4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __rt_probe_read4@4

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x832590\n0x8325cf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x832590 | 0x8325cf | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __rt_probe_read4_4["__rt_probe_read4@4"]
    _longjmp_caller["_longjmp"]
    _longjmp_caller --> __rt_probe_read4_4
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_longjmp` | `—` | `0x825ff8` |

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
| `0x82601c` | _longjmp | — | UNCONDITIONAL_CALL | Yes | Yes |
