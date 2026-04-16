# Function: `FUN_005030d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5030d0` |
| **Signature** | `undefined FUN_005030d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5030d0\n0x5030e3"]
    BB1["Block 1\n0x5030e9\n0x5030f9"]
    BB2["Block 2\n0x5030ff\n0x50310f"]
    BB3["Block 3\n0x503115\n0x503122"]
    BB4["Block 4\n0x503124\n0x503127"]
    BB5["Block 5\n0x503129\n0x503129"]
    BB6["Block 6\n0x50312e\n0x503243"]
    BB7["Block 7\n0x503248\n0x50324c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5030d0 | 0x5030e3 | 0 | 2 |
| 1 | 0x5030e9 | 0x5030f9 | 1 | 2 |
| 2 | 0x5030ff | 0x50310f | 1 | 2 |
| 3 | 0x503115 | 0x503122 | 1 | 2 |
| 4 | 0x503124 | 0x503127 | 1 | 2 |
| 5 | 0x503129 | 0x503129 | 1 | 1 |
| 6 | 0x50312e | 0x503243 | 3 | 1 |
| 7 | 0x503248 | 0x50324c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 2 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x502f80, 8) |
| call_arg | callee: (ram, 0x502f80, 8) |
| call_arg | callee: (ram, 0x502f80, 8) |
| call_arg | callee: (ram, 0x502f80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005030d0["FUN_005030d0"]
    FUN_0072a3c0_caller["FUN_0072a3c0"]
    FUN_0072a3c0_caller --> FUN_005030d0
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005030d0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005030d0 -->|"call"| FUN_004d88c0_callee
    FUN_00502f80_callee["FUN_00502f80"]
    FUN_005030d0 -->|"call"| FUN_00502f80_callee
    FUN_00502f80_callee["FUN_00502f80"]
    FUN_005030d0 -->|"call"| FUN_00502f80_callee
    FUN_00502f80_callee["FUN_00502f80"]
    FUN_005030d0 -->|"call"| FUN_00502f80_callee
    FUN_00502f80_callee["FUN_00502f80"]
    FUN_005030d0 -->|"call"| FUN_00502f80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072a3c0` | `—` | `0x72a3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x5030f2` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x503108` | No | No |  |
| `FUN_00502f80` | `—` | `0x502f80` | `0x50316c` | No | No |  |
| `FUN_00502f80` | `—` | `0x502f80` | `0x5031ad` | No | No |  |
| `FUN_00502f80` | `—` | `0x502f80` | `0x5031f2` | No | No |  |
| `FUN_00502f80` | `—` | `0x502f80` | `0x503243` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72a3d6` | FUN_0072a3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
