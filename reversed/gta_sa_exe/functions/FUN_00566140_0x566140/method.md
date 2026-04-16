# Function: `FUN_00566140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566140` |
| **Signature** | `undefined FUN_00566140(void)` |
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
    BB0["Block 0\n0x566140\n0x566142"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566140 | 0x566142 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a1b7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00566140["FUN_00566140"]
    FUN_00569e20_caller["FUN_00569e20"]
    FUN_00569e20_caller --> FUN_00566140
    FUN_0040a1b7_callee["FUN_0040a1b7"]
    FUN_00566140 -->|"call"| FUN_0040a1b7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00569e20` | `—` | `0x569e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a1b7` | `—` | `0x40a1b7` | `0x566142` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x569f99` | FUN_00569e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569fd1` | FUN_00569e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a00c` | FUN_00569e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a04a` | FUN_00569e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a085` | FUN_00569e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
