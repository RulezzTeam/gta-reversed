# Function: `FUN_0145a47c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a47c` |
| **Signature** | `undefined FUN_0145a47c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x145a47c\n0x145a4b4"]
    BB1["Block 1\n0x145a4b6\n0x145a4c0"]
    BB2["Block 2\n0x145a4c6\n0x145a4d0"]
    BB3["Block 3\n0x145a4d2\n0x145a4e7"]
    BB4["Block 4\n0x145a4ea\n0x145a51a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a47c | 0x145a4b4 | 0 | 2 |
| 1 | 0x145a4b6 | 0x145a4c0 | 1 | 1 |
| 2 | 0x145a4c6 | 0x145a4d0 | 2 | 2 |
| 3 | 0x145a4d2 | 0x145a4e7 | 1 | 1 |
| 4 | 0x145a4ea | 0x145a51a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 7 |
| `pvStack_10` | local | 7 |
| `uStack_8` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (const, 0x4418d04, 4) |
| call_arg | callee: (ram, 0x14680d2, 8) |
| call_arg | callee: (ram, 0x145a54c, 8) |
| call_arg | callee: (ram, 0x145a54c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a47c["FUN_0145a47c"]
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> FUN_0145a47c
    FUN_0145a44c_caller["FUN_0145a44c"]
    FUN_0145a44c_caller --> FUN_0145a47c
    None_callee[""]
    FUN_0145a47c --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_0145a47c -->|"call"| _free_callee
    FUN_0145a54c_callee["FUN_0145a54c"]
    FUN_0145a47c -->|"call"| FUN_0145a54c_callee
    FUN_0145a54c_callee["FUN_0145a54c"]
    FUN_0145a47c -->|"call"| FUN_0145a54c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014579cc` | `—` | `0x14579cc` |
| `FUN_0145a44c` | `—` | `0x145a44c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x4418d04, 4)` | `—` | `(const, 0x4418d04, 4)` | `0x145a4c0` | Yes | No |  |
| `_free` | `—` | `0x14680d2` | `0x145a4e2` | No | Yes | _free |
| `FUN_0145a54c` | `—` | `0x145a54c` | `0x145a4f3` | No | No |  |
| `FUN_0145a54c` | `—` | `0x145a54c` | `0x145a508` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457cd2` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457d81` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a456` | FUN_0145a44c | — | UNCONDITIONAL_CALL | Yes | Yes |
