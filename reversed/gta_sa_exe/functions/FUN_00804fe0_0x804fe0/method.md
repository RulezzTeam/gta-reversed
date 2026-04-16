# Function: `FUN_00804fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x804fe0` |
| **Signature** | `undefined FUN_00804fe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x804fe0\n0x804fe7"]
    BB1["Block 1\n0x804fe9\n0x804ffe"]
    BB2["Block 2\n0x805000\n0x805042"]
    BB3["Block 3\n0x80505f\n0x8050b1"]
    BB4["Block 4\n0x805044\n0x805052"]
    BB5["Block 5\n0x80505c\n0x80505e"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x804fe0 | 0x804fe7 | 0 | 2 |
| 1 | 0x804fe9 | 0x804ffe | 1 | 2 |
| 2 | 0x805000 | 0x805042 | 1 | 2 |
| 3 | 0x80505f | 0x8050b1 | 1 | 0 |
| 4 | 0x805044 | 0x805052 | 1 | 1 |
| 5 | 0x80505c | 0x80505e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809f90, 8) |
| call_arg | callee: (ram, 0x801b70, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x809f30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x80ea40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00804fe0["FUN_00804fe0"]
    FUN_00809f90_callee["FUN_00809f90"]
    FUN_00804fe0 -->|"call"| FUN_00809f90_callee
    thunk_FUN_008019b0_callee["thunk_FUN_008019b0"]
    FUN_00804fe0 -->|"call"| thunk_FUN_008019b0_callee
    FUN_00809f30_callee["FUN_00809f30"]
    FUN_00804fe0 -->|"call"| FUN_00809f30_callee
    FUN_0080ea40_callee["FUN_0080ea40"]
    FUN_00804fe0 -->|"call"| FUN_0080ea40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00809f90` | `—` | `0x809f90` | `0x804fef` | No | No |  |
| `thunk_FUN_008019b0` | `—` | `0x801b70` | `0x80501c` | No | Yes | FUN_008019b0 |
| `FUN_00809f30` | `—` | `0x809f30` | `0x80504a` | No | No |  |
| `FUN_0080ea40` | `—` | `0x80ea40` | `0x805079` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x807c49` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9a6ac` | — | FUN_00804fe0 | — | READ | Yes | Yes |
