# Function: `FUN_0066f450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66f450` |
| **Signature** | `undefined FUN_0066f450(void)` |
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
    BB0["Block 0\n0x66f450\n0x66f46e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66f450 | 0x66f46e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40a4d2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066f450["FUN_0066f450"]
    FUN_0048e650_caller["FUN_0048e650"]
    FUN_0048e650_caller --> FUN_0066f450
    FUN_006753e0_caller["FUN_006753e0"]
    FUN_006753e0_caller --> FUN_0066f450
    FUN_0065be80_caller["FUN_0065be80"]
    FUN_0065be80_caller --> FUN_0066f450
    FUN_0156f300_caller["FUN_0156f300"]
    FUN_0156f300_caller --> FUN_0066f450
    FUN_0065d2e6_caller["FUN_0065d2e6"]
    FUN_0065d2e6_caller --> FUN_0066f450
    FUN_00461170_caller["FUN_00461170"]
    FUN_00461170_caller --> FUN_0066f450
    FUN_006587a0_caller["FUN_006587a0"]
    FUN_006587a0_caller --> FUN_0066f450
    FUN_0156e930_caller["FUN_0156e930"]
    FUN_0156e930_caller --> FUN_0066f450
    FUN_0065cd70_caller["FUN_0065cd70"]
    FUN_0065cd70_caller --> FUN_0066f450
    FUN_00658775_caller["FUN_00658775"]
    FUN_00658775_caller --> FUN_0066f450
    FUN_00460c80_caller["FUN_00460c80"]
    FUN_00460c80_caller --> FUN_0066f450
    FUN_0048e530_caller["FUN_0048e530"]
    FUN_0048e530_caller --> FUN_0066f450
    FUN_0156b180_caller["FUN_0156b180"]
    FUN_0156b180_caller --> FUN_0066f450
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0066f450 -->|"call"| FUN_0061a3b0_callee
    FUN_0040a4d2_callee["FUN_0040a4d2"]
    FUN_0066f450 -->|"call"| FUN_0040a4d2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048e650` | `—` | `0x48e650` |
| `FUN_006753e0` | `—` | `0x6753e0` |
| `FUN_0065be80` | `—` | `0x65be80` |
| `FUN_0156f300` | `—` | `0x156f300` |
| `FUN_0065d2e6` | `—` | `0x65d2e6` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_006587a0` | `—` | `0x6587a0` |
| `FUN_0156e930` | `—` | `0x156e930` |
| `FUN_0065cd70` | `—` | `0x65cd70` |
| `FUN_00658775` | `—` | `0x658775` |
| `FUN_00460c80` | `—` | `0x460c80` |
| `FUN_0048e530` | `—` | `0x48e530` |
| `FUN_0156b180` | `—` | `0x156b180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x66f453` | No | No |  |
| `FUN_0040a4d2` | `—` | `0x40a4d2` | `0x66f46e` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156b19a` | FUN_0156b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460c97` | FUN_00460c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65878a` | FUN_00658775 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f31a` | FUN_0156f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675413` | FUN_006753e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461688` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e583` | FUN_0048e530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e6a3` | FUN_0048e650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e947` | FUN_0156e930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6587f2` | FUN_006587a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c099` | FUN_0065be80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cdb8` | FUN_0065cd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d49d` | FUN_0065d2e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
