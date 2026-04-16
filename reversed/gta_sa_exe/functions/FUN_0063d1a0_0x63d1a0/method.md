# Function: `FUN_0063d1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63d1a0` |
| **Signature** | `undefined FUN_0063d1a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x63d1a0\n0x63d1d4"]
    BB1["Block 1\n0x63d1d6\n0x63d1d7"]
    BB2["Block 2\n0x63d1dc\n0x63d1e1"]
    BB3["Block 3\n0x63d1f3\n0x63d212"]
    BB4["Block 4\n0x63d1e3\n0x63d1eb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63d1a0 | 0x63d1d4 | 0 | 2 |
| 1 | 0x63d1d6 | 0x63d1d7 | 1 | 1 |
| 2 | 0x63d1dc | 0x63d1e1 | 2 | 2 |
| 3 | 0x63d1f3 | 0x63d212 | 1 | 0 |
| 4 | 0x63d1e3 | 0x63d1eb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x64fc00, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063d1a0["FUN_0063d1a0"]
    FUN_006436e0_caller["FUN_006436e0"]
    FUN_006436e0_caller --> FUN_0063d1a0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0063d1a0 -->|"call"| FUN_00571a00_callee
    FUN_0064fc00_callee["FUN_0064fc00"]
    FUN_0063d1a0 -->|"call"| FUN_0064fc00_callee
    _free_callee["_free"]
    FUN_0063d1a0 -->|"call"| _free_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0063d1a0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006436e0` | `—` | `0x6436e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x63d1d7` | No | No |  |
| `FUN_0064fc00` | `—` | `0x64fc00` | `0x63d1e5` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x63d1eb` | No | Yes | _free |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x63d1fd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6436e3` | FUN_006436e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
