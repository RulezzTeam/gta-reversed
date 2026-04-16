# Function: `FUN_00407e77`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407e77` |
| **Signature** | `undefined FUN_00407e77(void)` |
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
    BB0["Block 0\n0x407e77\n0x407e7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407e77 | 0x407e7c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x502f8d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407e77["FUN_00407e77"]
    FUN_00502f80_caller["FUN_00502f80"]
    FUN_00502f80_caller --> FUN_00407e77
    FUN_00502f8d_callee["FUN_00502f8d"]
    FUN_00407e77 -->|"call"| FUN_00502f8d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00502f80` | `—` | `0x502f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00502f8d` | `—` | `0x502f8d` | `0x407e7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502f88` | FUN_00502f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
