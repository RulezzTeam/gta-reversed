# Function: `FUN_004f0b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0b50` |
| **Signature** | `undefined FUN_004f0b50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0b50\n0x4f0b80"]
    BB1["Block 1\n0x4f0b82\n0x4f0b82"]
    BB2["Block 2\n0x4f0b88\n0x4f0b8d"]
    BB3["Block 3\n0x4f0b8f\n0x4f0b92"]
    BB4["Block 4\n0x4f0b95\n0x4f0ba1"]
    BB5["Block 5\n0x4f0ba3\n0x4f0ba6"]
    BB6["Block 6\n0x4f0ba9\n0x4f0bce"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0b50 | 0x4f0b80 | 0 | 2 |
| 1 | 0x4f0b82 | 0x4f0b82 | 1 | 1 |
| 2 | 0x4f0b88 | 0x4f0b8d | 2 | 2 |
| 3 | 0x4f0b8f | 0x4f0b92 | 1 | 1 |
| 4 | 0x4f0b95 | 0x4f0ba1 | 2 | 2 |
| 5 | 0x4f0ba3 | 0x4f0ba6 | 1 | 1 |
| 6 | 0x4f0ba9 | 0x4f0bce | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 2 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d7910, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f0b50["FUN_004f0b50"]
    FUN_004f1020_caller["FUN_004f1020"]
    FUN_004f1020_caller --> FUN_004f0b50
    None_callee[""]
    FUN_004f0b50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f0b50 --->|"indirect"| None_callee
    FUN_004d7910_callee["FUN_004d7910"]
    FUN_004f0b50 -->|"call"| FUN_004d7910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f1020` | `—` | `0x4f1020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0b92` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f0ba6` | Yes | No |  |
| `FUN_004d7910` | `—` | `0x4d7910` | `0x4f0bba` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f1023` | FUN_004f1020 | — | UNCONDITIONAL_CALL | Yes | Yes |
