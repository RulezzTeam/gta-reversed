# Function: `FUN_012a61d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a61d0` |
| **Signature** | `undefined FUN_012a61d0(void)` |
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
    BB0["Block 0\n0x12a61d0\n0x12a61de"]
    BB1["Block 1\n0x12a61e0\n0x12a61e7"]
    BB2["Block 2\n0x12a61ed\n0x12a61f4"]
    BB3["Block 3\n0x12a61f6\n0x12a61fd"]
    BB4["Block 4\n0x12a6203\n0x12a6209"]
    BB5["Block 5\n0x12a620b\n0x12a6211"]
    BB6["Block 6\n0x12a6217\n0x12a6237"]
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
| 0 | 0x12a61d0 | 0x12a61de | 0 | 2 |
| 1 | 0x12a61e0 | 0x12a61e7 | 1 | 1 |
| 2 | 0x12a61ed | 0x12a61f4 | 2 | 2 |
| 3 | 0x12a61f6 | 0x12a61fd | 1 | 1 |
| 4 | 0x12a6203 | 0x12a6209 | 2 | 2 |
| 5 | 0x12a620b | 0x12a6211 | 1 | 1 |
| 6 | 0x12a6217 | 0x12a6237 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155773a, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a61d0["FUN_012a61d0"]
    FUN_012a61b0_caller["FUN_012a61b0"]
    FUN_012a61b0_caller --> FUN_012a61d0
    FUN_012a63e0_caller["FUN_012a63e0"]
    FUN_012a63e0_caller --> FUN_012a61d0
    None_callee[""]
    FUN_012a61d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012a61d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012a61d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a61b0` | `—` | `0x12a61b0` |
| `FUN_012a63e0` | `—` | `0x12a63e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155773a, 4)` | `—` | `(ram, 0x155773a, 4)` | `0x12a61e7` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x12a61fd` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x12a6211` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a640e` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a66d2` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a61ba` | FUN_012a61b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
