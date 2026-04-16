# Function: `FUN_00538990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538990` |
| **Signature** | `undefined FUN_00538990(void)` |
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
    BB0["Block 0\n0x538990\n0x5389ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538990 | 0x5389ac | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | long |
| parameter | param_1 | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82374f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00538990["FUN_00538990"]
    FUN_0069fbf0_caller["FUN_0069fbf0"]
    FUN_0069fbf0_caller --> FUN_00538990
    FUN_005afbc0_caller["FUN_005afbc0"]
    FUN_005afbc0_caller --> FUN_00538990
    FUN_005ba060_caller["FUN_005ba060"]
    FUN_005ba060_caller --> FUN_00538990
    FUN_004f3050_caller["FUN_004f3050"]
    FUN_004f3050_caller --> FUN_00538990
    FUN_00530530_caller["FUN_00530530"]
    FUN_00530530_caller --> FUN_00538990
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> FUN_00538990
    FUN_00619140_caller["FUN_00619140"]
    FUN_00619140_caller --> FUN_00538990
    _fseek_callee["_fseek"]
    FUN_00538990 -->|"call"| _fseek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069fbf0` | `—` | `0x69fbf0` |
| `FUN_005afbc0` | `—` | `0x5afbc0` |
| `FUN_005ba060` | `—` | `0x5ba060` |
| `FUN_004f3050` | `—` | `0x4f3050` |
| `FUN_00530530` | `—` | `0x530530` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_00619140` | `—` | `0x619140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_fseek` | `—` | `0x82374f` | `0x53899f` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x530575` | FUN_00530530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5305bf` | FUN_00530530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5305d7` | FUN_00530530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5305fc` | FUN_00530530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c968` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fd65` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f30b6` | FUN_004f3050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6191e4` | FUN_00619140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afce9` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4899cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489a55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba087` | FUN_005ba060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba0ae` | FUN_005ba060 | — | UNCONDITIONAL_CALL | Yes | Yes |
