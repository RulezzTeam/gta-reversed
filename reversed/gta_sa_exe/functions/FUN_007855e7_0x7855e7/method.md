# Function: `FUN_007855e7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7855e7` |
| **Signature** | `undefined FUN_007855e7(void)` |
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
    BB0["Block 0\n0x7855e7\n0x7855f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7855e7 | 0x7855f8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007855e7["FUN_007855e7"]
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_007855e7
    FUN_007aea96_caller["FUN_007aea96"]
    FUN_007aea96_caller --> FUN_007855e7
    FUN_007902d8_caller["FUN_007902d8"]
    FUN_007902d8_caller --> FUN_007855e7
    FUN_0078fa8a_caller["FUN_0078fa8a"]
    FUN_0078fa8a_caller --> FUN_007855e7
    FUN_00791936_caller["FUN_00791936"]
    FUN_00791936_caller --> FUN_007855e7
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_007aea96` | `—` | `0x7aea96` |
| `FUN_007902d8` | `—` | `0x7902d8` |
| `FUN_0078fa8a` | `—` | `0x78fa8a` |
| `FUN_00791936` | `—` | `0x791936` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78fb0d` | FUN_0078fa8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7904b7` | FUN_007902d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7919b0` | FUN_00791936 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791aea` | FUN_00791936 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78db21` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aead5` | FUN_007aea96 | — | UNCONDITIONAL_CALL | Yes | Yes |
