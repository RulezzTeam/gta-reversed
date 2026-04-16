# Function: `FUN_006d5d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d5d70` |
| **Signature** | `undefined FUN_006d5d70(void)` |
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
    BB0["Block 0\n0x6d5d70\n0x6d5d81"]
    BB1["Block 1\n0x6d5d83\n0x6d5d99"]
    BB2["Block 2\n0x6d5d9c\n0x6d5d9e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d5d70 | 0x6d5d81 | 0 | 2 |
| 1 | 0x6d5d83 | 0x6d5d99 | 1 | 1 |
| 2 | 0x6d5d9c | 0x6d5d9e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x424000, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x424000, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d5d70["FUN_006d5d70"]
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_006d5d70
    FUN_00445e20_caller["FUN_00445e20"]
    FUN_00445e20_caller --> FUN_006d5d70
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_006d5d70
    FUN_01562160_caller["FUN_01562160"]
    FUN_01562160_caller --> FUN_006d5d70
    FUN_00424000_callee["FUN_00424000"]
    FUN_006d5d70 -->|"call"| FUN_00424000_callee
    FUN_00424000_callee["FUN_00424000"]
    FUN_006d5d70 -->|"call"| FUN_00424000_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_00445e20` | `—` | `0x445e20` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_01562160` | `—` | `0x1562160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00424000` | `—` | `0x424000` | `0x6d5d86` | No | No |  |
| `FUN_00424000` | `—` | `0x424000` | `0x6d5d94` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156217f` | FUN_01562160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445e64` | FUN_00445e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3c33` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445a20` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ec89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469506` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469542` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469567` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4815e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
