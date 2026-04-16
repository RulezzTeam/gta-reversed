# Function: `FUN_006b1350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b1350` |
| **Signature** | `undefined FUN_006b1350(void)` |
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
    BB0["Block 0\n0x6b1350\n0x6b135c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b1350 | 0x6b135c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409b1d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b1350["FUN_006b1350"]
    FUN_006b3bb0_caller["FUN_006b3bb0"]
    FUN_006b3bb0_caller --> FUN_006b1350
    FUN_006b3e90_caller["FUN_006b3e90"]
    FUN_006b3e90_caller --> FUN_006b1350
    FUN_006c24b0_caller["FUN_006c24b0"]
    FUN_006c24b0_caller --> FUN_006b1350
    FUN_006c6d30_caller["FUN_006c6d30"]
    FUN_006c6d30_caller --> FUN_006b1350
    FUN_006cccf0_caller["FUN_006cccf0"]
    FUN_006cccf0_caller --> FUN_006b1350
    FUN_0059ca10_caller["FUN_0059ca10"]
    FUN_0059ca10_caller --> FUN_006b1350
    FUN_006ce340_caller["FUN_006ce340"]
    FUN_006ce340_caller --> FUN_006b1350
    FUN_00409b1d_callee["FUN_00409b1d"]
    FUN_006b1350 -->|"call"| FUN_00409b1d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b3bb0` | `—` | `0x6b3bb0` |
| `FUN_006b3e90` | `—` | `0x6b3e90` |
| `FUN_006c24b0` | `—` | `0x6c24b0` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |
| `FUN_0059ca10` | `—` | `0x59ca10` |
| `FUN_006ce340` | `—` | `0x6ce340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409b1d` | `—` | `0x409b1d` | `0x6b135c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b3c76` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3c80` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3ea1` | FUN_006b3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3ecb` | FUN_006b3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6e6e` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6e78` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cceaa` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cceb4` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce351` | FUN_006ce340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2580` | FUN_006c24b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b387a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3884` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59cb0c` | FUN_0059ca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59cb3a` | FUN_0059ca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
