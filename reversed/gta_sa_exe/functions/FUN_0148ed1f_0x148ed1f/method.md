# Function: `FUN_0148ed1f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ed1f` |
| **Signature** | `undefined FUN_0148ed1f(void)` |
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
    BB0["Block 0\n0x148ed1f\n0x148ed2a"]
    BB1["Block 1\n0x148ed2c\n0x148ed32"]
    BB2["Block 2\n0x148ed33\n0x148ed33"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148ed1f | 0x148ed2a | 0 | 2 |
| 1 | 0x148ed2c | 0x148ed32 | 1 | 1 |
| 2 | 0x148ed33 | 0x148ed33 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x148eb48, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148ed1f["FUN_0148ed1f"]
    FUN_0148ed34_caller["FUN_0148ed34"]
    FUN_0148ed34_caller --> FUN_0148ed1f
    _free_callee["_free"]
    FUN_0148ed1f -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148ed34` | `—` | `0x148ed34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x148eb48` | `0x148ed2d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148ed37` | FUN_0148ed34 | — | UNCONDITIONAL_CALL | Yes | Yes |
