# Function: `FUN_007ee450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee450` |
| **Signature** | `undefined FUN_007ee450(void)` |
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
    BB0["Block 0\n0x7ee450\n0x7ee476"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee450 | 0x7ee476 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8084a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ee450["FUN_007ee450"]
    FUN_00750050_caller["FUN_00750050"]
    FUN_00750050_caller --> FUN_007ee450
    FUN_00749830_caller["FUN_00749830"]
    FUN_00749830_caller --> FUN_007ee450
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007ee450 -->|"call"| FUN_008084a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00750050` | `—` | `0x750050` |
| `FUN_00749830` | `—` | `0x749830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7ee46e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x749840` | FUN_00749830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75007f` | FUN_00750050 | — | UNCONDITIONAL_CALL | Yes | Yes |
