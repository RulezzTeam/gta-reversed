# Function: `FUN_006a3580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3580` |
| **Signature** | `undefined FUN_006a3580(void)` |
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
    BB0["Block 0\n0x6a3580\n0x6a3588"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3580 | 0x6a3588 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a498, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a3580["FUN_006a3580"]
    FUN_0049b0e0_caller["FUN_0049b0e0"]
    FUN_0049b0e0_caller --> FUN_006a3580
    FUN_0040a498_callee["FUN_0040a498"]
    FUN_006a3580 -->|"call"| FUN_0040a498_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049b0e0` | `—` | `0x49b0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a498` | `—` | `0x40a498` | `0x6a3588` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49b159` | FUN_0049b0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b162` | FUN_0049b0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b16b` | FUN_0049b0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b174` | FUN_0049b0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495ba3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
