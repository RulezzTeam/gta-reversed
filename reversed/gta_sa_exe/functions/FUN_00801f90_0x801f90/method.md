# Function: `FUN_00801f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x801f90` |
| **Signature** | `undefined FUN_00801f90(void)` |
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
    BB0["Block 0\n0x801f90\n0x801fa0"]
    BB1["Block 1\n0x801fa0\n0x801fa0"]
    BB2["Block 2\n0x801fa2\n0x801fb0"]
    BB3["Block 3\n0x801fb2\n0x801fb2"]
    BB4["Block 4\n0x801fb4\n0x801fbc"]
    BB5["Block 5\n0x801fbe\n0x801fc2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x801f90 | 0x801fa0 | 0 | 1 |
| 1 | 0x801fa0 | 0x801fa0 | 2 | 2 |
| 2 | 0x801fa2 | 0x801fb0 | 1 | 2 |
| 3 | 0x801fb2 | 0x801fb2 | 1 | 1 |
| 4 | 0x801fb4 | 0x801fbc | 2 | 1 |
| 5 | 0x801fbe | 0x801fc2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x801e00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00801f90["FUN_00801f90"]
    FUN_007f7f70_caller["FUN_007f7f70"]
    FUN_007f7f70_caller --> FUN_00801f90
    FUN_00801e00_callee["FUN_00801e00"]
    FUN_00801f90 -->|"call"| FUN_00801e00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f7f70` | `—` | `0x7f7f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00801e00` | `—` | `0x801e00` | `0x801fa6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f814d` | FUN_007f7f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
