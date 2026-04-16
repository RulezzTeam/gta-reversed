# Function: `FUN_00601bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601bc0` |
| **Signature** | `undefined FUN_00601bc0(void)` |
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
    BB0["Block 0\n0x601bc0\n0x601bcb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601bc0 | 0x601bcb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a1ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00601bc0["FUN_00601bc0"]
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_00601bc0
    FUN_005fbf50_caller["FUN_005fbf50"]
    FUN_005fbf50_caller --> FUN_00601bc0
    FUN_00601d10_caller["FUN_00601d10"]
    FUN_00601d10_caller --> FUN_00601bc0
    FUN_004abae9_caller["FUN_004abae9"]
    FUN_004abae9_caller --> FUN_00601bc0
    FUN_00640145_caller["FUN_00640145"]
    FUN_00640145_caller --> FUN_00601bc0
    FUN_005fbd10_caller["FUN_005fbd10"]
    FUN_005fbd10_caller --> FUN_00601bc0
    FUN_006510d0_caller["FUN_006510d0"]
    FUN_006510d0_caller --> FUN_00601bc0
    FUN_0040a1ac_callee["FUN_0040a1ac"]
    FUN_00601bc0 -->|"call"| FUN_0040a1ac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_005fbf50` | `—` | `0x5fbf50` |
| `FUN_00601d10` | `—` | `0x601d10` |
| `FUN_004abae9` | `—` | `0x4abae9` |
| `FUN_00640145` | `—` | `0x640145` |
| `FUN_005fbd10` | `—` | `0x5fbd10` |
| `FUN_006510d0` | `—` | `0x6510d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a1ac` | `—` | `0x40a1ac` | `0x601bcb` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4abb01` | FUN_004abae9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601d21` | FUN_00601d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601d31` | FUN_00601d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2966` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbfbe` | FUN_005fbf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbd7e` | FUN_005fbd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640165` | FUN_00640145 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640229` | FUN_00640145 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651183` | FUN_006510d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
