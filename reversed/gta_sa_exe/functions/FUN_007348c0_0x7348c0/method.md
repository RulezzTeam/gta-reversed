# Function: `FUN_007348c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7348c0` |
| **Signature** | `undefined FUN_007348c0(void)` |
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
    BB0["Block 0\n0x7348c0\n0x7348e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7348c0 | 0x7348e4 | 0 | 0 |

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
| call_arg | callee: (ram, 0x7f1200, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007348c0["FUN_007348c0"]
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_007348c0
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_007348c0
    FUN_004c9910_caller["FUN_004c9910"]
    FUN_004c9910_caller --> FUN_007348c0
    FUN_006c8e20_caller["FUN_006c8e20"]
    FUN_006c8e20_caller --> FUN_007348c0
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_007348c0
    FUN_005df4e0_caller["FUN_005df4e0"]
    FUN_005df4e0_caller --> FUN_007348c0
    FUN_005df400_caller["FUN_005df400"]
    FUN_005df400_caller --> FUN_007348c0
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_007348c0 -->|"call"| FUN_007f1200_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_004c9910` | `—` | `0x4c9910` |
| `FUN_006c8e20` | `—` | `0x6c8e20` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_005df4e0` | `—` | `0x5df4e0` |
| `FUN_005df400` | `—` | `0x5df400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x7348d8` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0d34` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0d43` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b121c` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8f86` | FUN_006c8e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9037` | FUN_006c8e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9046` | FUN_006c8e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8ff9` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9083` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c90b0` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c90bb` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f14ca` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f14d8` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c993e` | FUN_004c9910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df4eb` | FUN_005df4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2b62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2b70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2b80` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2b8e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2b9e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2bac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2bbc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2bca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2be1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2bef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2c06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2c14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2d91` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2d9f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2e1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2e28` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df445` | FUN_005df400 | — | UNCONDITIONAL_CALL | Yes | Yes |
