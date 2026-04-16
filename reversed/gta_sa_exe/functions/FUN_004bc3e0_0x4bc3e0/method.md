# Function: `FUN_004bc3e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bc3e0` |
| **Signature** | `undefined FUN_004bc3e0(void)` |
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
    BB0["Block 0\n0x4bc3e0\n0x4bc3e6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bc3e0 | 0x4bc3e6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a27c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bc3e0["FUN_004bc3e0"]
    FUN_004c2fc0_caller["FUN_004c2fc0"]
    FUN_004c2fc0_caller --> FUN_004bc3e0
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_004bc3e0
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_004bc3e0
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_004bc3e0
    FUN_004bc710_caller["FUN_004bc710"]
    FUN_004bc710_caller --> FUN_004bc3e0
    FUN_004c1590_caller["FUN_004c1590"]
    FUN_004c1590_caller --> FUN_004bc3e0
    FUN_004c3430_caller["FUN_004c3430"]
    FUN_004c3430_caller --> FUN_004bc3e0
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_004bc3e0
    FUN_0040a27c_callee["FUN_0040a27c"]
    FUN_004bc3e0 -->|"call"| FUN_0040a27c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c2fc0` | `—` | `0x4c2fc0` |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004bc710` | `—` | `0x4bc710` |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_004c3430` | `—` | `0x4c3430` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a27c` | `—` | `0x40a27c` | `0x4bc3e6` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd1c3` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bff29` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bffe3` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c186c` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2d91` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e3d` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3307` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3509` | FUN_004c3430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc91c` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bca51` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1d71` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1e7a` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f61` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1fed` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
