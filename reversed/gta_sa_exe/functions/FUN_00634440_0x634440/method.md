# Function: `FUN_00634440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634440` |
| **Signature** | `undefined FUN_00634440(void)` |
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
    BB0["Block 0\n0x634440\n0x634442"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634440 | 0x634442 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40384f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00634440["FUN_00634440"]
    FUN_00634560_caller["FUN_00634560"]
    FUN_00634560_caller --> FUN_00634440
    FUN_0040384f_callee["FUN_0040384f"]
    FUN_00634440 -->|"call"| FUN_0040384f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00634560` | `—` | `0x634560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040384f` | `—` | `0x40384f` | `0x634442` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6345e3` | FUN_00634560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497188` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4945cb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fee9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fffc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
