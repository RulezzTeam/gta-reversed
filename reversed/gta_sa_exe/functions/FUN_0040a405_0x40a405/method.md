# Function: `FUN_0040a405`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a405` |
| **Signature** | `undefined FUN_0040a405(void)` |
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
    BB0["Block 0\n0x40a405\n0x40a40c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a405 | 0x40a40c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d0c46, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a405["FUN_0040a405"]
    FUN_005d08c0_caller["FUN_005d08c0"]
    FUN_005d08c0_caller --> FUN_0040a405
    FUN_005d0c46_callee["FUN_005d0c46"]
    FUN_0040a405 -->|"call"| FUN_005d0c46_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d08c0` | `—` | `0x5d08c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d0c46` | `—` | `0x5d0c46` | `0x40a40c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0c41` | FUN_005d08c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
