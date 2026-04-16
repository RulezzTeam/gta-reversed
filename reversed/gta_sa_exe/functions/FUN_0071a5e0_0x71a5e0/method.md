# Function: `FUN_0071a5e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71a5e0` |
| **Signature** | `undefined FUN_0071a5e0(void)` |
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
    BB0["Block 0\n0x71a5e0\n0x71a5f9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71a5e0 | 0x71a5f9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71a220, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071a5e0["FUN_0071a5e0"]
    FUN_0058c6a0_caller["FUN_0058c6a0"]
    FUN_0058c6a0_caller --> FUN_0071a5e0
    FUN_0057b246_caller["FUN_0057b246"]
    FUN_0057b246_caller --> FUN_0071a5e0
    FUN_0058b6e0_caller["FUN_0058b6e0"]
    FUN_0058b6e0_caller --> FUN_0071a5e0
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> FUN_0071a5e0
    FUN_0071a220_callee["FUN_0071a220"]
    FUN_0071a5e0 -->|"call"| FUN_0071a220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058c6a0` | `—` | `0x58c6a0` |
| `FUN_0057b246` | `—` | `0x57b246` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_00574010` | `—` | `0x574010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071a220` | `—` | `0x71a220` | `0x71a5f1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5741fa` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b246` | FUN_0057b246 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c78d` | FUN_0058c6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b7e5` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
