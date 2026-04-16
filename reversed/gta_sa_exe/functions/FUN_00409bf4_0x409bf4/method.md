# Function: `FUN_00409bf4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409bf4` |
| **Signature** | `undefined FUN_00409bf4(void)` |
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
    BB0["Block 0\n0x409bf4\n0x409bfa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409bf4 | 0x409bfa | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5db0ce, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409bf4["FUN_00409bf4"]
    FUN_005db0c0_caller["FUN_005db0c0"]
    FUN_005db0c0_caller --> FUN_00409bf4
    FUN_005db0ce_callee["FUN_005db0ce"]
    FUN_00409bf4 -->|"call"| FUN_005db0ce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005db0c0` | `—` | `0x5db0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005db0ce` | `—` | `0x5db0ce` | `0x409bfa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5db0c9` | FUN_005db0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
