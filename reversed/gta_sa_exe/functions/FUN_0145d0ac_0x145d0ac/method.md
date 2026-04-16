# Function: `FUN_0145d0ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d0ac` |
| **Signature** | `undefined FUN_0145d0ac(void)` |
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
    BB0["Block 0\n0x145d0ac\n0x145d0cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d0ac | 0x145d0cc | 0 | 0 |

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
| call_arg | callee: (ram, 0x145d12c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d0ac["FUN_0145d0ac"]
    FUN_0145d27c_caller["FUN_0145d27c"]
    FUN_0145d27c_caller --> FUN_0145d0ac
    FUN_0145d14c_caller["FUN_0145d14c"]
    FUN_0145d14c_caller --> FUN_0145d0ac
    FUN_0145ca5c_caller["FUN_0145ca5c"]
    FUN_0145ca5c_caller --> FUN_0145d0ac
    FUN_0145e20c_caller["FUN_0145e20c"]
    FUN_0145e20c_caller --> FUN_0145d0ac
    FUN_0145dbbc_caller["FUN_0145dbbc"]
    FUN_0145dbbc_caller --> FUN_0145d0ac
    FUN_0145d87c_caller["FUN_0145d87c"]
    FUN_0145d87c_caller --> FUN_0145d0ac
    FUN_0145dd0c_caller["FUN_0145dd0c"]
    FUN_0145dd0c_caller --> FUN_0145d0ac
    FUN_0145d8bc_caller["FUN_0145d8bc"]
    FUN_0145d8bc_caller --> FUN_0145d0ac
    FUN_0145e26c_caller["FUN_0145e26c"]
    FUN_0145e26c_caller --> FUN_0145d0ac
    FUN_0145d4cc_caller["FUN_0145d4cc"]
    FUN_0145d4cc_caller --> FUN_0145d0ac
    FUN_0145ddac_caller["FUN_0145ddac"]
    FUN_0145ddac_caller --> FUN_0145d0ac
    FUN_0145d12c_callee["FUN_0145d12c"]
    FUN_0145d0ac -->|"call"| FUN_0145d12c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d27c` | `—` | `0x145d27c` |
| `FUN_0145d14c` | `—` | `0x145d14c` |
| `FUN_0145ca5c` | `—` | `0x145ca5c` |
| `FUN_0145e20c` | `—` | `0x145e20c` |
| `FUN_0145dbbc` | `—` | `0x145dbbc` |
| `FUN_0145d87c` | `—` | `0x145d87c` |
| `FUN_0145dd0c` | `—` | `0x145dd0c` |
| `FUN_0145d8bc` | `—` | `0x145d8bc` |
| `FUN_0145e26c` | `—` | `0x145e26c` |
| `FUN_0145d4cc` | `—` | `0x145d4cc` |
| `FUN_0145ddac` | `—` | `0x145ddac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d12c` | `—` | `0x145d12c` | `0x145d0c4` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145ca8a` | FUN_0145ca5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d156` | FUN_0145d14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d28a` | FUN_0145d27c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d2da` | FUN_0145d27c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d2e8` | FUN_0145d27c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d4d9` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d886` | FUN_0145d87c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d8d0` | FUN_0145d8bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dbc9` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dbde` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dd1e` | FUN_0145dd0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ddb6` | FUN_0145ddac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e245` | FUN_0145e20c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e27e` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e28d` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e2c0` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e3bb` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e3e7` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
