# Function: `FUN_00cc2e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2e00` |
| **Signature** | `undefined FUN_00cc2e00(void)` |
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
    BB0["Block 0\n0xcc2e00\n0xcc2e12"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2e00 | 0xcc2e12 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc2e20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2e00["FUN_00cc2e00"]
    FUN_00cc2de0_caller["FUN_00cc2de0"]
    FUN_00cc2de0_caller --> FUN_00cc2e00
    FUN_00cc2e20_callee["FUN_00cc2e20"]
    FUN_00cc2e00 -->|"call"| FUN_00cc2e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2de0` | `—` | `0xcc2de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc2e20` | `—` | `0xcc2e20` | `0xcc2e0a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2dea` | FUN_00cc2de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
