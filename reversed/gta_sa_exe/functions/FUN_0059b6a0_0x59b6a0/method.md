# Function: `FUN_0059b6a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b6a0` |
| **Signature** | `undefined FUN_0059b6a0(void)` |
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
    BB0["Block 0\n0x59b6a0\n0x59b7d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b6a0 | 0x59b7d0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 3 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 2 |
| `fVar6` | local | 2 |
| `fVar7` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059b6a0["FUN_0059b6a0"]
    FUN_0059b9f0_caller["FUN_0059b9f0"]
    FUN_0059b9f0_caller --> FUN_0059b6a0
    FUN_0054db10_caller["FUN_0054db10"]
    FUN_0054db10_caller --> FUN_0059b6a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059b9f0` | `—` | `0x59b9f0` |
| `FUN_0054db10` | `—` | `0x54db10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59bab9` | FUN_0059b9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dbea` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e37f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e41b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e6bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
