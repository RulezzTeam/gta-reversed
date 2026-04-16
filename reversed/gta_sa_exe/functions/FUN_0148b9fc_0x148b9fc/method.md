# Function: `FUN_0148b9fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148b9fc` |
| **Signature** | `undefined FUN_0148b9fc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148b9fc\n0x148ba41"]
    BB1["Block 1\n0x148ba43\n0x148ba43"]
    BB2["Block 2\n0x148ba4a\n0x148ba5a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148b9fc | 0x148ba41 | 0 | 2 |
| 1 | 0x148ba43 | 0x148ba43 | 1 | 1 |
| 2 | 0x148ba4a | 0x148ba5a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `lVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148ba5c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1489c3c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148b9fc["FUN_0148b9fc"]
    FUN_0148b9dc_caller["FUN_0148b9dc"]
    FUN_0148b9dc_caller --> FUN_0148b9fc
    _ATL_COM_MODULE70_callee["_ATL_COM_MODULE70"]
    FUN_0148b9fc -->|"call"| _ATL_COM_MODULE70_callee
    Init_callee["Init"]
    FUN_0148b9fc -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148b9dc` | `—` | `0x148b9dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_ATL_COM_MODULE70` | `ATL::_ATL_COM_MODULE70` | `0x148ba5c` | `0x148ba09` | No | No |  |
| `Init` | `ATL::CComCriticalSection` | `0x1489c3c` | `0x148ba3a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148b9e6` | FUN_0148b9dc | — | UNCONDITIONAL_CALL | Yes | Yes |
