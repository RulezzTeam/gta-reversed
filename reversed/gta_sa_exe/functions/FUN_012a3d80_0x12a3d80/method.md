# Function: `FUN_012a3d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3d80` |
| **Signature** | `undefined FUN_012a3d80(void)` |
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
    BB0["Block 0\n0x12a3d80\n0x12a3d95"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3d80 | 0x12a3d95 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108a710, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3d80["FUN_012a3d80"]
    FUN_01168d50_caller["FUN_01168d50"]
    FUN_01168d50_caller --> FUN_012a3d80
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_012a3d80
    FUN_01168760_caller["FUN_01168760"]
    FUN_01168760_caller --> FUN_012a3d80
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> FUN_012a3d80
    FUN_012a3da0_caller["FUN_012a3da0"]
    FUN_012a3da0_caller --> FUN_012a3d80
    FUN_012a3ec0_caller["FUN_012a3ec0"]
    FUN_012a3ec0_caller --> FUN_012a3d80
    FUN_012a3de0_caller["FUN_012a3de0"]
    FUN_012a3de0_caller --> FUN_012a3d80
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_012a3d80
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_012a3d80 -->|"call"| FUN_0108a710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168d50` | `—` | `0x1168d50` |
| `FUN_011d2f10` | `—` | `0x11d2f10` |
| `FUN_01168760` | `—` | `0x1168760` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |
| `FUN_012a3da0` | `—` | `0x12a3da0` |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` |
| `FUN_012a3de0` | `—` | `0x12a3de0` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a710` | `—` | `0x108a710` | `0x12a3d8d` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1168824` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3daa` | FUN_012a3da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3dec` | FUN_012a3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3ecc` | FUN_012a3ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168de0` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168e61` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11690a6` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d31ff` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d362b` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
