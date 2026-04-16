# Function: `FUN_0058fee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58fee0` |
| **Signature** | `undefined FUN_0058fee0(void)` |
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
    BB0["Block 0\n0x58fee0\n0x58ff0d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58fee0 | 0x58ff0d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | byte |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7170c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0058fee0["FUN_0058fee0"]
    FUN_0058aa50_caller["FUN_0058aa50"]
    FUN_0058aa50_caller --> FUN_0058fee0
    FUN_005893b0_caller["FUN_005893b0"]
    FUN_005893b0_caller --> FUN_0058fee0
    FUN_0058c6a0_caller["FUN_0058c6a0"]
    FUN_0058c6a0_caller --> FUN_0058fee0
    FUN_0058aea0_caller["FUN_0058aea0"]
    FUN_0058aea0_caller --> FUN_0058fee0
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_0058fee0
    FUN_0058d9a0_caller["FUN_0058d9a0"]
    FUN_0058d9a0_caller --> FUN_0058fee0
    FUN_0058b6e0_caller["FUN_0058b6e0"]
    FUN_0058b6e0_caller --> FUN_0058fee0
    FUN_0058ca50_caller["FUN_0058ca50"]
    FUN_0058ca50_caller --> FUN_0058fee0
    FUN_0058d240_caller["FUN_0058d240"]
    FUN_0058d240_caller --> FUN_0058fee0
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058fee0 -->|"call"| FUN_007170c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058aa50` | `—` | `0x58aa50` |
| `FUN_005893b0` | `—` | `0x5893b0` |
| `FUN_0058c6a0` | `—` | `0x58c6a0` |
| `FUN_0058aea0` | `—` | `0x58aea0` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_0058d9a0` | `—` | `0x58d9a0` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_0058ca50` | `—` | `0x58ca50` |
| `FUN_0058d240` | `—` | `0x58d240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58ff05` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x589603` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58adfa` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d421` | FUN_0058d240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cc39` | FUN_0058ca50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b0e5` | FUN_0058aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bde6` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bdf9` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bed7` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58beea` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c8f8` | FUN_0058c6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ddd4` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f49d` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f4df` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718f46` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
