# Function: `FUN_004f3d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3d10` |
| **Signature** | `undefined FUN_004f3d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3d10\n0x4f3d1d"]
    BB1["Block 1\n0x4f3d2b\n0x4f3d3d"]
    BB2["Block 2\n0x4f3d1f\n0x4f3d23"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3d10 | 0x4f3d1d | 0 | 2 |
| 1 | 0x4f3d2b | 0x4f3d3d | 1 | 0 |
| 2 | 0x4f3d1f | 0x4f3d23 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000036, 4) |
| call_arg | callee: (ram, 0x822e2f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3d10["FUN_004f3d10"]
    FUN_004f3d60_caller["FUN_004f3d60"]
    FUN_004f3d60_caller --> FUN_004f3d10
    FUN_008211f2_caller["FUN_008211f2"]
    FUN_008211f2_caller --> FUN_004f3d10
    _free_callee["_free"]
    FUN_004f3d10 -->|"call"| _free_callee
    FUN_00822e2f_callee["FUN_00822e2f"]
    FUN_004f3d10 -->|"call"| FUN_00822e2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f3d60` | `—` | `0x4f3d60` |
| `FUN_008211f2` | `—` | `0x8211f2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x4f3d23` | No | Yes | _free |
| `FUN_00822e2f` | `—` | `0x822e2f` | `0x4f3d3d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3d63` | FUN_004f3d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8211f8` | FUN_008211f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
