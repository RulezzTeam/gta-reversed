# Function: `FUN_006182f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6182f0` |
| **Signature** | `undefined FUN_006182f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6182f0\n0x618313"]
    BB1["Block 1\n0x618315\n0x61831c"]
    BB2["Block 2\n0x618321\n0x618321"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6182f0 | 0x618313 | 0 | 2 |
| 1 | 0x618315 | 0x61831c | 1 | 1 |
| 2 | 0x618321 | 0x618321 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x6339b0, 8) |
| call_arg | callee: (ram, 0x633c40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006182f0["FUN_006182f0"]
    FUN_00664a50_caller["FUN_00664a50"]
    FUN_00664a50_caller --> FUN_006182f0
    FUN_006837f0_caller["FUN_006837f0"]
    FUN_006837f0_caller --> FUN_006182f0
    FUN_0061f36e_caller["FUN_0061f36e"]
    FUN_0061f36e_caller --> FUN_006182f0
    FUN_0061dfa0_caller["FUN_0061dfa0"]
    FUN_0061dfa0_caller --> FUN_006182f0
    FUN_00661290_caller["FUN_00661290"]
    FUN_00661290_caller --> FUN_006182f0
    FUN_00681810_callee["FUN_00681810"]
    FUN_006182f0 -->|"call"| FUN_00681810_callee
    FUN_006339b0_callee["FUN_006339b0"]
    FUN_006182f0 -->|"call"| FUN_006339b0_callee
    FUN_00633c40_callee["FUN_00633c40"]
    FUN_006182f0 -->|"call"| FUN_00633c40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00664a50` | `—` | `0x664a50` |
| `FUN_006837f0` | `—` | `0x6837f0` |
| `FUN_0061f36e` | `—` | `0x61f36e` |
| `FUN_0061dfa0` | `—` | `0x61dfa0` |
| `FUN_00661290` | `—` | `0x661290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x6182ff` | No | No |  |
| `FUN_006339b0` | `—` | `0x6339b0` | `0x61830c` | No | No |  |
| `FUN_00633c40` | `—` | `0x633c40` | `0x61831c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61dfcd` | FUN_0061dfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61dff0` | FUN_0061dfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f38e` | FUN_0061f36e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66137e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66154c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6616ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6612b3` | FUN_00661290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664a73` | FUN_00664a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683813` | FUN_006837f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683836` | FUN_006837f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
