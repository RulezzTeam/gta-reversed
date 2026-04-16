# Function: `FUN_004d9c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9c50` |
| **Signature** | `undefined FUN_004d9c50(void)` |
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
    BB0["Block 0\n0x4d9c50\n0x4d9c73"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9c50 | 0x4d9c73 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9c50["FUN_004d9c50"]
    FUN_00503cf0_caller["FUN_00503cf0"]
    FUN_00503cf0_caller --> FUN_004d9c50
    FUN_004ef390_caller["FUN_004ef390"]
    FUN_004ef390_caller --> FUN_004d9c50
    FUN_004fee20_caller["FUN_004fee20"]
    FUN_004fee20_caller --> FUN_004d9c50
    FUN_004fe940_caller["FUN_004fe940"]
    FUN_004fe940_caller --> FUN_004d9c50
    FUN_005052f0_caller["FUN_005052f0"]
    FUN_005052f0_caller --> FUN_004d9c50
    FUN_004ef7a0_caller["FUN_004ef7a0"]
    FUN_004ef7a0_caller --> FUN_004d9c50
    FUN_004fe420_caller["FUN_004fe420"]
    FUN_004fe420_caller --> FUN_004d9c50
    _rand_callee["_rand"]
    FUN_004d9c50 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00503cf0` | `—` | `0x503cf0` |
| `FUN_004ef390` | `—` | `0x4ef390` |
| `FUN_004fee20` | `—` | `0x4fee20` |
| `FUN_004fe940` | `—` | `0x4fe940` |
| `FUN_005052f0` | `—` | `0x5052f0` |
| `FUN_004ef7a0` | `—` | `0x4ef7a0` |
| `FUN_004fe420` | `—` | `0x4fe420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x4d9c51` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ef7ff` | FUN_004ef7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504072` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef3c1` | FUN_004ef390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe6f8` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4febd2` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff095` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5057b7` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505935` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
