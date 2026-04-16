# Function: `thunk_FUN_004022fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d690` |
| **Signature** | `undefined thunk_FUN_004022fc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004022fc` @ `0x4022fc` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d691\n0x54d691"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d691 | 0x54d691 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4022fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004022fc["thunk_FUN_004022fc"]
    FUN_00738b20_caller["FUN_00738b20"]
    FUN_00738b20_caller --> thunk_FUN_004022fc
    FUN_004022fc_callee["FUN_004022fc"]
    thunk_FUN_004022fc -->|"call"| FUN_004022fc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00738b20` | `—` | `0x738b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004022fc` | `—` | `0x4022fc` | `0x54d691` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a22f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49560a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739735` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
