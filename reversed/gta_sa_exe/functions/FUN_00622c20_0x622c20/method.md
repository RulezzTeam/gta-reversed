# Function: `FUN_00622c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x622c20` |
| **Signature** | `undefined FUN_00622c20(void)` |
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
    BB0["Block 0\n0x622c20\n0x622c53"]
    BB1["Block 1\n0x622c55\n0x622c56"]
    BB2["Block 2\n0x622c5b\n0x622c63"]
    BB3["Block 3\n0x622c65\n0x622c66"]
    BB4["Block 4\n0x622c6b\n0x622c89"]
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
| 0 | 0x622c20 | 0x622c53 | 0 | 2 |
| 1 | 0x622c55 | 0x622c56 | 1 | 1 |
| 2 | 0x622c5b | 0x622c63 | 2 | 2 |
| 3 | 0x622c65 | 0x622c66 | 1 | 1 |
| 4 | 0x622c6b | 0x622c89 | 2 | 0 |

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
    FUN_00622c20["FUN_00622c20"]
    Unwind_00847e2c_caller["Unwind@00847e2c"]
    Unwind_00847e2c_caller --> FUN_00622c20
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_00622c20
    Unwind_00847e00_caller["Unwind@00847e00"]
    Unwind_00847e00_caller --> FUN_00622c20
    FUN_00629900_caller["FUN_00629900"]
    FUN_00629900_caller --> FUN_00622c20
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00622c20 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00622c20 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_00622c20 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00847e2c` | `—` | `0x847e2c` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `Unwind@00847e00` | `—` | `0x847e00` |
| `FUN_00629900` | `—` | `0x629900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x622c56` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x622c66` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x622c75` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x847e06` | Unwind@00847e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847e32` | Unwind@00847e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629903` | FUN_00629900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d604` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d788` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
