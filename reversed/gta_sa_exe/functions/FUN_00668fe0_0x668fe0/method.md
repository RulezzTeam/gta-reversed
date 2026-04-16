# Function: `FUN_00668fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x668fe0` |
| **Signature** | `undefined FUN_00668fe0(void)` |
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
    BB0["Block 0\n0x668fe0\n0x668fea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x668fe0 | 0x668fea | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401163, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00668fe0["FUN_00668fe0"]
    FUN_00671630_caller["FUN_00671630"]
    FUN_00671630_caller --> FUN_00668fe0
    FUN_00668fef_caller["FUN_00668fef"]
    FUN_00668fef_caller --> FUN_00668fe0
    FUN_00401163_callee["FUN_00401163"]
    FUN_00668fe0 -->|"call"| FUN_00401163_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671630` | `—` | `0x671630` |
| `FUN_00668fef` | `—` | `0x668fef` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401163` | `—` | `0x401163` | `0x668fea` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6716fb` | FUN_00671630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x669076` | FUN_00668fef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e6db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
