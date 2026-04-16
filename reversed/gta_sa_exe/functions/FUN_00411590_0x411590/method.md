# Function: `FUN_00411590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411590` |
| **Signature** | `undefined FUN_00411590(void)` |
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
    BB0["Block 0\n0x411590\n0x4115d5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411590 | 0x4115d5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00411590["FUN_00411590"]
    FUN_004140f0_caller["FUN_004140f0"]
    FUN_004140f0_caller --> FUN_00411590
    FUN_00416ba0_caller["FUN_00416ba0"]
    FUN_00416ba0_caller --> FUN_00411590
    FUN_0071bc40_caller["FUN_0071bc40"]
    FUN_0071bc40_caller --> FUN_00411590
    FUN_0071cf50_caller["FUN_0071cf50"]
    FUN_0071cf50_caller --> FUN_00411590
    FUN_006a1460_caller["FUN_006a1460"]
    FUN_006a1460_caller --> FUN_00411590
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004140f0` | `—` | `0x4140f0` |
| `FUN_00416ba0` | `—` | `0x416ba0` |
| `FUN_0071bc40` | `—` | `0x71bc40` |
| `FUN_0071cf50` | `—` | `0x71cf50` |
| `FUN_006a1460` | `—` | `0x6a1460` |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x414774` | FUN_004140f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x414788` | FUN_004140f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41479c` | FUN_004140f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416c84` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416c99` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416cae` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bc8d` | FUN_0071bc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bc9b` | FUN_0071bc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bca9` | FUN_0071bc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bcb7` | FUN_0071bc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d167` | FUN_0071cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d175` | FUN_0071cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d183` | FUN_0071cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d191` | FUN_0071cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1914` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1a01` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1af2` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
