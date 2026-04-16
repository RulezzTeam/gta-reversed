# Function: `thunk_FUN_0156b180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e4f0` |
| **Signature** | `undefined thunk_FUN_0156b180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156b180` @ `0x156b180` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48e4f0\n0x156b1b9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e4f0 | 0x156b1b9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66f450, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000031, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156b180["thunk_FUN_0156b180"]
    FUN_00672690_caller["FUN_00672690"]
    FUN_00672690_caller --> thunk_FUN_0156b180
    FUN_00673ef0_caller["FUN_00673ef0"]
    FUN_00673ef0_caller --> thunk_FUN_0156b180
    FUN_00673d00_caller["FUN_00673d00"]
    FUN_00673d00_caller --> thunk_FUN_0156b180
    FUN_00673c80_caller["FUN_00673c80"]
    FUN_00673c80_caller --> thunk_FUN_0156b180
    FUN_00697b76_caller["FUN_00697b76"]
    FUN_00697b76_caller --> thunk_FUN_0156b180
    FUN_0066f450_callee["FUN_0066f450"]
    thunk_FUN_0156b180 -->|"call"| FUN_0066f450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00672690` | `—` | `0x672690` |
| `FUN_00673ef0` | `—` | `0x673ef0` |
| `FUN_00673d00` | `—` | `0x673d00` |
| `FUN_00673c80` | `—` | `0x673c80` |
| `FUN_00697b76` | `—` | `0x697b76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0066f450` | `—` | `0x66f450` | `0x156b19a` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x673e9f` | FUN_00673d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6726a4` | FUN_00672690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673ccd` | FUN_00673c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674089` | FUN_00673ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697e63` | FUN_00697b76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6848bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490f3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e5c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156b180` | FUN_0156b180 | thunk_FUN_0156b180 | — | UNCONDITIONAL_JUMP | No | Yes |
