# Function: `FUN_00785545`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785545` |
| **Signature** | `undefined FUN_00785545(void)` |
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
    BB0["Block 0\n0x785545\n0x785556"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785545 | 0x785556 | 0 | 0 |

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
    FUN_00785545["FUN_00785545"]
    FUN_0078c910_caller["FUN_0078c910"]
    FUN_0078c910_caller --> FUN_00785545
    FUN_00773e3b_caller["FUN_00773e3b"]
    FUN_00773e3b_caller --> FUN_00785545
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_00785545
    FUN_0078d3f8_caller["FUN_0078d3f8"]
    FUN_0078d3f8_caller --> FUN_00785545
    FUN_0079099c_caller["FUN_0079099c"]
    FUN_0079099c_caller --> FUN_00785545
    FUN_0078a0c2_caller["FUN_0078a0c2"]
    FUN_0078a0c2_caller --> FUN_00785545
    FUN_00791bfb_caller["FUN_00791bfb"]
    FUN_00791bfb_caller --> FUN_00785545
    FUN_007902d8_caller["FUN_007902d8"]
    FUN_007902d8_caller --> FUN_00785545
    FUN_0078ed33_caller["FUN_0078ed33"]
    FUN_0078ed33_caller --> FUN_00785545
    FUN_0078a7ca_caller["FUN_0078a7ca"]
    FUN_0078a7ca_caller --> FUN_00785545
    FUN_0078c614_caller["FUN_0078c614"]
    FUN_0078c614_caller --> FUN_00785545
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078c910` | `—` | `0x78c910` |
| `FUN_00773e3b` | `—` | `0x773e3b` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_0078d3f8` | `—` | `0x78d3f8` |
| `FUN_0079099c` | `—` | `0x79099c` |
| `FUN_0078a0c2` | `—` | `0x78a0c2` |
| `FUN_00791bfb` | `—` | `0x791bfb` |
| `FUN_007902d8` | `—` | `0x7902d8` |
| `FUN_0078ed33` | `—` | `0x78ed33` |
| `FUN_0078a7ca` | `—` | `0x78a7ca` |
| `FUN_0078c614` | `—` | `0x78c614` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77422c` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a284` | FUN_0078a0c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a833` | FUN_0078a7ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c68c` | FUN_0078c614 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c957` | FUN_0078c910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d4db` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d506` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7904c2` | FUN_007902d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790a2b` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791d3f` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e4fd` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ec5d` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e858` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f207` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f3f5` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
