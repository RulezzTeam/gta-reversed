# Function: `FUN_004c8d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8d60` |
| **Signature** | `undefined FUN_004c8d60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8d60\n0x4c8dae"]
    BB1["Block 1\n0x4c8db0\n0x4c8dbf"]
    BB2["Block 2\n0x4c8dc1\n0x4c8dcc"]
    BB3["Block 3\n0x4c8dd0\n0x4c8dda"]
    BB4["Block 4\n0x4c8ddc\n0x4c8de4"]
    BB5["Block 5\n0x4c8de9\n0x4c8de9"]
    BB6["Block 6\n0x4c8deb\n0x4c8e00"]
    BB7["Block 7\n0x4c8de9\n0x4c8de9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8d60 | 0x4c8dae | 0 | 1 |
| 1 | 0x4c8db0 | 0x4c8dbf | 2 | 2 |
| 2 | 0x4c8dc1 | 0x4c8dcc | 1 | 1 |
| 3 | 0x4c8dd0 | 0x4c8dda | 2 | 2 |
| 4 | 0x4c8ddc | 0x4c8de4 | 1 | 1 |
| 5 | 0x4c8de9 | 0x4c8de9 | 2 | 2 |
| 6 | 0x4c8deb | 0x4c8e00 | 1 | 0 |
| 7 | 0x4c8de9 | 0x4c8de9 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 9 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000ad, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c8d60["FUN_004c8d60"]
    FUN_004c95c0_caller["FUN_004c95c0"]
    FUN_004c95c0_caller --> FUN_004c8d60
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_004c8d60 -->|"call"| _eh_vector_constructor_iterator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c95c0` | `—` | `0x4c95c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x4c8d7e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c95f6` | FUN_004c95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
