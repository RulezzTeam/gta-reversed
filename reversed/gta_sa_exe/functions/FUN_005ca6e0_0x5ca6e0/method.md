# Function: `FUN_005ca6e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca6e0` |
| **Signature** | `undefined FUN_005ca6e0(void)` |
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
    BB0["Block 0\n0x5ca6e0\n0x5ca71a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca6e0 | 0x5ca71a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca490, 8) |
| call_arg | callee: (ram, 0x5ca630, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ca6e0["FUN_005ca6e0"]
    FUN_005ca720_caller["FUN_005ca720"]
    FUN_005ca720_caller --> FUN_005ca6e0
    FUN_005ca490_callee["FUN_005ca490"]
    FUN_005ca6e0 -->|"call"| FUN_005ca490_callee
    FUN_005ca630_callee["FUN_005ca630"]
    FUN_005ca6e0 -->|"call"| FUN_005ca630_callee
    None_callee[""]
    FUN_005ca6e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ca6e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ca720` | `—` | `0x5ca720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ca490` | `—` | `0x5ca490` | `0x5ca6e6` | No | No |  |
| `FUN_005ca630` | `—` | `0x5ca630` | `0x5ca6ed` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca6f9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca702` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca865` | FUN_005ca840 | — | DATA | No | Yes |
| `0x5ca7c6` | FUN_005ca720 | — | UNCONDITIONAL_CALL | Yes | Yes |
