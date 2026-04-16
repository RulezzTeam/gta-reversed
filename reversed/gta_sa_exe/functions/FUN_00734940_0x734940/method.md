# Function: `FUN_00734940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734940` |
| **Signature** | `undefined FUN_00734940(void)` |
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
    BB0["Block 0\n0x734940\n0x734964"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734940 | 0x734964 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3730, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00734940["FUN_00734940"]
    FUN_005a5f70_caller["FUN_005a5f70"]
    FUN_005a5f70_caller --> FUN_00734940
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> FUN_00734940
    FUN_006d64f0_caller["FUN_006d64f0"]
    FUN_006d64f0_caller --> FUN_00734940
    FUN_00586520_caller["FUN_00586520"]
    FUN_00586520_caller --> FUN_00734940
    FUN_0059eeb7_caller["FUN_0059eeb7"]
    FUN_0059eeb7_caller --> FUN_00734940
    FUN_00586110_caller["FUN_00586110"]
    FUN_00586110_caller --> FUN_00734940
    FUN_007f3730_callee["FUN_007f3730"]
    FUN_00734940 -->|"call"| FUN_007f3730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a5f70` | `—` | `0x5a5f70` |
| `FUN_005a6040` | `—` | `0x5a6040` |
| `FUN_006d64f0` | `—` | `0x6d64f0` |
| `FUN_00586520` | `—` | `0x586520` |
| `FUN_0059eeb7` | `—` | `0x59eeb7` |
| `FUN_00586110` | `—` | `0x586110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3730` | `—` | `0x7f3730` | `0x734958` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a637d` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a64e3` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5fce` | FUN_005a5f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ef7a` | FUN_0059eeb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d65b1` | FUN_006d64f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58658d` | FUN_00586520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5861af` | FUN_00586110 | — | UNCONDITIONAL_CALL | Yes | Yes |
