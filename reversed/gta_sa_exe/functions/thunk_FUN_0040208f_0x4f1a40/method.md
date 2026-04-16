# Function: `thunk_FUN_0040208f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1a40` |
| **Signature** | `undefined thunk_FUN_0040208f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040208f` @ `0x40208f` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1a41\n0x4f1a41"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1a41 | 0x4f1a41 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40208f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040208f["thunk_FUN_0040208f"]
    FUN_004f1290_caller["FUN_004f1290"]
    FUN_004f1290_caller --> thunk_FUN_0040208f
    FUN_004f1680_caller["FUN_004f1680"]
    FUN_004f1680_caller --> thunk_FUN_0040208f
    FUN_0040208f_callee["FUN_0040208f"]
    thunk_FUN_0040208f -->|"call"| FUN_0040208f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f1290` | `—` | `0x4f1290` |
| `FUN_004f1680` | `—` | `0x4f1680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040208f` | `—` | `0x40208f` | `0x4f1a41` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f16c6` | FUN_004f1680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f12f4` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f14e6` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
