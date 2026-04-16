# Function: `FUN_0057c290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57c290` |
| **Signature** | `undefined FUN_0057c290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x57c290\n0x57c298"]
    BB1["Block 1\n0x57c329\n0x57c32a"]
    BB2["Block 2\n0x57c29e\n0x57c2d4"]
    BB3["Block 3\n0x57c2d6\n0x57c2d6"]
    BB4["Block 4\n0x57c2dd\n0x57c2e4"]
    BB5["Block 5\n0x57c2e6\n0x57c2f7"]
    BB6["Block 6\n0x57c2fd\n0x57c302"]
    BB7["Block 7\n0x57c304\n0x57c318"]
    BB8["Block 8\n0x57c31a\n0x57c31a"]
    BB9["Block 9\n0x57c321\n0x57c324"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57c290 | 0x57c298 | 0 | 2 |
| 1 | 0x57c329 | 0x57c32a | 1 | 0 |
| 2 | 0x57c29e | 0x57c2d4 | 1 | 2 |
| 3 | 0x57c2d6 | 0x57c2d6 | 1 | 1 |
| 4 | 0x57c2dd | 0x57c2e4 | 2 | 2 |
| 5 | 0x57c2e6 | 0x57c2f7 | 1 | 1 |
| 6 | 0x57c2fd | 0x57c302 | 2 | 2 |
| 7 | 0x57c304 | 0x57c318 | 1 | 2 |
| 8 | 0x57c31a | 0x57c31a | 1 | 1 |
| 9 | 0x57c321 | 0x57c324 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x719500, 8) |
| call_arg | callee: (ram, 0x727350, 8) |
| call_arg | callee: (ram, 0x719800, 8) |
| call_arg | callee: (ram, 0x734750, 8) |
| call_arg | callee: (ram, 0x573a60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506ff0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x57b750, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0057c290["FUN_0057c290"]
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_0057c290
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_0057c290
    FUN_00719500_callee["FUN_00719500"]
    FUN_0057c290 -->|"call"| FUN_00719500_callee
    FUN_00727350_callee["FUN_00727350"]
    FUN_0057c290 -->|"call"| FUN_00727350_callee
    FUN_00719800_callee["FUN_00719800"]
    FUN_0057c290 -->|"call"| FUN_00719800_callee
    FUN_00734750_callee["FUN_00734750"]
    FUN_0057c290 -->|"call"| FUN_00734750_callee
    FUN_00573a60_callee["FUN_00573a60"]
    FUN_0057c290 -->|"call"| FUN_00573a60_callee
    FUN_00506ff0_callee["FUN_00506ff0"]
    FUN_0057c290 -->|"call"| FUN_00506ff0_callee
    FUN_0057b750_callee["FUN_0057b750"]
    FUN_0057c290 -->|"call"| FUN_0057b750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00719500` | `—` | `0x719500` | `0x57c2a3` | No | No |  |
| `FUN_00727350` | `—` | `0x727350` | `0x57c2ab` | No | No |  |
| `FUN_00719800` | `—` | `0x719800` | `0x57c2b0` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x57c2b5` | No | No |  |
| `FUN_00573a60` | `—` | `0x573a60` | `0x57c2bc` | No | No |  |
| `FUN_00506ff0` | `—` | `0x506ff0` | `0x57c2cd` | No | No |  |
| `FUN_0057b750` | `—` | `0x57b750` | `0x57c324` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53eb8c` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e82d` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
