# Function: `FUN_0074a1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74a1c0` |
| **Signature** | `undefined FUN_0074a1c0(void)` |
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
    BB0["Block 0\n0x74a1c0\n0x74a1f3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74a1c0 | 0x74a1f3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x7520d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074a1c0["FUN_0074a1c0"]
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_0074a1c0
    FUN_007520d0_callee["FUN_007520d0"]
    FUN_0074a1c0 -->|"call"| FUN_007520d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00749f70` | `—` | `0x749f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007520d0` | `—` | `0x7520d0` | `0x74a1e8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74a14b` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b529` | FUN_0074b420 | — | DATA | No | Yes |
| `0x74b5e0` | FUN_0074b420 | — | DATA | No | Yes |
| `0x74b802` | FUN_0074b420 | — | DATA | No | Yes |
| `0x74bc19` | FUN_0074b420 | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc924dc` | — | FUN_0074a1c0 | — | READ | Yes | Yes |
