# Function: `FUN_0071a820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71a820` |
| **Signature** | `undefined FUN_0071a820(void)` |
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
    BB0["Block 0\n0x71a820\n0x71a87c"]
    BB1["Block 1\n0x71a87e\n0x71a898"]
    BB2["Block 2\n0x71a89c\n0x71a8ae"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71a820 | 0x71a87c | 0 | 2 |
| 1 | 0x71a87e | 0x71a898 | 1 | 1 |
| 2 | 0x71a89c | 0x71a8ae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_3 | undefined4 |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71a220, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071a820["FUN_0071a820"]
    FUN_0058aa50_caller["FUN_0058aa50"]
    FUN_0058aa50_caller --> FUN_0071a820
    FUN_0057e24a_caller["FUN_0057e24a"]
    FUN_0057e24a_caller --> FUN_0071a820
    FUN_0058ca50_caller["FUN_0058ca50"]
    FUN_0058ca50_caller --> FUN_0071a820
    FUN_0058d240_caller["FUN_0058d240"]
    FUN_0058d240_caller --> FUN_0071a820
    FUN_0058cc80_caller["FUN_0058cc80"]
    FUN_0058cc80_caller --> FUN_0071a820
    FUN_0071a220_callee["FUN_0071a220"]
    FUN_0071a820 -->|"call"| FUN_0071a220_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_0071a820 -->|"call"| FUN_0071a700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058aa50` | `—` | `0x58aa50` |
| `FUN_0057e24a` | `—` | `0x57e24a` |
| `FUN_0058ca50` | `—` | `0x58ca50` |
| `FUN_0058d240` | `—` | `0x58d240` |
| `FUN_0058cc80` | `—` | `0x58cc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071a220` | `—` | `0x71a220` | `0x71a834` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x71a8a3` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57e3ae` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ae5d` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cd99` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d470` | FUN_0058d240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cc6a` | FUN_0058ca50 | — | UNCONDITIONAL_CALL | Yes | Yes |
