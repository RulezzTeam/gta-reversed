# Function: `FUN_0063ca40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ca40` |
| **Signature** | `undefined FUN_0063ca40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x63ca40\n0x63ca73"]
    BB1["Block 1\n0x63ca75\n0x63ca7a"]
    BB2["Block 2\n0x63ca7c\n0x63ca95"]
    BB3["Block 3\n0x63ca9b\n0x63ca9f"]
    BB4["Block 4\n0x63caa1\n0x63caa2"]
    BB5["Block 5\n0x63caa7\n0x63cac5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63ca40 | 0x63ca73 | 0 | 2 |
| 1 | 0x63ca75 | 0x63ca7a | 1 | 2 |
| 2 | 0x63ca7c | 0x63ca95 | 1 | 1 |
| 3 | 0x63ca9b | 0x63ca9f | 2 | 2 |
| 4 | 0x63caa1 | 0x63caa2 | 1 | 1 |
| 5 | 0x63caa7 | 0x63cac5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063ca40["FUN_0063ca40"]
    FUN_0063cb50_caller["FUN_0063cb50"]
    FUN_0063cb50_caller --> FUN_0063ca40
    FUN_00642f80_caller["FUN_00642f80"]
    FUN_00642f80_caller --> FUN_0063ca40
    Unwind_008418f0_caller["Unwind@008418f0"]
    Unwind_008418f0_caller --> FUN_0063ca40
    FUN_0063ccc0_caller["FUN_0063ccc0"]
    FUN_0063ccc0_caller --> FUN_0063ca40
    FUN_0063ce70_caller["FUN_0063ce70"]
    FUN_0063ce70_caller --> FUN_0063ca40
    Unwind_008418d0_caller["Unwind@008418d0"]
    Unwind_008418d0_caller --> FUN_0063ca40
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0063ca40 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0063ca40 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063cb50` | `—` | `0x63cb50` |
| `FUN_00642f80` | `—` | `0x642f80` |
| `Unwind@008418f0` | `—` | `0x8418f0` |
| `FUN_0063ccc0` | `—` | `0x63ccc0` |
| `FUN_0063ce70` | `—` | `0x63ce70` |
| `Unwind@008418d0` | `—` | `0x8418d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x63caa2` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x63cab1` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8418d3` | Unwind@008418d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8418f3` | Unwind@008418f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63cd05` | FUN_0063ccc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642f83` | FUN_00642f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63cb56` | FUN_0063cb50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ce76` | FUN_0063ce70 | — | UNCONDITIONAL_CALL | Yes | Yes |
