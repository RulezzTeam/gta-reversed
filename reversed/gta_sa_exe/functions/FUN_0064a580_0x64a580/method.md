# Function: `FUN_0064a580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64a580` |
| **Signature** | `undefined FUN_0064a580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x64a580\n0x64a5b3"]
    BB1["Block 1\n0x64a5b5\n0x64a5b6"]
    BB2["Block 2\n0x64a5bb\n0x64a5c0"]
    BB3["Block 3\n0x64a5c2\n0x64a5c8"]
    BB4["Block 4\n0x64a5cb\n0x64a5e9"]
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
| 0 | 0x64a580 | 0x64a5b3 | 0 | 2 |
| 1 | 0x64a5b5 | 0x64a5b6 | 1 | 1 |
| 2 | 0x64a5bb | 0x64a5c0 | 2 | 2 |
| 3 | 0x64a5c2 | 0x64a5c8 | 1 | 1 |
| 4 | 0x64a5cb | 0x64a5e9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x41b7d0, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064a580["FUN_0064a580"]
    FUN_0064d290_caller["FUN_0064d290"]
    FUN_0064d290_caller --> FUN_0064a580
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0064a580 -->|"call"| FUN_00571a00_callee
    thunk_FUN_01564fd0_callee["thunk_FUN_01564fd0"]
    FUN_0064a580 -->|"call"| thunk_FUN_01564fd0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0064a580 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064d290` | `—` | `0x64d290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x64a5b6` | No | No |  |
| `thunk_FUN_01564fd0` | `—` | `0x41b7d0` | `0x64a5c3` | No | Yes | FUN_01564fd0 |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x64a5d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64d293` | FUN_0064d290 | — | UNCONDITIONAL_CALL | Yes | Yes |
