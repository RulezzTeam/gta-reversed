# Function: `FUN_01154b81`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1154b81` |
| **Signature** | `undefined FUN_01154b81(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1154b81\n0x1154b82"]
    BB1["Block 1\n0x1154b83\n0x1154b89"]
    BB2["Block 2\n0x1154b8f\n0x1154b9c"]
    BB3["Block 3\n0x1154b8b\n0x1154b8d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1154b81 | 0x1154b82 | 0 | 1 |
| 1 | 0x1154b83 | 0x1154b89 | 2 | 2 |
| 2 | 0x1154b8f | 0x1154b9c | 1 | 0 |
| 3 | 0x1154b8b | 0x1154b8d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `unaff_EBX` | local | 3 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x115435f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01154b81["FUN_01154b81"]
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_01154b81
    FUN_0115435f_callee["FUN_0115435f"]
    FUN_01154b81 -->|"call"| FUN_0115435f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01154381` | `—` | `0x1154381` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115435f` | `—` | `0x115435f` | `0x1154b92` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1154b00` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154b21` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154b42` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
