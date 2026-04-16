# Function: `FUN_00456de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x456de0` |
| **Signature** | `undefined FUN_00456de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x456de0\n0x456de9"]
    BB1["Block 1\n0x456df0\n0x456df4"]
    BB2["Block 2\n0x456df6\n0x456e1b"]
    BB3["Block 3\n0x456e1d\n0x456e2a"]
    BB4["Block 4\n0x456e2c\n0x456e30"]
    BB5["Block 5\n0x456e32\n0x456e32"]
    BB6["Block 6\n0x456e38\n0x456e41"]
    BB7["Block 7\n0x456e44\n0x456e50"]
    BB8["Block 8\n0x456e52\n0x456e54"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x456de0 | 0x456de9 | 0 | 1 |
| 1 | 0x456df0 | 0x456df4 | 2 | 2 |
| 2 | 0x456df6 | 0x456e1b | 1 | 2 |
| 3 | 0x456e1d | 0x456e2a | 1 | 2 |
| 4 | 0x456e2c | 0x456e30 | 1 | 1 |
| 5 | 0x456e32 | 0x456e32 | 2 | 1 |
| 6 | 0x456e38 | 0x456e41 | 2 | 1 |
| 7 | 0x456e44 | 0x456e50 | 2 | 2 |
| 8 | 0x456e52 | 0x456e54 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x587c60, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x1000006d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00456de0["FUN_00456de0"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_00456de0
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_00456de0 -->|"call"| FUN_00587c60_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00456de0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00456de0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00587c60` | `—` | `0x587c60` | `0x456e0f` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x456e1e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x456e30` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468638` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
