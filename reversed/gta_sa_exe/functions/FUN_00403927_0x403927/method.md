# Function: `FUN_00403927`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403927` |
| **Signature** | `undefined FUN_00403927(void)` |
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
    BB0["Block 0\n0x403927\n0x40393b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403927 | 0x40393b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734ea6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403927["FUN_00403927"]
    thunk_FUN_00403927_caller["thunk_FUN_00403927"]
    thunk_FUN_00403927_caller --> FUN_00403927
    FUN_00734ea6_callee["FUN_00734ea6"]
    FUN_00403927 -->|"call"| FUN_00734ea6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00403927` | `—` | `0x734ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734ea6` | `—` | `0x734ea6` | `0x40393b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x734ea1` | thunk_FUN_00403927 | — | UNCONDITIONAL_CALL | Yes | Yes |
