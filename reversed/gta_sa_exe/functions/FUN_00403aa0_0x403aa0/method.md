# Function: `FUN_00403aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403aa0` |
| **Signature** | `undefined FUN_00403aa0(void)` |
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
    BB0["Block 0\n0x403aa0\n0x403aa6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403aa0 | 0x403aa6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f1fa6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403aa0["FUN_00403aa0"]
    thunk_FUN_00403aa0_caller["thunk_FUN_00403aa0"]
    thunk_FUN_00403aa0_caller --> FUN_00403aa0
    FUN_005f1fa6_callee["FUN_005f1fa6"]
    FUN_00403aa0 -->|"call"| FUN_005f1fa6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f1fa6` | `—` | `0x5f1fa6` | `0x403aa6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f1fa1` | thunk_FUN_00403aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
