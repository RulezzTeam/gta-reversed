# Function: `FUN_007193a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7193a0` |
| **Signature** | `undefined FUN_007193a0(void)` |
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
    BB0["Block 0\n0x7193a0\n0x7193ad"]
    BB1["Block 1\n0x7193ce\n0x7193e1"]
    BB2["Block 2\n0x7193b4\n0x7193cd"]
    BB0 -->|"branch"| BB2
    BB0 -->|"branch"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7193a0 | 0x7193ad | 0 | 2 |
| 1 | 0x7193ce | 0x7193e1 | 1 | 0 |
| 2 | 0x7193b4 | 0x7193cd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007193a0["FUN_007193a0"]
    FUN_0058aa50_caller["FUN_0058aa50"]
    FUN_0058aa50_caller --> FUN_007193a0
    FUN_0058aea0_caller["FUN_0058aea0"]
    FUN_0058aea0_caller --> FUN_007193a0
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_007193a0
    FUN_00573ee0_caller["FUN_00573ee0"]
    FUN_00573ee0_caller --> FUN_007193a0
    FUN_005794a0_caller["FUN_005794a0"]
    FUN_005794a0_caller --> FUN_007193a0
    FUN_0058b6e0_caller["FUN_0058b6e0"]
    FUN_0058b6e0_caller --> FUN_007193a0
    FUN_00576320_caller["FUN_00576320"]
    FUN_00576320_caller --> FUN_007193a0
    FUN_0058c250_caller["FUN_0058c250"]
    FUN_0058c250_caller --> FUN_007193a0
    FUN_0058d12f_caller["FUN_0058d12f"]
    FUN_0058d12f_caller --> FUN_007193a0
    FUN_0058cc80_caller["FUN_0058cc80"]
    FUN_0058cc80_caller --> FUN_007193a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058aa50` | `—` | `0x58aa50` |
| `FUN_0058aea0` | `—` | `0x58aea0` |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_00573ee0` | `—` | `0x573ee0` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_00576320` | `—` | `0x576320` |
| `FUN_0058c250` | `—` | `0x58c250` |
| `FUN_0058d12f` | `—` | `0x58d12f` |
| `FUN_0058cc80` | `—` | `0x58cc80` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573f9c` | FUN_00573ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579163` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57972c` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5763d4` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ad49` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c42c` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c4f1` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ccea` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cdef` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cef1` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d16b` | FUN_0058d12f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b0a8` | FUN_0058aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ba71` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba67cc` | — | FUN_007193a0 | — | READ | Yes | Yes |
