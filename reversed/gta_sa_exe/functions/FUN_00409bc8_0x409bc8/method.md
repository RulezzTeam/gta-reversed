# Function: `FUN_00409bc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409bc8` |
| **Signature** | `undefined FUN_00409bc8(void)` |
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
    BB0["Block 0\n0x409bc8\n0x409bce"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409bc8 | 0x409bce | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53a067, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409bc8["FUN_00409bc8"]
    FUN_0053a050_caller["FUN_0053a050"]
    FUN_0053a050_caller --> FUN_00409bc8
    FUN_0053a067_callee["FUN_0053a067"]
    FUN_00409bc8 -->|"call"| FUN_0053a067_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053a050` | `—` | `0x53a050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053a067` | `—` | `0x53a067` | `0x409bce` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53a062` | FUN_0053a050 | — | UNCONDITIONAL_CALL | Yes | Yes |
