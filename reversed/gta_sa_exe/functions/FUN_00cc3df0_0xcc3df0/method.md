# Function: `FUN_00cc3df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3df0` |
| **Signature** | `undefined FUN_00cc3df0(void)` |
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
    BB0["Block 0\n0xcc3df0\n0xcc3e25"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3df0 | 0xcc3e25 | 0 | 0 |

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
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0xcc3e30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc3df0["FUN_00cc3df0"]
    FUN_00cc0490_caller["FUN_00cc0490"]
    FUN_00cc0490_caller --> FUN_00cc3df0
    FUN_00cc0450_caller["FUN_00cc0450"]
    FUN_00cc0450_caller --> FUN_00cc3df0
    FUN_00cbe630_caller["FUN_00cbe630"]
    FUN_00cbe630_caller --> FUN_00cc3df0
    _memset_callee["_memset"]
    FUN_00cc3df0 -->|"call"| _memset_callee
    FUN_00cc3e30_callee["FUN_00cc3e30"]
    FUN_00cc3df0 -->|"call"| FUN_00cc3e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc0490` | `—` | `0xcc0490` |
| `FUN_00cc0450` | `—` | `0xcc0450` |
| `FUN_00cbe630` | `—` | `0xcbe630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0xcc3e07` | No | No |  |
| `FUN_00cc3e30` | `—` | `0xcc3e30` | `0xcc3e1a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbec69` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc046f` | FUN_00cc0450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc04cc` | FUN_00cc0490 | — | UNCONDITIONAL_CALL | Yes | Yes |
