# Function: `FUN_00677f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x677f80` |
| **Signature** | `undefined FUN_00677f80(void)` |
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
    BB0["Block 0\n0x677f80\n0x677fb0"]
    BB1["Block 1\n0x677fb2\n0x677fb9"]
    BB2["Block 2\n0x677fbe\n0x677fdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x677f80 | 0x677fb0 | 0 | 2 |
| 1 | 0x677fb2 | 0x677fb9 | 1 | 1 |
| 2 | 0x677fbe | 0x677fdc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00677f80["FUN_00677f80"]
    FUN_0067c750_caller["FUN_0067c750"]
    FUN_0067c750_caller --> FUN_00677f80
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00677f80 -->|"call"| FUN_004cebe0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00677f80 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067c750` | `—` | `0x67c750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x677fb9` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x677fc8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67c753` | FUN_0067c750 | — | UNCONDITIONAL_CALL | Yes | Yes |
