# Function: `FUN_014691a5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14691a5` |
| **Signature** | `undefined FUN_014691a5(void)` |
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
    BB0["Block 0\n0x14691a5\n0x14691b0"]
    BB1["Block 1\n0x14691b2\n0x14691b8"]
    BB2["Block 2\n0x14691b9\n0x14691b9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14691a5 | 0x14691b0 | 0 | 2 |
| 1 | 0x14691b2 | 0x14691b8 | 1 | 1 |
| 2 | 0x14691b9 | 0x14691b9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1469d14, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014691a5["FUN_014691a5"]
    FUN_014691ba_caller["FUN_014691ba"]
    FUN_014691ba_caller --> FUN_014691a5
    _free_callee["_free"]
    FUN_014691a5 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014691ba` | `—` | `0x14691ba` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x1469d14` | `0x14691b3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14691bd` | FUN_014691ba | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4210f8` | — | FUN_014691a5 | — | DATA | Yes | Yes |
