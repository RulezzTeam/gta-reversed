# Function: `FUN_00405fca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405fca` |
| **Signature** | `undefined FUN_00405fca(void)` |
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
    BB0["Block 0\n0x405fca\n0x405fcf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405fca | 0x405fcf | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bbd3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405fca["FUN_00405fca"]
    FUN_0059bbc0_caller["FUN_0059bbc0"]
    FUN_0059bbc0_caller --> FUN_00405fca
    FUN_0059bbd3_callee["FUN_0059bbd3"]
    FUN_00405fca -->|"call"| FUN_0059bbd3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059bbc0` | `—` | `0x59bbc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bbd3` | `—` | `0x59bbd3` | `0x405fcf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59bbce` | FUN_0059bbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
