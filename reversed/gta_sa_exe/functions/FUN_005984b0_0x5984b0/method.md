# Function: `FUN_005984b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5984b0` |
| **Signature** | `undefined FUN_005984b0(void)` |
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
    BB0["Block 0\n0x5984b0\n0x5984b6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5984b0 | 0x5984b6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005984b0["FUN_005984b0"]
    FUN_00595290_caller["FUN_00595290"]
    FUN_00595290_caller --> FUN_005984b0
    FUN_005c0500_caller["FUN_005c0500"]
    FUN_005c0500_caller --> FUN_005984b0
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_005984b0 -->|"call"| FUN_004a8df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595290` | `—` | `0x595290` |
| `FUN_005c0500` | `—` | `0x5c0500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x5984b6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5952b3` | FUN_00595290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0528` | FUN_005c0500 | — | UNCONDITIONAL_CALL | Yes | Yes |
