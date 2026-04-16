# Function: `FUN_00648c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x648c40` |
| **Signature** | `undefined FUN_00648c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x648c40\n0x648c73"]
    BB1["Block 1\n0x648c75\n0x648c76"]
    BB2["Block 2\n0x648c7b\n0x648c83"]
    BB3["Block 3\n0x648c85\n0x648c86"]
    BB4["Block 4\n0x648c8b\n0x648c91"]
    BB5["Block 5\n0x648ca3\n0x648ca9"]
    BB6["Block 6\n0x648cab\n0x648cb2"]
    BB7["Block 7\n0x648cb7\n0x648cd5"]
    BB8["Block 8\n0x648c93\n0x648c9b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x648c40 | 0x648c73 | 0 | 2 |
| 1 | 0x648c75 | 0x648c76 | 1 | 1 |
| 2 | 0x648c7b | 0x648c83 | 2 | 2 |
| 3 | 0x648c85 | 0x648c86 | 1 | 1 |
| 4 | 0x648c8b | 0x648c91 | 2 | 2 |
| 5 | 0x648ca3 | 0x648ca9 | 1 | 2 |
| 6 | 0x648cab | 0x648cb2 | 1 | 1 |
| 7 | 0x648cb7 | 0x648cd5 | 2 | 0 |
| 8 | 0x648c93 | 0x648c9b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 10 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x64fc00, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00648c40["FUN_00648c40"]
    FUN_0064c950_caller["FUN_0064c950"]
    FUN_0064c950_caller --> FUN_00648c40
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00648c40 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00648c40 -->|"call"| FUN_00571a00_callee
    FUN_0064fc00_callee["FUN_0064fc00"]
    FUN_00648c40 -->|"call"| FUN_0064fc00_callee
    _free_callee["_free"]
    FUN_00648c40 -->|"call"| _free_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00648c40 -->|"call"| FUN_004cebe0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00648c40 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064c950` | `—` | `0x64c950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x648c76` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x648c86` | No | No |  |
| `FUN_0064fc00` | `—` | `0x64fc00` | `0x648c95` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x648c9b` | No | Yes | _free |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x648cb2` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x648cc1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64c953` | FUN_0064c950 | — | UNCONDITIONAL_CALL | Yes | Yes |
