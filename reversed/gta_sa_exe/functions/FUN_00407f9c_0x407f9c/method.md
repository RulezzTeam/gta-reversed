# Function: `FUN_00407f9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407f9c` |
| **Signature** | `undefined FUN_00407f9c(void)` |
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
    BB0["Block 0\n0x407f9c\n0x407fa2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407f9c | 0x407fa2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x609c89, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407f9c["FUN_00407f9c"]
    FUN_00609c80_caller["FUN_00609c80"]
    FUN_00609c80_caller --> FUN_00407f9c
    FUN_00609c89_callee["FUN_00609c89"]
    FUN_00407f9c -->|"call"| FUN_00609c89_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00609c80` | `—` | `0x609c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00609c89` | `—` | `0x609c89` | `0x407fa2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x609c84` | FUN_00609c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
