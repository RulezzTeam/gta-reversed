# Function: `FUN_00531f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531f20` |
| **Signature** | `undefined FUN_00531f20(void)` |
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
    BB0["Block 0\n0x531f20\n0x531f2b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531f20 | 0x531f2b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401182, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00531f20["FUN_00531f20"]
    FUN_00573260_caller["FUN_00573260"]
    FUN_00573260_caller --> FUN_00531f20
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> FUN_00531f20
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00531f20
    thunk_FUN_00531f30_callee["thunk_FUN_00531f30"]
    FUN_00531f20 -->|"call"| thunk_FUN_00531f30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573260` | `—` | `0x573260` |
| `FUN_0057cd50` | `—` | `0x57cd50` |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00531f30` | `—` | `0x401182` | `0x531f2b` | No | Yes | FUN_00531f30 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7489c6` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57330e` | FUN_00573260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d298` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
