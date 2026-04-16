# Function: `FUN_004ac920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac920` |
| **Signature** | `undefined FUN_004ac920(void)` |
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
    BB0["Block 0\n0x4ac920\n0x4ac953"]
    BB1["Block 1\n0x4ac955\n0x4ac956"]
    BB2["Block 2\n0x4ac95b\n0x4ac970"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac920 | 0x4ac953 | 0 | 2 |
| 1 | 0x4ac955 | 0x4ac956 | 1 | 1 |
| 2 | 0x4ac95b | 0x4ac970 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac920["FUN_004ac920"]
    FUN_004b5930_caller["FUN_004b5930"]
    FUN_004b5930_caller --> FUN_004ac920
    Unwind_0083e91c_caller["Unwind@0083e91c"]
    Unwind_0083e91c_caller --> FUN_004ac920
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_004ac920
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ac920 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b5930` | `—` | `0x4b5930` |
| `Unwind@0083e91c` | `—` | `0x83e91c` |
| `FUN_00604500` | `—` | `0x604500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ac956` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e922` | Unwind@0083e91c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5934` | FUN_004b5930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604b4c` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
