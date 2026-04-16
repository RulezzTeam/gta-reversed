# Function: `FUN_0066eb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66eb70` |
| **Signature** | `undefined FUN_0066eb70(void)` |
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
    BB0["Block 0\n0x66eb70\n0x66eba0"]
    BB1["Block 1\n0x66eba2\n0x66eba8"]
    BB2["Block 2\n0x66ebab\n0x66ebb0"]
    BB3["Block 3\n0x66ebb2\n0x66ebb8"]
    BB4["Block 4\n0x66ebbb\n0x66ebd9"]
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
| 0 | 0x66eb70 | 0x66eba0 | 0 | 2 |
| 1 | 0x66eba2 | 0x66eba8 | 1 | 1 |
| 2 | 0x66ebab | 0x66ebb0 | 2 | 2 |
| 3 | 0x66ebb2 | 0x66ebb8 | 1 | 1 |
| 4 | 0x66ebbb | 0x66ebd9 | 2 | 0 |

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
| call_arg | callee: (ram, 0x41b7d0, 8) |
| call_arg | callee: (ram, 0x41b870, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066eb70["FUN_0066eb70"]
    FUN_00671730_caller["FUN_00671730"]
    FUN_00671730_caller --> FUN_0066eb70
    thunk_FUN_01564fd0_callee["thunk_FUN_01564fd0"]
    FUN_0066eb70 -->|"call"| thunk_FUN_01564fd0_callee
    thunk_FUN_0156e0c0_callee["thunk_FUN_0156e0c0"]
    FUN_0066eb70 -->|"call"| thunk_FUN_0156e0c0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0066eb70 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671730` | `—` | `0x671730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01564fd0` | `—` | `0x41b7d0` | `0x66eba3` | No | Yes | FUN_01564fd0 |
| `thunk_FUN_0156e0c0` | `—` | `0x41b870` | `0x66ebb3` | No | Yes | FUN_0156e0c0 |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x66ebc5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x671733` | FUN_00671730 | — | UNCONDITIONAL_CALL | Yes | Yes |
