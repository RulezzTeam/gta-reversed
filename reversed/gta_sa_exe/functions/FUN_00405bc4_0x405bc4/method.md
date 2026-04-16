# Function: `FUN_00405bc4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405bc4` |
| **Signature** | `undefined FUN_00405bc4(void)` |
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
    BB0["Block 0\n0x405bc4\n0x405bca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405bc4 | 0x405bca | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f5ba6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405bc4["FUN_00405bc4"]
    thunk_FUN_00405bc4_caller["thunk_FUN_00405bc4"]
    thunk_FUN_00405bc4_caller --> FUN_00405bc4
    FUN_004f5ba6_callee["FUN_004f5ba6"]
    FUN_00405bc4 -->|"call"| FUN_004f5ba6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00405bc4` | `—` | `0x4f5ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f5ba6` | `—` | `0x4f5ba6` | `0x405bca` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f5ba1` | thunk_FUN_00405bc4 | — | UNCONDITIONAL_CALL | Yes | Yes |
