# Function: `FUN_00635450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635450` |
| **Signature** | `undefined FUN_00635450(void)` |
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
    BB0["Block 0\n0x635450\n0x635464"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635450 | 0x635464 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x408139, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00635450["FUN_00635450"]
    FUN_004c2fc0_caller["FUN_004c2fc0"]
    FUN_004c2fc0_caller --> FUN_00635450
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00635450
    FUN_005f8900_caller["FUN_005f8900"]
    FUN_005f8900_caller --> FUN_00635450
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_00635450
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00635450 -->|"call"| FUN_0061a3b0_callee
    FUN_00408139_callee["FUN_00408139"]
    FUN_00635450 -->|"call"| FUN_00408139_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c2fc0` | `—` | `0x4c2fc0` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_005f8900` | `—` | `0x5f8900` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x635453` | No | No |  |
| `FUN_00408139` | `—` | `0x408139` | `0x635464` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3105` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1b0a` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8b3e` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bf03` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4919a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
