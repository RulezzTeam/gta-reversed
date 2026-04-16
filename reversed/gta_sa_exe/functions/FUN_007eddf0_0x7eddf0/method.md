# Function: `FUN_007eddf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eddf0` |
| **Signature** | `undefined FUN_007eddf0(void)` |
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
    BB0["Block 0\n0x7eddf0\n0x7ede1a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eddf0 | 0x7ede1a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007eddf0["FUN_007eddf0"]
    FUN_00591e40_caller["FUN_00591e40"]
    FUN_00591e40_caller --> FUN_007eddf0
    FUN_004a1660_caller["FUN_004a1660"]
    FUN_004a1660_caller --> FUN_007eddf0
    FUN_004a258e_caller["FUN_004a258e"]
    FUN_004a258e_caller --> FUN_007eddf0
    None_callee[""]
    FUN_007eddf0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00591e40` | `—` | `0x591e40` |
| `FUN_004a1660` | `—` | `0x4a1660` |
| `FUN_004a258e` | `—` | `0x4a258e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ede10` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x591ee1` | FUN_00591e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2a70` | FUN_004a258e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1761` | FUN_004a1660 | — | UNCONDITIONAL_CALL | Yes | Yes |
