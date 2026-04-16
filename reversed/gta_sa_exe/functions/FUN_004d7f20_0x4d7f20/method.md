# Function: `FUN_004d7f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7f20` |
| **Signature** | `undefined FUN_004d7f20(void)` |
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
    BB0["Block 0\n0x4d7f20\n0x4d7f2f"]
    BB1["Block 1\n0x4d7f38\n0x4d7f5c"]
    BB2["Block 2\n0x4d7f31\n0x4d7f37"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7f20 | 0x4d7f2f | 0 | 2 |
| 1 | 0x4d7f38 | 0x4d7f5c | 1 | 0 |
| 2 | 0x4d7f31 | 0x4d7f37 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7f20["FUN_004d7f20"]
    FUN_00503cf0_caller["FUN_00503cf0"]
    FUN_00503cf0_caller --> FUN_004d7f20
    FUN_004d6e60_caller["FUN_004d6e60"]
    FUN_004d6e60_caller --> FUN_004d7f20
    FUN_004d7196_caller["FUN_004d7196"]
    FUN_004d7196_caller --> FUN_004d7f20
    FUN_004dcbe7_caller["FUN_004dcbe7"]
    FUN_004dcbe7_caller --> FUN_004d7f20
    FUN_004efa10_caller["FUN_004efa10"]
    FUN_004efa10_caller --> FUN_004d7f20
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004d7f20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d7f20 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00503cf0` | `—` | `0x503cf0` |
| `FUN_004d6e60` | `—` | `0x4d6e60` |
| `FUN_004d7196` | `—` | `0x4d7196` |
| `FUN_004dcbe7` | `—` | `0x4dcbe7` |
| `FUN_004efa10` | `—` | `0x4efa10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4d7f48` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d7f50` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d7341` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efa68` | FUN_004efa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7043` | FUN_004d6e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6fe2` | FUN_004d6e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcddd` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503fa9` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504000` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504339` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
