# Function: `thunk_FUN_0156f300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e610` |
| **Signature** | `undefined thunk_FUN_0156f300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f300` @ `0x156f300` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48e610\n0x156f339"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e610 | 0x156f339 | 0 | 0 |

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
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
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
    thunk_FUN_0156f300["thunk_FUN_0156f300"]
    FUN_00673ef0_caller["FUN_00673ef0"]
    FUN_00673ef0_caller --> thunk_FUN_0156f300
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> thunk_FUN_0156f300
    FUN_00673d00_caller["FUN_00673d00"]
    FUN_00673d00_caller --> thunk_FUN_0156f300
    FUN_0066f450_callee["FUN_0066f450"]
    thunk_FUN_0156f300 -->|"call"| FUN_0066f450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00673ef0` | `—` | `0x673ef0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00673d00` | `—` | `0x673d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0066f450` | `—` | `0x66f450` | `0x156f31a` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x673dfc` | FUN_00673d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6157ef` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673fe6` | FUN_00673ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e98` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f300` | FUN_0156f300 | thunk_FUN_0156f300 | — | UNCONDITIONAL_JUMP | No | Yes |
