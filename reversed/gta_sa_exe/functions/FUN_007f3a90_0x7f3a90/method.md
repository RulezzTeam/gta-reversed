# Function: `FUN_007f3a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3a90` |
| **Signature** | `undefined FUN_007f3a90(void)` |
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
    BB0["Block 0\n0x7f3a90\n0x7f3a9f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3a90 | 0x7f3a9f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f3a90["FUN_007f3a90"]
    FUN_007316a0_caller["FUN_007316a0"]
    FUN_007316a0_caller --> FUN_007f3a90
    FUN_00812160_caller["FUN_00812160"]
    FUN_00812160_caller --> FUN_007f3a90
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_007f3a90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007316a0` | `—` | `0x7316a0` |
| `FUN_00812160` | `—` | `0x812160` |
| `FUN_005b9030` | `—` | `0x5b9030` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7316a0` | FUN_007316a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9037` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c752d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7574` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731722` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812294` | FUN_00812160 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f3a90 | — | READ | Yes | Yes |
