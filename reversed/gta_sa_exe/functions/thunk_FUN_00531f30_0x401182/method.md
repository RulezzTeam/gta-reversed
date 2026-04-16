# Function: `thunk_FUN_00531f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401182` |
| **Signature** | `undefined thunk_FUN_00531f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00531f30` @ `0x531f30` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401182\n0x401185"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401182 | 0x401185 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x531f30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00531f30["thunk_FUN_00531f30"]
    FUN_00531f20_caller["FUN_00531f20"]
    FUN_00531f20_caller --> thunk_FUN_00531f30
    FUN_00531f30_callee["FUN_00531f30"]
    thunk_FUN_00531f30 -->|"call"| FUN_00531f30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531f20` | `—` | `0x531f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00531f30` | `—` | `0x531f30` | `0x401185` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531f2b` | FUN_00531f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
