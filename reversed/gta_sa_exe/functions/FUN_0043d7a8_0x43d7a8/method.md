# Function: `FUN_0043d7a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d7a8` |
| **Signature** | `undefined FUN_0043d7a8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x43d7a8\n0x43d7ad"]
    BB1["Block 1\n0x43d7b6\n0x43d7b9"]
    BB2["Block 2\n0x43d7af\n0x43d7b4"]
    BB3["Block 3\n0x43d7bf\n0x43d7c6"]
    BB4["Block 4\n0x43d7c8\n0x43d7dd"]
    BB5["Block 5\n0x43d7e2\n0x43d891"]
    BB6["Block 6\n0x43d893\n0x43d8a8"]
    BB7["Block 7\n0x43d8ad\n0x43d8f2"]
    BB8["Block 8\n0x43d8f3\n0x43d900"]
    BB9["Block 9\n0x43d906\n0x43d952"]
    BB10["Block 10\n0x43d979\n0x43d99c"]
    BB11["Block 11\n0x43d954\n0x43d977"]
    BB12["Block 12\n0x43d99d\n0x43d9d6"]
    BB13["Block 13\n0x43d9db\n0x43d9dd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d7a8 | 0x43d7ad | 0 | 2 |
| 1 | 0x43d7b6 | 0x43d7b9 | 1 | 2 |
| 2 | 0x43d7af | 0x43d7b4 | 1 | 1 |
| 3 | 0x43d7bf | 0x43d7c6 | 2 | 2 |
| 4 | 0x43d7c8 | 0x43d7dd | 1 | 1 |
| 5 | 0x43d7e2 | 0x43d891 | 2 | 2 |
| 6 | 0x43d893 | 0x43d8a8 | 1 | 1 |
| 7 | 0x43d8ad | 0x43d8f2 | 2 | 1 |
| 8 | 0x43d8f3 | 0x43d900 | 2 | 2 |
| 9 | 0x43d906 | 0x43d952 | 1 | 2 |
| 10 | 0x43d979 | 0x43d99c | 1 | 1 |
| 11 | 0x43d954 | 0x43d977 | 1 | 1 |
| 12 | 0x43d99d | 0x43d9d6 | 2 | 1 |
| 13 | 0x43d9db | 0x43d9dd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 25 |
| `iVar3` | local | 2 |
| `uVar4` | local | 10 |
| `uVar5` | local | 2 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e3990, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f0250, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e3990, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0043d7a8["FUN_0043d7a8"]
    FUN_00403a8a_caller["FUN_00403a8a"]
    FUN_00403a8a_caller --> FUN_0043d7a8
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0043d7a8 -->|"call"| FUN_00743c60_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_0043d7a8 -->|"call"| FUN_004c4bb0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0043d7a8 -->|"call"| FUN_00743c60_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d7a8 -->|"call"| FUN_0056e210_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0043d7a8 -->|"call"| FUN_00743c60_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d7a8 -->|"call"| FUN_0056e210_callee
    FUN_005e3990_callee["FUN_005e3990"]
    FUN_0043d7a8 -->|"call"| FUN_005e3990_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d7a8 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d7a8 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d7a8 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d7a8 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d7a8 -->|"call"| FUN_0056e210_callee
    FUN_005f0250_callee["FUN_005f0250"]
    FUN_0043d7a8 -->|"call"| FUN_005f0250_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0043d7a8 -->|"call"| FUN_00743c60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0043d7a8 -->|"call"| FUN_00743c60_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_0043d7a8 -->|"call"| FUN_004c4bb0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d7a8 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403a8a` | `—` | `0x403a8a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x43d7cb` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x43d7dd` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x43d7e6` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d7f9` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x43d809` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d817` | No | No |  |
| `FUN_005e3990` | `—` | `0x5e3990` | `0x43d821` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d828` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d836` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d844` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d852` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d869` | No | No |  |
| `FUN_005f0250` | `—` | `0x5f0250` | `0x43d873` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x43d87b` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x43d896` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x43d8a8` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d8af` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x43d8c3` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d8e3` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x43d8ed` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x43d8f6` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d908` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x43d921` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d92f` | No | No |  |
| `FUN_005e3990` | `—` | `0x5e3990` | `0x43d939` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d940` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d954` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d964` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d979` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d98a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d99f` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x43d9a9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d9b0` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d9cc` | No | No |  |
| `FUN_0060b460` | `—` | `0x60b460` | `0x43d9d6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403a9b` | FUN_00403a8a | — | UNCONDITIONAL_CALL | Yes | Yes |
