# Function: `FUN_00401a4d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401a4d` |
| **Signature** | `undefined FUN_00401a4d(void)` |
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
    BB0["Block 0\n0x401a4d\n0x401a53"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401a4d | 0x401a53 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1e29, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401a4d["FUN_00401a4d"]
    FUN_006d1e20_caller["FUN_006d1e20"]
    FUN_006d1e20_caller --> FUN_00401a4d
    FUN_006d1e29_callee["FUN_006d1e29"]
    FUN_00401a4d -->|"call"| FUN_006d1e29_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d1e20` | `—` | `0x6d1e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1e29` | `—` | `0x6d1e29` | `0x401a53` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d1e24` | FUN_006d1e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
