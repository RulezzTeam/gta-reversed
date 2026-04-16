# Function: `FUN_006786c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6786c0` |
| **Signature** | `undefined FUN_006786c0(void)` |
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
    BB0["Block 0\n0x6786c0\n0x6786e6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6786c0 | 0x6786e6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006786c0["FUN_006786c0"]
    FUN_0067ba80_caller["FUN_0067ba80"]
    FUN_0067ba80_caller --> FUN_006786c0
    FUN_00620c36_caller["FUN_00620c36"]
    FUN_00620c36_caller --> FUN_006786c0
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_006786c0
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_006786c0
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_006786c0
    FUN_006560e6_caller["FUN_006560e6"]
    FUN_006560e6_caller --> FUN_006786c0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_006786c0 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067ba80` | `—` | `0x67ba80` |
| `FUN_00620c36` | `—` | `0x620c36` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_006560e6` | `—` | `0x6560e6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6786c3` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c047e` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0748` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba583` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620ca1` | FUN_00620c36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620ce0` | FUN_00620c36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e133` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e15e` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6561bc` | FUN_006560e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bb05` | FUN_0067ba80 | — | UNCONDITIONAL_CALL | Yes | Yes |
