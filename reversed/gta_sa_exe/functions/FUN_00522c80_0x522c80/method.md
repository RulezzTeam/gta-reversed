# Function: `FUN_00522c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x522c80` |
| **Signature** | `undefined FUN_00522c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x522c80\n0x522c97"]
    BB1["Block 1\n0x522d30\n0x522d34"]
    BB2["Block 2\n0x522c9d\n0x522caa"]
    BB3["Block 3\n0x522cac\n0x522cac"]
    BB4["Block 4\n0x522cb2\n0x522cdb"]
    BB5["Block 5\n0x522cdd\n0x522d0e"]
    BB6["Block 6\n0x522d12\n0x522d2f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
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
| 0 | 0x522c80 | 0x522c97 | 0 | 2 |
| 1 | 0x522d30 | 0x522d34 | 1 | 0 |
| 2 | 0x522c9d | 0x522caa | 1 | 2 |
| 3 | 0x522cac | 0x522cac | 1 | 1 |
| 4 | 0x522cb2 | 0x522cdb | 2 | 2 |
| 5 | 0x522cdd | 0x522d0e | 1 | 1 |
| 6 | 0x522d12 | 0x522d2f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50a200, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x50a160, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x50a280, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x51d3e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00522c80["FUN_00522c80"]
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_00522c80
    FUN_0050a200_callee["FUN_0050a200"]
    FUN_00522c80 -->|"call"| FUN_0050a200_callee
    FUN_0050a160_callee["FUN_0050a160"]
    FUN_00522c80 -->|"call"| FUN_0050a160_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00522c80 -->|"call"| FUN_0056e210_callee
    thunk_FUN_00403961_callee["thunk_FUN_00403961"]
    FUN_00522c80 -->|"call"| thunk_FUN_00403961_callee
    FUN_0051d3e0_callee["FUN_0051d3e0"]
    FUN_00522c80 -->|"call"| FUN_0051d3e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050a200` | `—` | `0x50a200` | `0x522c84` | No | No |  |
| `FUN_0050a160` | `—` | `0x50a160` | `0x522cf0` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x522cfe` | No | No |  |
| `thunk_FUN_00403961` | `—` | `0x50a280` | `0x522d09` | No | Yes | FUN_00403961 |
| `FUN_0051d3e0` | `—` | `0x51d3e0` | `0x522d1d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x524582` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
