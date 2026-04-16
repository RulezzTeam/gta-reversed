# Function: `FUN_00782c32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x782c32` |
| **Signature** | `undefined FUN_00782c32(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x782c32\n0x782c40"]
    BB1["Block 1\n0x782c42\n0x782c46"]
    BB2["Block 2\n0x782c48\n0x782c4d"]
    BB3["Block 3\n0x782c4f\n0x782c53"]
    BB4["Block 4\n0x782c55\n0x782c5a"]
    BB5["Block 5\n0x782c5c\n0x782c60"]
    BB6["Block 6\n0x782c62\n0x782c67"]
    BB7["Block 7\n0x782c69\n0x782c6d"]
    BB8["Block 8\n0x782c6f\n0x782c74"]
    BB9["Block 9\n0x782c76\n0x782c7a"]
    BB10["Block 10\n0x782c7c\n0x782c7f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x782c32 | 0x782c40 | 0 | 2 |
| 1 | 0x782c42 | 0x782c46 | 1 | 1 |
| 2 | 0x782c48 | 0x782c4d | 2 | 2 |
| 3 | 0x782c4f | 0x782c53 | 1 | 1 |
| 4 | 0x782c55 | 0x782c5a | 2 | 2 |
| 5 | 0x782c5c | 0x782c60 | 1 | 1 |
| 6 | 0x782c62 | 0x782c67 | 2 | 2 |
| 7 | 0x782c69 | 0x782c6d | 1 | 1 |
| 8 | 0x782c6f | 0x782c74 | 2 | 2 |
| 9 | 0x782c76 | 0x782c7a | 1 | 1 |
| 10 | 0x782c7c | 0x782c7f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00782c32["FUN_00782c32"]
    FUN_0079897f_caller["FUN_0079897f"]
    FUN_0079897f_caller --> FUN_00782c32
    FUN_007838f1_caller["FUN_007838f1"]
    FUN_007838f1_caller --> FUN_00782c32
    None_callee[""]
    FUN_00782c32 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00782c32 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00782c32 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00782c32 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00782c32 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_00782c32 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_007838f1` | `—` | `0x7838f1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x782c46` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x782c53` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x782c60` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x782c6d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x782c7a` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x782c7f` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7838f4` | FUN_007838f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798c5b` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
