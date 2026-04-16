# Function: `FUN_00655570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x655570` |
| **Signature** | `undefined FUN_00655570(void)` |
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
    BB0["Block 0\n0x655570\n0x655572"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x655570 | 0x655572 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403cc5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00655570["FUN_00655570"]
    FUN_006556a0_caller["FUN_006556a0"]
    FUN_006556a0_caller --> FUN_00655570
    FUN_00403cc5_callee["FUN_00403cc5"]
    FUN_00655570 -->|"call"| FUN_00403cc5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006556a0` | `—` | `0x6556a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403cc5` | `—` | `0x403cc5` | `0x655572` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6556c3` | FUN_006556a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6556d4` | FUN_006556a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6556f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
