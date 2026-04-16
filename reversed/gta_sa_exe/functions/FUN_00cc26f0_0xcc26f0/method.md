# Function: `FUN_00cc26f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc26f0` |
| **Signature** | `undefined FUN_00cc26f0(void)` |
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
    BB0["Block 0\n0xcc26f0\n0xcc2708"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc26f0 | 0xcc2708 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a9460, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc26f0["FUN_00cc26f0"]
    FUN_00cc2c40_caller["FUN_00cc2c40"]
    FUN_00cc2c40_caller --> FUN_00cc26f0
    FUN_00cc21e0_caller["FUN_00cc21e0"]
    FUN_00cc21e0_caller --> FUN_00cc26f0
    FUN_012a7fe0_caller["FUN_012a7fe0"]
    FUN_012a7fe0_caller --> FUN_00cc26f0
    FUN_012a7980_caller["FUN_012a7980"]
    FUN_012a7980_caller --> FUN_00cc26f0
    FUN_012a9460_callee["FUN_012a9460"]
    FUN_00cc26f0 -->|"call"| FUN_012a9460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2c40` | `—` | `0xcc2c40` |
| `FUN_00cc21e0` | `—` | `0xcc21e0` |
| `FUN_012a7fe0` | `—` | `0x12a7fe0` |
| `FUN_012a7980` | `—` | `0x12a7980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9460` | `—` | `0x12a9460` | `0xcc26fd` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc220d` | FUN_00cc21e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2c6d` | FUN_00cc2c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a79cd` | FUN_012a7980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a80c8` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
