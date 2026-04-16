# Function: `FUN_006593a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6593a0` |
| **Signature** | `undefined FUN_006593a0(void)` |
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
    BB0["Block 0\n0x6593a0\n0x6593d3"]
    BB1["Block 1\n0x6593d5\n0x6593d6"]
    BB2["Block 2\n0x6593db\n0x6593e3"]
    BB3["Block 3\n0x6593e5\n0x6593e6"]
    BB4["Block 4\n0x6593eb\n0x659409"]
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
| 0 | 0x6593a0 | 0x6593d3 | 0 | 2 |
| 1 | 0x6593d5 | 0x6593d6 | 1 | 1 |
| 2 | 0x6593db | 0x6593e3 | 2 | 2 |
| 3 | 0x6593e5 | 0x6593e6 | 1 | 1 |
| 4 | 0x6593eb | 0x659409 | 2 | 0 |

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
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006593a0["FUN_006593a0"]
    FUN_0065a220_caller["FUN_0065a220"]
    FUN_0065a220_caller --> FUN_006593a0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006593a0 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006593a0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_006593a0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065a220` | `—` | `0x65a220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6593d6` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6593e6` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x6593f5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65a223` | FUN_0065a220 | — | UNCONDITIONAL_CALL | Yes | Yes |
