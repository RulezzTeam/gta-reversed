# Function: `FUN_00401bbb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401bbb` |
| **Signature** | `undefined FUN_00401bbb(void)` |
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
    BB0["Block 0\n0x401bbb\n0x401bc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401bbb | 0x401bc0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ae77, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401bbb["FUN_00401bbb"]
    FUN_0059ae70_caller["FUN_0059ae70"]
    FUN_0059ae70_caller --> FUN_00401bbb
    FUN_0059ae77_callee["FUN_0059ae77"]
    FUN_00401bbb -->|"call"| FUN_0059ae77_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059ae70` | `—` | `0x59ae70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059ae77` | `—` | `0x59ae77` | `0x401bc0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ae72` | FUN_0059ae70 | — | UNCONDITIONAL_CALL | Yes | Yes |
