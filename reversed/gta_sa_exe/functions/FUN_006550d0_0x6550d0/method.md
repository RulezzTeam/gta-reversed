# Function: `FUN_006550d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6550d0` |
| **Signature** | `undefined FUN_006550d0(void)` |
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
    BB0["Block 0\n0x6550d0\n0x655103"]
    BB1["Block 1\n0x655105\n0x655106"]
    BB2["Block 2\n0x65510b\n0x655110"]
    BB3["Block 3\n0x655112\n0x655118"]
    BB4["Block 4\n0x65511b\n0x655139"]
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
| 0 | 0x6550d0 | 0x655103 | 0 | 2 |
| 1 | 0x655105 | 0x655106 | 1 | 1 |
| 2 | 0x65510b | 0x655110 | 2 | 2 |
| 3 | 0x655112 | 0x655118 | 1 | 1 |
| 4 | 0x65511b | 0x655139 | 2 | 0 |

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
    FUN_006550d0["FUN_006550d0"]
    FUN_00657200_caller["FUN_00657200"]
    FUN_00657200_caller --> FUN_006550d0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006550d0 -->|"call"| FUN_00571a00_callee
    thunk_FUN_01564fd0_callee["thunk_FUN_01564fd0"]
    FUN_006550d0 -->|"call"| thunk_FUN_01564fd0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_006550d0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00657200` | `—` | `0x657200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x655106` | No | No |  |
| `thunk_FUN_01564fd0` | `—` | `0x41b7d0` | `0x655113` | No | Yes | FUN_01564fd0 |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x655125` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657203` | FUN_00657200 | — | UNCONDITIONAL_CALL | Yes | Yes |
