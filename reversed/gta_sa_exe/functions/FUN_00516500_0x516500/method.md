# Function: `FUN_00516500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516500` |
| **Signature** | `undefined FUN_00516500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x516500\n0x51650e"]
    BB1["Block 1\n0x516510\n0x516510"]
    BB2["Block 2\n0x516516\n0x516521"]
    BB3["Block 3\n0x516542\n0x51654c"]
    BB4["Block 4\n0x51654e\n0x51654e"]
    BB5["Block 5\n0x516555\n0x516556"]
    BB6["Block 6\n0x516523\n0x516541"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516500 | 0x51650e | 0 | 2 |
| 1 | 0x516510 | 0x516510 | 1 | 1 |
| 2 | 0x516516 | 0x516521 | 2 | 2 |
| 3 | 0x516542 | 0x51654c | 1 | 2 |
| 4 | 0x51654e | 0x51654e | 1 | 1 |
| 5 | 0x516555 | 0x516556 | 2 | 0 |
| 6 | 0x516523 | 0x516541 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50d510, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00516500["FUN_00516500"]
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_00516500
    FUN_0050d510_callee["FUN_0050d510"]
    FUN_00516500 -->|"call"| FUN_0050d510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b730` | `—` | `0x52b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050d510` | `—` | `0x50d510` | `0x51653b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52b85e` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
