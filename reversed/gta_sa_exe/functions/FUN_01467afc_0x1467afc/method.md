# Function: `FUN_01467afc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467afc` |
| **Signature** | `undefined FUN_01467afc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1467afc\n0x1467b2a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1467afc | 0x1467b2a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x145fedc, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01467afc["FUN_01467afc"]
    FUN_0145f84c_caller["FUN_0145f84c"]
    FUN_0145f84c_caller --> FUN_01467afc
    FUN_0146755c_caller["FUN_0146755c"]
    FUN_0146755c_caller --> FUN_01467afc
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_01467afc -->|"call"| FUN_01467b3c_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_01467afc -->|"call"| iterator__operator__callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_01467afc -->|"call"| FUN_0145a92c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145f84c` | `—` | `0x145f84c` |
| `FUN_0146755c` | `—` | `0x146755c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x1467b14` | No | No |  |
| `iterator::operator+` | `iterator` | `0x145fedc` | `0x1467b1b` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x1467b22` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467587` | FUN_0146755c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fa18` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
