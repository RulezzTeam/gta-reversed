# Function: `FUN_004a9c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9c80` |
| **Signature** | `undefined FUN_004a9c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9c80\n0x4a9c84"]
    BB1["Block 1\n0x4a9c8d\n0x4a9c8d"]
    BB2["Block 2\n0x4a9c86\n0x4a9c87"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9c80 | 0x4a9c84 | 0 | 2 |
| 1 | 0x4a9c8d | 0x4a9c8d | 1 | 0 |
| 2 | 0x4a9c86 | 0x4a9c87 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9c80["FUN_004a9c80"]
    FUN_004a9a10_caller["FUN_004a9a10"]
    FUN_004a9a10_caller --> FUN_004a9c80
    _free_callee["_free"]
    FUN_004a9c80 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a9a10` | `—` | `0x4a9a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x4a9c87` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9a7a` | FUN_004a9a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
