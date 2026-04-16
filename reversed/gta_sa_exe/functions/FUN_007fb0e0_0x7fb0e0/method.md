# Function: `FUN_007fb0e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb0e0` |
| **Signature** | `undefined FUN_007fb0e0(void)` |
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
    BB0["Block 0\n0x7fb0e0\n0x7fb107"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb0e0 | 0x7fb107 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fb0e0["FUN_007fb0e0"]
    FUN_007ff270_caller["FUN_007ff270"]
    FUN_007ff270_caller --> FUN_007fb0e0
    FUN_008001e0_caller["FUN_008001e0"]
    FUN_008001e0_caller --> FUN_007fb0e0
    None_callee[""]
    FUN_007fb0e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ff270` | `—` | `0x7ff270` |
| `FUN_008001e0` | `—` | `0x8001e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb0f4` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ff2f7` | FUN_007ff270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800346` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd639` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd66e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdbd4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdc10` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
