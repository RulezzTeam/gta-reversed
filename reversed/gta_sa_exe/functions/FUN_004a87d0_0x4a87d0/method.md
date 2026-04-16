# Function: `FUN_004a87d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a87d0` |
| **Signature** | `undefined FUN_004a87d0(void)` |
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
    BB0["Block 0\n0x4a87d0\n0x4a87e3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a87d0 | 0x4a87e3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000010, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a87d0["FUN_004a87d0"]
    FUN_004a5ea0_caller["FUN_004a5ea0"]
    FUN_004a5ea0_caller --> FUN_004a87d0
    FUN_004a6630_caller["FUN_004a6630"]
    FUN_004a6630_caller --> FUN_004a87d0
    FUN_004a6760_caller["FUN_004a6760"]
    FUN_004a6760_caller --> FUN_004a87d0
    FUN_004a67d0_caller["FUN_004a67d0"]
    FUN_004a67d0_caller --> FUN_004a87d0
    FUN_004a4f50_caller["FUN_004a4f50"]
    FUN_004a4f50_caller --> FUN_004a87d0
    FUN_004a68e0_caller["FUN_004a68e0"]
    FUN_004a68e0_caller --> FUN_004a87d0
    FUN_004a5e20_caller["FUN_004a5e20"]
    FUN_004a5e20_caller --> FUN_004a87d0
    FUN_004a6220_caller["FUN_004a6220"]
    FUN_004a6220_caller --> FUN_004a87d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a5ea0` | `—` | `0x4a5ea0` |
| `FUN_004a6630` | `—` | `0x4a6630` |
| `FUN_004a6760` | `—` | `0x4a6760` |
| `FUN_004a67d0` | `—` | `0x4a67d0` |
| `FUN_004a4f50` | `—` | `0x4a4f50` |
| `FUN_004a68e0` | `—` | `0x4a68e0` |
| `FUN_004a5e20` | `—` | `0x4a5e20` |
| `FUN_004a6220` | `—` | `0x4a6220` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a4f7e` | FUN_004a4f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5e4e` | FUN_004a5e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5ece` | FUN_004a5ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a624e` | FUN_004a6220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a665e` | FUN_004a6630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a678e` | FUN_004a6760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a67fe` | FUN_004a67d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a690e` | FUN_004a68e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
