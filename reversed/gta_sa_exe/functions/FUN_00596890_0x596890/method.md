# Function: `FUN_00596890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x596890` |
| **Signature** | `undefined FUN_00596890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x596890\n0x596898"]
    BB1["Block 1\n0x59689a\n0x5968a1"]
    BB2["Block 2\n0x5968a3\n0x5968a8"]
    BB3["Block 3\n0x5968b8\n0x5968ba"]
    BB4["Block 4\n0x5968cc\n0x5968ce"]
    BB5["Block 5\n0x5968d0\n0x5968d2"]
    BB6["Block 6\n0x5968d7\n0x5968d7"]
    BB7["Block 7\n0x5968de\n0x5968df"]
    BB8["Block 8\n0x5968bc\n0x5968cb"]
    BB9["Block 9\n0x5968aa\n0x5968b7"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x596890 | 0x596898 | 0 | 2 |
| 1 | 0x59689a | 0x5968a1 | 1 | 2 |
| 2 | 0x5968a3 | 0x5968a8 | 1 | 2 |
| 3 | 0x5968b8 | 0x5968ba | 1 | 2 |
| 4 | 0x5968cc | 0x5968ce | 1 | 2 |
| 5 | 0x5968d0 | 0x5968d2 | 1 | 1 |
| 6 | 0x5968d7 | 0x5968d7 | 2 | 1 |
| 7 | 0x5968de | 0x5968df | 3 | 0 |
| 8 | 0x5968bc | 0x5968cb | 1 | 0 |
| 9 | 0x5968aa | 0x5968b7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5965e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x594c10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x594bf0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00596890["FUN_00596890"]
    FUN_005968e0_caller["FUN_005968e0"]
    FUN_005968e0_caller --> FUN_00596890
    FUN_005965e0_callee["FUN_005965e0"]
    FUN_00596890 -->|"call"| FUN_005965e0_callee
    FUN_00594c10_callee["FUN_00594c10"]
    FUN_00596890 -->|"call"| FUN_00594c10_callee
    FUN_00594bf0_callee["FUN_00594bf0"]
    FUN_00596890 -->|"call"| FUN_00594bf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005968e0` | `—` | `0x5968e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005965e0` | `—` | `0x5965e0` | `0x5968aa` | No | No |  |
| `FUN_00594c10` | `—` | `0x594c10` | `0x5968be` | No | No |  |
| `FUN_00594bf0` | `—` | `0x594bf0` | `0x5968d2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59690f` | FUN_005968e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
