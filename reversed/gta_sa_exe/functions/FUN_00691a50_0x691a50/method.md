# Function: `FUN_00691a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x691a50` |
| **Signature** | `undefined FUN_00691a50(void)` |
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
    BB0["Block 0\n0x691a50\n0x691a83"]
    BB1["Block 1\n0x691a85\n0x691a86"]
    BB2["Block 2\n0x691a8b\n0x691a90"]
    BB3["Block 3\n0x691a92\n0x691ab2"]
    BB4["Block 4\n0x691ab6\n0x691ad4"]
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
| 0 | 0x691a50 | 0x691a83 | 0 | 2 |
| 1 | 0x691a85 | 0x691a86 | 1 | 1 |
| 2 | 0x691a8b | 0x691a90 | 2 | 2 |
| 3 | 0x691a92 | 0x691ab2 | 1 | 1 |
| 4 | 0x691ab6 | 0x691ad4 | 2 | 0 |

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
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x10000069, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00691a50["FUN_00691a50"]
    FUN_006935f0_caller["FUN_006935f0"]
    FUN_006935f0_caller --> FUN_00691a50
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00691a50 -->|"call"| FUN_00571a00_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_00691a50 -->|"call"| FUN_004d3fd0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_00691a50 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006935f0` | `—` | `0x6935f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x691a86` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x691aaa` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x691ac0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6935f3` | FUN_006935f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
