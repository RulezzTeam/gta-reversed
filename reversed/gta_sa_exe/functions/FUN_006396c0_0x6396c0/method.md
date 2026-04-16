# Function: `FUN_006396c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6396c0` |
| **Signature** | `undefined FUN_006396c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6396c0\n0x6396ef"]
    BB1["Block 1\n0x6396f1\n0x6396fc"]
    BB2["Block 2\n0x6396fe\n0x639701"]
    BB3["Block 3\n0x639703\n0x639708"]
    BB4["Block 4\n0x63970d\n0x63972b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6396c0 | 0x6396ef | 0 | 2 |
| 1 | 0x6396f1 | 0x6396fc | 1 | 2 |
| 2 | 0x6396fe | 0x639701 | 1 | 2 |
| 3 | 0x639703 | 0x639708 | 1 | 1 |
| 4 | 0x63970d | 0x63972b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x632c10, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006396c0["FUN_006396c0"]
    FUN_00639f90_caller["FUN_00639f90"]
    FUN_00639f90_caller --> FUN_006396c0
    FUN_00632c10_callee["FUN_00632c10"]
    FUN_006396c0 -->|"call"| FUN_00632c10_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_006396c0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00639f90` | `—` | `0x639f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00632c10` | `—` | `0x632c10` | `0x639708` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x639717` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x639f93` | FUN_00639f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
