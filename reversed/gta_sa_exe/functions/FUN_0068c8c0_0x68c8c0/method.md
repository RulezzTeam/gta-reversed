# Function: `FUN_0068c8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68c8c0` |
| **Signature** | `undefined FUN_0068c8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x68c8c0\n0x68c8f3"]
    BB1["Block 1\n0x68c8f5\n0x68c8f6"]
    BB2["Block 2\n0x68c8fb\n0x68c903"]
    BB3["Block 3\n0x68c905\n0x68c906"]
    BB4["Block 4\n0x68c90b\n0x68c913"]
    BB5["Block 5\n0x68c915\n0x68c916"]
    BB6["Block 6\n0x68c91b\n0x68c939"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68c8c0 | 0x68c8f3 | 0 | 2 |
| 1 | 0x68c8f5 | 0x68c8f6 | 1 | 1 |
| 2 | 0x68c8fb | 0x68c903 | 2 | 2 |
| 3 | 0x68c905 | 0x68c906 | 1 | 1 |
| 4 | 0x68c90b | 0x68c913 | 2 | 2 |
| 5 | 0x68c915 | 0x68c916 | 1 | 1 |
| 6 | 0x68c91b | 0x68c939 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068c8c0["FUN_0068c8c0"]
    FUN_0068f9f0_caller["FUN_0068f9f0"]
    FUN_0068f9f0_caller --> FUN_0068c8c0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0068c8c0 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0068c8c0 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0068c8c0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0068c8c0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068f9f0` | `—` | `0x68f9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x68c8f6` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x68c906` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x68c916` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x68c925` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68f9f3` | FUN_0068f9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
