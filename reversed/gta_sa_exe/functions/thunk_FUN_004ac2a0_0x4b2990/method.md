# Function: `thunk_FUN_004ac2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2990` |
| **Signature** | `undefined thunk_FUN_004ac2a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004ac2a0` @ `0x4ac2a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4ac2a0\n0x4b2990"]
    BB1["Block 1\n0x4ac2a6\n0x4ac2aa"]
    BB2["Block 2\n0x4ac2ac\n0x4ac2b2"]
    BB3["Block 3\n0x4ac2b8\n0x4ac2bd"]
    BB4["Block 4\n0x4ac2bf\n0x4ac2c5"]
    BB5["Block 5\n0x4ac2cc\n0x4ac2dc"]
    BB6["Block 6\n0x4ac2de\n0x4ac2df"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac2a0 | 0x4b2990 | 0 | 1 |
| 1 | 0x4ac2a6 | 0x4ac2aa | 2 | 2 |
| 2 | 0x4ac2ac | 0x4ac2b2 | 1 | 1 |
| 3 | 0x4ac2b8 | 0x4ac2bd | 2 | 2 |
| 4 | 0x4ac2bf | 0x4ac2c5 | 1 | 1 |
| 5 | 0x4ac2cc | 0x4ac2dc | 2 | 2 |
| 6 | 0x4ac2de | 0x4ac2df | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004ac2a0["thunk_FUN_004ac2a0"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> thunk_FUN_004ac2a0
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> thunk_FUN_004ac2a0
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_004ac2a0 -->|"call"| FUN_00571a00_callee
    None_callee[""]
    thunk_FUN_004ac2a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_00468d5d` | `—` | `0x468d5d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ac2ad` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac2c3` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469376` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba3c5` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4ac2a0` | FUN_004ac2a0 | thunk_FUN_004ac2a0 | — | UNCONDITIONAL_JUMP | No | Yes |
