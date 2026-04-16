# Function: `FUN_005324a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5324a0` |
| **Signature** | `undefined FUN_005324a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5324a0\n0x5324ac"]
    BB1["Block 1\n0x5324c5\n0x5324c7"]
    BB2["Block 2\n0x5324ae\n0x5324c2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5324a0 | 0x5324ac | 0 | 2 |
| 1 | 0x5324c5 | 0x5324c7 | 1 | 0 |
| 2 | 0x5324ae | 0x5324c2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint * |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x532450, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005324a0["FUN_005324a0"]
    FUN_005afbc0_caller["FUN_005afbc0"]
    FUN_005afbc0_caller --> FUN_005324a0
    FUN_00409d10_caller["FUN_00409d10"]
    FUN_00409d10_caller --> FUN_005324a0
    FUN_005b05a0_caller["FUN_005b05a0"]
    FUN_005b05a0_caller --> FUN_005324a0
    FUN_00532450_callee["FUN_00532450"]
    FUN_005324a0 -->|"call"| FUN_00532450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afbc0` | `—` | `0x5afbc0` |
| `FUN_00409d10` | `—` | `0x409d10` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00532450` | `—` | `0x532450` | `0x5324a5` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b07b1` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afc22` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afcd0` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409f76` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a03b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
